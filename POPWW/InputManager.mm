#import "InputManager.h"

@interface InputManager ()

@property (nonatomic) UIView *view;
@property (nonatomic) NSMutableDictionary *activeTouches;
@property (nonatomic) CGPoint lastDragPoint;
@property (nonatomic) float initialPinchDistance;
@property (nonatomic) BOOL pinchActive;
@property (nonatomic) CGRect leftStickRect;
@property (nonatomic) CGRect buttonARect;
@property (nonatomic) CGRect buttonBRect;
@property (nonatomic) CGRect buttonXRect;
@property (nonatomic) CGRect buttonYRect;

@end

@implementation InputManager

- (instancetype)initWithView:(UIView *)view {
    self = [super init];
    if (self) {
        _view = view;
        _activeTouches = [NSMutableDictionary dictionary];
        _pinchScale = 1.0;

        // Setup virtual control zones (landscape)
        CGSize size = view.bounds.size;
        float stickRadius = 80;
        float buttonSize = 60;
        float margin = 20;

        // Left stick (bottom left)
        _leftStickRect = CGRectMake(margin, size.height - stickRadius * 2 - margin,
                                    stickRadius * 2, stickRadius * 2);

        // Buttons (bottom right)
        _buttonBRect = CGRectMake(size.width - buttonSize - margin,
                                  size.height - buttonSize - margin,
                                  buttonSize, buttonSize);
        _buttonARect = CGRectMake(size.width - buttonSize * 2 - margin * 2,
                                  size.height - buttonSize - margin,
                                  buttonSize, buttonSize);
        _buttonXRect = CGRectMake(size.width - buttonSize - margin,
                                  size.height - buttonSize * 2 - margin * 2,
                                  buttonSize, buttonSize);
        _buttonYRect = CGRectMake(size.width - buttonSize * 2 - margin * 2,
                                  size.height - buttonSize * 2 - margin * 2,
                                  buttonSize, buttonSize);

        // Add gesture recognizers
        UIPanGestureRecognizer *pan = [[UIPanGestureRecognizer alloc] initWithTarget:self action:@selector(handlePan:)];
        pan.maximumNumberOfTouches = 1;
        pan.delegate = self;
        [view addGestureRecognizer:pan];

        UIPinchGestureRecognizer *pinch = [[UIPinchGestureRecognizer alloc] initWithTarget:self action:@selector(handlePinch:)];
        pinch.delegate = self;
        [view addGestureRecognizer:pinch];

        // Touch handling for buttons
        view.multipleTouchEnabled = YES;
    }
    return self;
}

- (void)update {
    // Reset frame-specific states
    _dragDelta = CGPointZero;
    _pinchScale = 1.0;
    _buttonAPressed = NO;
    _buttonBPressed = NO;
    _buttonXPressed = NO;
    _buttonYPressed = NO;

    // Update left stick based on active touch
    [_activeTouches enumerateKeysAndObjectsUsingBlock:^(NSNumber *key, UITouch *touch, BOOL *stop) {
        CGPoint loc = [touch locationInView:_view];
        if (CGRectContainsPoint(_leftStickRect, loc)) {
            _leftStickActive = YES;
            CGPoint center = CGPointMake(_leftStickRect.origin.x + _leftStickRect.size.width / 2,
                                         _leftStickRect.origin.y + _leftStickRect.size.height / 2);
            float dx = loc.x - center.x;
            float dy = loc.y - center.y;
            float dist = sqrtf(dx * dx + dy * dy);
            float radius = _leftStickRect.size.width / 2;
            if (dist > radius) {
                dx = dx / dist * radius;
                dy = dy / dist * radius;
                dist = radius;
            }
            _leftStick.x = dx / radius;
            _leftStick.y = -dy / radius; // Invert Y
        }

        if (CGRectContainsPoint(_buttonARect, loc)) _buttonAPressed = YES;
        if (CGRectContainsPoint(_buttonBRect, loc)) _buttonBPressed = YES;
        if (CGRectContainsPoint(_buttonXRect, loc)) _buttonXPressed = YES;
        if (CGRectContainsPoint(_buttonYRect, loc)) _buttonYPressed = YES;
    }];
}

- (void)handlePan:(UIPanGestureRecognizer *)gesture {
    CGPoint translation = [gesture translationInView:_view];
    CGPoint loc = [gesture locationInView:_view];

    // Ignore if in control zones
    if (CGRectContainsPoint(_leftStickRect, loc) ||
        CGRectContainsPoint(_buttonARect, loc) ||
        CGRectContainsPoint(_buttonBRect, loc) ||
        CGRectContainsPoint(_buttonXRect, loc) ||
        CGRectContainsPoint(_buttonYRect, loc)) {
        return;
    }

    switch (gesture.state) {
        case UIGestureRecognizerStateBegan:
            _isDragging = YES;
            _dragStart = loc;
            _dragCurrent = loc;
            _lastDragPoint = loc;
            break;
        case UIGestureRecognizerStateChanged:
            _dragCurrent = loc;
            _dragDelta.x = loc.x - _lastDragPoint.x;
            _dragDelta.y = loc.y - _lastDragPoint.y;
            _lastDragPoint = loc;
            break;
        case UIGestureRecognizerStateEnded:
        case UIGestureRecognizerStateCancelled:
        case UIGestureRecognizerStateFailed:
            _isDragging = NO;
            _dragDelta = CGPointZero;
            break;
        default:
            break;
    }

    [gesture setTranslation:CGPointZero inView:_view];
}

- (void)handlePinch:(UIPinchGestureRecognizer *)gesture {
    switch (gesture.state) {
        case UIGestureRecognizerStateBegan:
            _pinchActive = YES;
            _initialPinchDistance = gesture.scale;
            break;
        case UIGestureRecognizerStateChanged:
            _pinchScale = gesture.scale / _initialPinchDistance;
            break;
        case UIGestureRecognizerStateEnded:
        case UIGestureRecognizerStateCancelled:
        case UIGestureRecognizerStateFailed:
            _pinchActive = NO;
            _pinchScale = 1.0;
            break;
        default:
            break;
    }
}

- (void)handleTouchBegan:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event {
    for (UITouch *touch in touches) {
        NSNumber *key = @(touch.hash);
        _activeTouches[key] = touch;
    }
}

- (void)handleTouchMoved:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event {
    for (UITouch *touch in touches) {
        NSNumber *key = @(touch.hash);
        _activeTouches[key] = touch;
    }
}

- (void)handleTouchEnded:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event {
    for (UITouch *touch in touches) {
        NSNumber *key = @(touch.hash);
        [_activeTouches removeObjectForKey:key];
    }
    _leftStickActive = NO;
    _leftStick = (StickInput){0, 0};
}

@end

// Gesture recognizer delegate to allow simultaneous recognition
@interface InputManager () <UIGestureRecognizerDelegate>
@end

@implementation InputManager (Gestures)

- (BOOL)gestureRecognizer:(UIGestureRecognizer *)gestureRecognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(UIGestureRecognizer *)otherGestureRecognizer {
    return YES;
}

@end