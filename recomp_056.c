#include "recomp.h"

void f_008b2d90(CPU *c) { /* PTR_008b2d90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov eax, dword ptr [esp + 0xc] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0x8u))); /* mov edx, dword ptr [esp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x8u))); /* mov eax, dword ptr [esp + 8] */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = 0xau; PUSH32r(r, v_); } /* push 0xa */
    PUSH32r(r, 0x008b2da6u); { c->eax = r->eax; c->edx = r->edx; c->esp = r->esp; f_008b29e0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b29e0 */
    r->esp += 16; { c->esp = r->esp; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2db0(CPU *c) { /* FUN_008b2db0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2dce; /* je 0x8b2dce */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2dceu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2dce:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2de1u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c710(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c710 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2df0(CPU *c) { /* FUN_008b2df0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2e0e; /* je 0x8b2e0e */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x3u; PUSH32r(r, v_); } /* push 3 */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2e0eu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2e0e:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2e21u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c750 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2e30(CPU *c) { /* FUN_008b2e30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2e4e; /* je 0x8b2e4e */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x5u; PUSH32r(r, v_); } /* push 5 */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2e4eu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2e4e:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2e61u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c790(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c790 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2e70(CPU *c) { /* FUN_008b2e70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2e8e; /* je 0x8b2e8e */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x7u; PUSH32r(r, v_); } /* push 7 */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2e8eu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2e8e:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2ea1u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c7d0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c7d0 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2eb0(CPU *c) { /* FUN_008b2eb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2ece; /* je 0x8b2ece */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x8u; PUSH32r(r, v_); } /* push 8 */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2eceu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2ece:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2ee1u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c790(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c790 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2ef0(CPU *c) { /* FUN_008b2ef0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2f0e; /* je 0x8b2f0e */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x9u; PUSH32r(r, v_); } /* push 9 */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2f0eu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2f0e:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2f21u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c7d0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c7d0 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2f30(CPU *c) { /* FUN_008b2f30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(r->ecx); /* mov esi, ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x8u))); /* mov ecx, dword ptr [esi + 8] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov edi, dword ptr [esp + 0x10] */
    if (r->zf) goto L_008b2f4e; /* je 0x8b2f4e */
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov edx, dword ptr [esi + 4] */
    r->edx = (uint32_t)(R32((uint32_t)(r->edx + 0x14u))); /* mov edx, dword ptr [edx + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0xbu; PUSH32r(r, v_); } /* push 0xb */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b2f4eu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
L_008b2f4e:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x14u))); /* mov eax, dword ptr [esp + 0x14] */
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov edx, dword ptr [esp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov ecx, dword ptr [esi + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = r->edx; PUSH32r(r, v_); } /* push edx */
    PUSH32r(r, 0x008b2f61u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073c710(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x73c710 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 16; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; return; } /* ret 0xc */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b2f66(CPU *c) { /* __wcsicmp */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b2f6fu); { c->esp = r->esp; c->ebp = r->ebp; f_0084a18a(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84a18a */
    r->ecx = (uint32_t)(R32((uint32_t)(r->eax + 0x64u))); /* mov ecx, dword ptr [eax + 0x64] */
    (void)sub32r(r, r->ecx, R32((uint32_t)(0x932cacu))); /* cmp ecx, dword ptr [0x932cac] */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->ecx)); /* mov dword ptr [ebp - 4], ecx */
    if (r->zf) goto L_008b2f87; /* je 0x8b2f87 */
    PUSH32r(r, 0x008b2f82u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084a7ce(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84a7ce */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 4], eax */
    r->ecx = (uint32_t)(r->eax); /* mov ecx, eax */
L_008b2f87:;
    (void)sub32r(r, R32((uint32_t)(r->ecx + 0x14u)), (uint32_t)0x0u); /* cmp dword ptr [ecx + 0x14], 0 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    if (!r->zf) goto L_008b2fcc; /* jne 0x8b2fcc */
    r->edx = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov edx, dword ptr [ebp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
L_008b2f94:;
    r->ebx = (uint32_t)(logic32r(r, 0)); /* xor ebx, ebx */
    r->ebx = (r->ebx & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->ecx))); /* mov bx, word ptr [ecx] */
    (void)sub16r(r, ((uint16_t)r->ebx), (uint16_t)0x41u); /* cmp bx, 0x41 */
    if (r->cf) goto L_008b2fa8; /* jb 0x8b2fa8 */
    (void)sub16r(r, ((uint16_t)r->ebx), (uint16_t)0x5au); /* cmp bx, 0x5a */
    if ((!r->cf && !r->zf)) goto L_008b2fa8; /* ja 0x8b2fa8 */
    r->ebx = (uint32_t)(add32r(r, r->ebx, (uint32_t)0x20u)); /* add ebx, 0x20 */
L_008b2fa8:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->edx))); /* mov ax, word ptr [edx] */
    (void)sub16r(r, ((uint16_t)r->eax), (uint16_t)0x41u); /* cmp ax, 0x41 */
    if (r->cf) goto L_008b2fbc; /* jb 0x8b2fbc */
    (void)sub16r(r, ((uint16_t)r->eax), (uint16_t)0x5au); /* cmp ax, 0x5a */
    if ((!r->cf && !r->zf)) goto L_008b2fbc; /* ja 0x8b2fbc */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x20u)); /* add eax, 0x20 */
L_008b2fbc:;
    r->ecx = (uint32_t)(inc32r(r, r->ecx)); /* inc ecx */
    r->ecx = (uint32_t)(inc32r(r, r->ecx)); /* inc ecx */
    r->edx = (uint32_t)(inc32r(r, r->edx)); /* inc edx */
    r->edx = (uint32_t)(inc32r(r, r->edx)); /* inc edx */
    (void)logic16r(r, (uint16_t)(((uint16_t)r->ebx) & ((uint16_t)r->ebx))); /* test bx, bx */
    if (r->zf) goto L_008b3008; /* je 0x8b3008 */
    (void)sub16r(r, ((uint16_t)r->ebx), ((uint16_t)r->eax)); /* cmp bx, ax */
    if (r->zf) goto L_008b2f94; /* je 0x8b2f94 */
    goto L_008b3008; /* jmp 0x8b3008 */
L_008b2fcc:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov esi, dword ptr [ebp + 8] */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov edi, dword ptr [ebp + 0xc] */
    goto L_008b2fd9; /* jmp 0x8b2fd9 */
L_008b2fd6:;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffffcu))); /* mov ecx, dword ptr [ebp - 4] */
L_008b2fd9:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->esi))); /* mov ax, word ptr [esi] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b2fe5u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b35a7(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b35a7 */
    r->esi = (uint32_t)(inc32r(r, r->esi)); /* inc esi */
    r->esi = (uint32_t)(inc32r(r, r->esi)); /* inc esi */
    r->ebx = (uint32_t)(r->eax); /* mov ebx, eax */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->edi))); /* mov ax, word ptr [edi] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xfffffffcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 4] */
    PUSH32r(r, 0x008b2ff7u); { c->eax = r->eax; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b35a7(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b35a7 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x10u)); /* add esp, 0x10 */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    (void)logic16r(r, (uint16_t)(((uint16_t)r->ebx) & ((uint16_t)r->ebx))); /* test bx, bx */
    if (r->zf) goto L_008b3006; /* je 0x8b3006 */
    (void)sub16r(r, ((uint16_t)r->ebx), ((uint16_t)r->eax)); /* cmp bx, ax */
    if (r->zf) goto L_008b2fd6; /* je 0x8b2fd6 */
L_008b3006:;
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
L_008b3008:;
    r->ecx = (uint32_t)((uint32_t)((uint16_t)r->eax)); /* movzx ecx, ax */
    r->eax = (uint32_t)((uint32_t)((uint16_t)r->ebx)); /* movzx eax, bx */
    r->eax = (uint32_t)(sub32r(r, r->eax, r->ecx)); /* sub eax, ecx */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3014(CPU *c) { /* __ftol */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xfffffff4u)); /* add esp, -0xc */
    ; /* wait  */
    W16((uint32_t)(r->ebp + 0xfffffffeu), x->cw); /* fnstcw word ptr [ebp - 2] */
    ; /* wait  */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->ebp + 0xfffffffeu))); /* mov ax, word ptr [ebp - 2] */
    r->eax = (r->eax & 0xffff00ffu) | ((uint32_t)(uint8_t)(logic8r(r, (uint8_t)(((uint8_t)(r->eax >> 8)) | (uint8_t)0xcu))) << 8); /* or ah, 0xc */
    W16((uint32_t)(r->ebp + 0xfffffffcu), (uint16_t)(((uint16_t)r->eax))); /* mov word ptr [ebp - 4], ax */
    x->cw = c->fpu_cw = R16((uint32_t)(r->ebp + 0xfffffffcu)); fpu_sync_rounding(c); /* fldcw word ptr [ebp - 4] */
    W64((uint32_t)(r->ebp + 0xfffffff4u), (uint64_t)fpu_to_int64(c, x->s[0])); FPOPx(x); /* fistp qword ptr [ebp - 0xc] */
    x->cw = c->fpu_cw = R16((uint32_t)(r->ebp + 0xfffffffeu)); fpu_sync_rounding(c); /* fldcw word ptr [ebp - 2] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff4u))); /* mov eax, dword ptr [ebp - 0xc] */
    r->edx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff8u))); /* mov edx, dword ptr [ebp - 8] */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->edx = r->edx; c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b303c(CPU *c) { /* _longjmp */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ebx = (uint32_t)(R32((uint32_t)(r->esp + 0x4u))); /* mov ebx, dword ptr [esp + 4] */
    r->ebp = (uint32_t)(R32((uint32_t)(r->ebx))); /* mov ebp, dword ptr [ebx] */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebx + 0x18u))); /* mov esi, dword ptr [ebx + 0x18] */
    (void)sub32r(r, r->esi, R32((uint32_t)(0x0u + c->fs_base))); /* cmp esi, dword ptr fs:[0] */
    if (r->zf) goto L_008b3057; /* je 0x8b3057 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3054u); { c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00843fdc(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x843fdc */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
L_008b3057:;
    (void)sub32r(r, r->esi, (uint32_t)0x0u); /* cmp esi, 0 */
    if (r->zf) goto L_008b308c; /* je 0x8b308c */
    r->eax = (uint32_t)((uint32_t)(r->ebx + 0x20u)); /* lea eax, [ebx + 0x20] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3065u); { c->eax = r->eax; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3608(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3608 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax | r->eax))); /* or eax, eax */
    if (r->zf) goto L_008b307f; /* je 0x8b307f */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebx + 0x20u))); /* mov eax, dword ptr [ebx + 0x20] */
    (void)sub32r(r, r->eax, (uint32_t)0x56433230u); /* cmp eax, 0x56433230 */
    if (!r->zf) goto L_008b307f; /* jne 0x8b307f */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebx + 0x24u))); /* mov eax, dword ptr [ebx + 0x24] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax | r->eax))); /* or eax, eax */
    if (r->zf) goto L_008b308c; /* je 0x8b308c */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t t_ = r->eax; PUSH32r(r, 0x008b307du); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call eax */
    goto L_008b308c; /* jmp 0x8b308c */
L_008b307f:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebx + 0x1cu))); /* mov eax, dword ptr [ebx + 0x1c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3089u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084401e(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84401e */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
L_008b308c:;
    { uint32_t v_ = 0x0u; PUSH32r(r, v_); } /* push 0 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebx + 0x14u))); /* mov eax, dword ptr [ebx + 0x14] */
    PUSH32r(r, 0x008b3096u); { c->eax = r->eax; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008440b2(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440b2 */
    r->edx = (uint32_t)(r->ebx); /* mov edx, ebx */
    r->ebx = (uint32_t)(R32((uint32_t)(r->edx + 0x4u))); /* mov ebx, dword ptr [edx + 4] */
    r->edi = (uint32_t)(R32((uint32_t)(r->edx + 0x8u))); /* mov edi, dword ptr [edx + 8] */
    r->esi = (uint32_t)(R32((uint32_t)(r->edx + 0xcu))); /* mov esi, dword ptr [edx + 0xc] */
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x8u))); /* mov eax, dword ptr [esp + 8] */
    (void)sub32r(r, r->eax, (uint32_t)0x1u); /* cmp eax, 1 */
    r->eax = (uint32_t)(adc32r(r, r->eax, (uint32_t)0x0u)); /* adc eax, 0 */
    r->esp = (uint32_t)(R32((uint32_t)(r->edx + 0x10u))); /* mov esp, dword ptr [edx + 0x10] */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
    { uint32_t t_ = R32((uint32_t)(r->edx + 0x14u)); switch (t_) {  default: { c->eax = r->eax; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; jump_indirect(c, t_, 0x008b30b1u); return; } } } /* jmp dword ptr [edx + 0x14] */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b30b4(CPU *c) { /* PTR_008b30b4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b30b8(CPU *c) { /* __setjmp3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->edx = (uint32_t)(R32((uint32_t)(r->esp + 0x4u))); /* mov edx, dword ptr [esp + 4] */
    W32((uint32_t)(r->edx), (uint32_t)(r->ebp)); /* mov dword ptr [edx], ebp */
    W32((uint32_t)(r->edx + 0x4u), (uint32_t)(r->ebx)); /* mov dword ptr [edx + 4], ebx */
    W32((uint32_t)(r->edx + 0x8u), (uint32_t)(r->edi)); /* mov dword ptr [edx + 8], edi */
    W32((uint32_t)(r->edx + 0xcu), (uint32_t)(r->esi)); /* mov dword ptr [edx + 0xc], esi */
    W32((uint32_t)(r->edx + 0x10u), (uint32_t)(r->esp)); /* mov dword ptr [edx + 0x10], esp */
    r->eax = (uint32_t)(R32((uint32_t)(r->esp))); /* mov eax, dword ptr [esp] */
    W32((uint32_t)(r->edx + 0x14u), (uint32_t)(r->eax)); /* mov dword ptr [edx + 0x14], eax */
    W32((uint32_t)(r->edx + 0x20u), (uint32_t)((uint32_t)0x56433230u)); /* mov dword ptr [edx + 0x20], 0x56433230 */
    W32((uint32_t)(r->edx + 0x24u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [edx + 0x24], 0 */
    r->eax = (uint32_t)(R32((uint32_t)(0x0u + c->fs_base))); /* mov eax, dword ptr fs:[0] */
    W32((uint32_t)(r->edx + 0x18u), (uint32_t)(r->eax)); /* mov dword ptr [edx + 0x18], eax */
    (void)sub32r(r, r->eax, (uint32_t)0xffffffffu); /* cmp eax, -1 */
    if (!r->zf) goto L_008b30f5; /* jne 0x8b30f5 */
    W32((uint32_t)(r->edx + 0x1cu), (uint32_t)((uint32_t)0xffffffffu)); /* mov dword ptr [edx + 0x1c], 0xffffffff */
    goto L_008b3130; /* jmp 0x8b3130 */
L_008b30f5:;
    r->ecx = (uint32_t)(R32((uint32_t)(r->esp + 0x8u))); /* mov ecx, dword ptr [esp + 8] */
    r->ecx = (uint32_t)(logic32r(r, (uint32_t)(r->ecx | r->ecx))); /* or ecx, ecx */
    if (r->zf) goto L_008b3107; /* je 0x8b3107 */
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0xcu))); /* mov eax, dword ptr [esp + 0xc] */
    W32((uint32_t)(r->edx + 0x24u), (uint32_t)(r->eax)); /* mov dword ptr [edx + 0x24], eax */
    r->ecx = (uint32_t)(dec32r(r, r->ecx)); /* dec ecx */
    if (!r->zf) goto L_008b310f; /* jne 0x8b310f */
L_008b3107:;
    r->eax = (uint32_t)(R32((uint32_t)(r->eax + 0xcu))); /* mov eax, dword ptr [eax + 0xc] */
    W32((uint32_t)(r->edx + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [edx + 0x1c], eax */
    goto L_008b3130; /* jmp 0x8b3130 */
L_008b310f:;
    r->eax = (uint32_t)(R32((uint32_t)(r->esp + 0x10u))); /* mov eax, dword ptr [esp + 0x10] */
    W32((uint32_t)(r->edx + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [edx + 0x1c], eax */
    r->ecx = (uint32_t)(dec32r(r, r->ecx)); /* dec ecx */
    if (r->zf) goto L_008b3130; /* je 0x8b3130 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->esi = (uint32_t)((uint32_t)(r->esp + 0x1cu)); /* lea esi, [esp + 0x1c] */
    r->edi = (uint32_t)((uint32_t)(r->edx + 0x28u)); /* lea edi, [edx + 0x28] */
    (void)sub32r(r, r->ecx, (uint32_t)0x6u); /* cmp ecx, 6 */
    if ((r->cf || r->zf)) goto L_008b312c; /* jbe 0x8b312c */
    r->ecx = (uint32_t)((uint32_t)0x6u); /* mov ecx, 6 */
L_008b312c:;
    if (!c->df && (r->edi - r->esi >= r->ecx * 4u || r->edi <= r->esi)) { memmove(HP(r->edi), HP(r->esi), (size_t)r->ecx * 4); r->esi += r->ecx * 4; r->edi += r->ecx * 4; r->ecx = 0; } else while (r->ecx) { W32(r->edi, R32(r->esi)); r->esi += (c->df ? -4 : 4); r->edi += (c->df ? -4 : 4); r->ecx--; } /* rep movsd dword ptr es:[edi], dword ptr [esi] */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
L_008b3130:;
    r->eax = (uint32_t)(sub32r(r, r->eax, r->eax)); /* sub eax, eax */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3133(CPU *c) { /* __strdate */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    r->esp = (uint32_t)(sub32r(r, r->esp, (uint32_t)0x14u)); /* sub esp, 0x14 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea eax, [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t t_ = R32((uint32_t)(0x8bb09cu)); PUSH32r(r, 0x008b3146u); { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb09c] */
    r->eax = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xffffffecu))); /* movzx eax, word ptr [ebp - 0x14] */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { uint32_t v_ = 0x64u; PUSH32r(r, v_); } /* push 0x64 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { int32_t d_ = (int32_t)r->ecx; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; guest_trap(c, 0x008b314eu, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv ecx */
    r->esi = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xffffffeeu))); /* movzx esi, word ptr [ebp - 0x12] */
    r->eax = (uint32_t)(r->esi); /* mov eax, esi */
    { uint32_t v_ = 0xau; PUSH32r(r, v_); } /* push 0xa */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    r->edi = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xfffffff2u))); /* movzx edi, word ptr [ebp - 0xe] */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)((uint8_t)0x30u); /* mov bl, 0x30 */
    W8((uint32_t)(r->ecx + 0x5u), (uint8_t)((uint8_t)0x2fu)); /* mov byte ptr [ecx + 5], 0x2f */
    W8((uint32_t)(r->ecx + 0x2u), (uint8_t)((uint8_t)0x2fu)); /* mov byte ptr [ecx + 2], 0x2f */
    W8((uint32_t)(r->ecx + 0x8u), (uint8_t)((uint8_t)0x0u)); /* mov byte ptr [ecx + 8], 0 */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->edx)); /* mov dword ptr [ebp - 4], edx */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; guest_trap(c, 0x008b3172u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    W8((uint32_t)(r->ecx), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx], al */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x1u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 1], dl */
    r->eax = (uint32_t)(r->edi); /* mov eax, edi */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b3180u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    W8((uint32_t)(r->ecx + 0x3u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx + 3], al */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffffcu))); /* mov eax, dword ptr [ebp - 4] */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x4u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 4], dl */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b3191u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x6u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx + 6], al */
    W8((uint32_t)(r->ecx + 0x7u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 7], dl */
    r->eax = (uint32_t)(r->ecx); /* mov eax, ecx */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3174(CPU *c) { /* PTR_008b3174 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    W8((uint32_t)(r->ecx), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx], al */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x1u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 1], dl */
    r->eax = (uint32_t)(r->edi); /* mov eax, edi */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->edx = r->edx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b3180u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    W8((uint32_t)(r->ecx + 0x3u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx + 3], al */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffffcu))); /* mov eax, dword ptr [ebp - 4] */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x4u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 4], dl */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->edx = r->edx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b3191u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x6u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx + 6], al */
    W8((uint32_t)(r->ecx + 0x7u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 7], dl */
    r->eax = (uint32_t)(r->ecx); /* mov eax, ecx */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b31a3(CPU *c) { /* __strtime */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    r->esp = (uint32_t)(sub32r(r, r->esp, (uint32_t)0x10u)); /* sub esp, 0x10 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea eax, [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t t_ = R32((uint32_t)(0x8bb09cu)); PUSH32r(r, 0x008b31b6u); { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb09c] */
    r->eax = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xfffffff8u))); /* movzx eax, word ptr [ebp - 8] */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { uint32_t v_ = 0xau; PUSH32r(r, v_); } /* push 0xa */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    { int32_t d_ = (int32_t)r->ebx; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; guest_trap(c, 0x008b31beu, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv ebx */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    r->esi = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xfffffffau))); /* movzx esi, word ptr [ebp - 6] */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)((uint8_t)0x30u); /* mov bl, 0x30 */
    { uint32_t v_ = 0xau; PUSH32r(r, v_); } /* push 0xa */
    r->edi = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xfffffffcu))); /* movzx edi, word ptr [ebp - 4] */
    W8((uint32_t)(r->ecx + 0x5u), (uint8_t)((uint8_t)0x3au)); /* mov byte ptr [ecx + 5], 0x3a */
    W8((uint32_t)(r->ecx + 0x2u), (uint8_t)((uint8_t)0x3au)); /* mov byte ptr [ecx + 2], 0x3a */
    W8((uint32_t)(r->ecx + 0x8u), (uint8_t)((uint8_t)0x0u)); /* mov byte ptr [ecx + 8], 0 */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    W8((uint32_t)(r->ecx), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx], al */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x1u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 1], dl */
    r->eax = (uint32_t)(r->esi); /* mov eax, esi */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b31e8u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    W8((uint32_t)(r->ecx + 0x3u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx + 3], al */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x4u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 4], dl */
    r->eax = (uint32_t)(r->edi); /* mov eax, edi */
    r->edx = (uint32_t)((int32_t)r->eax >> 31); /* cdq  */
    { int32_t d_ = (int32_t)r->esi; int64_t n_ = (int64_t)(((uint64_t)r->edx << 32) | r->eax); if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b31f7u, "divide by zero"); } r->eax = (uint32_t)(int32_t)(n_ / d_); r->edx = (uint32_t)(int32_t)(n_ % d_); } /* idiv esi */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->eax), ((uint8_t)r->ebx))); /* add al, bl */
    r->edx = (r->edx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->edx), ((uint8_t)r->ebx))); /* add dl, bl */
    W8((uint32_t)(r->ecx + 0x6u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [ecx + 6], al */
    W8((uint32_t)(r->ecx + 0x7u), (uint8_t)(((uint8_t)r->edx))); /* mov byte ptr [ecx + 7], dl */
    r->eax = (uint32_t)(r->ecx); /* mov eax, ecx */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3210(CPU *c) { /* __aullshr */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    (void)sub8r(r, ((uint8_t)r->ecx), (uint8_t)0x40u); /* cmp cl, 0x40 */
    if (!r->cf) goto L_008b322a; /* jae 0x8b322a */
    (void)sub8r(r, ((uint8_t)r->ecx), (uint8_t)0x20u); /* cmp cl, 0x20 */
    if (!r->cf) goto L_008b3220; /* jae 0x8b3220 */
    r->eax = (uint32_t)(({ unsigned n_ = (r->ecx & 0xff) & 31; uint32_t r_ = n_ ? ((r->eax >> n_) | (r->edx << (32 - n_))) : r->eax; if (n_) { r->cf = (r->eax >> (n_ - 1)) & 1; r->zf = r_ == 0; r->sf = (int32_t)r_ < 0; r->pf_byte = (uint8_t)r_; } r_; })); /* shrd eax, edx, cl */
    r->edx = (uint32_t)(shr32r(r, r->edx, (r->ecx & 0xff))); /* shr edx, cl */
    r->esp += 4; { c->eax = r->eax; c->edx = r->edx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
L_008b3220:;
    r->eax = (uint32_t)(r->edx); /* mov eax, edx */
    r->edx = (uint32_t)(logic32r(r, 0)); /* xor edx, edx */
    r->ecx = (r->ecx & 0xffffff00u) | (uint8_t)(logic8r(r, (uint8_t)(((uint8_t)r->ecx) & (uint8_t)0x1fu))); /* and cl, 0x1f */
    r->eax = (uint32_t)(shr32r(r, r->eax, (r->ecx & 0xff))); /* shr eax, cl */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
L_008b322a:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->edx = (uint32_t)(logic32r(r, 0)); /* xor edx, edx */
    r->esp += 4; { c->eax = r->eax; c->edx = r->edx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3230(CPU *c) { /* PTR_008b3230 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->edx = (uint32_t)((uint32_t)0x93da2au); /* mov edx, 0x93da2a */
    { { c->edx = r->edx; f_00850751(c); return; } } /* jmp 0x850751 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3274(CPU *c) { /* PTR_008b3274 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    { double t_ = x->s[0]; x->s[0] = x->s[1]; x->s[1] = t_; } /* fxch st(1) */
L_008b3276:;
    (void)sub32r(r, R32((uint32_t)(0xda9270u)), (uint32_t)0x1u); /* cmp dword ptr [0xda9270], 1 */
    if (r->zf) goto L_008b3283; /* je 0x8b3283 */
    x->s[0] = fmod(x->s[0], x->s[1]); x->sw &= ~0x0400; /* fprem  */
    goto L_008b3288; /* jmp 0x8b3288 */
L_008b3283:;
    PUSH32r(r, 0x008b3288u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); f_008567bc(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8567bc */
L_008b3288:;
    ; /* wait  */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(FNSTSWx(x)); /* fnstsw ax */
    ; /* wait  */
    { uint32_t f_ = (r->eax >> 8) & 0xff; r->cf = f_ & 1; r->pf_byte = (f_ >> 2) & 1 ? 0 : 1; r->zf = (f_ >> 6) & 1; r->sf = (f_ >> 7) & 1; } /* sahf  */
    if (PFr(r)) goto L_008b3276; /* jp 0x8b3276 */
    x->s[1] = x->s[0]; FPOPx(x); /* fstp st(1) */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b3292(CPU *c) { /* __fwrite_lk */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov edi, dword ptr [ebp + 0xc] */
    { int64_t r_ = (int64_t)(int32_t)r->edi * (int32_t)R32((uint32_t)(r->ebp + 0x10u)); r->edi = (uint32_t)(r_); r->cf = r->of = r_ != (int32_t)r_; } /* imul edi, dword ptr [ebp + 0x10] */
    (void)logic32r(r, (uint32_t)(r->edi & r->edi)); /* test edi, edi */
    W32((uint32_t)(r->ebp + 0x8u), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 8], eax */
    W32((uint32_t)(r->ebp + 0xfffffff8u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 8], edi */
    r->ebx = (uint32_t)(r->edi); /* mov ebx, edi */
    if (!r->zf) goto L_008b32b6; /* jne 0x8b32b6 */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    goto L_008b3381; /* jmp 0x8b3381 */
L_008b32b6:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0x14u))); /* mov esi, dword ptr [ebp + 0x14] */
    (void)logic16r(r, (uint16_t)(R16((uint32_t)(r->esi + 0xcu)) & (uint16_t)0x10cu)); /* test word ptr [esi + 0xc], 0x10c */
    if (r->zf) goto L_008b32ca; /* je 0x8b32ca */
    r->eax = (uint32_t)(R32((uint32_t)(r->esi + 0x18u))); /* mov eax, dword ptr [esi + 0x18] */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 4], eax */
    goto L_008b32d1; /* jmp 0x8b32d1 */
L_008b32ca:;
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)((uint32_t)0x1000u)); /* mov dword ptr [ebp - 4], 0x1000 */
L_008b32d1:;
    r->ecx = (uint32_t)(R32((uint32_t)(r->esi + 0xcu))); /* mov ecx, dword ptr [esi + 0xc] */
    r->ecx = (uint32_t)(logic32r(r, (uint32_t)(r->ecx & (uint32_t)0x108u))); /* and ecx, 0x108 */
    if (r->zf) goto L_008b3305; /* je 0x8b3305 */
    r->eax = (uint32_t)(R32((uint32_t)(r->esi + 0x4u))); /* mov eax, dword ptr [esi + 4] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3305; /* je 0x8b3305 */
    (void)sub32r(r, r->ebx, r->eax); /* cmp ebx, eax */
    r->edi = (uint32_t)(r->ebx); /* mov edi, ebx */
    if (r->cf) goto L_008b32eb; /* jb 0x8b32eb */
    r->edi = (uint32_t)(r->eax); /* mov edi, eax */
L_008b32eb:;
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t v_ = R32((uint32_t)(r->esi)); PUSH32r(r, v_); } /* push dword ptr [esi] */
    PUSH32r(r, 0x008b32f6u); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00848240(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848240 */
    { uint32_t a_ = (uint32_t)(r->esi + 0x4u); W32(a_, (uint32_t)(sub32r(r, R32(a_), r->edi))); } /* sub dword ptr [esi + 4], edi */
    { uint32_t a_ = (uint32_t)(r->esi); W32(a_, (uint32_t)(add32r(r, R32(a_), r->edi))); } /* add dword ptr [esi], edi */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    r->ebx = (uint32_t)(sub32r(r, r->ebx, r->edi)); /* sub ebx, edi */
    { uint32_t a_ = (uint32_t)(r->ebp + 0x8u); W32(a_, (uint32_t)(add32r(r, R32(a_), r->edi))); } /* add dword ptr [ebp + 8], edi */
    goto L_008b3347; /* jmp 0x8b3347 */
L_008b3305:;
    (void)sub32r(r, r->ebx, R32((uint32_t)(r->ebp + 0xfffffffcu))); /* cmp ebx, dword ptr [ebp - 4] */
    if (r->cf) goto L_008b334c; /* jb 0x8b334c */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    if (r->zf) goto L_008b3319; /* je 0x8b3319 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3314u); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845a42(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845a42 */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    if (!r->zf) goto L_008b3385; /* jne 0x8b3385 */
L_008b3319:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xfffffffcu)), (uint32_t)0x0u); /* cmp dword ptr [ebp - 4], 0 */
    r->edi = (uint32_t)(r->ebx); /* mov edi, ebx */
    if (r->zf) goto L_008b332a; /* je 0x8b332a */
    r->edx = (uint32_t)(logic32r(r, 0)); /* xor edx, edx */
    r->eax = (uint32_t)(r->ebx); /* mov eax, ebx */
    { uint32_t d_ = R32((uint32_t)(r->ebp + 0xfffffffcu)); uint64_t n_ = ((uint64_t)r->edx << 32) | r->eax; if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b3325u, "divide by zero"); } r->eax = (uint32_t)(n_ / d_); r->edx = (uint32_t)(n_ % d_); } /* div dword ptr [ebp - 4] */
    r->edi = (uint32_t)(sub32r(r, r->edi, r->edx)); /* sub edi, edx */
L_008b332a:;
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t v_ = R32((uint32_t)(r->esi + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [esi + 0x10] */
    PUSH32r(r, 0x008b3336u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084e292(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84e292 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    (void)sub32r(r, r->eax, (uint32_t)0xffffffffu); /* cmp eax, -1 */
    if (r->zf) goto L_008b3390; /* je 0x8b3390 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0x8u); W32(a_, (uint32_t)(add32r(r, R32(a_), r->eax))); } /* add dword ptr [ebp + 8], eax */
    r->ebx = (uint32_t)(sub32r(r, r->ebx, r->eax)); /* sub ebx, eax */
    (void)sub32r(r, r->eax, r->edi); /* cmp eax, edi */
    if (r->cf) goto L_008b3390; /* jb 0x8b3390 */
L_008b3347:;
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff8u))); /* mov edi, dword ptr [ebp - 8] */
    goto L_008b3375; /* jmp 0x8b3375 */
L_008b334c:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    r->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(r->eax))); /* movsx eax, byte ptr [eax] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3359u); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084879c(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84879c */
    (void)sub32r(r, r->eax, (uint32_t)0xffffffffu); /* cmp eax, -1 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    if (r->zf) goto L_008b3385; /* je 0x8b3385 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0x8u); W32(a_, (uint32_t)(inc32r(r, R32(a_)))); } /* inc dword ptr [ebp + 8] */
    r->eax = (uint32_t)(R32((uint32_t)(r->esi + 0x18u))); /* mov eax, dword ptr [esi + 0x18] */
    r->ebx = (uint32_t)(dec32r(r, r->ebx)); /* dec ebx */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 4], eax */
    if ((!r->zf && r->sf == r->of)) goto L_008b3375; /* jg 0x8b3375 */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [ebp - 4], 1 */
L_008b3375:;
    (void)logic32r(r, (uint32_t)(r->ebx & r->ebx)); /* test ebx, ebx */
    if (!r->zf) goto L_008b32d1; /* jne 0x8b32d1 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
L_008b3380:;
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
L_008b3381:;
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
L_008b3385:;
    r->eax = (uint32_t)(r->edi); /* mov eax, edi */
L_008b3387:;
    r->eax = (uint32_t)(sub32r(r, r->eax, r->ebx)); /* sub eax, ebx */
    r->edx = (uint32_t)(logic32r(r, 0)); /* xor edx, edx */
    { uint32_t d_ = R32((uint32_t)(r->ebp + 0xcu)); uint64_t n_ = ((uint64_t)r->edx << 32) | r->eax; if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b338bu, "divide by zero"); } r->eax = (uint32_t)(n_ / d_); r->edx = (uint32_t)(n_ % d_); } /* div dword ptr [ebp + 0xc] */
    goto L_008b3380; /* jmp 0x8b3380 */
L_008b3390:;
    { uint32_t a_ = (uint32_t)(r->esi + 0xcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0x20u)))); } /* or dword ptr [esi + 0xc], 0x20 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff8u))); /* mov eax, dword ptr [ebp - 8] */
    goto L_008b3387; /* jmp 0x8b3387 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3399(CPU *c) { /* _fwrite */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0xcu; PUSH32r(r, v_); } /* push 0xc */
    { uint32_t v_ = 0x907c68u; PUSH32r(r, v_); } /* push 0x907c68 */
    PUSH32r(r, 0x008b33a5u); { c->esp = r->esp; f_00848750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848750 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    PUSH32r(r, 0x008b33adu); { c->esp = r->esp; f_0084b9de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b9de */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 4], 0 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    PUSH32r(r, 0x008b33c3u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3292(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3292 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x10u)); /* add esp, 0x10 */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x1c], eax */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    PUSH32r(r, 0x008b33d2u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b33db(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b33db */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov eax, dword ptr [ebp - 0x1c] */
    PUSH32r(r, 0x008b33dau); { c->eax = r->eax; c->esp = r->esp; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b33db(CPU *c) { /* FUN_008b33db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    PUSH32r(r, 0x008b33e3u); { c->esp = r->esp; f_0084ba30(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84ba30 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b33e5(CPU *c) { /* init_namebuf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    (void)sub32r(r, R32((uint32_t)(r->esp + 0x4u)), (uint32_t)0x0u); /* cmp dword ptr [esp + 4], 0 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)((uint32_t)0xdbc134u); /* mov esi, 0xdbc134 */
    if (r->zf) goto L_008b33f7; /* je 0x8b33f7 */
    r->esi = (uint32_t)((uint32_t)0xdbc144u); /* mov esi, 0xdbc144 */
L_008b33f7:;
    { uint32_t v_ = 0x8be180u; PUSH32r(r, v_); } /* push 0x8be180 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3402u); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084b4d0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b4d0 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->eax = (uint32_t)((uint32_t)(r->esi + 0x1u)); /* lea eax, [esi + 1] */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->ecx = (r->ecx & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->eax + 0xffffffffu))); /* mov cl, byte ptr [eax - 1] */
    (void)sub8r(r, ((uint8_t)r->ecx), (uint8_t)0x5cu); /* cmp cl, 0x5c */
    if (r->zf) goto L_008b3418; /* je 0x8b3418 */
    (void)sub8r(r, ((uint8_t)r->ecx), (uint8_t)0x2fu); /* cmp cl, 0x2f */
    if (r->zf) goto L_008b3418; /* je 0x8b3418 */
    W8((uint32_t)(r->eax), (uint8_t)((uint8_t)0x5cu)); /* mov byte ptr [eax], 0x5c */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
L_008b3418:;
    (void)sub32r(r, R32((uint32_t)(r->esp + 0x8u)), (uint32_t)0x0u); /* cmp dword ptr [esp + 8], 0 */
    if (r->zf) goto L_008b3424; /* je 0x8b3424 */
    W8((uint32_t)(r->eax), (uint8_t)((uint8_t)0x74u)); /* mov byte ptr [eax], 0x74 */
    goto L_008b3427; /* jmp 0x8b3427 */
L_008b3424:;
    W8((uint32_t)(r->eax), (uint8_t)((uint8_t)0x73u)); /* mov byte ptr [eax], 0x73 */
L_008b3427:;
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    { uint32_t v_ = 0x20u; PUSH32r(r, v_); } /* push 0x20 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3430u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b374c(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b374c */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3436u); { c->esp = r->esp; f_00857859(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x857859 */
    { uint32_t v_ = 0x8cbb30u; PUSH32r(r, v_); } /* push 0x8cbb30 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3441u); { c->esp = r->esp; f_0084b4e0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b4e0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x14u)); /* add esp, 0x14 */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 4; { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3446(CPU *c) { /* genfname */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = 0x2eu; PUSH32r(r, v_); } /* push 0x2e */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    PUSH32r(r, 0x008b3455u); { c->esp = r->esp; c->ebp = r->ebp; f_0085306d(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x85306d */
    r->esi = (uint32_t)(r->eax); /* mov esi, eax */
    { uint32_t v_ = 0x20u; PUSH32r(r, v_); } /* push 0x20 */
    r->esi = (uint32_t)(inc32r(r, r->esi)); /* inc esi */
    { uint32_t v_ = 0x0u; PUSH32r(r, v_); } /* push 0 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3462u); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3911(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3911 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x14u)); /* add esp, 0x14 */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    (void)sub32r(r, r->eax, (uint32_t)0x7fffu); /* cmp eax, 0x7fff */
    if (r->cf) goto L_008b3472; /* jb 0x8b3472 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax | (uint32_t)0xffffffffu))); /* or eax, 0xffffffff */
    goto L_008b348a; /* jmp 0x8b348a */
L_008b3472:;
    { uint32_t v_ = 0x20u; PUSH32r(r, v_); } /* push 0x20 */
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffffcu)); /* lea ecx, [ebp - 4] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b347eu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00857859(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x857859 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3485u); { c->esp = r->esp; f_0084b4d0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b4d0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x14u)); /* add esp, 0x14 */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
L_008b348a:;
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b348d(CPU *c) { /* _tmpfile */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x18u; PUSH32r(r, v_); } /* push 0x18 */
    { uint32_t v_ = 0x907c78u; PUSH32r(r, v_); } /* push 0x907c78 */
    PUSH32r(r, 0x008b3499u); { c->esp = r->esp; f_00848750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848750 */
    r->ebx = (uint32_t)(logic32r(r, 0)); /* xor ebx, ebx */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x24], ebx */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x20], ebx */
    { uint32_t v_ = 0x2u; PUSH32r(r, v_); } /* push 2 */
    PUSH32r(r, 0x008b34a8u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084b67b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b67b */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3588; /* je 0x8b3588 */
    { uint32_t v_ = 0x2u; PUSH32r(r, v_); } /* push 2 */
    PUSH32r(r, 0x008b34b8u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084b71b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b71b */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 4], ebx */
    (void)sub8r(r, R8((uint32_t)(0xdbc144u)), (uint8_t)0x0u); /* cmp byte ptr [0xdbc144], 0 */
    if (!r->zf) goto L_008b34d4; /* jne 0x8b34d4 */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    PUSH32r(r, 0x008b34ccu); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b33e5(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b33e5 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->edi = (uint32_t)((uint32_t)0xdbc144u); /* mov edi, 0xdbc144 */
    goto L_008b34e8; /* jmp 0x8b34e8 */
L_008b34d4:;
    r->edi = (uint32_t)((uint32_t)0xdbc144u); /* mov edi, 0xdbc144 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b34dfu); { c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3446(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3446 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (!r->zf) goto L_008b3579; /* jne 0x8b3579 */
L_008b34e8:;
    PUSH32r(r, 0x008b34edu); { c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084bdea(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84bdea */
    r->esi = (uint32_t)(r->eax); /* mov esi, eax */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x1c], esi */
    (void)sub32r(r, r->esi, r->ebx); /* cmp esi, ebx */
    if (!r->zf) goto L_008b3503; /* jne 0x8b3503 */
    PUSH32r(r, 0x008b34fbu); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084934b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84934b */
    W32((uint32_t)(r->eax), (uint32_t)((uint32_t)0x18u)); /* mov dword ptr [eax], 0x18 */
    goto L_008b357c; /* jmp 0x8b357c */
L_008b3503:;
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [ebp - 0x20], 1 */
L_008b350a:;
    { uint32_t v_ = 0x180u; PUSH32r(r, v_); } /* push 0x180 */
    { uint32_t v_ = 0x40u; PUSH32r(r, v_); } /* push 0x40 */
    { uint32_t v_ = 0x8542u; PUSH32r(r, v_); } /* push 0x8542 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b351cu); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00855d5b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x855d5b */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x10u)); /* add esp, 0x10 */
    r->ebx = (uint32_t)(r->eax); /* mov ebx, eax */
    W32((uint32_t)(r->ebp + 0xffffffd8u), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x28], ebx */
    (void)sub32r(r, r->ebx, (uint32_t)0xffffffffu); /* cmp ebx, -1 */
    if (!r->zf) goto L_008b3543; /* jne 0x8b3543 */
    PUSH32r(r, 0x008b352eu); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084934b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84934b */
    (void)sub32r(r, R32((uint32_t)(r->eax)), (uint32_t)0x11u); /* cmp dword ptr [eax], 0x11 */
    if (!r->zf) goto L_008b353e; /* jne 0x8b353e */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3539u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3446(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3446 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b350a; /* je 0x8b350a */
L_008b353e:;
    (void)sub32r(r, r->ebx, (uint32_t)0xffffffffu); /* cmp ebx, -1 */
    if (r->zf) goto L_008b357c; /* je 0x8b357c */
L_008b3543:;
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3549u); { c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00858a8f(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x858a8f */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->esi + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [esi + 0x1c], eax */
    r->ecx = (uint32_t)(logic32r(r, 0)); /* xor ecx, ecx */
    (void)sub32r(r, r->eax, r->ecx); /* cmp eax, ecx */
    if (!r->zf) goto L_008b355c; /* jne 0x8b355c */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    PUSH32r(r, 0x008b3559u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084b85b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b85b */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    goto L_008b357c; /* jmp 0x8b357c */
L_008b355c:;
    W32((uint32_t)(r->esi + 0x4u), (uint32_t)(r->ecx)); /* mov dword ptr [esi + 4], ecx */
    W32((uint32_t)(r->esi), (uint32_t)(r->ecx)); /* mov dword ptr [esi], ecx */
    W32((uint32_t)(r->esi + 0x8u), (uint32_t)(r->ecx)); /* mov dword ptr [esi + 8], ecx */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9768u))); /* mov eax, dword ptr [0xda9768] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax | (uint32_t)0x80u))); /* or eax, 0x80 */
    W32((uint32_t)(r->esi + 0xcu), (uint32_t)(r->eax)); /* mov dword ptr [esi + 0xc], eax */
    W32((uint32_t)(r->esi + 0x10u), (uint32_t)(r->ebx)); /* mov dword ptr [esi + 0x10], ebx */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x24], esi */
    goto L_008b357c; /* jmp 0x8b357c */
L_008b3579:;
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov esi, dword ptr [ebp - 0x1c] */
L_008b357c:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    PUSH32r(r, 0x008b3585u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3591(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3591 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffdcu))); /* mov eax, dword ptr [ebp - 0x24] */
L_008b3588:;
    PUSH32r(r, 0x008b358du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3574(CPU *c) { /* PTR_008b3574 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x24], esi */
    goto L_008b357c; /* jmp 0x8b357c */
L_008b357c:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    PUSH32r(r, 0x008b3585u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3591(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3591 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffdcu))); /* mov eax, dword ptr [ebp - 0x24] */
    PUSH32r(r, 0x008b358du); { c->eax = r->eax; c->esp = r->esp; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b358e(CPU *c) { /* PTR_008b358e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov esi, dword ptr [ebp - 0x1c] */
    { { c->esi = r->esi; f_008b3591(c); return; } }
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3591(CPU *c) { /* FUN_008b3591 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffe0u)), (uint32_t)0x0u); /* cmp dword ptr [ebp - 0x20], 0 */
    if (r->zf) goto L_008b359e; /* je 0x8b359e */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b359du); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084ba30(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84ba30 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b359e:;
    { uint32_t v_ = 0x2u; PUSH32r(r, v_); } /* push 2 */
    PUSH32r(r, 0x008b35a5u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084b666(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b666 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b35a7(CPU *c) { /* ___towlower_mt */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    r->eax = (uint32_t)((uint32_t)0xffffu); /* mov eax, 0xffff */
    (void)sub16r(r, R16((uint32_t)(r->ebp + 0xcu)), ((uint16_t)r->eax)); /* cmp word ptr [ebp + 0xc], ax */
    if (r->zf) goto L_008b3606; /* je 0x8b3606 */
    (void)sub16r(r, R16((uint32_t)(r->ebp + 0xcu)), (uint16_t)0x100u); /* cmp word ptr [ebp + 0xc], 0x100 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov esi, dword ptr [ebp + 8] */
    if (!r->cf) goto L_008b35da; /* jae 0x8b35da */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b35cdu); { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3c23(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3c23 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (!r->zf) goto L_008b35da; /* jne 0x8b35da */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->ebp + 0xcu))); /* mov ax, word ptr [ebp + 0xc] */
    goto L_008b3605; /* jmp 0x8b3605 */
L_008b35da:;
    { uint32_t v_ = R32((uint32_t)(r->esi + 0x4u)); PUSH32r(r, v_); } /* push dword ptr [esi + 4] */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xfffffffcu)); /* lea eax, [ebp - 4] */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xcu)); /* lea eax, [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = 0x100u; PUSH32r(r, v_); } /* push 0x100 */
    { uint32_t v_ = R32((uint32_t)(r->esi + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [esi + 0x14] */
    PUSH32r(r, 0x008b35f6u); { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b39ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b39ca */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x1cu)); /* add esp, 0x1c */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->ebp + 0xcu))); /* mov ax, word ptr [ebp + 0xc] */
    if (r->zf) goto L_008b3605; /* je 0x8b3605 */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->ebp + 0xfffffffcu))); /* mov ax, word ptr [ebp - 4] */
L_008b3605:;
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
L_008b3606:;
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3608(CPU *c) { /* __rt_probe_read4@4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0xcu; PUSH32r(r, v_); } /* push 0xc */
    { uint32_t v_ = 0x907c88u; PUSH32r(r, v_); } /* push 0x907c88 */
    PUSH32r(r, 0x008b3614u); { c->esp = r->esp; f_00848750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848750 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 4], 0 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    r->eax = (uint32_t)(R32((uint32_t)(r->eax))); /* mov eax, dword ptr [eax] */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x1c], eax */
    goto L_008b363e; /* jmp 0x8b363e */
L_008b363e:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    PUSH32r(r, 0x008b3647u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 8; { c->esp = r->esp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3625(CPU *c) { /* PTR_008b3625 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->eax))); /* mov eax, dword ptr [eax] */
    r->eax = (uint32_t)(R32((uint32_t)(r->eax))); /* mov eax, dword ptr [eax] */
    r->ecx = (uint32_t)(logic32r(r, 0)); /* xor ecx, ecx */
    (void)sub32r(r, r->eax, (uint32_t)0xc0000005u); /* cmp eax, 0xc0000005 */
    r->ecx = (r->ecx & 0xffffff00u) | (uint8_t)(r->zf ? 1 : 0); /* sete cl */
    r->eax = (uint32_t)(r->ecx); /* mov eax, ecx */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3639(CPU *c) { /* PTR_008b3639 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov esp, dword ptr [ebp - 0x18] */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    PUSH32r(r, 0x008b3647u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 8; { c->esp = r->esp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3650(CPU *c) { /* PTR_008b3650 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    W8((uint32_t)(r->ebp + 0xffffff70u), (uint8_t)((uint8_t)0xffu)); /* mov byte ptr [ebp - 0x90], 0xff */
    PUSH32r(r, 0x008b365cu); { c->esp = r->esp; f_008b36f8(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b36f8 */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(logic8r(r, (uint8_t)(((uint8_t)r->ebx) | ((uint8_t)r->ebx)))); /* or bl, bl */
    if (r->zf) goto L_008b36db; /* je 0x8b36db */
    PUSH32r(r, 0x008b3665u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b373b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b373b */
    x->s[1] = FPRESx(x, x->s[1] - x->s[0]); FPOPx(x); /* fsubp st(1) */
    goto L_008b36b7; /* jmp 0x8b36b7 */
L_008b36b7:;
    FPUSHx(x, 1.0); /* fld1  */
    x->s[0] = -x->s[0]; /* fchs  */
    { double t_ = x->s[0]; x->s[0] = x->s[1]; x->s[1] = t_; } /* fxch st(1) */
    x->s[0] = ldexp(x->s[0], (int)trunc(x->s[1])); /* fscale  */
    { { X87_STORE(x, c); f_0084c5a8(c); return; } } /* jmp 0x84c5a8 */
L_008b36db:;
    PUSH32r(r, 0x008b36e0u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084c3e1(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x84c3e1 */
    { { f_0084c673(c); return; } } /* jmp 0x84c673 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b3669(CPU *c) { /* PTR_008b3669 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    { double v_ = x->s[0]; FPUSHx(x, v_); } /* fld st(0) */
    x->s[0] = fabs(x->s[0]); /* fabs  */
    FPUSHx(x, RF80((uint32_t)(0x93da20u))); /* fld xword ptr [0x93da20] */
    FCOMx(x, x->s[0], x->s[1]); FPOPx(x); FPOPx(x); /* fcompp  */
    ; /* wait  */
    W16((uint32_t)(r->ebp + 0xffffff60u), FNSTSWx(x)); /* fnstsw word ptr [ebp - 0xa0] */
    ; /* wait  */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0xffffff61u)) & (uint8_t)0x41u)); /* test byte ptr [ebp - 0x9f], 0x41 */
    if (!r->zf) goto L_008b36ea; /* jne 0x8b36ea */
    PUSH32r(r, 0x008b368bu); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); f_008b36f8(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b36f8 */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(logic8r(r, (uint8_t)(((uint8_t)r->ebx) | ((uint8_t)r->ebx)))); /* or bl, bl */
    if (r->zf) goto L_008b36ea; /* je 0x8b36ea */
    { double v_ = x->s[0]; FPUSHx(x, v_); } /* fld st(0) */
    PUSH32r(r, 0x008b3696u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); f_008b3729(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b3729 */
    { double t_ = x->s[0]; x->s[0] = x->s[1]; x->s[1] = t_; } /* fxch st(1) */
    PUSH32r(r, 0x008b369du); { c->esp = r->esp; X87_STORE(x, c); f_008b373b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b373b */
    x->s[1] = FPRESx(x, x->s[1] - x->s[0]); FPOPx(x); /* fsubp st(1) */
    x->s[1] = FPRESx(x, FDIVx(x, x->s[0], x->s[1])); FPOPx(x); /* fdivrp st(1) */
    r->esp += 4; { c->esp = r->esp; X87_STORE(x, c); return; } /* ret  */
L_008b36e0:;
    { { f_0084c673(c); return; } } /* jmp 0x84c673 */
L_008b36ea:;
    W8((uint32_t)(r->ebp + 0xffffff70u), (uint8_t)((uint8_t)0x8u)); /* mov byte ptr [ebp - 0x90], 8 */
    PUSH32r(r, 0x008b36f6u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); f_0084c5bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x84c5bd */
    goto L_008b36e0; /* jmp 0x8b36e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b36a2(CPU *c) { /* PTR_008b36a2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    W8((uint32_t)(r->ebp + 0xffffff70u), (uint8_t)((uint8_t)0xffu)); /* mov byte ptr [ebp - 0x90], 0xff */
    PUSH32r(r, 0x008b36aeu); { c->esp = r->esp; f_008b36f8(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b36f8 */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(logic8r(r, (uint8_t)(((uint8_t)r->ebx) | ((uint8_t)r->ebx)))); /* or bl, bl */
    if (r->zf) goto L_008b36e5; /* je 0x8b36e5 */
    PUSH32r(r, 0x008b36b7u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3729(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b3729 */
    FPUSHx(x, 1.0); /* fld1  */
    x->s[0] = -x->s[0]; /* fchs  */
    { double t_ = x->s[0]; x->s[0] = x->s[1]; x->s[1] = t_; } /* fxch st(1) */
    x->s[0] = ldexp(x->s[0], (int)trunc(x->s[1])); /* fscale  */
    { { X87_STORE(x, c); f_0084c5a8(c); return; } } /* jmp 0x84c5a8 */
L_008b36e5:;
    { { c->ebx = r->ebx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084c3e1(c); return; } } /* jmp 0x84c3e1 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b36c4(CPU *c) { /* PTR_008b36c4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    x->s[0] = x->s[0]; FPOPx(x); /* fstp st(0) */
    FPUSHx(x, RF80((uint32_t)(0x933200u))); /* fld xword ptr [0x933200] */
    { { X87_STORE(x, c); f_0084c673(c); return; } } /* jmp 0x84c673 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b36d1(CPU *c) { /* PTR_008b36d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    x->s[0] = x->s[0]; FPOPx(x); /* fstp st(0) */
    FPUSHx(x, RF80((uint32_t)(0x933200u))); /* fld xword ptr [0x933200] */
    r->esp += 4; { c->esp = r->esp; X87_STORE(x, c); return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b36e0(CPU *c) { /* PTR_008b36e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { { f_0084c673(c); return; } } /* jmp 0x84c673 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b36f1(CPU *c) { /* PTR_008b36f1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    PUSH32r(r, 0x008b36f6u); { c->esp = r->esp; f_0084c5bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84c5bd */
    { { f_008b36e0(c); return; } } /* jmp 0x8b36e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b36f8(CPU *c) { /* PTR_008b36f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    FPUSHx(x, M_LOG2E); /* fldl2e  */
    x->s[1] = FPRESx(x, x->s[1] * x->s[0]); FPOPx(x); /* fmulp st(1) */
    r->ebx = (uint32_t)(logic32r(r, 0)); /* xor ebx, ebx */
    PUSH32r(r, 0x008b3703u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); f_0084c3fe(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x84c3fe */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)((uint8_t)~((uint8_t)r->ebx)); /* not bl */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0xffffff61u)) & (uint8_t)0x1u)); /* test byte ptr [ebp - 0x9f], 1 */
    if (r->zf) goto L_008b3717; /* je 0x8b3717 */
    PUSH32r(r, 0x008b3713u); { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b373b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b373b */
    { double t_ = x->s[0]; x->s[0] = x->s[1]; x->s[1] = t_; } /* fxch st(1) */
    x->s[0] = x->s[0]; FPOPx(x); /* fstp st(0) */
L_008b3717:;
    (void)logic8r(r, (uint8_t)(((uint8_t)r->edx) & (uint8_t)0x40u)); /* test dl, 0x40 */
    if (!r->zf) goto L_008b3724; /* jne 0x8b3724 */
    r->ebx = (r->ebx & 0xffff00ffu) | ((uint32_t)(uint8_t)((uint8_t)~((uint8_t)(r->ebx >> 8))) << 8); /* not bh */
    FPUSHx(x, 1.0); /* fld1  */
    x->s[1] = FPRESx(x, x->s[1] + x->s[0]); FPOPx(x); /* faddp st(1) */
    x->s[0] = ldexp(x->s[0], (int)trunc(x->s[1])); /* fscale  */
L_008b3724:;
    { { c->ebx = r->ebx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); f_0084c5a8(c); return; } } /* jmp 0x84c5a8 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b3729(CPU *c) { /* PTR_008b3729 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    PUSH32r(r, 0x008b372eu); { c->esp = r->esp; f_008b373b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; X87_LOAD(x, c); } /* call 0x8b373b */
    x->s[1] = FPRESx(x, x->s[1] + x->s[0]); FPOPx(x); /* faddp st(1) */
    r->ebx = (r->ebx & 0xffff00ffu) | ((uint32_t)(uint8_t)(logic8r(r, (uint8_t)(((uint8_t)(r->ebx >> 8)) | ((uint8_t)(r->ebx >> 8))))) << 8); /* or bh, bh */
    if (!r->zf) goto L_008b373a; /* jne 0x8b373a */
    FPUSHx(x, 1.0); /* fld1  */
    x->s[1] = FPRESx(x, x->s[1] + x->s[0]); /* fadd st(1), st(0) */
    x->s[1] = FPRESx(x, x->s[1] + x->s[0]); FPOPx(x); /* faddp st(1) */
L_008b373a:;
    r->esp += 4; { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b373b(CPU *c) { /* PTR_008b373b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_; X87 F_; X87 *const x = &F_; X87_LOAD(x, c);
    { double v_ = x->s[0]; FPUSHx(x, v_); } /* fld st(0) */
    FPUSHx(x, 1.0); /* fld1  */
    r->ebx = (r->ebx & 0xffff00ffu) | ((uint32_t)(uint8_t)(logic8r(r, (uint8_t)(((uint8_t)(r->ebx >> 8)) | ((uint8_t)(r->ebx >> 8))))) << 8); /* or bh, bh */
    if (!r->zf) goto L_008b3749; /* jne 0x8b3749 */
    x->s[0] = FPRESx(x, x->s[0] + x->s[1]); /* fadd st(1) */
    x->s[0] = -x->s[0]; /* fchs  */
    { double t_ = x->s[0]; x->s[0] = x->s[1]; x->s[1] = t_; } /* fxch st(1) */
L_008b3749:;
    x->s[1] = FPRESx(x, FDIVx(x, x->s[0], x->s[1])); FPOPx(x); /* fdivrp st(1) */
    r->esp += 4; { c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; X87_STORE(x, c); 
}

void f_008b374c(CPU *c) { /* KERNEL32.DLL::GetCurrentProcessId */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t t_ = R32((uint32_t)(0x8bb040u)); switch (t_) {  default: { jump_indirect(c, t_, 0x008b374cu); return; } } } /* jmp dword ptr [0x8bb040] */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3752(CPU *c) { /* strtoxl */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b375eu); { c->esp = r->esp; c->ebp = r->ebp; f_0084a18a(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84a18a */
    r->esi = (uint32_t)(R32((uint32_t)(r->eax + 0x64u))); /* mov esi, dword ptr [eax + 0x64] */
    (void)sub32r(r, r->esi, R32((uint32_t)(0x932cacu))); /* cmp esi, dword ptr [0x932cac] */
    if (r->zf) goto L_008b3770; /* je 0x8b3770 */
    PUSH32r(r, 0x008b376eu); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084a7ce(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84a7ce */
    r->esi = (uint32_t)(r->eax); /* mov esi, eax */
L_008b3770:;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 4], 0 */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->ecx))); /* mov bl, byte ptr [ecx] */
    r->edi = (uint32_t)((uint32_t)(r->ecx + 0x1u)); /* lea edi, [ecx + 1] */
L_008b377c:;
    (void)sub32r(r, R32((uint32_t)(r->esi + 0x28u)), (uint32_t)0x1u); /* cmp dword ptr [esi + 0x28], 1 */
    r->eax = (uint32_t)((uint32_t)((uint8_t)r->ebx)); /* movzx eax, bl */
    if ((r->zf || r->sf != r->of)) goto L_008b3796; /* jle 0x8b3796 */
    { uint32_t v_ = 0x8u; PUSH32r(r, v_); } /* push 8 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b378eu); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00850fe0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x850fe0 */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b37a0; /* jmp 0x8b37a0 */
L_008b3796:;
    r->edx = (uint32_t)(R32((uint32_t)(r->esi + 0x48u))); /* mov edx, dword ptr [esi + 0x48] */
    r->eax = (uint32_t)((uint32_t)R8((uint32_t)(r->edx + r->eax * 2))); /* movzx eax, byte ptr [edx + eax*2] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0x8u))); /* and eax, 8 */
L_008b37a0:;
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b37a9; /* je 0x8b37a9 */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->edi))); /* mov bl, byte ptr [edi] */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    goto L_008b377c; /* jmp 0x8b377c */
L_008b37a9:;
    (void)sub8r(r, ((uint8_t)r->ebx), (uint8_t)0x2du); /* cmp bl, 0x2d */
    if (!r->zf) goto L_008b37b4; /* jne 0x8b37b4 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0x14u); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0x2u)))); } /* or dword ptr [ebp + 0x14], 2 */
    goto L_008b37b9; /* jmp 0x8b37b9 */
L_008b37b4:;
    (void)sub8r(r, ((uint8_t)r->ebx), (uint8_t)0x2bu); /* cmp bl, 0x2b */
    if (!r->zf) goto L_008b37bc; /* jne 0x8b37bc */
L_008b37b9:;
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->edi))); /* mov bl, byte ptr [edi] */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
L_008b37bc:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if ((r->sf != r->of)) goto L_008b3901; /* jl 0x8b3901 */
    (void)sub32r(r, r->eax, (uint32_t)0x1u); /* cmp eax, 1 */
    if (r->zf) goto L_008b3901; /* je 0x8b3901 */
    (void)sub32r(r, r->eax, (uint32_t)0x24u); /* cmp eax, 0x24 */
    if ((!r->zf && r->sf == r->of)) goto L_008b3901; /* jg 0x8b3901 */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    { uint32_t v_ = 0x10u; PUSH32r(r, v_); } /* push 0x10 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    if (!r->zf) goto L_008b3804; /* jne 0x8b3804 */
    (void)sub8r(r, ((uint8_t)r->ebx), (uint8_t)0x30u); /* cmp bl, 0x30 */
    if (r->zf) goto L_008b37ee; /* je 0x8b37ee */
    W32((uint32_t)(r->ebp + 0x10u), (uint32_t)((uint32_t)0xau)); /* mov dword ptr [ebp + 0x10], 0xa */
    goto L_008b381c; /* jmp 0x8b381c */
L_008b37ee:;
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->edi))); /* mov al, byte ptr [edi] */
    (void)sub8r(r, ((uint8_t)r->eax), (uint8_t)0x78u); /* cmp al, 0x78 */
    if (r->zf) goto L_008b3801; /* je 0x8b3801 */
    (void)sub8r(r, ((uint8_t)r->eax), (uint8_t)0x58u); /* cmp al, 0x58 */
    if (r->zf) goto L_008b3801; /* je 0x8b3801 */
    W32((uint32_t)(r->ebp + 0x10u), (uint32_t)((uint32_t)0x8u)); /* mov dword ptr [ebp + 0x10], 8 */
    goto L_008b381c; /* jmp 0x8b381c */
L_008b3801:;
    W32((uint32_t)(r->ebp + 0x10u), (uint32_t)(r->ecx)); /* mov dword ptr [ebp + 0x10], ecx */
L_008b3804:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x10u)), r->ecx); /* cmp dword ptr [ebp + 0x10], ecx */
    if (!r->zf) goto L_008b381c; /* jne 0x8b381c */
    (void)sub8r(r, ((uint8_t)r->ebx), (uint8_t)0x30u); /* cmp bl, 0x30 */
    if (!r->zf) goto L_008b381c; /* jne 0x8b381c */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->edi))); /* mov al, byte ptr [edi] */
    (void)sub8r(r, ((uint8_t)r->eax), (uint8_t)0x78u); /* cmp al, 0x78 */
    if (r->zf) goto L_008b3818; /* je 0x8b3818 */
    (void)sub8r(r, ((uint8_t)r->eax), (uint8_t)0x58u); /* cmp al, 0x58 */
    if (!r->zf) goto L_008b381c; /* jne 0x8b381c */
L_008b3818:;
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->edi))); /* mov bl, byte ptr [edi] */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
L_008b381c:;
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax | (uint32_t)0xffffffffu))); /* or eax, 0xffffffff */
    r->edx = (uint32_t)(logic32r(r, 0)); /* xor edx, edx */
    { uint32_t d_ = R32((uint32_t)(r->ebp + 0x10u)); uint64_t n_ = ((uint64_t)r->edx << 32) | r->eax; if (!d_) { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b3821u, "divide by zero"); } r->eax = (uint32_t)(n_ / d_); r->edx = (uint32_t)(n_ % d_); } /* div dword ptr [ebp + 0x10] */
L_008b3824:;
    r->esi = (uint32_t)(R32((uint32_t)(0x933620u))); /* mov esi, dword ptr [0x933620] */
    r->ecx = (uint32_t)((uint32_t)((uint8_t)r->ebx)); /* movzx ecx, bl */
    r->ecx = (r->ecx & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->esi + r->ecx * 2))); /* mov cx, word ptr [esi + ecx*2] */
    (void)logic8r(r, (uint8_t)(((uint8_t)r->ecx) & (uint8_t)0x4u)); /* test cl, 4 */
    if (r->zf) goto L_008b383e; /* je 0x8b383e */
    r->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)((uint8_t)r->ebx)); /* movsx ecx, bl */
    r->ecx = (uint32_t)(sub32r(r, r->ecx, (uint32_t)0x30u)); /* sub ecx, 0x30 */
    goto L_008b385d; /* jmp 0x8b385d */
L_008b383e:;
    (void)logic16r(r, (uint16_t)(((uint16_t)r->ecx) & (uint16_t)0x103u)); /* test cx, 0x103 */
    if (r->zf) goto L_008b3888; /* je 0x8b3888 */
    (void)sub8r(r, ((uint8_t)r->ebx), (uint8_t)0x61u); /* cmp bl, 0x61 */
    if ((r->sf != r->of)) goto L_008b3857; /* jl 0x8b3857 */
    (void)sub8r(r, ((uint8_t)r->ebx), (uint8_t)0x7au); /* cmp bl, 0x7a */
    if ((!r->zf && r->sf == r->of)) goto L_008b3857; /* jg 0x8b3857 */
    r->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)((uint8_t)r->ebx)); /* movsx ecx, bl */
    r->ecx = (uint32_t)(sub32r(r, r->ecx, (uint32_t)0x20u)); /* sub ecx, 0x20 */
    goto L_008b385a; /* jmp 0x8b385a */
L_008b3857:;
    r->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)((uint8_t)r->ebx)); /* movsx ecx, bl */
L_008b385a:;
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xffffffc9u)); /* add ecx, -0x37 */
L_008b385d:;
    (void)sub32r(r, r->ecx, R32((uint32_t)(r->ebp + 0x10u))); /* cmp ecx, dword ptr [ebp + 0x10] */
    if (!r->cf) goto L_008b3888; /* jae 0x8b3888 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0x14u); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0x8u)))); } /* or dword ptr [ebp + 0x14], 8 */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xfffffffcu)), r->eax); /* cmp dword ptr [ebp - 4], eax */
    if (r->cf) goto L_008b3877; /* jb 0x8b3877 */
    if (!r->zf) goto L_008b3871; /* jne 0x8b3871 */
    (void)sub32r(r, r->ecx, r->edx); /* cmp ecx, edx */
    if ((r->cf || r->zf)) goto L_008b3877; /* jbe 0x8b3877 */
L_008b3871:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0x14u); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0x4u)))); } /* or dword ptr [ebp + 0x14], 4 */
    goto L_008b3883; /* jmp 0x8b3883 */
L_008b3877:;
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffffcu))); /* mov esi, dword ptr [ebp - 4] */
    { int64_t r_ = (int64_t)(int32_t)r->esi * (int32_t)R32((uint32_t)(r->ebp + 0x10u)); r->esi = (uint32_t)(r_); r->cf = r->of = r_ != (int32_t)r_; } /* imul esi, dword ptr [ebp + 0x10] */
    r->esi = (uint32_t)(add32r(r, r->esi, r->ecx)); /* add esi, ecx */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 4], esi */
L_008b3883:;
    r->ebx = (r->ebx & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->edi))); /* mov bl, byte ptr [edi] */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    goto L_008b3824; /* jmp 0x8b3824 */
L_008b3888:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x14u))); /* mov eax, dword ptr [ebp + 0x14] */
    r->edi = (uint32_t)(dec32r(r, r->edi)); /* dec edi */
    (void)logic8r(r, (uint8_t)(((uint8_t)r->eax) & (uint8_t)0x8u)); /* test al, 8 */
    if (!r->zf) goto L_008b389f; /* jne 0x8b389f */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xcu)), (uint32_t)0x0u); /* cmp dword ptr [ebp + 0xc], 0 */
    if (r->zf) goto L_008b3899; /* je 0x8b3899 */
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov edi, dword ptr [ebp + 8] */
L_008b3899:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 4], 0 */
    goto L_008b38ea; /* jmp 0x8b38ea */
L_008b389f:;
    (void)logic8r(r, (uint8_t)(((uint8_t)r->eax) & (uint8_t)0x4u)); /* test al, 4 */
    r->esi = (uint32_t)((uint32_t)0x7fffffffu); /* mov esi, 0x7fffffff */
    if (!r->zf) goto L_008b38c3; /* jne 0x8b38c3 */
    (void)logic8r(r, (uint8_t)(((uint8_t)r->eax) & (uint8_t)0x1u)); /* test al, 1 */
    if (!r->zf) goto L_008b38ea; /* jne 0x8b38ea */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0x2u))); /* and eax, 2 */
    if (r->zf) goto L_008b38ba; /* je 0x8b38ba */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xfffffffcu)), (uint32_t)0x80000000u); /* cmp dword ptr [ebp - 4], 0x80000000 */
    if ((!r->cf && !r->zf)) goto L_008b38c3; /* ja 0x8b38c3 */
L_008b38ba:;
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (!r->zf) goto L_008b38ea; /* jne 0x8b38ea */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xfffffffcu)), r->esi); /* cmp dword ptr [ebp - 4], esi */
    if ((r->cf || r->zf)) goto L_008b38ea; /* jbe 0x8b38ea */
L_008b38c3:;
    PUSH32r(r, 0x008b38c8u); { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084934b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84934b */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0x14u)) & (uint8_t)0x1u)); /* test byte ptr [ebp + 0x14], 1 */
    W32((uint32_t)(r->eax), (uint32_t)((uint32_t)0x22u)); /* mov dword ptr [eax], 0x22 */
    if (r->zf) goto L_008b38da; /* je 0x8b38da */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b38ea; /* jmp 0x8b38ea */
L_008b38da:;
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(R8((uint32_t)(r->ebp + 0x14u))); /* mov al, byte ptr [ebp + 0x14] */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(logic8r(r, (uint8_t)(((uint8_t)r->eax) & (uint8_t)0x2u))); /* and al, 2 */
    r->eax = (r->eax & 0xffffff00u) | (uint8_t)(neg8r(r, ((uint8_t)r->eax))); /* neg al */
    r->eax = (uint32_t)(sbb32r(r, r->eax, r->eax)); /* sbb eax, eax */
    r->eax = (uint32_t)(neg32r(r, r->eax)); /* neg eax */
    r->eax = (uint32_t)(add32r(r, r->eax, r->esi)); /* add eax, esi */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 4], eax */
L_008b38ea:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b38f3; /* je 0x8b38f3 */
    W32((uint32_t)(r->eax), (uint32_t)(r->edi)); /* mov dword ptr [eax], edi */
L_008b38f3:;
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0x14u)) & (uint8_t)0x2u)); /* test byte ptr [ebp + 0x14], 2 */
    if (r->zf) goto L_008b38fc; /* je 0x8b38fc */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(neg32r(r, R32(a_)))); } /* neg dword ptr [ebp - 4] */
L_008b38fc:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffffcu))); /* mov eax, dword ptr [ebp - 4] */
    goto L_008b390c; /* jmp 0x8b390c */
L_008b3901:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b390a; /* je 0x8b390a */
    W32((uint32_t)(r->eax), (uint32_t)(r->ecx)); /* mov dword ptr [eax], ecx */
L_008b390a:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
L_008b390c:;
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    { uint32_t v_ = POP32r(r); r->ebx = (uint32_t)(v_); } /* pop ebx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3911(CPU *c) { /* _strtoul */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = R32((uint32_t)(r->esp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [esp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->esp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [esp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->esp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [esp + 0x10] */
    PUSH32r(r, 0x008b3924u); { c->esp = r->esp; f_008b3752(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3752 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x10u)); /* add esp, 0x10 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3928(CPU *c) { /* PTR_008b3928 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x10u; PUSH32r(r, v_); } /* push 0x10 */
    { uint32_t v_ = 0x907c98u; PUSH32r(r, v_); } /* push 0x907c98 */
    PUSH32r(r, 0x008b3934u); { c->esp = r->esp; f_00848750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848750 */
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x1c], esi */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    PUSH32r(r, 0x008b3940u); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084b71b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b71b */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 4], esi */
L_008b3944:;
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x20], esi */
    (void)sub32r(r, r->esi, R32((uint32_t)(0xdbfcc0u))); /* cmp esi, dword ptr [0xdbfcc0] */
    if ((r->sf == r->of)) goto L_008b39af; /* jge 0x8b39af */
    r->eax = (uint32_t)(R32((uint32_t)(0xdbeca8u))); /* mov eax, dword ptr [0xdbeca8] */
    r->eax = (uint32_t)(R32((uint32_t)(r->eax + r->esi * 4))); /* mov eax, dword ptr [eax + esi*4] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3998; /* je 0x8b3998 */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->eax + 0xcu)) & (uint8_t)0x83u)); /* test byte ptr [eax + 0xc], 0x83 */
    if (r->zf) goto L_008b3998; /* je 0x8b3998 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3968u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084ba0d(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84ba0d */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [ebp - 4], 1 */
    r->eax = (uint32_t)(R32((uint32_t)(0xdbeca8u))); /* mov eax, dword ptr [0xdbeca8] */
    r->eax = (uint32_t)(R32((uint32_t)(r->eax + r->esi * 4))); /* mov eax, dword ptr [eax + esi*4] */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->eax + 0xcu)) & (uint8_t)0x83u)); /* test byte ptr [eax + 0xc], 0x83 */
    if (r->zf) goto L_008b398f; /* je 0x8b398f */
    (void)sub32r(r, R32((uint32_t)(r->eax + 0x1cu)), (uint32_t)0x0u); /* cmp dword ptr [eax + 0x1c], 0 */
    if (r->zf) goto L_008b398f; /* je 0x8b398f */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b398bu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00844d0f(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x844d0f */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffe4u); W32(a_, (uint32_t)(inc32r(r, R32(a_)))); } /* inc dword ptr [ebp - 0x1c] */
L_008b398f:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 4], 0 */
    PUSH32r(r, 0x008b3998u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b399e(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b399e */
L_008b3998:;
    r->esi = (uint32_t)(inc32r(r, r->esi)); /* inc esi */
    goto L_008b3944; /* jmp 0x8b3944 */
L_008b39af:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    PUSH32r(r, 0x008b39b8u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b39c1(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b39c1 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov eax, dword ptr [ebp - 0x1c] */
    PUSH32r(r, 0x008b39c0u); { c->eax = r->eax; c->esp = r->esp; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b399b(CPU *c) { /* PTR_008b399b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe0u))); /* mov esi, dword ptr [ebp - 0x20] */
    r->eax = (uint32_t)(R32((uint32_t)(0xdbeca8u))); /* mov eax, dword ptr [0xdbeca8] */
    { uint32_t v_ = R32((uint32_t)(r->eax + r->esi * 4)); PUSH32r(r, v_); } /* push dword ptr [eax + esi*4] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b39acu); { c->eax = r->eax; c->esp = r->esp; c->esi = r->esi; f_0084ba5f(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84ba5f */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b399e(CPU *c) { /* PTR_008b399e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xdbeca8u))); /* mov eax, dword ptr [0xdbeca8] */
    { uint32_t v_ = R32((uint32_t)(r->eax + r->esi * 4)); PUSH32r(r, v_); } /* push dword ptr [eax + esi*4] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b39acu); { c->eax = r->eax; c->esp = r->esp; f_0084ba5f(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84ba5f */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b39c1(CPU *c) { /* PTR_008b39c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    PUSH32r(r, 0x008b39c8u); { c->esp = r->esp; f_0084b666(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84b666 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b39ca(CPU *c) { /* FUN_008b39ca */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x24u; PUSH32r(r, v_); } /* push 0x24 */
    { uint32_t v_ = 0x907cb0u; PUSH32r(r, v_); } /* push 0x907cb0 */
    PUSH32r(r, 0x008b39d6u); { c->esp = r->esp; f_00848750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848750 */
    r->ebx = (uint32_t)(logic32r(r, 0)); /* xor ebx, ebx */
    r->edi = (uint32_t)(logic32r(r, 0)); /* xor edi, edi */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    (void)sub32r(r, R32((uint32_t)(0xdbc158u)), r->ebx); /* cmp dword ptr [0xdbc158], ebx */
    if (!r->zf) goto L_008b3a18; /* jne 0x8b3a18 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x8bbd28u; PUSH32r(r, v_); } /* push 0x8bbd28 */
    { uint32_t v_ = 0x100u; PUSH32r(r, v_); } /* push 0x100 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t t_ = R32((uint32_t)(0x8bb240u)); PUSH32r(r, 0x008b39f7u); { c->ebx = r->ebx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb240] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3a03; /* je 0x8b3a03 */
    W32((uint32_t)(0xdbc158u), (uint32_t)(r->edi)); /* mov dword ptr [0xdbc158], edi */
    goto L_008b3a18; /* jmp 0x8b3a18 */
L_008b3a03:;
    { uint32_t t_ = R32((uint32_t)(0x8bb060u)); PUSH32r(r, 0x008b3a09u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb060] */
    (void)sub32r(r, r->eax, (uint32_t)0x78u); /* cmp eax, 0x78 */
    if (!r->zf) goto L_008b3a18; /* jne 0x8b3a18 */
    W32((uint32_t)(0xdbc158u), (uint32_t)((uint32_t)0x2u)); /* mov dword ptr [0xdbc158], 2 */
L_008b3a18:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x14u)), r->ebx); /* cmp dword ptr [ebp + 0x14], ebx */
    if ((r->zf || r->sf != r->of)) goto L_008b3a3a; /* jle 0x8b3a3a */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x14u))); /* mov ecx, dword ptr [ebp + 0x14] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
L_008b3a23:;
    r->ecx = (uint32_t)(dec32r(r, r->ecx)); /* dec ecx */
    (void)sub16r(r, R16((uint32_t)(r->eax)), ((uint16_t)r->ebx)); /* cmp word ptr [eax], bx */
    if (r->zf) goto L_008b3a32; /* je 0x8b3a32 */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    (void)sub32r(r, r->ecx, r->ebx); /* cmp ecx, ebx */
    if (!r->zf) goto L_008b3a23; /* jne 0x8b3a23 */
    r->ecx = (uint32_t)(logic32r(r, (uint32_t)(r->ecx | (uint32_t)0xffffffffu))); /* or ecx, 0xffffffff */
L_008b3a32:;
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax | (uint32_t)0xffffffffu))); /* or eax, 0xffffffff */
    r->eax = (uint32_t)(sub32r(r, r->eax, r->ecx)); /* sub eax, ecx */
    { uint32_t a_ = (uint32_t)(r->ebp + 0x14u); W32(a_, (uint32_t)(add32r(r, R32(a_), r->eax))); } /* add dword ptr [ebp + 0x14], eax */
L_008b3a3a:;
    r->eax = (uint32_t)(R32((uint32_t)(0xdbc158u))); /* mov eax, dword ptr [0xdbc158] */
    (void)sub32r(r, r->eax, r->edi); /* cmp eax, edi */
    if (!r->zf) goto L_008b3a60; /* jne 0x8b3a60 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb240u)); PUSH32r(r, 0x008b3a5bu); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb240] */
    goto L_008b3c1a; /* jmp 0x8b3c1a */
L_008b3a60:;
    (void)sub32r(r, r->eax, (uint32_t)0x2u); /* cmp eax, 2 */
    if (r->zf) goto L_008b3a69; /* je 0x8b3a69 */
    (void)sub32r(r, r->eax, r->ebx); /* cmp eax, ebx */
    if (!r->zf) goto L_008b3abd; /* jne 0x8b3abd */
L_008b3a69:;
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x24], ebx */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x2c], ebx */
    W32((uint32_t)(r->ebp + 0xffffffd8u), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x28], ebx */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x8u)), r->ebx); /* cmp dword ptr [ebp + 8], ebx */
    if (!r->zf) goto L_008b3a7f; /* jne 0x8b3a7f */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9724u))); /* mov eax, dword ptr [0xda9724] */
    W32((uint32_t)(r->ebp + 0x8u), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 8], eax */
L_008b3a7f:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x20u)), r->ebx); /* cmp dword ptr [ebp + 0x20], ebx */
    if (!r->zf) goto L_008b3a8c; /* jne 0x8b3a8c */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9734u))); /* mov eax, dword ptr [0xda9734] */
    W32((uint32_t)(r->ebp + 0x20u), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x20], eax */
L_008b3a8c:;
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    PUSH32r(r, 0x008b3a94u); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00856ee3(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x856ee3 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x20u)), r->eax); /* cmp dword ptr [ebp + 0x20], eax */
    if (r->zf) goto L_008b3aa2; /* je 0x8b3aa2 */
    (void)sub32r(r, r->eax, (uint32_t)0xffffffffu); /* cmp eax, -1 */
    if (r->zf) goto L_008b3aa2; /* je 0x8b3aa2 */
    W32((uint32_t)(r->ebp + 0x20u), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x20], eax */
L_008b3aa2:;
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x20u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x20] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1c0u)); PUSH32r(r, 0x008b3ab6u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1c0] */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x20], eax */
    (void)sub32r(r, r->eax, r->ebx); /* cmp eax, ebx */
    if (!r->zf) goto L_008b3ac4; /* jne 0x8b3ac4 */
L_008b3abd:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    goto L_008b3c1a; /* jmp 0x8b3c1a */
L_008b3ac4:;
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 4], ebx */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x3u)); /* add eax, 3 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffcu))); /* and eax, 0xfffffffc */
    PUSH32r(r, 0x008b3ad2u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f50 */
    W32((uint32_t)(r->ebp + 0xffffffe8u), (uint32_t)(r->esp)); /* mov dword ptr [ebp - 0x18], esp */
    r->eax = (uint32_t)(r->esp); /* mov eax, esp */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x1c], eax */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b3af8; /* jmp 0x8b3af8 */
L_008b3af8:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffe4u)), r->ebx); /* cmp dword ptr [ebp - 0x1c], ebx */
    if (!r->zf) goto L_008b3b10; /* jne 0x8b3b10 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    PUSH32r(r, 0x008b3b05u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x1c], eax */
    (void)sub32r(r, r->eax, r->ebx); /* cmp eax, ebx */
    if (r->zf) goto L_008b3abd; /* je 0x8b3abd */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x2c], edi */
L_008b3b10:;
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x20u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x20] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1c0u)); PUSH32r(r, 0x008b3b28u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1c0] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3bfa; /* je 0x8b3bfa */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb23cu)); PUSH32r(r, 0x008b3b44u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb23c] */
    r->esi = (uint32_t)(r->eax); /* mov esi, eax */
    W32((uint32_t)(r->ebp + 0xffffffd0u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x30], esi */
    (void)sub32r(r, r->esi, r->ebx); /* cmp esi, ebx */
    if (r->zf) goto L_008b3bfa; /* je 0x8b3bfa */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 4], edi */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x3u)); /* add eax, 3 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffcu))); /* and eax, 0xfffffffc */
    PUSH32r(r, 0x008b3b5fu); { c->eax = r->eax; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f50 */
    W32((uint32_t)(r->ebp + 0xffffffe8u), (uint32_t)(r->esp)); /* mov dword ptr [ebp - 0x18], esp */
    r->edi = (uint32_t)(r->esp); /* mov edi, esp */
    W32((uint32_t)(r->ebp + 0xffffffccu), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x34], edi */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b3b84; /* jmp 0x8b3b84 */
L_008b3b84:;
    (void)sub32r(r, r->edi, r->ebx); /* cmp edi, ebx */
    if (!r->zf) goto L_008b3b9c; /* jne 0x8b3b9c */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3b8eu); { c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->edi = (uint32_t)(r->eax); /* mov edi, eax */
    (void)sub32r(r, r->edi, r->ebx); /* cmp edi, ebx */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    W32((uint32_t)(r->ebp + 0xffffffd8u), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [ebp - 0x28], 1 */
L_008b3b9c:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb23cu)); PUSH32r(r, 0x008b3bb0u); { c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb23c] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0xdu)) & (uint8_t)0x4u)); /* test byte ptr [ebp + 0xd], 4 */
    if (r->zf) goto L_008b3bd9; /* je 0x8b3bd9 */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x24], esi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->ebx); /* cmp dword ptr [ebp + 0x1c], ebx */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if ((r->sf == r->of)) goto L_008b3bca; /* jge 0x8b3bca */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0x1cu))); /* mov esi, dword ptr [ebp + 0x1c] */
L_008b3bca:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    PUSH32r(r, 0x008b3bd4u); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008472a0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8472a0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b3bfd; /* jmp 0x8b3bfd */
L_008b3bd9:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->ebx); /* cmp dword ptr [ebp + 0x1c], ebx */
    if (!r->zf) goto L_008b3be2; /* jne 0x8b3be2 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    goto L_008b3be8; /* jmp 0x8b3be8 */
L_008b3be2:;
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
L_008b3be8:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x20u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x20] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1b8u)); PUSH32r(r, 0x008b3bf5u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1b8] */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x24], eax */
    goto L_008b3bfd; /* jmp 0x8b3bfd */
L_008b3bfa:;
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffccu))); /* mov edi, dword ptr [ebp - 0x34] */
L_008b3bfd:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd8u)), r->ebx); /* cmp dword ptr [ebp - 0x28], ebx */
    if (r->zf) goto L_008b3c09; /* je 0x8b3c09 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3c08u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3c09:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd4u)), r->ebx); /* cmp dword ptr [ebp - 0x2c], ebx */
    if (r->zf) goto L_008b3c17; /* je 0x8b3c17 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    PUSH32r(r, 0x008b3c16u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3c17:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffdcu))); /* mov eax, dword ptr [ebp - 0x24] */
L_008b3c1a:;
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3c22u); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3abd(CPU *c) { /* PTR_008b3abd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    goto L_008b3c1a; /* jmp 0x8b3c1a */
L_008b3c1a:;
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3c22u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ae0(CPU *c) { /* PTR_008b3ae0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ae4(CPU *c) { /* PTR_008b3ae4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov esp, dword ptr [ebp - 0x18] */
    PUSH32r(r, 0x008b3aecu); { c->esp = r->esp; f_00853240(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x853240 */
    r->ebx = (uint32_t)(logic32r(r, 0)); /* xor ebx, ebx */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x1c], ebx */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    r->edi = (uint32_t)(logic32r(r, 0)); /* xor edi, edi */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffe4u)), r->ebx); /* cmp dword ptr [ebp - 0x1c], ebx */
    if (!r->zf) goto L_008b3b10; /* jne 0x8b3b10 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    PUSH32r(r, 0x008b3b05u); { c->ebx = r->ebx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffe4u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x1c], eax */
    (void)sub32r(r, r->eax, r->ebx); /* cmp eax, ebx */
    if (r->zf) { { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3abd(c); return; } } /* je 0x8b3abd */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x2c], edi */
L_008b3b10:;
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x20u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x20] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1c0u)); PUSH32r(r, 0x008b3b28u); { c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1c0] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3bfa; /* je 0x8b3bfa */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb23cu)); PUSH32r(r, 0x008b3b44u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb23c] */
    r->esi = (uint32_t)(r->eax); /* mov esi, eax */
    W32((uint32_t)(r->ebp + 0xffffffd0u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x30], esi */
    (void)sub32r(r, r->esi, r->ebx); /* cmp esi, ebx */
    if (r->zf) goto L_008b3bfa; /* je 0x8b3bfa */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 4], edi */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x3u)); /* add eax, 3 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffcu))); /* and eax, 0xfffffffc */
    PUSH32r(r, 0x008b3b5fu); { c->eax = r->eax; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f50 */
    W32((uint32_t)(r->ebp + 0xffffffe8u), (uint32_t)(r->esp)); /* mov dword ptr [ebp - 0x18], esp */
    r->edi = (uint32_t)(r->esp); /* mov edi, esp */
    W32((uint32_t)(r->ebp + 0xffffffccu), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x34], edi */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b3b84; /* jmp 0x8b3b84 */
L_008b3b84:;
    (void)sub32r(r, r->edi, r->ebx); /* cmp edi, ebx */
    if (!r->zf) goto L_008b3b9c; /* jne 0x8b3b9c */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3b8eu); { c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->edi = (uint32_t)(r->eax); /* mov edi, eax */
    (void)sub32r(r, r->edi, r->ebx); /* cmp edi, ebx */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    W32((uint32_t)(r->ebp + 0xffffffd8u), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [ebp - 0x28], 1 */
L_008b3b9c:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb23cu)); PUSH32r(r, 0x008b3bb0u); { c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb23c] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0xdu)) & (uint8_t)0x4u)); /* test byte ptr [ebp + 0xd], 4 */
    if (r->zf) goto L_008b3bd9; /* je 0x8b3bd9 */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x24], esi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->ebx); /* cmp dword ptr [ebp + 0x1c], ebx */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if ((r->sf == r->of)) goto L_008b3bca; /* jge 0x8b3bca */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0x1cu))); /* mov esi, dword ptr [ebp + 0x1c] */
L_008b3bca:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    PUSH32r(r, 0x008b3bd4u); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008472a0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8472a0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b3bfd; /* jmp 0x8b3bfd */
L_008b3bd9:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->ebx); /* cmp dword ptr [ebp + 0x1c], ebx */
    if (!r->zf) goto L_008b3be2; /* jne 0x8b3be2 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    goto L_008b3be8; /* jmp 0x8b3be8 */
L_008b3be2:;
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
L_008b3be8:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x20u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x20] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1b8u)); PUSH32r(r, 0x008b3bf5u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1b8] */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x24], eax */
    goto L_008b3bfd; /* jmp 0x8b3bfd */
L_008b3bfa:;
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffccu))); /* mov edi, dword ptr [ebp - 0x34] */
L_008b3bfd:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd8u)), r->ebx); /* cmp dword ptr [ebp - 0x28], ebx */
    if (r->zf) goto L_008b3c09; /* je 0x8b3c09 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3c08u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3c09:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd4u)), r->ebx); /* cmp dword ptr [ebp - 0x2c], ebx */
    if (r->zf) goto L_008b3c17; /* je 0x8b3c17 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    PUSH32r(r, 0x008b3c16u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3c17:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffdcu))); /* mov eax, dword ptr [ebp - 0x24] */
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3c22u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3b6d(CPU *c) { /* PTR_008b3b6d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3b71(CPU *c) { /* PTR_008b3b71 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov esp, dword ptr [ebp - 0x18] */
    PUSH32r(r, 0x008b3b79u); { c->esp = r->esp; f_00853240(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x853240 */
    r->ebx = (uint32_t)(logic32r(r, 0)); /* xor ebx, ebx */
    r->edi = (uint32_t)(logic32r(r, 0)); /* xor edi, edi */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd0u))); /* mov esi, dword ptr [ebp - 0x30] */
    (void)sub32r(r, r->edi, r->ebx); /* cmp edi, ebx */
    if (!r->zf) goto L_008b3b9c; /* jne 0x8b3b9c */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    PUSH32r(r, 0x008b3b8eu); { c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->edi = (uint32_t)(r->eax); /* mov edi, eax */
    (void)sub32r(r, r->edi, r->ebx); /* cmp edi, ebx */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    W32((uint32_t)(r->ebp + 0xffffffd8u), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [ebp - 0x28], 1 */
L_008b3b9c:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb23cu)); PUSH32r(r, 0x008b3bb0u); { c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb23c] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    (void)logic8r(r, (uint8_t)(R8((uint32_t)(r->ebp + 0xdu)) & (uint8_t)0x4u)); /* test byte ptr [ebp + 0xd], 4 */
    if (r->zf) goto L_008b3bd9; /* je 0x8b3bd9 */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x24], esi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->ebx); /* cmp dword ptr [ebp + 0x1c], ebx */
    if (r->zf) goto L_008b3bfd; /* je 0x8b3bfd */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if ((r->sf == r->of)) goto L_008b3bca; /* jge 0x8b3bca */
    r->esi = (uint32_t)(R32((uint32_t)(r->ebp + 0x1cu))); /* mov esi, dword ptr [ebp + 0x1c] */
L_008b3bca:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    PUSH32r(r, 0x008b3bd4u); { c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008472a0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8472a0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b3bfd; /* jmp 0x8b3bfd */
L_008b3bd9:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->ebx); /* cmp dword ptr [ebp + 0x1c], ebx */
    if (!r->zf) goto L_008b3be2; /* jne 0x8b3be2 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    goto L_008b3be8; /* jmp 0x8b3be8 */
L_008b3be2:;
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
L_008b3be8:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x20u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x20] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1b8u)); PUSH32r(r, 0x008b3bf5u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1b8] */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x24], eax */
    goto L_008b3bfd; /* jmp 0x8b3bfd */
L_008b3bfd:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd8u)), r->ebx); /* cmp dword ptr [ebp - 0x28], ebx */
    if (r->zf) goto L_008b3c09; /* je 0x8b3c09 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3c08u); { c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3c09:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd4u)), r->ebx); /* cmp dword ptr [ebp - 0x2c], ebx */
    if (r->zf) goto L_008b3c17; /* je 0x8b3c17 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe4u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x1c] */
    PUSH32r(r, 0x008b3c16u); { c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3c17:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffdcu))); /* mov eax, dword ptr [ebp - 0x24] */
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3c22u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3c23(CPU *c) { /* ___iswctype_mt */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->ebp; PUSH32r(r, v_); } /* push ebp */
    r->ebp = (uint32_t)(r->esp); /* mov ebp, esp */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    (void)sub16r(r, R16((uint32_t)(r->ebp + 0xcu)), (uint16_t)0xffffu); /* cmp word ptr [ebp + 0xc], 0xffff */
    if (r->zf) goto L_008b3c68; /* je 0x8b3c68 */
    (void)sub16r(r, R16((uint32_t)(r->ebp + 0xcu)), (uint16_t)0x100u); /* cmp word ptr [ebp + 0xc], 0x100 */
    if (!r->cf) goto L_008b3c47; /* jae 0x8b3c47 */
    r->eax = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0xcu))); /* movzx eax, word ptr [ebp + 0xc] */
    r->ecx = (uint32_t)(R32((uint32_t)(0x933624u))); /* mov ecx, dword ptr [0x933624] */
    r->eax = (r->eax & 0xffff0000u) | (uint16_t)(R16((uint32_t)(r->ecx + r->eax * 2))); /* mov ax, word ptr [ecx + eax*2] */
    goto L_008b3c6f; /* jmp 0x8b3c6f */
L_008b3c47:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = R32((uint32_t)(r->eax + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [eax + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->eax + 0x4u)); PUSH32r(r, v_); } /* push dword ptr [eax + 4] */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xfffffffcu)); /* lea eax, [ebp - 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xcu)); /* lea eax, [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    PUSH32r(r, 0x008b3c61u); { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3c7a(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8b3c7a */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x18u)); /* add esp, 0x18 */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (!r->zf) goto L_008b3c6c; /* jne 0x8b3c6c */
L_008b3c68:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    goto L_008b3c6f; /* jmp 0x8b3c6f */
L_008b3c6c:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffffcu))); /* mov eax, dword ptr [ebp - 4] */
L_008b3c6f:;
    r->ecx = (uint32_t)((uint32_t)R16((uint32_t)(r->ebp + 0x10u))); /* movzx ecx, word ptr [ebp + 0x10] */
    r->eax = (uint32_t)((uint32_t)((uint16_t)r->eax)); /* movzx eax, ax */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & r->ecx))); /* and eax, ecx */
    r->esp = r->ebp; r->ebp = POP32r(r); /* leave  */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3c7a(CPU *c) { /* FUN_008b3c7a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x24u; PUSH32r(r, v_); } /* push 0x24 */
    { uint32_t v_ = 0x907cc8u; PUSH32r(r, v_); } /* push 0x907cc8 */
    PUSH32r(r, 0x008b3c86u); { c->esp = r->esp; f_00848750(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x848750 */
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
    r->edi = (uint32_t)(logic32r(r, 0)); /* xor edi, edi */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    (void)sub32r(r, R32((uint32_t)(0xdbc15cu)), r->esi); /* cmp dword ptr [0xdbc15c], esi */
    if (!r->zf) goto L_008b3cc5; /* jne 0x8b3cc5 */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea eax, [ebp - 0x1c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = 0x8bbd28u; PUSH32r(r, v_); } /* push 0x8bbd28 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t t_ = R32((uint32_t)(0x8bb11cu)); PUSH32r(r, 0x008b3ca4u); { c->eax = r->eax; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb11c] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3cb0; /* je 0x8b3cb0 */
    W32((uint32_t)(0xdbc15cu), (uint32_t)(r->edi)); /* mov dword ptr [0xdbc15c], edi */
    goto L_008b3cc5; /* jmp 0x8b3cc5 */
L_008b3cb0:;
    { uint32_t t_ = R32((uint32_t)(0x8bb060u)); PUSH32r(r, 0x008b3cb6u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb060] */
    (void)sub32r(r, r->eax, (uint32_t)0x78u); /* cmp eax, 0x78 */
    if (!r->zf) goto L_008b3cc5; /* jne 0x8b3cc5 */
    W32((uint32_t)(0xdbc15cu), (uint32_t)((uint32_t)0x2u)); /* mov dword ptr [0xdbc15c], 2 */
L_008b3cc5:;
    r->eax = (uint32_t)(R32((uint32_t)(0xdbc15cu))); /* mov eax, dword ptr [0xdbc15c] */
    (void)sub32r(r, r->eax, r->edi); /* cmp eax, edi */
    if (!r->zf) goto L_008b3ce5; /* jne 0x8b3ce5 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t t_ = R32((uint32_t)(0x8bb11cu)); PUSH32r(r, 0x008b3ce0u); { c->eax = r->eax; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb11c] */
    goto L_008b3e96; /* jmp 0x8b3e96 */
L_008b3ce5:;
    (void)sub32r(r, r->eax, (uint32_t)0x2u); /* cmp eax, 2 */
    if (r->zf) goto L_008b3cee; /* je 0x8b3cee */
    (void)sub32r(r, r->eax, r->esi); /* cmp eax, esi */
    if (!r->zf) goto L_008b3d41; /* jne 0x8b3d41 */
L_008b3cee:;
    W32((uint32_t)(r->ebp + 0xffffffd0u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x30], esi */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 0x2c], esi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if (!r->zf) goto L_008b3d01; /* jne 0x8b3d01 */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9724u))); /* mov eax, dword ptr [0xda9724] */
    W32((uint32_t)(r->ebp + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x1c], eax */
L_008b3d01:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x18u)), r->esi); /* cmp dword ptr [ebp + 0x18], esi */
    if (!r->zf) goto L_008b3d0e; /* jne 0x8b3d0e */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9734u))); /* mov eax, dword ptr [0xda9734] */
    W32((uint32_t)(r->ebp + 0x18u), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x18], eax */
L_008b3d0e:;
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    PUSH32r(r, 0x008b3d16u); { c->eax = r->eax; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00856ee3(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x856ee3 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x18u)), r->eax); /* cmp dword ptr [ebp + 0x18], eax */
    if (r->zf) goto L_008b3d24; /* je 0x8b3d24 */
    (void)sub32r(r, r->eax, (uint32_t)0xffffffffu); /* cmp eax, -1 */
    if (r->zf) goto L_008b3d24; /* je 0x8b3d24 */
    W32((uint32_t)(r->ebp + 0x18u), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x18], eax */
L_008b3d24:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1c0u)); PUSH32r(r, 0x008b3d38u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1c0] */
    r->ebx = (uint32_t)(r->eax); /* mov ebx, eax */
    W32((uint32_t)(r->ebp + 0xffffffd8u), (uint32_t)(r->ebx)); /* mov dword ptr [ebp - 0x28], ebx */
    (void)sub32r(r, r->ebx, r->esi); /* cmp ebx, esi */
    if (!r->zf) goto L_008b3d48; /* jne 0x8b3d48 */
L_008b3d41:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    goto L_008b3e96; /* jmp 0x8b3e96 */
L_008b3d48:;
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->esi)); /* mov dword ptr [ebp - 4], esi */
    r->eax = (uint32_t)(r->ebx); /* mov eax, ebx */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x3u)); /* add eax, 3 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffcu))); /* and eax, 0xfffffffc */
    PUSH32r(r, 0x008b3d58u); { c->eax = r->eax; c->ebx = r->ebx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f50 */
    W32((uint32_t)(r->ebp + 0xffffffe8u), (uint32_t)(r->esp)); /* mov dword ptr [ebp - 0x18], esp */
    r->eax = (uint32_t)(r->esp); /* mov eax, esp */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x24], eax */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3d68u); { c->eax = r->eax; c->esp = r->esp; f_008546c0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8546c0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b3d8d; /* jmp 0x8b3d8d */
L_008b3d8d:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffdcu)), r->esi); /* cmp dword ptr [ebp - 0x24], esi */
    if (!r->zf) goto L_008b3da5; /* jne 0x8b3da5 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3d99u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00853910(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x853910 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x24], eax */
    (void)sub32r(r, r->eax, r->esi); /* cmp eax, esi */
    if (r->zf) goto L_008b3d41; /* je 0x8b3d41 */
    W32((uint32_t)(r->ebp + 0xffffffd0u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x30], edi */
L_008b3da5:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1c0u)); PUSH32r(r, 0x008b3dbbu); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1c0] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3e85; /* je 0x8b3e85 */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 4], edi */
    r->eax = (uint32_t)((uint32_t)(r->ebx + r->ebx + 0x2u)); /* lea eax, [ebx + ebx + 2] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x3u)); /* add eax, 3 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffcu))); /* and eax, 0xfffffffc */
    PUSH32r(r, 0x008b3dd5u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f50 */
    W32((uint32_t)(r->ebp + 0xffffffe8u), (uint32_t)(r->esp)); /* mov dword ptr [ebp - 0x18], esp */
    r->eax = (uint32_t)(r->esp); /* mov eax, esp */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x20], eax */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b3dff; /* jmp 0x8b3dff */
L_008b3dff:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffe0u)), r->esi); /* cmp dword ptr [ebp - 0x20], esi */
    if (!r->zf) goto L_008b3e19; /* jne 0x8b3e19 */
    r->eax = (uint32_t)((uint32_t)(r->ebx + r->ebx + 0x2u)); /* lea eax, [ebx + ebx + 2] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3e0eu); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x20], eax */
    (void)sub32r(r, r->eax, r->esi); /* cmp eax, esi */
    if (r->zf) goto L_008b3e85; /* je 0x8b3e85 */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x2c], edi */
L_008b3e19:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if (!r->zf) goto L_008b3e26; /* jne 0x8b3e26 */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9724u))); /* mov eax, dword ptr [0xda9724] */
    W32((uint32_t)(r->ebp + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x1c], eax */
L_008b3e26:;
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov edi, dword ptr [ebp + 0x10] */
    r->edi = (uint32_t)(add32r(r, r->edi, r->edi)); /* add edi, edi */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe0u))); /* mov eax, dword ptr [ebp - 0x20] */
    r->esi = (uint32_t)((uint32_t)(r->edi + r->eax)); /* lea esi, [edi + eax] */
    { uint32_t a_ = (uint32_t)(r->esi); W16(a_, (uint16_t)(logic16r(r, (uint16_t)(R16(a_) | (uint16_t)0xffffu)))); } /* or word ptr [esi], 0xffff */
    { uint32_t a_ = (uint32_t)(r->esi + 0xfffffffeu); W16(a_, (uint16_t)(logic16r(r, (uint16_t)(R16(a_) | (uint16_t)0xffffu)))); } /* or word ptr [esi - 2], 0xffff */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t t_ = R32((uint32_t)(0x8bb120u)); PUSH32r(r, 0x008b3e4du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb120] */
    W32((uint32_t)(r->ebp + 0xffffffccu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x34], eax */
    (void)sub16r(r, R16((uint32_t)(r->esi + 0xfffffffeu)), (uint16_t)0xffffu); /* cmp word ptr [esi - 2], 0xffff */
    if (r->zf) goto L_008b3e70; /* je 0x8b3e70 */
    (void)sub16r(r, R16((uint32_t)(r->esi)), (uint16_t)0xffffu); /* cmp word ptr [esi], 0xffff */
    if (!r->zf) goto L_008b3e70; /* jne 0x8b3e70 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    PUSH32r(r, 0x008b3e6bu); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008442e0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8442e0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b3e74; /* jmp 0x8b3e74 */
L_008b3e70:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffccu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 0x34], 0 */
L_008b3e74:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd4u)), (uint32_t)0x0u); /* cmp dword ptr [ebp - 0x2c], 0 */
    if (r->zf) goto L_008b3e83; /* je 0x8b3e83 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    PUSH32r(r, 0x008b3e82u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3e83:;
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
L_008b3e85:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd0u)), r->esi); /* cmp dword ptr [ebp - 0x30], esi */
    if (r->zf) goto L_008b3e93; /* je 0x8b3e93 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    PUSH32r(r, 0x008b3e92u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3e93:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffccu))); /* mov eax, dword ptr [ebp - 0x34] */
L_008b3e96:;
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3e9eu); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3d41(CPU *c) { /* PTR_008b3d41 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    goto L_008b3e96; /* jmp 0x8b3e96 */
L_008b3e96:;
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3e9eu); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3d71(CPU *c) { /* PTR_008b3d71 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3d75(CPU *c) { /* PTR_008b3d75 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov esp, dword ptr [ebp - 0x18] */
    PUSH32r(r, 0x008b3d7du); { c->esp = r->esp; f_00853240(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x853240 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffdcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 0x24], 0 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    r->edi = (uint32_t)(logic32r(r, 0)); /* xor edi, edi */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    r->ebx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd8u))); /* mov ebx, dword ptr [ebp - 0x28] */
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffdcu)), r->esi); /* cmp dword ptr [ebp - 0x24], esi */
    if (!r->zf) goto L_008b3da5; /* jne 0x8b3da5 */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    PUSH32r(r, 0x008b3d99u); { c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00853910(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x853910 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffdcu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x24], eax */
    (void)sub32r(r, r->eax, r->esi); /* cmp eax, esi */
    if (r->zf) { { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b3d41(c); return; } } /* je 0x8b3d41 */
    W32((uint32_t)(r->ebp + 0xffffffd0u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x30], edi */
L_008b3da5:;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x10u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x10] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xcu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x18u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x18] */
    { uint32_t t_ = R32((uint32_t)(0x8bb1c0u)); PUSH32r(r, 0x008b3dbbu); { c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb1c0] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b3e85; /* je 0x8b3e85 */
    W32((uint32_t)(r->ebp + 0xfffffffcu), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 4], edi */
    r->eax = (uint32_t)((uint32_t)(r->ebx + r->ebx + 0x2u)); /* lea eax, [ebx + ebx + 2] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x3u)); /* add eax, 3 */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffcu))); /* and eax, 0xfffffffc */
    PUSH32r(r, 0x008b3dd5u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f50 */
    W32((uint32_t)(r->ebp + 0xffffffe8u), (uint32_t)(r->esp)); /* mov dword ptr [ebp - 0x18], esp */
    r->eax = (uint32_t)(r->esp); /* mov eax, esp */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x20], eax */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    goto L_008b3dff; /* jmp 0x8b3dff */
L_008b3dff:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffe0u)), r->esi); /* cmp dword ptr [ebp - 0x20], esi */
    if (!r->zf) goto L_008b3e19; /* jne 0x8b3e19 */
    r->eax = (uint32_t)((uint32_t)(r->ebx + r->ebx + 0x2u)); /* lea eax, [ebx + ebx + 2] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3e0eu); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x20], eax */
    (void)sub32r(r, r->eax, r->esi); /* cmp eax, esi */
    if (r->zf) goto L_008b3e85; /* je 0x8b3e85 */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x2c], edi */
L_008b3e19:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if (!r->zf) goto L_008b3e26; /* jne 0x8b3e26 */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9724u))); /* mov eax, dword ptr [0xda9724] */
    W32((uint32_t)(r->ebp + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x1c], eax */
L_008b3e26:;
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov edi, dword ptr [ebp + 0x10] */
    r->edi = (uint32_t)(add32r(r, r->edi, r->edi)); /* add edi, edi */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe0u))); /* mov eax, dword ptr [ebp - 0x20] */
    r->esi = (uint32_t)((uint32_t)(r->edi + r->eax)); /* lea esi, [edi + eax] */
    { uint32_t a_ = (uint32_t)(r->esi); W16(a_, (uint16_t)(logic16r(r, (uint16_t)(R16(a_) | (uint16_t)0xffffu)))); } /* or word ptr [esi], 0xffff */
    { uint32_t a_ = (uint32_t)(r->esi + 0xfffffffeu); W16(a_, (uint16_t)(logic16r(r, (uint16_t)(R16(a_) | (uint16_t)0xffffu)))); } /* or word ptr [esi - 2], 0xffff */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t t_ = R32((uint32_t)(0x8bb120u)); PUSH32r(r, 0x008b3e4du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb120] */
    W32((uint32_t)(r->ebp + 0xffffffccu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x34], eax */
    (void)sub16r(r, R16((uint32_t)(r->esi + 0xfffffffeu)), (uint16_t)0xffffu); /* cmp word ptr [esi - 2], 0xffff */
    if (r->zf) goto L_008b3e70; /* je 0x8b3e70 */
    (void)sub16r(r, R16((uint32_t)(r->esi)), (uint16_t)0xffffu); /* cmp word ptr [esi], 0xffff */
    if (!r->zf) goto L_008b3e70; /* jne 0x8b3e70 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    PUSH32r(r, 0x008b3e6bu); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008442e0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8442e0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b3e74; /* jmp 0x8b3e74 */
L_008b3e70:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffccu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 0x34], 0 */
L_008b3e74:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd4u)), (uint32_t)0x0u); /* cmp dword ptr [ebp - 0x2c], 0 */
    if (r->zf) goto L_008b3e83; /* je 0x8b3e83 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    PUSH32r(r, 0x008b3e82u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3e83:;
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
L_008b3e85:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd0u)), r->esi); /* cmp dword ptr [ebp - 0x30], esi */
    if (r->zf) goto L_008b3e93; /* je 0x8b3e93 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    PUSH32r(r, 0x008b3e92u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3e93:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffccu))); /* mov eax, dword ptr [ebp - 0x34] */
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3e9eu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3de3(CPU *c) { /* PTR_008b3de3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->eax = (uint32_t)(inc32r(r, r->eax)); /* inc eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3de7(CPU *c) { /* PTR_008b3de7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov esp, dword ptr [ebp - 0x18] */
    PUSH32r(r, 0x008b3defu); { c->esp = r->esp; f_00853240(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x853240 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffe0u); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 0x20], 0 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xfffffffcu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) | (uint32_t)0xffffffffu)))); } /* or dword ptr [ebp - 4], 0xffffffff */
    r->edi = (uint32_t)(logic32r(r, 0)); /* xor edi, edi */
    r->edi = (uint32_t)(inc32r(r, r->edi)); /* inc edi */
    r->ebx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd8u))); /* mov ebx, dword ptr [ebp - 0x28] */
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffe0u)), r->esi); /* cmp dword ptr [ebp - 0x20], esi */
    if (!r->zf) goto L_008b3e19; /* jne 0x8b3e19 */
    r->eax = (uint32_t)((uint32_t)(r->ebx + r->ebx + 0x2u)); /* lea eax, [ebx + ebx + 2] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b3e0eu); { c->eax = r->eax; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845f38(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845f38 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    W32((uint32_t)(r->ebp + 0xffffffe0u), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x20], eax */
    (void)sub32r(r, r->eax, r->esi); /* cmp eax, esi */
    if (r->zf) goto L_008b3e85; /* je 0x8b3e85 */
    W32((uint32_t)(r->ebp + 0xffffffd4u), (uint32_t)(r->edi)); /* mov dword ptr [ebp - 0x2c], edi */
L_008b3e19:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0x1cu)), r->esi); /* cmp dword ptr [ebp + 0x1c], esi */
    if (!r->zf) goto L_008b3e26; /* jne 0x8b3e26 */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9724u))); /* mov eax, dword ptr [0xda9724] */
    W32((uint32_t)(r->ebp + 0x1cu), (uint32_t)(r->eax)); /* mov dword ptr [ebp + 0x1c], eax */
L_008b3e26:;
    r->edi = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov edi, dword ptr [ebp + 0x10] */
    r->edi = (uint32_t)(add32r(r, r->edi, r->edi)); /* add edi, edi */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe0u))); /* mov eax, dword ptr [ebp - 0x20] */
    r->esi = (uint32_t)((uint32_t)(r->edi + r->eax)); /* lea esi, [edi + eax] */
    { uint32_t a_ = (uint32_t)(r->esi); W16(a_, (uint16_t)(logic16r(r, (uint16_t)(R16(a_) | (uint16_t)0xffffu)))); } /* or word ptr [esi], 0xffff */
    { uint32_t a_ = (uint32_t)(r->esi + 0xfffffffeu); W16(a_, (uint16_t)(logic16r(r, (uint16_t)(R16(a_) | (uint16_t)0xffffu)))); } /* or word ptr [esi - 2], 0xffff */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    { uint32_t v_ = r->ebx; PUSH32r(r, v_); } /* push ebx */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x8u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 8] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x1cu)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x1c] */
    { uint32_t t_ = R32((uint32_t)(0x8bb120u)); PUSH32r(r, 0x008b3e4du); { c->eax = r->eax; c->ecx = r->ecx; c->ebx = r->ebx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb120] */
    W32((uint32_t)(r->ebp + 0xffffffccu), (uint32_t)(r->eax)); /* mov dword ptr [ebp - 0x34], eax */
    (void)sub16r(r, R16((uint32_t)(r->esi + 0xfffffffeu)), (uint16_t)0xffffu); /* cmp word ptr [esi - 2], 0xffff */
    if (r->zf) goto L_008b3e70; /* je 0x8b3e70 */
    (void)sub16r(r, R16((uint32_t)(r->esi)), (uint16_t)0xffffu); /* cmp word ptr [esi], 0xffff */
    if (!r->zf) goto L_008b3e70; /* jne 0x8b3e70 */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0x14u)); PUSH32r(r, v_); } /* push dword ptr [ebp + 0x14] */
    PUSH32r(r, 0x008b3e6bu); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008442e0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8442e0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    goto L_008b3e74; /* jmp 0x8b3e74 */
L_008b3e70:;
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffccu); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0x0u)))); } /* and dword ptr [ebp - 0x34], 0 */
L_008b3e74:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd4u)), (uint32_t)0x0u); /* cmp dword ptr [ebp - 0x2c], 0 */
    if (r->zf) goto L_008b3e83; /* je 0x8b3e83 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffe0u)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x20] */
    PUSH32r(r, 0x008b3e82u); { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3e83:;
    r->esi = (uint32_t)(logic32r(r, 0)); /* xor esi, esi */
L_008b3e85:;
    (void)sub32r(r, R32((uint32_t)(r->ebp + 0xffffffd0u)), r->esi); /* cmp dword ptr [ebp - 0x30], esi */
    if (r->zf) goto L_008b3e93; /* je 0x8b3e93 */
    { uint32_t v_ = R32((uint32_t)(r->ebp + 0xffffffdcu)); PUSH32r(r, v_); } /* push dword ptr [ebp - 0x24] */
    PUSH32r(r, 0x008b3e92u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00845e20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x845e20 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
L_008b3e93:;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffccu))); /* mov eax, dword ptr [ebp - 0x34] */
    r->esp = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea esp, [ebp - 0x40] */
    PUSH32r(r, 0x008b3e9eu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0084878b(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84878b */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ea0(CPU *c) { /* PTR_008b3ea0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x907f2cu); /* mov eax, 0x907f2c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3eb0(CPU *c) { /* PTR_008b3eb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x907fb0u); /* mov eax, 0x907fb0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ec0(CPU *c) { /* PTR_008b3ec0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908034u); /* mov eax, 0x908034 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ed0(CPU *c) { /* Unwind@008b3ed0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ed8(CPU *c) { /* PTR_008b3ed8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908058u); /* mov eax, 0x908058 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ef0(CPU *c) { /* Unwind@008b3ef0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3ef8(CPU *c) { /* Unwind@008b3ef8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f00(CPU *c) { /* Unwind@008b3f00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f08(CPU *c) { /* Unwind@008b3f08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f10(CPU *c) { /* Unwind@008b3f10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f18(CPU *c) { /* PTR_008b3f18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90809cu); /* mov eax, 0x90809c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f30(CPU *c) { /* Unwind@008b3f30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffc4u)); /* lea ecx, [ebp - 0x3c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f38(CPU *c) { /* Unwind@008b3f38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa8u)); /* lea ecx, [ebp - 0x58] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f40(CPU *c) { /* PTR_008b3f40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9080c8u); /* mov eax, 0x9080c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f50(CPU *c) { /* Unwind@008b3f50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffde0u)); /* lea ecx, [ebp - 0x220] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f5b(CPU *c) { /* Unwind@008b3f5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffe34u)); /* lea ecx, [ebp - 0x1cc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f66(CPU *c) { /* Unwind@008b3f66 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdfcu)); /* lea ecx, [ebp - 0x204] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f71(CPU *c) { /* Unwind@008b3f71 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffe18u)); /* lea ecx, [ebp - 0x1e8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f7c(CPU *c) { /* PTR_008b3f7c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908104u); /* mov eax, 0x908104 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f90(CPU *c) { /* Unwind@008b3f90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff58cu)); /* lea ecx, [ebp - 0xa74] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3f9b(CPU *c) { /* Unwind@008b3f9b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff554u)); /* lea ecx, [ebp - 0xaac] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fa6(CPU *c) { /* Unwind@008b3fa6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff570u)); /* lea ecx, [ebp - 0xa90] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fb1(CPU *c) { /* PTR_008b3fb1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908138u); /* mov eax, 0x908138 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fc0(CPU *c) { /* Unwind@008b3fc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fc8(CPU *c) { /* Unwind@008b3fc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fd0(CPU *c) { /* PTR_008b3fd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908164u); /* mov eax, 0x908164 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fe0(CPU *c) { /* Unwind@008b3fe0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b3fe8(CPU *c) { /* PTR_008b3fe8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9081acu); /* mov eax, 0x9081ac */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4000(CPU *c) { /* Unwind@008b4000 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00844c6e(c); return; } } /* jmp 0x844c6e */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4008(CPU *c) { /* PTR_008b4008 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908188u); /* mov eax, 0x908188 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4020(CPU *c) { /* Unwind@008b4020 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b402du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4031(CPU *c) { /* PTR_008b4031 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9082d8u); /* mov eax, 0x9082d8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4040(CPU *c) { /* Unwind@008b4040 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4048(CPU *c) { /* PTR_008b4048 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908280u); /* mov eax, 0x908280 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4060(CPU *c) { /* Unwind@008b4060 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0040a180(c); return; } } /* jmp 0x40a180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b406b(CPU *c) { /* Unwind@008b406b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00409fa0(c); return; } } /* jmp 0x409fa0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4076(CPU *c) { /* PTR_008b4076 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908304u); /* mov eax, 0x908304 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4080(CPU *c) { /* Unwind@008b4080 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4088(CPU *c) { /* PTR_008b4088 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908328u); /* mov eax, 0x908328 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40a0(CPU *c) { /* Unwind@008b40a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0040a180(c); return; } } /* jmp 0x40a180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40ab(CPU *c) { /* PTR_008b40ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90834cu); /* mov eax, 0x90834c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40c0(CPU *c) { /* Unwind@008b40c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40c8(CPU *c) { /* Unwind@008b40c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffb4u))); /* mov eax, dword ptr [ebp - 0x4c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b40d1u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40d1(CPU *c) { /* PTR_008b40d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40d3(CPU *c) { /* Unwind@008b40d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40db(CPU *c) { /* PTR_008b40db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908380u); /* mov eax, 0x908380 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40f0(CPU *c) { /* Unwind@008b40f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbb8u)); /* lea ecx, [ebp - 0x448] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b40fb(CPU *c) { /* Unwind@008b40fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbb8u)); /* lea ecx, [ebp - 0x448] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4106(CPU *c) { /* Unwind@008b4106 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbb8u)); /* lea ecx, [ebp - 0x448] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4111(CPU *c) { /* Unwind@008b4111 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbd4u)); /* lea ecx, [ebp - 0x42c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b411c(CPU *c) { /* PTR_008b411c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9083bcu); /* mov eax, 0x9083bc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4130(CPU *c) { /* Unwind@008b4130 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff338u)); /* lea ecx, [ebp - 0xcc8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b413b(CPU *c) { /* Unwind@008b413b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff31cu)); /* lea ecx, [ebp - 0xce4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4146(CPU *c) { /* Unwind@008b4146 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff354u)); /* lea ecx, [ebp - 0xcac] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4151(CPU *c) { /* Unwind@008b4151 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff354u)); /* lea ecx, [ebp - 0xcac] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b415c(CPU *c) { /* Unwind@008b415c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff338u)); /* lea ecx, [ebp - 0xcc8] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4167(CPU *c) { /* Unwind@008b4167 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff31cu)); /* lea ecx, [ebp - 0xce4] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4172(CPU *c) { /* Unwind@008b4172 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff38cu)); /* lea ecx, [ebp - 0xc74] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b417d(CPU *c) { /* Unwind@008b417d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff354u)); /* lea ecx, [ebp - 0xcac] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4188(CPU *c) { /* Unwind@008b4188 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff370u)); /* lea ecx, [ebp - 0xc90] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4193(CPU *c) { /* PTR_008b4193 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908420u); /* mov eax, 0x908420 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41a0(CPU *c) { /* Unwind@008b41a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff9d4u)); /* lea ecx, [ebp - 0x62c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41ab(CPU *c) { /* PTR_008b41ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908444u); /* mov eax, 0x908444 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41c0(CPU *c) { /* Unwind@008b41c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff24u)); /* lea ecx, [ebp - 0xdc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41cb(CPU *c) { /* Unwind@008b41cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff5cu)); /* lea ecx, [ebp - 0xa4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41d6(CPU *c) { /* Unwind@008b41d6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff94u)); /* lea ecx, [ebp - 0x6c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41de(CPU *c) { /* Unwind@008b41de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff40u)); /* lea ecx, [ebp - 0xc0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41e9(CPU *c) { /* Unwind@008b41e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff08u)); /* lea ecx, [ebp - 0xf8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41f4(CPU *c) { /* Unwind@008b41f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff78u)); /* lea ecx, [ebp - 0x88] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b41ff(CPU *c) { /* PTR_008b41ff */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9084b0u); /* mov eax, 0x9084b0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4210(CPU *c) { /* Unwind@008b4210 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4218(CPU *c) { /* Unwind@008b4218 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff68u)); /* lea ecx, [ebp - 0x98] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4223(CPU *c) { /* PTR_008b4223 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9084dcu); /* mov eax, 0x9084dc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4230(CPU *c) { /* Unwind@008b4230 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4238(CPU *c) { /* Unwind@008b4238 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4240(CPU *c) { /* Unwind@008b4240 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4248(CPU *c) { /* Unwind@008b4248 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4250(CPU *c) { /* Unwind@008b4250 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4258(CPU *c) { /* Unwind@008b4258 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4260(CPU *c) { /* Unwind@008b4260 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4268(CPU *c) { /* Unwind@008b4268 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4270(CPU *c) { /* Unwind@008b4270 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4278(CPU *c) { /* Unwind@008b4278 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4280(CPU *c) { /* Unwind@008b4280 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4288(CPU *c) { /* Unwind@008b4288 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4290(CPU *c) { /* Unwind@008b4290 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4298(CPU *c) { /* Unwind@008b4298 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42a0(CPU *c) { /* Unwind@008b42a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42a8(CPU *c) { /* Unwind@008b42a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42b0(CPU *c) { /* Unwind@008b42b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42b8(CPU *c) { /* Unwind@008b42b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42c0(CPU *c) { /* Unwind@008b42c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42c8(CPU *c) { /* Unwind@008b42c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42d0(CPU *c) { /* Unwind@008b42d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42d8(CPU *c) { /* Unwind@008b42d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42e0(CPU *c) { /* Unwind@008b42e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42e8(CPU *c) { /* Unwind@008b42e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42f0(CPU *c) { /* Unwind@008b42f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b42f8(CPU *c) { /* Unwind@008b42f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4300(CPU *c) { /* Unwind@008b4300 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4308(CPU *c) { /* Unwind@008b4308 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4310(CPU *c) { /* Unwind@008b4310 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4318(CPU *c) { /* Unwind@008b4318 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4320(CPU *c) { /* Unwind@008b4320 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4328(CPU *c) { /* Unwind@008b4328 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4330(CPU *c) { /* Unwind@008b4330 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4338(CPU *c) { /* Unwind@008b4338 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4340(CPU *c) { /* Unwind@008b4340 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4348(CPU *c) { /* Unwind@008b4348 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4350(CPU *c) { /* Unwind@008b4350 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4358(CPU *c) { /* Unwind@008b4358 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4360(CPU *c) { /* Unwind@008b4360 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff84u)); /* lea ecx, [ebp - 0x7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4368(CPU *c) { /* Unwind@008b4368 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4370(CPU *c) { /* Unwind@008b4370 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4378(CPU *c) { /* Unwind@008b4378 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4380(CPU *c) { /* PTR_008b4380 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908648u); /* mov eax, 0x908648 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4390(CPU *c) { /* Unwind@008b4390 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4399u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4399(CPU *c) { /* PTR_008b4399 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b439b(CPU *c) { /* PTR_008b439b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90866cu); /* mov eax, 0x90866c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43b0(CPU *c) { /* Unwind@008b43b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b43bdu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43c1(CPU *c) { /* PTR_008b43c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9086e8u); /* mov eax, 0x9086e8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43d0(CPU *c) { /* Unwind@008b43d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43d8(CPU *c) { /* PTR_008b43d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908690u); /* mov eax, 0x908690 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43e8(CPU *c) { /* PTR_008b43e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { guest_trap(c, 0x008b43e8u, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43f0(CPU *c) { /* Unwind@008b43f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b43f8(CPU *c) { /* Unwind@008b43f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x1cu)); /* add ecx, 0x1c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00412230(c); return; } } /* jmp 0x412230 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4403(CPU *c) { /* PTR_008b4403 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908714u); /* mov eax, 0x908714 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4410(CPU *c) { /* Unwind@008b4410 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4418(CPU *c) { /* PTR_008b4418 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908738u); /* mov eax, 0x908738 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4424(CPU *c) { /* PTR_008b4424 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { guest_trap(c, 0x008b4424u, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4430(CPU *c) { /* Unwind@008b4430 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffeb0u)); /* lea ecx, [ebp - 0x150] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b443b(CPU *c) { /* Unwind@008b443b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffeccu)); /* lea ecx, [ebp - 0x134] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4446(CPU *c) { /* PTR_008b4446 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908764u); /* mov eax, 0x908764 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4450(CPU *c) { /* Unwind@008b4450 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd0u))); /* mov ecx, dword ptr [ebp - 0x30] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4458(CPU *c) { /* Unwind@008b4458 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd0u))); /* mov ecx, dword ptr [ebp - 0x30] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x1cu)); /* add ecx, 0x1c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00412230(c); return; } } /* jmp 0x412230 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4463(CPU *c) { /* Unwind@008b4463 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b446b(CPU *c) { /* PTR_008b446b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908798u); /* mov eax, 0x908798 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4480(CPU *c) { /* Unwind@008b4480 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4488(CPU *c) { /* PTR_008b4488 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9087bcu); /* mov eax, 0x9087bc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44a0(CPU *c) { /* PTR_008b44a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908840u); /* mov eax, 0x908840 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44b0(CPU *c) { /* PTR_008b44b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9088c4u); /* mov eax, 0x9088c4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44c0(CPU *c) { /* Unwind@008b44c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44c8(CPU *c) { /* Unwind@008b44c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44d3(CPU *c) { /* Unwind@008b44d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44de(CPU *c) { /* PTR_008b44de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9088f8u); /* mov eax, 0x9088f8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b44f0(CPU *c) { /* Unwind@008b44f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x4155b0u; PUSH32r(r, v_); } /* push 0x4155b0 */
    { uint32_t v_ = 0x1u; PUSH32r(r, v_); } /* push 1 */
    { uint32_t v_ = 0x40u; PUSH32r(r, v_); } /* push 0x40 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x15cu)); /* add eax, 0x15c */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b450au); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b450b(CPU *c) { /* Unwind@008b450b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov ecx, dword ptr [ebp - 0x11c] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x1a0u)); /* add ecx, 0x1a0 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b451c(CPU *c) { /* PTR_008b451c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908924u); /* mov eax, 0x908924 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4530(CPU *c) { /* Unwind@008b4530 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4539u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4539(CPU *c) { /* PTR_008b4539 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b453b(CPU *c) { /* PTR_008b453b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908948u); /* mov eax, 0x908948 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4550(CPU *c) { /* Unwind@008b4550 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff94u)); /* lea ecx, [ebp - 0x6c] */
    { { c->ecx = r->ecx; f_004019d0(c); return; } } /* jmp 0x4019d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4558(CPU *c) { /* Unwind@008b4558 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_004019d0(c); return; } } /* jmp 0x4019d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4560(CPU *c) { /* Unwind@008b4560 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff90u))); /* mov eax, dword ptr [ebp - 0x70] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4569u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4569(CPU *c) { /* PTR_008b4569 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b456b(CPU *c) { /* Unwind@008b456b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4573(CPU *c) { /* Unwind@008b4573 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b457b(CPU *c) { /* Unwind@008b457b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff90u))); /* mov eax, dword ptr [ebp - 0x70] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4584u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4584(CPU *c) { /* PTR_008b4584 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4586(CPU *c) { /* Unwind@008b4586 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b458e(CPU *c) { /* Unwind@008b458e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4596(CPU *c) { /* PTR_008b4596 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9089a4u); /* mov eax, 0x9089a4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45a0(CPU *c) { /* Unwind@008b45a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45a8(CPU *c) { /* PTR_008b45a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9089c8u); /* mov eax, 0x9089c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45c0(CPU *c) { /* Unwind@008b45c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45c8(CPU *c) { /* PTR_008b45c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9089ecu); /* mov eax, 0x9089ec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45e0(CPU *c) { /* Unwind@008b45e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45e8(CPU *c) { /* Unwind@008b45e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b45f0(CPU *c) { /* PTR_008b45f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908a18u); /* mov eax, 0x908a18 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4600(CPU *c) { /* Unwind@008b4600 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff98u)); /* lea ecx, [ebp - 0x68] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4608(CPU *c) { /* Unwind@008b4608 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff60u)); /* lea ecx, [ebp - 0xa0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4613(CPU *c) { /* Unwind@008b4613 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb4u)); /* lea ecx, [ebp - 0x4c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b461b(CPU *c) { /* Unwind@008b461b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff7cu)); /* lea ecx, [ebp - 0x84] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4626(CPU *c) { /* PTR_008b4626 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908a54u); /* mov eax, 0x908a54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4630(CPU *c) { /* Unwind@008b4630 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4638(CPU *c) { /* PTR_008b4638 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908a78u); /* mov eax, 0x908a78 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4650(CPU *c) { /* Unwind@008b4650 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b465du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4661(CPU *c) { /* PTR_008b4661 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908ad0u); /* mov eax, 0x908ad0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4670(CPU *c) { /* Unwind@008b4670 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b467du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4681(CPU *c) { /* PTR_008b4681 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908b28u); /* mov eax, 0x908b28 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4690(CPU *c) { /* Unwind@008b4690 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4698(CPU *c) { /* Unwind@008b4698 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_0082def0(c); return; } } /* jmp 0x82def0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46a0(CPU *c) { /* PTR_008b46a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908b54u); /* mov eax, 0x908b54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46b0(CPU *c) { /* Unwind@008b46b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46b8(CPU *c) { /* Unwind@008b46b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46c0(CPU *c) { /* Unwind@008b46c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff9cu)); /* lea ecx, [ebp - 0x64] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46c8(CPU *c) { /* Unwind@008b46c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff80u)); /* lea ecx, [ebp - 0x80] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46d0(CPU *c) { /* Unwind@008b46d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff7cu))); /* mov eax, dword ptr [ebp - 0x84] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b46dcu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46dc(CPU *c) { /* PTR_008b46dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46de(CPU *c) { /* PTR_008b46de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908b98u); /* mov eax, 0x908b98 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46f0(CPU *c) { /* Unwind@008b46f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b46f8(CPU *c) { /* Unwind@008b46f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4701u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4701(CPU *c) { /* PTR_008b4701 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4703(CPU *c) { /* Unwind@008b4703 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b470b(CPU *c) { /* Unwind@008b470b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4713(CPU *c) { /* PTR_008b4713 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908bd4u); /* mov eax, 0x908bd4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4720(CPU *c) { /* Unwind@008b4720 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7ccu)); /* lea ecx, [ebp - 0x834] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b472b(CPU *c) { /* Unwind@008b472b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7b0u)); /* lea ecx, [ebp - 0x850] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4736(CPU *c) { /* PTR_008b4736 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908c00u); /* mov eax, 0x908c00 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4740(CPU *c) { /* Unwind@008b4740 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00419b70(c); return; } } /* jmp 0x419b70 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4748(CPU *c) { /* PTR_008b4748 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908c24u); /* mov eax, 0x908c24 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4760(CPU *c) { /* Unwind@008b4760 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b476b(CPU *c) { /* Unwind@008b476b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x44u)); /* add ecx, 0x44 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4776(CPU *c) { /* PTR_008b4776 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908c50u); /* mov eax, 0x908c50 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4780(CPU *c) { /* Unwind@008b4780 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4788(CPU *c) { /* PTR_008b4788 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908c74u); /* mov eax, 0x908c74 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47a0(CPU *c) { /* Unwind@008b47a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47ab(CPU *c) { /* PTR_008b47ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908c98u); /* mov eax, 0x908c98 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47c0(CPU *c) { /* Unwind@008b47c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b47c9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47c9(CPU *c) { /* PTR_008b47c9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47cb(CPU *c) { /* PTR_008b47cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908cbcu); /* mov eax, 0x908cbc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47e0(CPU *c) { /* Unwind@008b47e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b47e9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47e9(CPU *c) { /* PTR_008b47e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47eb(CPU *c) { /* Unwind@008b47eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b47f4u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47f4(CPU *c) { /* PTR_008b47f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b47f6(CPU *c) { /* PTR_008b47f6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908ce8u); /* mov eax, 0x908ce8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4800(CPU *c) { /* Unwind@008b4800 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffee8u)); /* lea ecx, [ebp - 0x118] */
    { { c->ecx = r->ecx; f_0041de00(c); return; } } /* jmp 0x41de00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b480b(CPU *c) { /* PTR_008b480b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908d60u); /* mov eax, 0x908d60 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4820(CPU *c) { /* Unwind@008b4820 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffdcu)); /* lea ecx, [ebp - 0x24] */
    { { c->ecx = r->ecx; f_004202d0(c); return; } } /* jmp 0x4202d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4828(CPU *c) { /* PTR_008b4828 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908d84u); /* mov eax, 0x908d84 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4840(CPU *c) { /* Unwind@008b4840 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffdfccu)); /* lea ecx, [ebp - 0x2034] */
    { { c->ecx = r->ecx; f_004201f0(c); return; } } /* jmp 0x4201f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b484b(CPU *c) { /* PTR_008b484b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908da8u); /* mov eax, 0x908da8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4860(CPU *c) { /* Unwind@008b4860 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4868(CPU *c) { /* PTR_008b4868 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908dccu); /* mov eax, 0x908dcc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4880(CPU *c) { /* Unwind@008b4880 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee8u))); /* mov eax, dword ptr [ebp - 0x118] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b488cu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b488c(CPU *c) { /* PTR_008b488c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b488e(CPU *c) { /* PTR_008b488e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908df0u); /* mov eax, 0x908df0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b48a0(CPU *c) { /* Unwind@008b48a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b48a8(CPU *c) { /* PTR_008b48a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908e14u); /* mov eax, 0x908e14 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b48c0(CPU *c) { /* Unwind@008b48c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b48c8(CPU *c) { /* PTR_008b48c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908e38u); /* mov eax, 0x908e38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b48e0(CPU *c) { /* PTR_008b48e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908ebcu); /* mov eax, 0x908ebc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b48f0(CPU *c) { /* PTR_008b48f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908f0cu); /* mov eax, 0x908f0c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4900(CPU *c) { /* Unwind@008b4900 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b490b(CPU *c) { /* PTR_008b490b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908f30u); /* mov eax, 0x908f30 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4920(CPU *c) { /* Unwind@008b4920 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4928(CPU *c) { /* PTR_008b4928 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908f54u); /* mov eax, 0x908f54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4940(CPU *c) { /* Unwind@008b4940 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4948(CPU *c) { /* PTR_008b4948 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908f78u); /* mov eax, 0x908f78 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4960(CPU *c) { /* Unwind@008b4960 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4968(CPU *c) { /* PTR_008b4968 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908f9cu); /* mov eax, 0x908f9c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4980(CPU *c) { /* Unwind@008b4980 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4989u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b498b(CPU *c) { /* PTR_008b498b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908fc0u); /* mov eax, 0x908fc0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b49a0(CPU *c) { /* Unwind@008b49a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b49a8(CPU *c) { /* PTR_008b49a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x908fe4u); /* mov eax, 0x908fe4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b49c0(CPU *c) { /* Unwind@008b49c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b49c9u); { c->eax = r->eax; c->esp = r->esp; f_00734eb0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x734eb0 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b49cb(CPU *c) { /* PTR_008b49cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909008u); /* mov eax, 0x909008 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b49e0(CPU *c) { /* Unwind@008b49e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b49e8(CPU *c) { /* PTR_008b49e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90902cu); /* mov eax, 0x90902c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a00(CPU *c) { /* Unwind@008b4a00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073bd90(c); return; } } /* jmp 0x73bd90 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a0b(CPU *c) { /* PTR_008b4a0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909050u); /* mov eax, 0x909050 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a20(CPU *c) { /* Unwind@008b4a20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a28(CPU *c) { /* PTR_008b4a28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909074u); /* mov eax, 0x909074 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a40(CPU *c) { /* Unwind@008b4a40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a48(CPU *c) { /* Unwind@008b4a48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a55cu))); /* mov eax, dword ptr [0xd6a55c] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a55cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a55c], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a56(CPU *c) { /* PTR_008b4a56 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9090a0u); /* mov eax, 0x9090a0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a60(CPU *c) { /* Unwind@008b4a60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a68(CPU *c) { /* Unwind@008b4a68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a564u))); /* mov eax, dword ptr [0xd6a564] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a564u), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a564], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a76(CPU *c) { /* PTR_008b4a76 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9090ccu); /* mov eax, 0x9090cc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a80(CPU *c) { /* Unwind@008b4a80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a88(CPU *c) { /* Unwind@008b4a88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a56cu))); /* mov eax, dword ptr [0xd6a56c] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a56cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a56c], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4a96(CPU *c) { /* PTR_008b4a96 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9090f8u); /* mov eax, 0x9090f8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4aa0(CPU *c) { /* Unwind@008b4aa0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4aa8(CPU *c) { /* Unwind@008b4aa8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a590u))); /* mov eax, dword ptr [0xd6a590] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a590u), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a590], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ab6(CPU *c) { /* PTR_008b4ab6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909124u); /* mov eax, 0x909124 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ac0(CPU *c) { /* Unwind@008b4ac0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00420500(c); return; } } /* jmp 0x420500 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ac8(CPU *c) { /* PTR_008b4ac8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909148u); /* mov eax, 0x909148 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ae0(CPU *c) { /* Unwind@008b4ae0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ae8(CPU *c) { /* PTR_008b4ae8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90916cu); /* mov eax, 0x90916c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b00(CPU *c) { /* PTR_008b4b00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9091f0u); /* mov eax, 0x9091f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b10(CPU *c) { /* Unwind@008b4b10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007356c0(c); return; } } /* jmp 0x7356c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b18(CPU *c) { /* PTR_008b4b18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909214u); /* mov eax, 0x909214 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b30(CPU *c) { /* Unwind@008b4b30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffde0u)); /* lea ecx, [ebp - 0x220] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b3b(CPU *c) { /* Unwind@008b4b3b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffde8u)); /* lea ecx, [ebp - 0x218] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b46(CPU *c) { /* Unwind@008b4b46 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffddcu)); /* lea ecx, [ebp - 0x224] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b51(CPU *c) { /* PTR_008b4b51 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90926cu); /* mov eax, 0x90926c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b60(CPU *c) { /* Unwind@008b4b60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdecu)); /* lea ecx, [ebp - 0x214] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b6b(CPU *c) { /* Unwind@008b4b6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdf0u)); /* lea ecx, [ebp - 0x210] */
    { { c->ecx = r->ecx; f_00420560(c); return; } } /* jmp 0x420560 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b76(CPU *c) { /* Unwind@008b4b76 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffde8u)); /* lea ecx, [ebp - 0x218] */
    { { c->ecx = r->ecx; f_00420500(c); return; } } /* jmp 0x420500 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b81(CPU *c) { /* PTR_008b4b81 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9092a0u); /* mov eax, 0x9092a0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b90(CPU *c) { /* Unwind@008b4b90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffebe0u)); /* lea ecx, [ebp - 0x1420] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4b9b(CPU *c) { /* Unwind@008b4b9b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffebe4u)); /* lea ecx, [ebp - 0x141c] */
    { { c->ecx = r->ecx; f_00420560(c); return; } } /* jmp 0x420560 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ba6(CPU *c) { /* Unwind@008b4ba6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffebdcu)); /* lea ecx, [ebp - 0x1424] */
    { { c->ecx = r->ecx; f_00420500(c); return; } } /* jmp 0x420500 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4bb1(CPU *c) { /* PTR_008b4bb1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90932cu); /* mov eax, 0x90932c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4bc0(CPU *c) { /* Unwind@008b4bc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x8u)); /* lea ecx, [ebp + 8] */
    { { c->ecx = r->ecx; f_00420500(c); return; } } /* jmp 0x420500 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4bc8(CPU *c) { /* PTR_008b4bc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909350u); /* mov eax, 0x909350 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4be0(CPU *c) { /* Unwind@008b4be0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00736300(c); return; } } /* jmp 0x736300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4be8(CPU *c) { /* PTR_008b4be8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909374u); /* mov eax, 0x909374 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c00(CPU *c) { /* Unwind@008b4c00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xcu)); /* lea ecx, [ebp + 0xc] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c08(CPU *c) { /* Unwind@008b4c08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00736300(c); return; } } /* jmp 0x736300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c10(CPU *c) { /* Unwind@008b4c10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x28u)); /* add ecx, 0x28 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00735ee0(c); return; } } /* jmp 0x735ee0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c1b(CPU *c) { /* PTR_008b4c1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9093a8u); /* mov eax, 0x9093a8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c30(CPU *c) { /* Unwind@008b4c30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00736300(c); return; } } /* jmp 0x736300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c38(CPU *c) { /* Unwind@008b4c38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x28u)); /* add ecx, 0x28 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00735ee0(c); return; } } /* jmp 0x735ee0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c43(CPU *c) { /* Unwind@008b4c43 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x44u)); /* add ecx, 0x44 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00735ee0(c); return; } } /* jmp 0x735ee0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c4e(CPU *c) { /* PTR_008b4c4e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9093dcu); /* mov eax, 0x9093dc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c60(CPU *c) { /* Unwind@008b4c60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffeecu)); /* lea ecx, [ebp - 0x114] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c6b(CPU *c) { /* PTR_008b4c6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909238u); /* mov eax, 0x909238 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c80(CPU *c) { /* Unwind@008b4c80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4c88(CPU *c) { /* PTR_008b4c88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909400u); /* mov eax, 0x909400 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ca0(CPU *c) { /* Unwind@008b4ca0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x10u)); /* lea ecx, [ebp + 0x10] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ca8(CPU *c) { /* PTR_008b4ca8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90948cu); /* mov eax, 0x90948c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4cc0(CPU *c) { /* Unwind@008b4cc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x8u)); /* lea ecx, [ebp + 8] */
    { { c->ecx = r->ecx; f_00420500(c); return; } } /* jmp 0x420500 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4cc8(CPU *c) { /* Unwind@008b4cc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffee8u)); /* lea ecx, [ebp - 0x118] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4cd3(CPU *c) { /* Unwind@008b4cd3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4cdfu); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ce1(CPU *c) { /* Unwind@008b4ce1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffee4u)); /* lea ecx, [ebp - 0x11c] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4cec(CPU *c) { /* PTR_008b4cec */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9094c8u); /* mov eax, 0x9094c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d00(CPU *c) { /* Unwind@008b4d00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdc4u)); /* lea ecx, [ebp - 0x23c] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d0b(CPU *c) { /* Unwind@008b4d0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdd0u)); /* lea ecx, [ebp - 0x230] */
    { { c->ecx = r->ecx; f_00735ee0(c); return; } } /* jmp 0x735ee0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d16(CPU *c) { /* Unwind@008b4d16 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdb8u)); /* lea ecx, [ebp - 0x248] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d21(CPU *c) { /* Unwind@008b4d21 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdbcu)); /* lea ecx, [ebp - 0x244] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d2c(CPU *c) { /* Unwind@008b4d2c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffdbcu))); /* mov eax, dword ptr [ebp - 0x244] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4d38u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d3a(CPU *c) { /* Unwind@008b4d3a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffdbcu)); /* lea ecx, [ebp - 0x244] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d45(CPU *c) { /* PTR_008b4d45 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909514u); /* mov eax, 0x909514 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d50(CPU *c) { /* Unwind@008b4d50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x100u)); /* add ecx, 0x100 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00737070(c); return; } } /* jmp 0x737070 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d5e(CPU *c) { /* Unwind@008b4d5e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x110u)); /* add ecx, 0x110 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d6c(CPU *c) { /* PTR_008b4d6c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909540u); /* mov eax, 0x909540 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d80(CPU *c) { /* Unwind@008b4d80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4d89u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4d8b(CPU *c) { /* PTR_008b4d8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909564u); /* mov eax, 0x909564 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4da0(CPU *c) { /* Unwind@008b4da0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4da8(CPU *c) { /* Unwind@008b4da8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a59cu))); /* mov eax, dword ptr [0xd6a59c] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a59cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a59c], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4db6(CPU *c) { /* PTR_008b4db6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909590u); /* mov eax, 0x909590 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4dc0(CPU *c) { /* Unwind@008b4dc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffeae0u)); /* lea ecx, [ebp - 0x1520] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4dcb(CPU *c) { /* Unwind@008b4dcb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffebe4u)); /* lea ecx, [ebp - 0x141c] */
    { { c->ecx = r->ecx; f_00420560(c); return; } } /* jmp 0x420560 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4dd6(CPU *c) { /* Unwind@008b4dd6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffeadcu)); /* lea ecx, [ebp - 0x1524] */
    { { c->ecx = r->ecx; f_00420500(c); return; } } /* jmp 0x420500 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4de1(CPU *c) { /* PTR_008b4de1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9095c4u); /* mov eax, 0x9095c4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4df0(CPU *c) { /* Unwind@008b4df0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4df8(CPU *c) { /* Unwind@008b4df8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a5c8u))); /* mov eax, dword ptr [0xd6a5c8] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a5c8u), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a5c8], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e06(CPU *c) { /* PTR_008b4e06 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9095f0u); /* mov eax, 0x9095f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e10(CPU *c) { /* Unwind@008b4e10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e18(CPU *c) { /* PTR_008b4e18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909638u); /* mov eax, 0x909638 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e30(CPU *c) { /* Unwind@008b4e30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea ecx, [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e38(CPU *c) { /* PTR_008b4e38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90965cu); /* mov eax, 0x90965c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e50(CPU *c) { /* Unwind@008b4e50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e58(CPU *c) { /* Unwind@008b4e58 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x2cu)); /* add ecx, 0x2c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e63(CPU *c) { /* PTR_008b4e63 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909688u); /* mov eax, 0x909688 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e70(CPU *c) { /* Unwind@008b4e70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4e79u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e7b(CPU *c) { /* PTR_008b4e7b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909614u); /* mov eax, 0x909614 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
