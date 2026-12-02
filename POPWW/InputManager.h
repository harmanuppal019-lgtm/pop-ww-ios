#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

typedef struct {
    float x;
    float y;
} StickInput;

@interface InputManager : NSObject

@property (readonly, nonatomic) BOOL isDragging;
@property (readonly, nonatomic) CGPoint dragStart;
@property (readonly, nonatomic) CGPoint dragCurrent;
@property (readonly, nonatomic) CGPoint dragDelta;
@property (readonly, nonatomic) float pinchScale;
@property (readonly, nonatomic) BOOL leftStickActive;
@property (readonly, nonatomic) StickInput leftStick;
@property (readonly, nonatomic) BOOL buttonAPressed;
@property (readonly, nonatomic) BOOL buttonBPressed;
@property (readonly, nonatomic) BOOL buttonXPressed;
@property (readonly, nonatomic) BOOL buttonYPressed;

- (instancetype)initWithView:(UIView *)view;
- (void)update;
- (void)handleTouchBegan:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event;
- (void)handleTouchMoved:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event;
- (void)handleTouchEnded:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event;

@end