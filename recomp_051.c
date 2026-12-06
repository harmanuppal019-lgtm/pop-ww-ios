#include "recomp.h"

void f_008a165d(CPU *c) { /* PTR_008a165d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8faa30u); /* mov eax, 0x8faa30 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1667(CPU *c) { /* PTR_008a1667 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8faa18u); /* mov eax, 0x8faa18 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1670(CPU *c) { /* PTR_008a1670 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa9fcu); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa9fc], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1671(CPU *c) { /* PTR_008a1671 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa9fcu); /* mov eax, 0x8fa9fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a167b(CPU *c) { /* PTR_008a167b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa9e0u); /* mov eax, 0x8fa9e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1685(CPU *c) { /* PTR_008a1685 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa9bcu); /* mov eax, 0x8fa9bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a168f(CPU *c) { /* PTR_008a168f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa99cu); /* mov eax, 0x8fa99c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1699(CPU *c) { /* PTR_008a1699 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa980u); /* mov eax, 0x8fa980 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16a3(CPU *c) { /* PTR_008a16a3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa968u); /* mov eax, 0x8fa968 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16ad(CPU *c) { /* PTR_008a16ad */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa94cu); /* mov eax, 0x8fa94c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16b7(CPU *c) { /* PTR_008a16b7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa934u); /* mov eax, 0x8fa934 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16c0(CPU *c) { /* PTR_008a16c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa918u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa918], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16c1(CPU *c) { /* PTR_008a16c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa918u); /* mov eax, 0x8fa918 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16cb(CPU *c) { /* PTR_008a16cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa900u); /* mov eax, 0x8fa900 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16d5(CPU *c) { /* PTR_008a16d5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa8e8u); /* mov eax, 0x8fa8e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16df(CPU *c) { /* PTR_008a16df */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa8ccu); /* mov eax, 0x8fa8cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16e9(CPU *c) { /* PTR_008a16e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa8c0u); /* mov eax, 0x8fa8c0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16f3(CPU *c) { /* PTR_008a16f3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa8a0u); /* mov eax, 0x8fa8a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a16fd(CPU *c) { /* PTR_008a16fd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa880u); /* mov eax, 0x8fa880 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1707(CPU *c) { /* PTR_008a1707 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa860u); /* mov eax, 0x8fa860 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1710(CPU *c) { /* PTR_008a1710 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa848u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa848], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1711(CPU *c) { /* PTR_008a1711 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa848u); /* mov eax, 0x8fa848 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a171b(CPU *c) { /* PTR_008a171b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa82cu); /* mov eax, 0x8fa82c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1725(CPU *c) { /* PTR_008a1725 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa814u); /* mov eax, 0x8fa814 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a172f(CPU *c) { /* PTR_008a172f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa7fcu); /* mov eax, 0x8fa7fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1739(CPU *c) { /* PTR_008a1739 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa7e8u); /* mov eax, 0x8fa7e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1743(CPU *c) { /* PTR_008a1743 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa7d8u); /* mov eax, 0x8fa7d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a174d(CPU *c) { /* PTR_008a174d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa7a0u); /* mov eax, 0x8fa7a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1757(CPU *c) { /* PTR_008a1757 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa788u); /* mov eax, 0x8fa788 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1760(CPU *c) { /* PTR_008a1760 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa774u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa774], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1761(CPU *c) { /* PTR_008a1761 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa774u); /* mov eax, 0x8fa774 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a176b(CPU *c) { /* PTR_008a176b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa754u); /* mov eax, 0x8fa754 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1775(CPU *c) { /* PTR_008a1775 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa73cu); /* mov eax, 0x8fa73c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a177f(CPU *c) { /* PTR_008a177f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa724u); /* mov eax, 0x8fa724 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1789(CPU *c) { /* PTR_008a1789 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa708u); /* mov eax, 0x8fa708 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1793(CPU *c) { /* PTR_008a1793 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa6e8u); /* mov eax, 0x8fa6e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a179d(CPU *c) { /* PTR_008a179d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa6d0u); /* mov eax, 0x8fa6d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17a7(CPU *c) { /* PTR_008a17a7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa6b8u); /* mov eax, 0x8fa6b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17b0(CPU *c) { /* PTR_008a17b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa6a0u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa6a0], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17b1(CPU *c) { /* PTR_008a17b1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa6a0u); /* mov eax, 0x8fa6a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17bb(CPU *c) { /* PTR_008a17bb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa68cu); /* mov eax, 0x8fa68c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17c5(CPU *c) { /* PTR_008a17c5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa670u); /* mov eax, 0x8fa670 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17cf(CPU *c) { /* PTR_008a17cf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa650u); /* mov eax, 0x8fa650 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17d9(CPU *c) { /* PTR_008a17d9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa630u); /* mov eax, 0x8fa630 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17e3(CPU *c) { /* PTR_008a17e3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa618u); /* mov eax, 0x8fa618 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17ed(CPU *c) { /* PTR_008a17ed */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa5fcu); /* mov eax, 0x8fa5fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a17f7(CPU *c) { /* PTR_008a17f7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa5e4u); /* mov eax, 0x8fa5e4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1800(CPU *c) { /* PTR_008a1800 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa5c8u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa5c8], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1801(CPU *c) { /* PTR_008a1801 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa5c8u); /* mov eax, 0x8fa5c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a180b(CPU *c) { /* PTR_008a180b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa5acu); /* mov eax, 0x8fa5ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1815(CPU *c) { /* PTR_008a1815 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa598u); /* mov eax, 0x8fa598 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a181f(CPU *c) { /* PTR_008a181f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa584u); /* mov eax, 0x8fa584 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1829(CPU *c) { /* PTR_008a1829 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa570u); /* mov eax, 0x8fa570 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1833(CPU *c) { /* PTR_008a1833 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa55cu); /* mov eax, 0x8fa55c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a183d(CPU *c) { /* PTR_008a183d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa544u); /* mov eax, 0x8fa544 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1847(CPU *c) { /* PTR_008a1847 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa528u); /* mov eax, 0x8fa528 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1850(CPU *c) { /* PTR_008a1850 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa514u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa514], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1851(CPU *c) { /* PTR_008a1851 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa514u); /* mov eax, 0x8fa514 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a185b(CPU *c) { /* PTR_008a185b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa4fcu); /* mov eax, 0x8fa4fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1865(CPU *c) { /* PTR_008a1865 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa4e0u); /* mov eax, 0x8fa4e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a186f(CPU *c) { /* PTR_008a186f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa4c4u); /* mov eax, 0x8fa4c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1879(CPU *c) { /* PTR_008a1879 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa4b0u); /* mov eax, 0x8fa4b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1883(CPU *c) { /* PTR_008a1883 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa494u); /* mov eax, 0x8fa494 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a188d(CPU *c) { /* PTR_008a188d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa478u); /* mov eax, 0x8fa478 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1897(CPU *c) { /* PTR_008a1897 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa45cu); /* mov eax, 0x8fa45c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18a0(CPU *c) { /* PTR_008a18a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa444u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa444], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18a1(CPU *c) { /* PTR_008a18a1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa444u); /* mov eax, 0x8fa444 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18ab(CPU *c) { /* PTR_008a18ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa42cu); /* mov eax, 0x8fa42c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18b5(CPU *c) { /* PTR_008a18b5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa418u); /* mov eax, 0x8fa418 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18bf(CPU *c) { /* PTR_008a18bf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa3f8u); /* mov eax, 0x8fa3f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18c9(CPU *c) { /* PTR_008a18c9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa3e0u); /* mov eax, 0x8fa3e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18d3(CPU *c) { /* PTR_008a18d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa3c4u); /* mov eax, 0x8fa3c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18dd(CPU *c) { /* PTR_008a18dd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa3b0u); /* mov eax, 0x8fa3b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18e7(CPU *c) { /* PTR_008a18e7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa39cu); /* mov eax, 0x8fa39c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18f0(CPU *c) { /* PTR_008a18f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa37cu); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa37c], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18f1(CPU *c) { /* PTR_008a18f1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa37cu); /* mov eax, 0x8fa37c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a18fb(CPU *c) { /* PTR_008a18fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa360u); /* mov eax, 0x8fa360 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1905(CPU *c) { /* PTR_008a1905 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa348u); /* mov eax, 0x8fa348 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a190f(CPU *c) { /* PTR_008a190f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa32cu); /* mov eax, 0x8fa32c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1919(CPU *c) { /* PTR_008a1919 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa310u); /* mov eax, 0x8fa310 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1923(CPU *c) { /* PTR_008a1923 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa2f0u); /* mov eax, 0x8fa2f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a192d(CPU *c) { /* PTR_008a192d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa2d0u); /* mov eax, 0x8fa2d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1937(CPU *c) { /* PTR_008a1937 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa2b0u); /* mov eax, 0x8fa2b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1940(CPU *c) { /* PTR_008a1940 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa294u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa294], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1941(CPU *c) { /* PTR_008a1941 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa294u); /* mov eax, 0x8fa294 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a194b(CPU *c) { /* PTR_008a194b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa278u); /* mov eax, 0x8fa278 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1955(CPU *c) { /* PTR_008a1955 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa260u); /* mov eax, 0x8fa260 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a195f(CPU *c) { /* PTR_008a195f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa244u); /* mov eax, 0x8fa244 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1969(CPU *c) { /* PTR_008a1969 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa224u); /* mov eax, 0x8fa224 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1973(CPU *c) { /* PTR_008a1973 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa208u); /* mov eax, 0x8fa208 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a197d(CPU *c) { /* PTR_008a197d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa1ecu); /* mov eax, 0x8fa1ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1987(CPU *c) { /* PTR_008a1987 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa1d0u); /* mov eax, 0x8fa1d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1990(CPU *c) { /* PTR_008a1990 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa1b8u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa1b8], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1991(CPU *c) { /* PTR_008a1991 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa1b8u); /* mov eax, 0x8fa1b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a199b(CPU *c) { /* PTR_008a199b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa1a4u); /* mov eax, 0x8fa1a4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19a5(CPU *c) { /* PTR_008a19a5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa188u); /* mov eax, 0x8fa188 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19af(CPU *c) { /* PTR_008a19af */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa168u); /* mov eax, 0x8fa168 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19b9(CPU *c) { /* PTR_008a19b9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa150u); /* mov eax, 0x8fa150 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19c3(CPU *c) { /* PTR_008a19c3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa134u); /* mov eax, 0x8fa134 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19cd(CPU *c) { /* PTR_008a19cd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa118u); /* mov eax, 0x8fa118 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19d7(CPU *c) { /* PTR_008a19d7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa100u); /* mov eax, 0x8fa100 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19e0(CPU *c) { /* PTR_008a19e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa0e4u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa0e4], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19e1(CPU *c) { /* PTR_008a19e1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa0e4u); /* mov eax, 0x8fa0e4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19eb(CPU *c) { /* PTR_008a19eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa0ccu); /* mov eax, 0x8fa0cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19f5(CPU *c) { /* PTR_008a19f5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa0acu); /* mov eax, 0x8fa0ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a19ff(CPU *c) { /* PTR_008a19ff */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa08cu); /* mov eax, 0x8fa08c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a09(CPU *c) { /* PTR_008a1a09 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa070u); /* mov eax, 0x8fa070 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a13(CPU *c) { /* PTR_008a1a13 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa054u); /* mov eax, 0x8fa054 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a1d(CPU *c) { /* PTR_008a1a1d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa038u); /* mov eax, 0x8fa038 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a27(CPU *c) { /* PTR_008a1a27 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa01cu); /* mov eax, 0x8fa01c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a30(CPU *c) { /* PTR_008a1a30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8fa004u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8fa004], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a31(CPU *c) { /* PTR_008a1a31 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8fa004u); /* mov eax, 0x8fa004 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a3b(CPU *c) { /* PTR_008a1a3b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9ff0u); /* mov eax, 0x8f9ff0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a45(CPU *c) { /* PTR_008a1a45 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9fdcu); /* mov eax, 0x8f9fdc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a4f(CPU *c) { /* PTR_008a1a4f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9fc0u); /* mov eax, 0x8f9fc0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a59(CPU *c) { /* PTR_008a1a59 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9fa4u); /* mov eax, 0x8f9fa4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a63(CPU *c) { /* PTR_008a1a63 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f90u); /* mov eax, 0x8f9f90 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a6d(CPU *c) { /* PTR_008a1a6d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f74u); /* mov eax, 0x8f9f74 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a77(CPU *c) { /* PTR_008a1a77 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f5cu); /* mov eax, 0x8f9f5c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a80(CPU *c) { /* PTR_008a1a80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9f48u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9f48], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a81(CPU *c) { /* PTR_008a1a81 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f48u); /* mov eax, 0x8f9f48 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a8b(CPU *c) { /* PTR_008a1a8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f30u); /* mov eax, 0x8f9f30 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a95(CPU *c) { /* PTR_008a1a95 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f18u); /* mov eax, 0x8f9f18 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1a9f(CPU *c) { /* PTR_008a1a9f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9f00u); /* mov eax, 0x8f9f00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1aa9(CPU *c) { /* PTR_008a1aa9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9ee8u); /* mov eax, 0x8f9ee8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ab3(CPU *c) { /* PTR_008a1ab3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9eccu); /* mov eax, 0x8f9ecc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1abd(CPU *c) { /* PTR_008a1abd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9eacu); /* mov eax, 0x8f9eac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ac7(CPU *c) { /* PTR_008a1ac7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9e88u); /* mov eax, 0x8f9e88 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ad0(CPU *c) { /* PTR_008a1ad0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9e70u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9e70], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ad1(CPU *c) { /* PTR_008a1ad1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9e70u); /* mov eax, 0x8f9e70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1adb(CPU *c) { /* PTR_008a1adb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9e58u); /* mov eax, 0x8f9e58 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ae5(CPU *c) { /* PTR_008a1ae5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9e44u); /* mov eax, 0x8f9e44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1aef(CPU *c) { /* PTR_008a1aef */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9e20u); /* mov eax, 0x8f9e20 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1af9(CPU *c) { /* PTR_008a1af9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9e08u); /* mov eax, 0x8f9e08 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b03(CPU *c) { /* PTR_008a1b03 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9df4u); /* mov eax, 0x8f9df4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b0d(CPU *c) { /* PTR_008a1b0d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9de0u); /* mov eax, 0x8f9de0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b17(CPU *c) { /* PTR_008a1b17 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9dc4u); /* mov eax, 0x8f9dc4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b20(CPU *c) { /* PTR_008a1b20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9da4u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9da4], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b21(CPU *c) { /* PTR_008a1b21 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9da4u); /* mov eax, 0x8f9da4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b2b(CPU *c) { /* PTR_008a1b2b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9d8cu); /* mov eax, 0x8f9d8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b35(CPU *c) { /* PTR_008a1b35 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9d70u); /* mov eax, 0x8f9d70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b3f(CPU *c) { /* PTR_008a1b3f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9d60u); /* mov eax, 0x8f9d60 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b49(CPU *c) { /* PTR_008a1b49 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9d44u); /* mov eax, 0x8f9d44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b53(CPU *c) { /* PTR_008a1b53 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9d28u); /* mov eax, 0x8f9d28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b5d(CPU *c) { /* PTR_008a1b5d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9d0cu); /* mov eax, 0x8f9d0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b67(CPU *c) { /* PTR_008a1b67 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9cf0u); /* mov eax, 0x8f9cf0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b70(CPU *c) { /* PTR_008a1b70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9cd4u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9cd4], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b71(CPU *c) { /* PTR_008a1b71 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9cd4u); /* mov eax, 0x8f9cd4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b7b(CPU *c) { /* PTR_008a1b7b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9cb8u); /* mov eax, 0x8f9cb8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b85(CPU *c) { /* PTR_008a1b85 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9ca0u); /* mov eax, 0x8f9ca0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b8f(CPU *c) { /* PTR_008a1b8f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9c84u); /* mov eax, 0x8f9c84 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1b99(CPU *c) { /* PTR_008a1b99 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9c64u); /* mov eax, 0x8f9c64 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ba3(CPU *c) { /* PTR_008a1ba3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9c44u); /* mov eax, 0x8f9c44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bad(CPU *c) { /* PTR_008a1bad */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9c28u); /* mov eax, 0x8f9c28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bb7(CPU *c) { /* PTR_008a1bb7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9c0cu); /* mov eax, 0x8f9c0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bc0(CPU *c) { /* PTR_008a1bc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9bf4u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9bf4], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bc1(CPU *c) { /* PTR_008a1bc1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9bf4u); /* mov eax, 0x8f9bf4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bcb(CPU *c) { /* PTR_008a1bcb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9be0u); /* mov eax, 0x8f9be0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bd5(CPU *c) { /* PTR_008a1bd5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9bc4u); /* mov eax, 0x8f9bc4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bdf(CPU *c) { /* PTR_008a1bdf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9ba8u); /* mov eax, 0x8f9ba8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1be9(CPU *c) { /* PTR_008a1be9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9b8cu); /* mov eax, 0x8f9b8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bf3(CPU *c) { /* PTR_008a1bf3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9b6cu); /* mov eax, 0x8f9b6c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1bfd(CPU *c) { /* PTR_008a1bfd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9b50u); /* mov eax, 0x8f9b50 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c07(CPU *c) { /* PTR_008a1c07 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9b34u); /* mov eax, 0x8f9b34 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c10(CPU *c) { /* PTR_008a1c10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9b1cu); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9b1c], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c11(CPU *c) { /* PTR_008a1c11 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9b1cu); /* mov eax, 0x8f9b1c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c1b(CPU *c) { /* PTR_008a1c1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9b00u); /* mov eax, 0x8f9b00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c25(CPU *c) { /* PTR_008a1c25 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9ae0u); /* mov eax, 0x8f9ae0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c2f(CPU *c) { /* PTR_008a1c2f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9ac4u); /* mov eax, 0x8f9ac4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c39(CPU *c) { /* PTR_008a1c39 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9aa8u); /* mov eax, 0x8f9aa8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c43(CPU *c) { /* PTR_008a1c43 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9a94u); /* mov eax, 0x8f9a94 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c4d(CPU *c) { /* PTR_008a1c4d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9a78u); /* mov eax, 0x8f9a78 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c57(CPU *c) { /* PTR_008a1c57 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9a5cu); /* mov eax, 0x8f9a5c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c60(CPU *c) { /* PTR_008a1c60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9a44u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9a44], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c61(CPU *c) { /* PTR_008a1c61 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9a44u); /* mov eax, 0x8f9a44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c6b(CPU *c) { /* PTR_008a1c6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9a2cu); /* mov eax, 0x8f9a2c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c75(CPU *c) { /* PTR_008a1c75 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9a14u); /* mov eax, 0x8f9a14 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c7f(CPU *c) { /* PTR_008a1c7f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f99f8u); /* mov eax, 0x8f99f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c89(CPU *c) { /* PTR_008a1c89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f99dcu); /* mov eax, 0x8f99dc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c93(CPU *c) { /* PTR_008a1c93 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f99c0u); /* mov eax, 0x8f99c0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1c9d(CPU *c) { /* PTR_008a1c9d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f99a4u); /* mov eax, 0x8f99a4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ca7(CPU *c) { /* PTR_008a1ca7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f997cu); /* mov eax, 0x8f997c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1cb0(CPU *c) { /* PTR_008a1cb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax + 0x8f9964u); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)(r->ebx >> 8))))); } /* add byte ptr [eax + 0x8f9964], bh */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->esp = r->esp; c->ebp = r->ebp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1cb1(CPU *c) { /* PTR_008a1cb1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9964u); /* mov eax, 0x8f9964 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1cbb(CPU *c) { /* PTR_008a1cbb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f994cu); /* mov eax, 0x8f994c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1cc5(CPU *c) { /* PTR_008a1cc5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9930u); /* mov eax, 0x8f9930 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ccf(CPU *c) { /* PTR_008a1ccf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9918u); /* mov eax, 0x8f9918 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1cd9(CPU *c) { /* PTR_008a1cd9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f98fcu); /* mov eax, 0x8f98fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ce3(CPU *c) { /* PTR_008a1ce3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f98dcu); /* mov eax, 0x8f98dc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ced(CPU *c) { /* PTR_008a1ced */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f98c4u); /* mov eax, 0x8f98c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1cf7(CPU *c) { /* PTR_008a1cf7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f98a8u); /* mov eax, 0x8f98a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d01(CPU *c) { /* PTR_008a1d01 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9890u); /* mov eax, 0x8f9890 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d0b(CPU *c) { /* PTR_008a1d0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9874u); /* mov eax, 0x8f9874 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d15(CPU *c) { /* PTR_008a1d15 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9858u); /* mov eax, 0x8f9858 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d1f(CPU *c) { /* PTR_008a1d1f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9844u); /* mov eax, 0x8f9844 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d29(CPU *c) { /* PTR_008a1d29 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9824u); /* mov eax, 0x8f9824 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d33(CPU *c) { /* PTR_008a1d33 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9804u); /* mov eax, 0x8f9804 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d3d(CPU *c) { /* PTR_008a1d3d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f97e8u); /* mov eax, 0x8f97e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d47(CPU *c) { /* PTR_008a1d47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f97c8u); /* mov eax, 0x8f97c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d51(CPU *c) { /* PTR_008a1d51 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f97a8u); /* mov eax, 0x8f97a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d5b(CPU *c) { /* PTR_008a1d5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9790u); /* mov eax, 0x8f9790 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d65(CPU *c) { /* PTR_008a1d65 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9778u); /* mov eax, 0x8f9778 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d6f(CPU *c) { /* PTR_008a1d6f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9760u); /* mov eax, 0x8f9760 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d79(CPU *c) { /* PTR_008a1d79 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9740u); /* mov eax, 0x8f9740 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d83(CPU *c) { /* PTR_008a1d83 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9724u); /* mov eax, 0x8f9724 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d8d(CPU *c) { /* PTR_008a1d8d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9708u); /* mov eax, 0x8f9708 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1d97(CPU *c) { /* PTR_008a1d97 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f96ecu); /* mov eax, 0x8f96ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1da1(CPU *c) { /* PTR_008a1da1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f96ccu); /* mov eax, 0x8f96cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1dab(CPU *c) { /* PTR_008a1dab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f96b0u); /* mov eax, 0x8f96b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1db5(CPU *c) { /* PTR_008a1db5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9694u); /* mov eax, 0x8f9694 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1dbf(CPU *c) { /* PTR_008a1dbf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f967cu); /* mov eax, 0x8f967c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1dc9(CPU *c) { /* PTR_008a1dc9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9660u); /* mov eax, 0x8f9660 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1dd3(CPU *c) { /* PTR_008a1dd3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9648u); /* mov eax, 0x8f9648 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ddd(CPU *c) { /* PTR_008a1ddd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f962cu); /* mov eax, 0x8f962c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1de7(CPU *c) { /* PTR_008a1de7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9608u); /* mov eax, 0x8f9608 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1df1(CPU *c) { /* PTR_008a1df1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f95f8u); /* mov eax, 0x8f95f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1dfb(CPU *c) { /* PTR_008a1dfb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f95e0u); /* mov eax, 0x8f95e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e05(CPU *c) { /* PTR_008a1e05 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f95c8u); /* mov eax, 0x8f95c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e0f(CPU *c) { /* PTR_008a1e0f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f95b4u); /* mov eax, 0x8f95b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e19(CPU *c) { /* PTR_008a1e19 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9594u); /* mov eax, 0x8f9594 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e23(CPU *c) { /* PTR_008a1e23 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9578u); /* mov eax, 0x8f9578 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e2d(CPU *c) { /* PTR_008a1e2d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9560u); /* mov eax, 0x8f9560 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e37(CPU *c) { /* PTR_008a1e37 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9548u); /* mov eax, 0x8f9548 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e41(CPU *c) { /* PTR_008a1e41 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9524u); /* mov eax, 0x8f9524 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e4b(CPU *c) { /* PTR_008a1e4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9508u); /* mov eax, 0x8f9508 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e55(CPU *c) { /* PTR_008a1e55 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f94f0u); /* mov eax, 0x8f94f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e5f(CPU *c) { /* PTR_008a1e5f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f94c8u); /* mov eax, 0x8f94c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e69(CPU *c) { /* PTR_008a1e69 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f94a0u); /* mov eax, 0x8f94a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e73(CPU *c) { /* PTR_008a1e73 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9488u); /* mov eax, 0x8f9488 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e7d(CPU *c) { /* PTR_008a1e7d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9468u); /* mov eax, 0x8f9468 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e87(CPU *c) { /* PTR_008a1e87 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9444u); /* mov eax, 0x8f9444 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1e91(CPU *c) { /* PTR_008a1e91 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9428u); /* mov eax, 0x8f9428 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ef2(CPU *c) { /* PTR_008a1ef2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9408u); /* mov eax, 0x8f9408 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1efc(CPU *c) { /* PTR_008a1efc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f93ecu); /* mov eax, 0x8f93ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f06(CPU *c) { /* PTR_008a1f06 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f93c0u); /* mov eax, 0x8f93c0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f10(CPU *c) { /* PTR_008a1f10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f93b0u); /* mov eax, 0x8f93b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f1a(CPU *c) { /* PTR_008a1f1a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9390u); /* mov eax, 0x8f9390 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f24(CPU *c) { /* PTR_008a1f24 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9374u); /* mov eax, 0x8f9374 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f2e(CPU *c) { /* PTR_008a1f2e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9358u); /* mov eax, 0x8f9358 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f38(CPU *c) { /* PTR_008a1f38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9344u); /* mov eax, 0x8f9344 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f42(CPU *c) { /* PTR_008a1f42 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9328u); /* mov eax, 0x8f9328 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f4c(CPU *c) { /* PTR_008a1f4c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9310u); /* mov eax, 0x8f9310 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f56(CPU *c) { /* PTR_008a1f56 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f92f8u); /* mov eax, 0x8f92f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f60(CPU *c) { /* PTR_008a1f60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f92e0u); /* mov eax, 0x8f92e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f6a(CPU *c) { /* PTR_008a1f6a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f92c8u); /* mov eax, 0x8f92c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f74(CPU *c) { /* PTR_008a1f74 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f92b0u); /* mov eax, 0x8f92b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f7e(CPU *c) { /* PTR_008a1f7e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9298u); /* mov eax, 0x8f9298 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f88(CPU *c) { /* PTR_008a1f88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9280u); /* mov eax, 0x8f9280 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f92(CPU *c) { /* PTR_008a1f92 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9264u); /* mov eax, 0x8f9264 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1f9c(CPU *c) { /* PTR_008a1f9c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f924cu); /* mov eax, 0x8f924c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fa6(CPU *c) { /* PTR_008a1fa6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9238u); /* mov eax, 0x8f9238 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fb0(CPU *c) { /* PTR_008a1fb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f921cu); /* mov eax, 0x8f921c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fba(CPU *c) { /* PTR_008a1fba */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9200u); /* mov eax, 0x8f9200 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fc4(CPU *c) { /* PTR_008a1fc4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f91e8u); /* mov eax, 0x8f91e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fce(CPU *c) { /* PTR_008a1fce */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f91d4u); /* mov eax, 0x8f91d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fd8(CPU *c) { /* PTR_008a1fd8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f91bcu); /* mov eax, 0x8f91bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fe2(CPU *c) { /* PTR_008a1fe2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f919cu); /* mov eax, 0x8f919c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1fec(CPU *c) { /* PTR_008a1fec */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9180u); /* mov eax, 0x8f9180 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a1ff6(CPU *c) { /* PTR_008a1ff6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9168u); /* mov eax, 0x8f9168 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2000(CPU *c) { /* PTR_008a2000 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f914cu); /* mov eax, 0x8f914c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a200a(CPU *c) { /* PTR_008a200a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9130u); /* mov eax, 0x8f9130 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2014(CPU *c) { /* PTR_008a2014 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9114u); /* mov eax, 0x8f9114 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a201e(CPU *c) { /* PTR_008a201e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f90f4u); /* mov eax, 0x8f90f4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2028(CPU *c) { /* PTR_008a2028 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f90dcu); /* mov eax, 0x8f90dc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2032(CPU *c) { /* PTR_008a2032 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f90c4u); /* mov eax, 0x8f90c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a203c(CPU *c) { /* PTR_008a203c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f90acu); /* mov eax, 0x8f90ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2046(CPU *c) { /* PTR_008a2046 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9094u); /* mov eax, 0x8f9094 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2050(CPU *c) { /* PTR_008a2050 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9078u); /* mov eax, 0x8f9078 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a205a(CPU *c) { /* PTR_008a205a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9058u); /* mov eax, 0x8f9058 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2064(CPU *c) { /* PTR_008a2064 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9040u); /* mov eax, 0x8f9040 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a206e(CPU *c) { /* PTR_008a206e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f9020u); /* mov eax, 0x8f9020 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2078(CPU *c) { /* PTR_008a2078 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f900cu); /* mov eax, 0x8f900c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2082(CPU *c) { /* PTR_008a2082 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8ff4u); /* mov eax, 0x8f8ff4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a208c(CPU *c) { /* PTR_008a208c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8fe0u); /* mov eax, 0x8f8fe0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2096(CPU *c) { /* PTR_008a2096 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8fccu); /* mov eax, 0x8f8fcc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20a0(CPU *c) { /* PTR_008a20a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8fb8u); /* mov eax, 0x8f8fb8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20aa(CPU *c) { /* PTR_008a20aa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f9cu); /* mov eax, 0x8f8f9c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20b4(CPU *c) { /* PTR_008a20b4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f84u); /* mov eax, 0x8f8f84 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20be(CPU *c) { /* PTR_008a20be */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f68u); /* mov eax, 0x8f8f68 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20c8(CPU *c) { /* PTR_008a20c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f50u); /* mov eax, 0x8f8f50 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20d2(CPU *c) { /* PTR_008a20d2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f30u); /* mov eax, 0x8f8f30 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20dc(CPU *c) { /* PTR_008a20dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f18u); /* mov eax, 0x8f8f18 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20e6(CPU *c) { /* PTR_008a20e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8f04u); /* mov eax, 0x8f8f04 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20f0(CPU *c) { /* PTR_008a20f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8eecu); /* mov eax, 0x8f8eec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a20fa(CPU *c) { /* PTR_008a20fa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8ed4u); /* mov eax, 0x8f8ed4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2104(CPU *c) { /* PTR_008a2104 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8eb8u); /* mov eax, 0x8f8eb8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a210e(CPU *c) { /* PTR_008a210e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8ea0u); /* mov eax, 0x8f8ea0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2118(CPU *c) { /* PTR_008a2118 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8e8cu); /* mov eax, 0x8f8e8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2122(CPU *c) { /* PTR_008a2122 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8e78u); /* mov eax, 0x8f8e78 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a212c(CPU *c) { /* PTR_008a212c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8e64u); /* mov eax, 0x8f8e64 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2136(CPU *c) { /* PTR_008a2136 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8e48u); /* mov eax, 0x8f8e48 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2140(CPU *c) { /* PTR_008a2140 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8e28u); /* mov eax, 0x8f8e28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a214a(CPU *c) { /* PTR_008a214a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8e10u); /* mov eax, 0x8f8e10 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2154(CPU *c) { /* PTR_008a2154 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8df4u); /* mov eax, 0x8f8df4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a215e(CPU *c) { /* PTR_008a215e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8dd8u); /* mov eax, 0x8f8dd8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2168(CPU *c) { /* PTR_008a2168 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8dbcu); /* mov eax, 0x8f8dbc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2172(CPU *c) { /* PTR_008a2172 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8da4u); /* mov eax, 0x8f8da4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a217c(CPU *c) { /* PTR_008a217c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8d8cu); /* mov eax, 0x8f8d8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2186(CPU *c) { /* PTR_008a2186 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8d70u); /* mov eax, 0x8f8d70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2190(CPU *c) { /* PTR_008a2190 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8d54u); /* mov eax, 0x8f8d54 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a219a(CPU *c) { /* PTR_008a219a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8d38u); /* mov eax, 0x8f8d38 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21a4(CPU *c) { /* PTR_008a21a4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8d1cu); /* mov eax, 0x8f8d1c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21ae(CPU *c) { /* PTR_008a21ae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8d00u); /* mov eax, 0x8f8d00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21b8(CPU *c) { /* PTR_008a21b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8ce4u); /* mov eax, 0x8f8ce4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21c2(CPU *c) { /* PTR_008a21c2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8cd0u); /* mov eax, 0x8f8cd0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21cc(CPU *c) { /* PTR_008a21cc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8cb8u); /* mov eax, 0x8f8cb8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21d6(CPU *c) { /* PTR_008a21d6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8ca0u); /* mov eax, 0x8f8ca0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21e0(CPU *c) { /* PTR_008a21e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8c88u); /* mov eax, 0x8f8c88 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21ea(CPU *c) { /* PTR_008a21ea */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8c70u); /* mov eax, 0x8f8c70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21f4(CPU *c) { /* PTR_008a21f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8c54u); /* mov eax, 0x8f8c54 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a21fe(CPU *c) { /* PTR_008a21fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8c3cu); /* mov eax, 0x8f8c3c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2208(CPU *c) { /* PTR_008a2208 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8c1cu); /* mov eax, 0x8f8c1c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2212(CPU *c) { /* PTR_008a2212 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8c00u); /* mov eax, 0x8f8c00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a221c(CPU *c) { /* PTR_008a221c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8be4u); /* mov eax, 0x8f8be4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2226(CPU *c) { /* PTR_008a2226 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8bccu); /* mov eax, 0x8f8bcc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2230(CPU *c) { /* PTR_008a2230 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8bacu); /* mov eax, 0x8f8bac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a223a(CPU *c) { /* PTR_008a223a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b94u); /* mov eax, 0x8f8b94 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2244(CPU *c) { /* PTR_008a2244 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b7cu); /* mov eax, 0x8f8b7c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a224e(CPU *c) { /* PTR_008a224e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b60u); /* mov eax, 0x8f8b60 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2258(CPU *c) { /* PTR_008a2258 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b48u); /* mov eax, 0x8f8b48 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2262(CPU *c) { /* PTR_008a2262 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b34u); /* mov eax, 0x8f8b34 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a226c(CPU *c) { /* PTR_008a226c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b20u); /* mov eax, 0x8f8b20 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2276(CPU *c) { /* PTR_008a2276 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8b0cu); /* mov eax, 0x8f8b0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2280(CPU *c) { /* PTR_008a2280 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8af8u); /* mov eax, 0x8f8af8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a228a(CPU *c) { /* PTR_008a228a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8ae4u); /* mov eax, 0x8f8ae4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2294(CPU *c) { /* PTR_008a2294 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8accu); /* mov eax, 0x8f8acc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a229e(CPU *c) { /* PTR_008a229e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8aacu); /* mov eax, 0x8f8aac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22a8(CPU *c) { /* PTR_008a22a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8a8cu); /* mov eax, 0x8f8a8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22b2(CPU *c) { /* PTR_008a22b2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8a70u); /* mov eax, 0x8f8a70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22bc(CPU *c) { /* PTR_008a22bc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8a54u); /* mov eax, 0x8f8a54 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22c6(CPU *c) { /* PTR_008a22c6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8a38u); /* mov eax, 0x8f8a38 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22d0(CPU *c) { /* PTR_008a22d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8a18u); /* mov eax, 0x8f8a18 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22da(CPU *c) { /* PTR_008a22da */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8a00u); /* mov eax, 0x8f8a00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22e4(CPU *c) { /* PTR_008a22e4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f89e0u); /* mov eax, 0x8f89e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22ee(CPU *c) { /* PTR_008a22ee */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f89c4u); /* mov eax, 0x8f89c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a22f8(CPU *c) { /* PTR_008a22f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f89b0u); /* mov eax, 0x8f89b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2302(CPU *c) { /* PTR_008a2302 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8994u); /* mov eax, 0x8f8994 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a230c(CPU *c) { /* PTR_008a230c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8978u); /* mov eax, 0x8f8978 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2316(CPU *c) { /* PTR_008a2316 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f895cu); /* mov eax, 0x8f895c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2320(CPU *c) { /* PTR_008a2320 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8940u); /* mov eax, 0x8f8940 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a232a(CPU *c) { /* PTR_008a232a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8920u); /* mov eax, 0x8f8920 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2334(CPU *c) { /* PTR_008a2334 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f88fcu); /* mov eax, 0x8f88fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a233e(CPU *c) { /* PTR_008a233e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f88e8u); /* mov eax, 0x8f88e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2348(CPU *c) { /* PTR_008a2348 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f88d0u); /* mov eax, 0x8f88d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2352(CPU *c) { /* PTR_008a2352 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f88b4u); /* mov eax, 0x8f88b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a235c(CPU *c) { /* PTR_008a235c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f889cu); /* mov eax, 0x8f889c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2366(CPU *c) { /* PTR_008a2366 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8878u); /* mov eax, 0x8f8878 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2370(CPU *c) { /* PTR_008a2370 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8850u); /* mov eax, 0x8f8850 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a237a(CPU *c) { /* PTR_008a237a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f883cu); /* mov eax, 0x8f883c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2384(CPU *c) { /* PTR_008a2384 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f881cu); /* mov eax, 0x8f881c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a238e(CPU *c) { /* PTR_008a238e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f87fcu); /* mov eax, 0x8f87fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2398(CPU *c) { /* PTR_008a2398 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f87dcu); /* mov eax, 0x8f87dc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23a2(CPU *c) { /* PTR_008a23a2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f87c4u); /* mov eax, 0x8f87c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23ac(CPU *c) { /* PTR_008a23ac */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f87a8u); /* mov eax, 0x8f87a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23b6(CPU *c) { /* PTR_008a23b6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8788u); /* mov eax, 0x8f8788 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23c0(CPU *c) { /* PTR_008a23c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8768u); /* mov eax, 0x8f8768 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23ca(CPU *c) { /* PTR_008a23ca */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8750u); /* mov eax, 0x8f8750 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23d4(CPU *c) { /* PTR_008a23d4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8734u); /* mov eax, 0x8f8734 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23de(CPU *c) { /* PTR_008a23de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f871cu); /* mov eax, 0x8f871c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23e8(CPU *c) { /* PTR_008a23e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f86f4u); /* mov eax, 0x8f86f4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23f2(CPU *c) { /* PTR_008a23f2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f86ccu); /* mov eax, 0x8f86cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a23fc(CPU *c) { /* PTR_008a23fc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f86a8u); /* mov eax, 0x8f86a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2406(CPU *c) { /* PTR_008a2406 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8688u); /* mov eax, 0x8f8688 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2410(CPU *c) { /* PTR_008a2410 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8668u); /* mov eax, 0x8f8668 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a241a(CPU *c) { /* PTR_008a241a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8648u); /* mov eax, 0x8f8648 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2424(CPU *c) { /* PTR_008a2424 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8628u); /* mov eax, 0x8f8628 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a242e(CPU *c) { /* PTR_008a242e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8608u); /* mov eax, 0x8f8608 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2438(CPU *c) { /* PTR_008a2438 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f85e8u); /* mov eax, 0x8f85e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2442(CPU *c) { /* PTR_008a2442 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f85d0u); /* mov eax, 0x8f85d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a244c(CPU *c) { /* PTR_008a244c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f85bcu); /* mov eax, 0x8f85bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2456(CPU *c) { /* PTR_008a2456 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f85a4u); /* mov eax, 0x8f85a4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2460(CPU *c) { /* PTR_008a2460 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8588u); /* mov eax, 0x8f8588 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a246a(CPU *c) { /* PTR_008a246a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8574u); /* mov eax, 0x8f8574 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2474(CPU *c) { /* PTR_008a2474 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8554u); /* mov eax, 0x8f8554 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a247e(CPU *c) { /* PTR_008a247e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8534u); /* mov eax, 0x8f8534 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2488(CPU *c) { /* PTR_008a2488 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8514u); /* mov eax, 0x8f8514 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2492(CPU *c) { /* PTR_008a2492 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f84f0u); /* mov eax, 0x8f84f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a249c(CPU *c) { /* PTR_008a249c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f84d0u); /* mov eax, 0x8f84d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24a6(CPU *c) { /* PTR_008a24a6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f84b4u); /* mov eax, 0x8f84b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24b0(CPU *c) { /* PTR_008a24b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8498u); /* mov eax, 0x8f8498 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24ba(CPU *c) { /* PTR_008a24ba */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8474u); /* mov eax, 0x8f8474 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24c4(CPU *c) { /* PTR_008a24c4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8454u); /* mov eax, 0x8f8454 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24ce(CPU *c) { /* PTR_008a24ce */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8434u); /* mov eax, 0x8f8434 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24d8(CPU *c) { /* PTR_008a24d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8418u); /* mov eax, 0x8f8418 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24e2(CPU *c) { /* PTR_008a24e2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8400u); /* mov eax, 0x8f8400 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24ec(CPU *c) { /* PTR_008a24ec */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f83ecu); /* mov eax, 0x8f83ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a24f6(CPU *c) { /* PTR_008a24f6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f83d4u); /* mov eax, 0x8f83d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2500(CPU *c) { /* PTR_008a2500 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f83bcu); /* mov eax, 0x8f83bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a250a(CPU *c) { /* PTR_008a250a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f83a8u); /* mov eax, 0x8f83a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2514(CPU *c) { /* PTR_008a2514 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8388u); /* mov eax, 0x8f8388 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a251e(CPU *c) { /* PTR_008a251e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8364u); /* mov eax, 0x8f8364 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2528(CPU *c) { /* PTR_008a2528 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f834cu); /* mov eax, 0x8f834c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2532(CPU *c) { /* PTR_008a2532 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f832cu); /* mov eax, 0x8f832c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a253c(CPU *c) { /* PTR_008a253c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8310u); /* mov eax, 0x8f8310 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2546(CPU *c) { /* PTR_008a2546 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f82f0u); /* mov eax, 0x8f82f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2550(CPU *c) { /* PTR_008a2550 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f82d8u); /* mov eax, 0x8f82d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a255a(CPU *c) { /* PTR_008a255a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f82bcu); /* mov eax, 0x8f82bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2564(CPU *c) { /* PTR_008a2564 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f829cu); /* mov eax, 0x8f829c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a256e(CPU *c) { /* PTR_008a256e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f827cu); /* mov eax, 0x8f827c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2578(CPU *c) { /* PTR_008a2578 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f825cu); /* mov eax, 0x8f825c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
