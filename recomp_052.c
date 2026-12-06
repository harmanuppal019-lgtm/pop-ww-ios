#include "recomp.h"

void f_008a2582(CPU *c) { /* PTR_008a2582 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f823cu); /* mov eax, 0x8f823c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a258c(CPU *c) { /* PTR_008a258c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8218u); /* mov eax, 0x8f8218 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2596(CPU *c) { /* PTR_008a2596 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f81f8u); /* mov eax, 0x8f81f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a25c8(CPU *c) { /* PTR_008a25c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f81e4u); /* mov eax, 0x8f81e4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a25d2(CPU *c) { /* PTR_008a25d2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f81d0u); /* mov eax, 0x8f81d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a25dc(CPU *c) { /* PTR_008a25dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f81b8u); /* mov eax, 0x8f81b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a25e6(CPU *c) { /* PTR_008a25e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f81a4u); /* mov eax, 0x8f81a4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a25f0(CPU *c) { /* PTR_008a25f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8190u); /* mov eax, 0x8f8190 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a25fa(CPU *c) { /* PTR_008a25fa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8178u); /* mov eax, 0x8f8178 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2604(CPU *c) { /* PTR_008a2604 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8160u); /* mov eax, 0x8f8160 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a260e(CPU *c) { /* PTR_008a260e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8144u); /* mov eax, 0x8f8144 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2618(CPU *c) { /* PTR_008a2618 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8128u); /* mov eax, 0x8f8128 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2622(CPU *c) { /* PTR_008a2622 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8110u); /* mov eax, 0x8f8110 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a262c(CPU *c) { /* PTR_008a262c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f80f4u); /* mov eax, 0x8f80f4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2636(CPU *c) { /* PTR_008a2636 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f80d4u); /* mov eax, 0x8f80d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2668(CPU *c) { /* PTR_008a2668 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f80c0u); /* mov eax, 0x8f80c0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2672(CPU *c) { /* PTR_008a2672 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f80a8u); /* mov eax, 0x8f80a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a267c(CPU *c) { /* PTR_008a267c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8094u); /* mov eax, 0x8f8094 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2686(CPU *c) { /* PTR_008a2686 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f807cu); /* mov eax, 0x8f807c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2690(CPU *c) { /* PTR_008a2690 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8064u); /* mov eax, 0x8f8064 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a269a(CPU *c) { /* PTR_008a269a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f804cu); /* mov eax, 0x8f804c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26a4(CPU *c) { /* PTR_008a26a4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8034u); /* mov eax, 0x8f8034 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26ae(CPU *c) { /* PTR_008a26ae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f8018u); /* mov eax, 0x8f8018 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26b8(CPU *c) { /* PTR_008a26b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7ffcu); /* mov eax, 0x8f7ffc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26c2(CPU *c) { /* PTR_008a26c2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7fd8u); /* mov eax, 0x8f7fd8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26cc(CPU *c) { /* PTR_008a26cc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7fbcu); /* mov eax, 0x8f7fbc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26d6(CPU *c) { /* PTR_008a26d6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7facu); /* mov eax, 0x8f7fac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26e0(CPU *c) { /* PTR_008a26e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f9cu); /* mov eax, 0x8f7f9c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26ea(CPU *c) { /* PTR_008a26ea */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f8cu); /* mov eax, 0x8f7f8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26f4(CPU *c) { /* PTR_008a26f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f74u); /* mov eax, 0x8f7f74 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a26fe(CPU *c) { /* PTR_008a26fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f58u); /* mov eax, 0x8f7f58 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2708(CPU *c) { /* PTR_008a2708 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f3cu); /* mov eax, 0x8f7f3c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2712(CPU *c) { /* PTR_008a2712 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f28u); /* mov eax, 0x8f7f28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a271c(CPU *c) { /* PTR_008a271c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7f0cu); /* mov eax, 0x8f7f0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2726(CPU *c) { /* PTR_008a2726 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7ef8u); /* mov eax, 0x8f7ef8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2730(CPU *c) { /* PTR_008a2730 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7ee4u); /* mov eax, 0x8f7ee4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a273a(CPU *c) { /* PTR_008a273a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7eccu); /* mov eax, 0x8f7ecc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2744(CPU *c) { /* PTR_008a2744 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7eb0u); /* mov eax, 0x8f7eb0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a274e(CPU *c) { /* PTR_008a274e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7e94u); /* mov eax, 0x8f7e94 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2758(CPU *c) { /* PTR_008a2758 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7e78u); /* mov eax, 0x8f7e78 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2762(CPU *c) { /* PTR_008a2762 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7e58u); /* mov eax, 0x8f7e58 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a276c(CPU *c) { /* PTR_008a276c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7e40u); /* mov eax, 0x8f7e40 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2776(CPU *c) { /* PTR_008a2776 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7e28u); /* mov eax, 0x8f7e28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2780(CPU *c) { /* PTR_008a2780 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7e0cu); /* mov eax, 0x8f7e0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a278a(CPU *c) { /* PTR_008a278a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7df4u); /* mov eax, 0x8f7df4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2794(CPU *c) { /* PTR_008a2794 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7dd8u); /* mov eax, 0x8f7dd8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a279e(CPU *c) { /* PTR_008a279e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7dc0u); /* mov eax, 0x8f7dc0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a27a8(CPU *c) { /* PTR_008a27a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7da8u); /* mov eax, 0x8f7da8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a27b2(CPU *c) { /* PTR_008a27b2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7d8cu); /* mov eax, 0x8f7d8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a27e4(CPU *c) { /* PTR_008a27e4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7d78u); /* mov eax, 0x8f7d78 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a27ee(CPU *c) { /* PTR_008a27ee */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7d5cu); /* mov eax, 0x8f7d5c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a27f8(CPU *c) { /* PTR_008a27f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7d3cu); /* mov eax, 0x8f7d3c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2802(CPU *c) { /* PTR_008a2802 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7d1cu); /* mov eax, 0x8f7d1c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a280c(CPU *c) { /* PTR_008a280c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7cfcu); /* mov eax, 0x8f7cfc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2816(CPU *c) { /* PTR_008a2816 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7ce8u); /* mov eax, 0x8f7ce8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2820(CPU *c) { /* PTR_008a2820 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7cd0u); /* mov eax, 0x8f7cd0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a282a(CPU *c) { /* PTR_008a282a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7cbcu); /* mov eax, 0x8f7cbc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2834(CPU *c) { /* PTR_008a2834 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7ca4u); /* mov eax, 0x8f7ca4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a283e(CPU *c) { /* PTR_008a283e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7c90u); /* mov eax, 0x8f7c90 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2848(CPU *c) { /* PTR_008a2848 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7c64u); /* mov eax, 0x8f7c64 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2852(CPU *c) { /* PTR_008a2852 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7c4cu); /* mov eax, 0x8f7c4c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a285c(CPU *c) { /* PTR_008a285c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7c30u); /* mov eax, 0x8f7c30 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2866(CPU *c) { /* PTR_008a2866 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7c18u); /* mov eax, 0x8f7c18 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2870(CPU *c) { /* PTR_008a2870 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7bfcu); /* mov eax, 0x8f7bfc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a287a(CPU *c) { /* PTR_008a287a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7be4u); /* mov eax, 0x8f7be4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2884(CPU *c) { /* PTR_008a2884 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7bc8u); /* mov eax, 0x8f7bc8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a288e(CPU *c) { /* PTR_008a288e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7bacu); /* mov eax, 0x8f7bac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2898(CPU *c) { /* PTR_008a2898 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7b8cu); /* mov eax, 0x8f7b8c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2933(CPU *c) { /* PTR_008a2933 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7b20u); /* mov eax, 0x8f7b20 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a293d(CPU *c) { /* PTR_008a293d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7af8u); /* mov eax, 0x8f7af8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c1b(CPU *c) { /* PTR_008a2c1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7678u); /* mov eax, 0x8f7678 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c25(CPU *c) { /* PTR_008a2c25 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7660u); /* mov eax, 0x8f7660 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c2f(CPU *c) { /* PTR_008a2c2f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7648u); /* mov eax, 0x8f7648 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c39(CPU *c) { /* PTR_008a2c39 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7630u); /* mov eax, 0x8f7630 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c43(CPU *c) { /* PTR_008a2c43 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7618u); /* mov eax, 0x8f7618 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c4d(CPU *c) { /* PTR_008a2c4d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7604u); /* mov eax, 0x8f7604 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c57(CPU *c) { /* PTR_008a2c57 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f75e8u); /* mov eax, 0x8f75e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c61(CPU *c) { /* PTR_008a2c61 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f75ccu); /* mov eax, 0x8f75cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c6b(CPU *c) { /* PTR_008a2c6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f75b4u); /* mov eax, 0x8f75b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c75(CPU *c) { /* PTR_008a2c75 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7598u); /* mov eax, 0x8f7598 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c7f(CPU *c) { /* PTR_008a2c7f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f757cu); /* mov eax, 0x8f757c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c89(CPU *c) { /* PTR_008a2c89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7564u); /* mov eax, 0x8f7564 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c93(CPU *c) { /* PTR_008a2c93 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7548u); /* mov eax, 0x8f7548 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2c9d(CPU *c) { /* PTR_008a2c9d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7534u); /* mov eax, 0x8f7534 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2ca7(CPU *c) { /* PTR_008a2ca7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7518u); /* mov eax, 0x8f7518 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2cb1(CPU *c) { /* PTR_008a2cb1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f74fcu); /* mov eax, 0x8f74fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2cbb(CPU *c) { /* PTR_008a2cbb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f74dcu); /* mov eax, 0x8f74dc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2cc5(CPU *c) { /* PTR_008a2cc5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f74bcu); /* mov eax, 0x8f74bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2ccf(CPU *c) { /* PTR_008a2ccf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7498u); /* mov eax, 0x8f7498 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2cd9(CPU *c) { /* PTR_008a2cd9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7480u); /* mov eax, 0x8f7480 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2ce3(CPU *c) { /* PTR_008a2ce3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7464u); /* mov eax, 0x8f7464 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2ced(CPU *c) { /* PTR_008a2ced */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7440u); /* mov eax, 0x8f7440 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2cf7(CPU *c) { /* PTR_008a2cf7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7428u); /* mov eax, 0x8f7428 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d01(CPU *c) { /* PTR_008a2d01 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f740cu); /* mov eax, 0x8f740c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d0b(CPU *c) { /* PTR_008a2d0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f73ecu); /* mov eax, 0x8f73ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d15(CPU *c) { /* PTR_008a2d15 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f73d4u); /* mov eax, 0x8f73d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d1f(CPU *c) { /* PTR_008a2d1f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f73b8u); /* mov eax, 0x8f73b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d29(CPU *c) { /* PTR_008a2d29 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7398u); /* mov eax, 0x8f7398 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d33(CPU *c) { /* PTR_008a2d33 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7384u); /* mov eax, 0x8f7384 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d3d(CPU *c) { /* PTR_008a2d3d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7364u); /* mov eax, 0x8f7364 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d47(CPU *c) { /* PTR_008a2d47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7340u); /* mov eax, 0x8f7340 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d51(CPU *c) { /* PTR_008a2d51 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7324u); /* mov eax, 0x8f7324 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d5b(CPU *c) { /* PTR_008a2d5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7300u); /* mov eax, 0x8f7300 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d65(CPU *c) { /* PTR_008a2d65 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f72e4u); /* mov eax, 0x8f72e4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d6f(CPU *c) { /* PTR_008a2d6f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f72c4u); /* mov eax, 0x8f72c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d79(CPU *c) { /* PTR_008a2d79 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f72acu); /* mov eax, 0x8f72ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d83(CPU *c) { /* PTR_008a2d83 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7290u); /* mov eax, 0x8f7290 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d8d(CPU *c) { /* PTR_008a2d8d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f726cu); /* mov eax, 0x8f726c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2d97(CPU *c) { /* PTR_008a2d97 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f7250u); /* mov eax, 0x8f7250 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2e4c(CPU *c) { /* PTR_008a2e4c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f70f4u); /* mov eax, 0x8f70f4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a2eec(CPU *c) { /* PTR_008a2eec */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6f38u); /* mov eax, 0x8f6f38 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a302c(CPU *c) { /* PTR_008a302c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6b30u); /* mov eax, 0x8f6b30 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3172(CPU *c) { /* PTR_008a3172 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6728u); /* mov eax, 0x8f6728 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3208(CPU *c) { /* PTR_008a3208 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f65acu); /* mov eax, 0x8f65ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a33e6(CPU *c) { /* PTR_008a33e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6254u); /* mov eax, 0x8f6254 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3440(CPU *c) { /* PTR_008a3440 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6154u); /* mov eax, 0x8f6154 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34a0(CPU *c) { /* PTR_008a34a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f60a4u); /* mov eax, 0x8f60a4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34aa(CPU *c) { /* PTR_008a34aa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6088u); /* mov eax, 0x8f6088 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34b4(CPU *c) { /* PTR_008a34b4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f606cu); /* mov eax, 0x8f606c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34be(CPU *c) { /* PTR_008a34be */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f604cu); /* mov eax, 0x8f604c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34c8(CPU *c) { /* PTR_008a34c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6028u); /* mov eax, 0x8f6028 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34d2(CPU *c) { /* PTR_008a34d2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f6008u); /* mov eax, 0x8f6008 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34dc(CPU *c) { /* PTR_008a34dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5fe4u); /* mov eax, 0x8f5fe4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34e6(CPU *c) { /* PTR_008a34e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5fc8u); /* mov eax, 0x8f5fc8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34f0(CPU *c) { /* PTR_008a34f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5fa8u); /* mov eax, 0x8f5fa8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a34fa(CPU *c) { /* PTR_008a34fa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5f80u); /* mov eax, 0x8f5f80 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3536(CPU *c) { /* PTR_008a3536 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5f44u); /* mov eax, 0x8f5f44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3540(CPU *c) { /* PTR_008a3540 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5f28u); /* mov eax, 0x8f5f28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a354a(CPU *c) { /* PTR_008a354a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5f10u); /* mov eax, 0x8f5f10 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3554(CPU *c) { /* PTR_008a3554 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5efcu); /* mov eax, 0x8f5efc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a355e(CPU *c) { /* PTR_008a355e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ee0u); /* mov eax, 0x8f5ee0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3568(CPU *c) { /* PTR_008a3568 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ec8u); /* mov eax, 0x8f5ec8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3572(CPU *c) { /* PTR_008a3572 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ea4u); /* mov eax, 0x8f5ea4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a357c(CPU *c) { /* PTR_008a357c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5e84u); /* mov eax, 0x8f5e84 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3586(CPU *c) { /* PTR_008a3586 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5e64u); /* mov eax, 0x8f5e64 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3590(CPU *c) { /* PTR_008a3590 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5e44u); /* mov eax, 0x8f5e44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a359a(CPU *c) { /* PTR_008a359a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5e2cu); /* mov eax, 0x8f5e2c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a35a4(CPU *c) { /* PTR_008a35a4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5e0cu); /* mov eax, 0x8f5e0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a35ae(CPU *c) { /* PTR_008a35ae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5df4u); /* mov eax, 0x8f5df4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a35b8(CPU *c) { /* PTR_008a35b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ddcu); /* mov eax, 0x8f5ddc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a35c2(CPU *c) { /* PTR_008a35c2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5db8u); /* mov eax, 0x8f5db8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a360a(CPU *c) { /* PTR_008a360a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5d34u); /* mov eax, 0x8f5d34 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3614(CPU *c) { /* PTR_008a3614 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5d10u); /* mov eax, 0x8f5d10 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a361e(CPU *c) { /* PTR_008a361e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5cecu); /* mov eax, 0x8f5cec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3628(CPU *c) { /* PTR_008a3628 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5cdcu); /* mov eax, 0x8f5cdc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3632(CPU *c) { /* PTR_008a3632 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5cc4u); /* mov eax, 0x8f5cc4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a363c(CPU *c) { /* PTR_008a363c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ca8u); /* mov eax, 0x8f5ca8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3646(CPU *c) { /* PTR_008a3646 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5c90u); /* mov eax, 0x8f5c90 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3650(CPU *c) { /* PTR_008a3650 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5c70u); /* mov eax, 0x8f5c70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a365a(CPU *c) { /* PTR_008a365a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5c54u); /* mov eax, 0x8f5c54 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3664(CPU *c) { /* PTR_008a3664 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5c34u); /* mov eax, 0x8f5c34 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a366e(CPU *c) { /* PTR_008a366e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5c18u); /* mov eax, 0x8f5c18 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3678(CPU *c) { /* PTR_008a3678 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5c00u); /* mov eax, 0x8f5c00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3682(CPU *c) { /* PTR_008a3682 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5be4u); /* mov eax, 0x8f5be4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a368c(CPU *c) { /* PTR_008a368c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5bc4u); /* mov eax, 0x8f5bc4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3696(CPU *c) { /* PTR_008a3696 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ba8u); /* mov eax, 0x8f5ba8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36a0(CPU *c) { /* PTR_008a36a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5b94u); /* mov eax, 0x8f5b94 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36aa(CPU *c) { /* PTR_008a36aa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5b74u); /* mov eax, 0x8f5b74 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36b4(CPU *c) { /* PTR_008a36b4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5b5cu); /* mov eax, 0x8f5b5c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36be(CPU *c) { /* PTR_008a36be */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5b44u); /* mov eax, 0x8f5b44 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36c8(CPU *c) { /* PTR_008a36c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5b28u); /* mov eax, 0x8f5b28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36d2(CPU *c) { /* PTR_008a36d2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5b0cu); /* mov eax, 0x8f5b0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36dc(CPU *c) { /* PTR_008a36dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5af4u); /* mov eax, 0x8f5af4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36e6(CPU *c) { /* PTR_008a36e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5ad8u); /* mov eax, 0x8f5ad8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36f0(CPU *c) { /* PTR_008a36f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5abcu); /* mov eax, 0x8f5abc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a36fa(CPU *c) { /* PTR_008a36fa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5a9cu); /* mov eax, 0x8f5a9c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3704(CPU *c) { /* PTR_008a3704 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5a84u); /* mov eax, 0x8f5a84 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a370e(CPU *c) { /* PTR_008a370e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5a6cu); /* mov eax, 0x8f5a6c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3718(CPU *c) { /* PTR_008a3718 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5a48u); /* mov eax, 0x8f5a48 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3722(CPU *c) { /* PTR_008a3722 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5a28u); /* mov eax, 0x8f5a28 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a372c(CPU *c) { /* PTR_008a372c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5a0cu); /* mov eax, 0x8f5a0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3736(CPU *c) { /* PTR_008a3736 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f59f4u); /* mov eax, 0x8f59f4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3740(CPU *c) { /* PTR_008a3740 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f59e0u); /* mov eax, 0x8f59e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a374a(CPU *c) { /* PTR_008a374a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f59bcu); /* mov eax, 0x8f59bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3754(CPU *c) { /* PTR_008a3754 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5998u); /* mov eax, 0x8f5998 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a375e(CPU *c) { /* PTR_008a375e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5978u); /* mov eax, 0x8f5978 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3768(CPU *c) { /* PTR_008a3768 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5958u); /* mov eax, 0x8f5958 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3772(CPU *c) { /* PTR_008a3772 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5940u); /* mov eax, 0x8f5940 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a377c(CPU *c) { /* PTR_008a377c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5928u); /* mov eax, 0x8f5928 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3786(CPU *c) { /* PTR_008a3786 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f590cu); /* mov eax, 0x8f590c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3790(CPU *c) { /* PTR_008a3790 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f58f8u); /* mov eax, 0x8f58f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a379a(CPU *c) { /* PTR_008a379a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f58d8u); /* mov eax, 0x8f58d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37a4(CPU *c) { /* PTR_008a37a4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f58b8u); /* mov eax, 0x8f58b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37ae(CPU *c) { /* PTR_008a37ae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f58a0u); /* mov eax, 0x8f58a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37b8(CPU *c) { /* PTR_008a37b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5884u); /* mov eax, 0x8f5884 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37c2(CPU *c) { /* PTR_008a37c2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5860u); /* mov eax, 0x8f5860 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37cc(CPU *c) { /* PTR_008a37cc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5840u); /* mov eax, 0x8f5840 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37d6(CPU *c) { /* PTR_008a37d6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5828u); /* mov eax, 0x8f5828 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37e0(CPU *c) { /* PTR_008a37e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5810u); /* mov eax, 0x8f5810 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37ea(CPU *c) { /* PTR_008a37ea */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f57f8u); /* mov eax, 0x8f57f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37f4(CPU *c) { /* PTR_008a37f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f57e0u); /* mov eax, 0x8f57e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a37fe(CPU *c) { /* PTR_008a37fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f57c8u); /* mov eax, 0x8f57c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3808(CPU *c) { /* PTR_008a3808 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f57b0u); /* mov eax, 0x8f57b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3812(CPU *c) { /* PTR_008a3812 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5798u); /* mov eax, 0x8f5798 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a381c(CPU *c) { /* PTR_008a381c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5778u); /* mov eax, 0x8f5778 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3826(CPU *c) { /* PTR_008a3826 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f575cu); /* mov eax, 0x8f575c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3830(CPU *c) { /* PTR_008a3830 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5744u); /* mov eax, 0x8f5744 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a383a(CPU *c) { /* PTR_008a383a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5720u); /* mov eax, 0x8f5720 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3844(CPU *c) { /* PTR_008a3844 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5700u); /* mov eax, 0x8f5700 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a386d(CPU *c) { /* PTR_008a386d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f56c8u); /* mov eax, 0x8f56c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3877(CPU *c) { /* PTR_008a3877 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f56a8u); /* mov eax, 0x8f56a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3881(CPU *c) { /* PTR_008a3881 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5688u); /* mov eax, 0x8f5688 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a388b(CPU *c) { /* PTR_008a388b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5668u); /* mov eax, 0x8f5668 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3895(CPU *c) { /* PTR_008a3895 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5648u); /* mov eax, 0x8f5648 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a389f(CPU *c) { /* PTR_008a389f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5624u); /* mov eax, 0x8f5624 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38a9(CPU *c) { /* PTR_008a38a9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5600u); /* mov eax, 0x8f5600 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38b3(CPU *c) { /* PTR_008a38b3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f55dcu); /* mov eax, 0x8f55dc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38bd(CPU *c) { /* PTR_008a38bd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f55bcu); /* mov eax, 0x8f55bc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38c7(CPU *c) { /* PTR_008a38c7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f55a0u); /* mov eax, 0x8f55a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38d1(CPU *c) { /* PTR_008a38d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5580u); /* mov eax, 0x8f5580 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38db(CPU *c) { /* PTR_008a38db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5568u); /* mov eax, 0x8f5568 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38e5(CPU *c) { /* PTR_008a38e5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f554cu); /* mov eax, 0x8f554c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38ef(CPU *c) { /* PTR_008a38ef */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5530u); /* mov eax, 0x8f5530 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a38f9(CPU *c) { /* PTR_008a38f9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5510u); /* mov eax, 0x8f5510 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3903(CPU *c) { /* PTR_008a3903 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f54f0u); /* mov eax, 0x8f54f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a390d(CPU *c) { /* PTR_008a390d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f54d0u); /* mov eax, 0x8f54d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3917(CPU *c) { /* PTR_008a3917 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f54b4u); /* mov eax, 0x8f54b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3921(CPU *c) { /* PTR_008a3921 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5494u); /* mov eax, 0x8f5494 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a392b(CPU *c) { /* PTR_008a392b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5470u); /* mov eax, 0x8f5470 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3935(CPU *c) { /* PTR_008a3935 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5454u); /* mov eax, 0x8f5454 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a393f(CPU *c) { /* PTR_008a393f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5434u); /* mov eax, 0x8f5434 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3949(CPU *c) { /* PTR_008a3949 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5414u); /* mov eax, 0x8f5414 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3953(CPU *c) { /* PTR_008a3953 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f53f0u); /* mov eax, 0x8f53f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a395d(CPU *c) { /* PTR_008a395d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f53d0u); /* mov eax, 0x8f53d0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3967(CPU *c) { /* PTR_008a3967 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f53b8u); /* mov eax, 0x8f53b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3971(CPU *c) { /* PTR_008a3971 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f539cu); /* mov eax, 0x8f539c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a397b(CPU *c) { /* PTR_008a397b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5380u); /* mov eax, 0x8f5380 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3985(CPU *c) { /* PTR_008a3985 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5364u); /* mov eax, 0x8f5364 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a398f(CPU *c) { /* PTR_008a398f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5340u); /* mov eax, 0x8f5340 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3999(CPU *c) { /* PTR_008a3999 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5328u); /* mov eax, 0x8f5328 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39a3(CPU *c) { /* PTR_008a39a3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5310u); /* mov eax, 0x8f5310 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39ad(CPU *c) { /* PTR_008a39ad */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f52f0u); /* mov eax, 0x8f52f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39b7(CPU *c) { /* PTR_008a39b7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f52d4u); /* mov eax, 0x8f52d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39c1(CPU *c) { /* PTR_008a39c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f52b4u); /* mov eax, 0x8f52b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39cb(CPU *c) { /* PTR_008a39cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5298u); /* mov eax, 0x8f5298 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39d5(CPU *c) { /* PTR_008a39d5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5280u); /* mov eax, 0x8f5280 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39df(CPU *c) { /* PTR_008a39df */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5260u); /* mov eax, 0x8f5260 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39e9(CPU *c) { /* PTR_008a39e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5248u); /* mov eax, 0x8f5248 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39f3(CPU *c) { /* PTR_008a39f3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5228u); /* mov eax, 0x8f5228 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a39fd(CPU *c) { /* PTR_008a39fd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5210u); /* mov eax, 0x8f5210 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a07(CPU *c) { /* PTR_008a3a07 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f51f0u); /* mov eax, 0x8f51f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a11(CPU *c) { /* PTR_008a3a11 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f51d4u); /* mov eax, 0x8f51d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a1b(CPU *c) { /* PTR_008a3a1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f51b4u); /* mov eax, 0x8f51b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a25(CPU *c) { /* PTR_008a3a25 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5194u); /* mov eax, 0x8f5194 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a2f(CPU *c) { /* PTR_008a3a2f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f517cu); /* mov eax, 0x8f517c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a39(CPU *c) { /* PTR_008a3a39 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f515cu); /* mov eax, 0x8f515c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a43(CPU *c) { /* PTR_008a3a43 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5140u); /* mov eax, 0x8f5140 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a4d(CPU *c) { /* PTR_008a3a4d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5124u); /* mov eax, 0x8f5124 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a57(CPU *c) { /* PTR_008a3a57 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f510cu); /* mov eax, 0x8f510c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a61(CPU *c) { /* PTR_008a3a61 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f50f0u); /* mov eax, 0x8f50f0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a6b(CPU *c) { /* PTR_008a3a6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f50d4u); /* mov eax, 0x8f50d4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a75(CPU *c) { /* PTR_008a3a75 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f50b8u); /* mov eax, 0x8f50b8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a7f(CPU *c) { /* PTR_008a3a7f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5094u); /* mov eax, 0x8f5094 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a89(CPU *c) { /* PTR_008a3a89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5078u); /* mov eax, 0x8f5078 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a93(CPU *c) { /* PTR_008a3a93 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5058u); /* mov eax, 0x8f5058 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3a9d(CPU *c) { /* PTR_008a3a9d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5038u); /* mov eax, 0x8f5038 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3aa7(CPU *c) { /* PTR_008a3aa7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5020u); /* mov eax, 0x8f5020 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ab1(CPU *c) { /* PTR_008a3ab1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f5004u); /* mov eax, 0x8f5004 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3abb(CPU *c) { /* PTR_008a3abb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4fe8u); /* mov eax, 0x8f4fe8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ac5(CPU *c) { /* PTR_008a3ac5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4fccu); /* mov eax, 0x8f4fcc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3acf(CPU *c) { /* PTR_008a3acf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4fb4u); /* mov eax, 0x8f4fb4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ad9(CPU *c) { /* PTR_008a3ad9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4f98u); /* mov eax, 0x8f4f98 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ae3(CPU *c) { /* PTR_008a3ae3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4f7cu); /* mov eax, 0x8f4f7c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3aed(CPU *c) { /* PTR_008a3aed */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4f5cu); /* mov eax, 0x8f4f5c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3af7(CPU *c) { /* PTR_008a3af7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4f40u); /* mov eax, 0x8f4f40 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b01(CPU *c) { /* PTR_008a3b01 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4f20u); /* mov eax, 0x8f4f20 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b0b(CPU *c) { /* PTR_008a3b0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4f04u); /* mov eax, 0x8f4f04 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b15(CPU *c) { /* PTR_008a3b15 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4ee4u); /* mov eax, 0x8f4ee4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b1f(CPU *c) { /* PTR_008a3b1f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4ec4u); /* mov eax, 0x8f4ec4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b29(CPU *c) { /* PTR_008a3b29 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4ea4u); /* mov eax, 0x8f4ea4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b33(CPU *c) { /* PTR_008a3b33 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4e88u); /* mov eax, 0x8f4e88 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b3d(CPU *c) { /* PTR_008a3b3d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4e64u); /* mov eax, 0x8f4e64 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b47(CPU *c) { /* PTR_008a3b47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4e40u); /* mov eax, 0x8f4e40 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b51(CPU *c) { /* PTR_008a3b51 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4e1cu); /* mov eax, 0x8f4e1c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b5b(CPU *c) { /* PTR_008a3b5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4e08u); /* mov eax, 0x8f4e08 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b65(CPU *c) { /* PTR_008a3b65 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4df4u); /* mov eax, 0x8f4df4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b6f(CPU *c) { /* PTR_008a3b6f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4ddcu); /* mov eax, 0x8f4ddc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b79(CPU *c) { /* PTR_008a3b79 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4dc0u); /* mov eax, 0x8f4dc0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b83(CPU *c) { /* PTR_008a3b83 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4da0u); /* mov eax, 0x8f4da0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b8d(CPU *c) { /* PTR_008a3b8d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4d84u); /* mov eax, 0x8f4d84 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3b97(CPU *c) { /* PTR_008a3b97 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4d68u); /* mov eax, 0x8f4d68 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ba1(CPU *c) { /* PTR_008a3ba1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4d48u); /* mov eax, 0x8f4d48 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bab(CPU *c) { /* PTR_008a3bab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4d2cu); /* mov eax, 0x8f4d2c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bb5(CPU *c) { /* PTR_008a3bb5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4d0cu); /* mov eax, 0x8f4d0c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bbf(CPU *c) { /* PTR_008a3bbf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4cecu); /* mov eax, 0x8f4cec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bc9(CPU *c) { /* PTR_008a3bc9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4cd0u); /* mov eax, 0x8f4cd0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bd3(CPU *c) { /* PTR_008a3bd3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4cb0u); /* mov eax, 0x8f4cb0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bdd(CPU *c) { /* PTR_008a3bdd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4c94u); /* mov eax, 0x8f4c94 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3be7(CPU *c) { /* PTR_008a3be7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4c74u); /* mov eax, 0x8f4c74 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bf1(CPU *c) { /* PTR_008a3bf1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4c58u); /* mov eax, 0x8f4c58 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3bfb(CPU *c) { /* PTR_008a3bfb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4c3cu); /* mov eax, 0x8f4c3c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c05(CPU *c) { /* PTR_008a3c05 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4c20u); /* mov eax, 0x8f4c20 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c0f(CPU *c) { /* PTR_008a3c0f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4c00u); /* mov eax, 0x8f4c00 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c19(CPU *c) { /* PTR_008a3c19 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4bdcu); /* mov eax, 0x8f4bdc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c23(CPU *c) { /* PTR_008a3c23 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4bc4u); /* mov eax, 0x8f4bc4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c2d(CPU *c) { /* PTR_008a3c2d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4ba8u); /* mov eax, 0x8f4ba8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c37(CPU *c) { /* PTR_008a3c37 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4b88u); /* mov eax, 0x8f4b88 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c41(CPU *c) { /* PTR_008a3c41 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4b70u); /* mov eax, 0x8f4b70 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c4b(CPU *c) { /* PTR_008a3c4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4b54u); /* mov eax, 0x8f4b54 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c55(CPU *c) { /* PTR_008a3c55 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4b34u); /* mov eax, 0x8f4b34 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c5f(CPU *c) { /* PTR_008a3c5f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4b10u); /* mov eax, 0x8f4b10 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c69(CPU *c) { /* PTR_008a3c69 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4af4u); /* mov eax, 0x8f4af4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c73(CPU *c) { /* PTR_008a3c73 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4adcu); /* mov eax, 0x8f4adc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c7d(CPU *c) { /* PTR_008a3c7d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4abcu); /* mov eax, 0x8f4abc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c87(CPU *c) { /* PTR_008a3c87 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4aa0u); /* mov eax, 0x8f4aa0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c91(CPU *c) { /* PTR_008a3c91 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4a88u); /* mov eax, 0x8f4a88 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3c9b(CPU *c) { /* PTR_008a3c9b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4a6cu); /* mov eax, 0x8f4a6c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ca5(CPU *c) { /* PTR_008a3ca5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4a4cu); /* mov eax, 0x8f4a4c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3caf(CPU *c) { /* PTR_008a3caf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4a2cu); /* mov eax, 0x8f4a2c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3cb9(CPU *c) { /* PTR_008a3cb9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4a08u); /* mov eax, 0x8f4a08 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3cc3(CPU *c) { /* PTR_008a3cc3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f49ecu); /* mov eax, 0x8f49ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ccd(CPU *c) { /* PTR_008a3ccd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f49ccu); /* mov eax, 0x8f49cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3cd7(CPU *c) { /* PTR_008a3cd7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f49acu); /* mov eax, 0x8f49ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ce1(CPU *c) { /* PTR_008a3ce1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4994u); /* mov eax, 0x8f4994 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ceb(CPU *c) { /* PTR_008a3ceb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4974u); /* mov eax, 0x8f4974 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3cf5(CPU *c) { /* PTR_008a3cf5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4954u); /* mov eax, 0x8f4954 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d33(CPU *c) { /* PTR_008a3d33 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4918u); /* mov eax, 0x8f4918 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d3d(CPU *c) { /* PTR_008a3d3d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f48f8u); /* mov eax, 0x8f48f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d47(CPU *c) { /* PTR_008a3d47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f48d8u); /* mov eax, 0x8f48d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d51(CPU *c) { /* PTR_008a3d51 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f48b4u); /* mov eax, 0x8f48b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d5b(CPU *c) { /* PTR_008a3d5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4890u); /* mov eax, 0x8f4890 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d65(CPU *c) { /* PTR_008a3d65 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4874u); /* mov eax, 0x8f4874 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d6f(CPU *c) { /* PTR_008a3d6f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f484cu); /* mov eax, 0x8f484c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d79(CPU *c) { /* PTR_008a3d79 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f482cu); /* mov eax, 0x8f482c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d83(CPU *c) { /* PTR_008a3d83 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4808u); /* mov eax, 0x8f4808 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d8d(CPU *c) { /* PTR_008a3d8d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f47e0u); /* mov eax, 0x8f47e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3d97(CPU *c) { /* PTR_008a3d97 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f47c4u); /* mov eax, 0x8f47c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3da1(CPU *c) { /* PTR_008a3da1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f47acu); /* mov eax, 0x8f47ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3dab(CPU *c) { /* PTR_008a3dab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4788u); /* mov eax, 0x8f4788 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3db5(CPU *c) { /* PTR_008a3db5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4768u); /* mov eax, 0x8f4768 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3dbf(CPU *c) { /* PTR_008a3dbf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4748u); /* mov eax, 0x8f4748 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3dc9(CPU *c) { /* PTR_008a3dc9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4724u); /* mov eax, 0x8f4724 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3dd3(CPU *c) { /* PTR_008a3dd3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f470cu); /* mov eax, 0x8f470c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ddd(CPU *c) { /* PTR_008a3ddd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f46ecu); /* mov eax, 0x8f46ec */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3de7(CPU *c) { /* PTR_008a3de7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f46d8u); /* mov eax, 0x8f46d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3df1(CPU *c) { /* PTR_008a3df1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f46c4u); /* mov eax, 0x8f46c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3dfb(CPU *c) { /* PTR_008a3dfb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f46b0u); /* mov eax, 0x8f46b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e05(CPU *c) { /* PTR_008a3e05 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4698u); /* mov eax, 0x8f4698 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e0f(CPU *c) { /* PTR_008a3e0f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f467cu); /* mov eax, 0x8f467c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e19(CPU *c) { /* PTR_008a3e19 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f465cu); /* mov eax, 0x8f465c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e23(CPU *c) { /* PTR_008a3e23 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f463cu); /* mov eax, 0x8f463c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e2d(CPU *c) { /* PTR_008a3e2d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f461cu); /* mov eax, 0x8f461c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e37(CPU *c) { /* PTR_008a3e37 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4604u); /* mov eax, 0x8f4604 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e41(CPU *c) { /* PTR_008a3e41 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f45e8u); /* mov eax, 0x8f45e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e4b(CPU *c) { /* PTR_008a3e4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f45c8u); /* mov eax, 0x8f45c8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e55(CPU *c) { /* PTR_008a3e55 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f45acu); /* mov eax, 0x8f45ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e5f(CPU *c) { /* PTR_008a3e5f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f458cu); /* mov eax, 0x8f458c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e69(CPU *c) { /* PTR_008a3e69 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4574u); /* mov eax, 0x8f4574 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e73(CPU *c) { /* PTR_008a3e73 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f455cu); /* mov eax, 0x8f455c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e7d(CPU *c) { /* PTR_008a3e7d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4540u); /* mov eax, 0x8f4540 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e87(CPU *c) { /* PTR_008a3e87 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4524u); /* mov eax, 0x8f4524 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e91(CPU *c) { /* PTR_008a3e91 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4508u); /* mov eax, 0x8f4508 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3e9b(CPU *c) { /* PTR_008a3e9b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f44e8u); /* mov eax, 0x8f44e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ea5(CPU *c) { /* PTR_008a3ea5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f44ccu); /* mov eax, 0x8f44cc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3eaf(CPU *c) { /* PTR_008a3eaf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f44b0u); /* mov eax, 0x8f44b0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3eb9(CPU *c) { /* PTR_008a3eb9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4490u); /* mov eax, 0x8f4490 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ec3(CPU *c) { /* PTR_008a3ec3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4474u); /* mov eax, 0x8f4474 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ecd(CPU *c) { /* PTR_008a3ecd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f445cu); /* mov eax, 0x8f445c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ed7(CPU *c) { /* PTR_008a3ed7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4440u); /* mov eax, 0x8f4440 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ee1(CPU *c) { /* PTR_008a3ee1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4428u); /* mov eax, 0x8f4428 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3eeb(CPU *c) { /* PTR_008a3eeb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4400u); /* mov eax, 0x8f4400 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ef5(CPU *c) { /* PTR_008a3ef5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f43d8u); /* mov eax, 0x8f43d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3eff(CPU *c) { /* PTR_008a3eff */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f43b4u); /* mov eax, 0x8f43b4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f09(CPU *c) { /* PTR_008a3f09 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4390u); /* mov eax, 0x8f4390 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f13(CPU *c) { /* PTR_008a3f13 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4378u); /* mov eax, 0x8f4378 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f1d(CPU *c) { /* PTR_008a3f1d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4358u); /* mov eax, 0x8f4358 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f27(CPU *c) { /* PTR_008a3f27 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4338u); /* mov eax, 0x8f4338 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f31(CPU *c) { /* PTR_008a3f31 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4318u); /* mov eax, 0x8f4318 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f3b(CPU *c) { /* PTR_008a3f3b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f42f8u); /* mov eax, 0x8f42f8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f45(CPU *c) { /* PTR_008a3f45 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f42d8u); /* mov eax, 0x8f42d8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f4f(CPU *c) { /* PTR_008a3f4f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f42acu); /* mov eax, 0x8f42ac */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f59(CPU *c) { /* PTR_008a3f59 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f428cu); /* mov eax, 0x8f428c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f63(CPU *c) { /* PTR_008a3f63 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4270u); /* mov eax, 0x8f4270 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f6d(CPU *c) { /* PTR_008a3f6d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4254u); /* mov eax, 0x8f4254 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f77(CPU *c) { /* PTR_008a3f77 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f423cu); /* mov eax, 0x8f423c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f81(CPU *c) { /* PTR_008a3f81 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4218u); /* mov eax, 0x8f4218 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f8b(CPU *c) { /* PTR_008a3f8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f41fcu); /* mov eax, 0x8f41fc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f95(CPU *c) { /* PTR_008a3f95 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f41e0u); /* mov eax, 0x8f41e0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3f9f(CPU *c) { /* PTR_008a3f9f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f41c0u); /* mov eax, 0x8f41c0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fa9(CPU *c) { /* PTR_008a3fa9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f41a8u); /* mov eax, 0x8f41a8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fb3(CPU *c) { /* PTR_008a3fb3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f418cu); /* mov eax, 0x8f418c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fbd(CPU *c) { /* PTR_008a3fbd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4168u); /* mov eax, 0x8f4168 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fc7(CPU *c) { /* PTR_008a3fc7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f414cu); /* mov eax, 0x8f414c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fd1(CPU *c) { /* PTR_008a3fd1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4128u); /* mov eax, 0x8f4128 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fdb(CPU *c) { /* PTR_008a3fdb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f410cu); /* mov eax, 0x8f410c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fe5(CPU *c) { /* PTR_008a3fe5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f40e8u); /* mov eax, 0x8f40e8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3fef(CPU *c) { /* PTR_008a3fef */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f40c4u); /* mov eax, 0x8f40c4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a3ff9(CPU *c) { /* PTR_008a3ff9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f40a0u); /* mov eax, 0x8f40a0 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4003(CPU *c) { /* PTR_008a4003 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4078u); /* mov eax, 0x8f4078 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a400d(CPU *c) { /* PTR_008a400d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f404cu); /* mov eax, 0x8f404c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4017(CPU *c) { /* PTR_008a4017 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f402cu); /* mov eax, 0x8f402c */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4021(CPU *c) { /* PTR_008a4021 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f4008u); /* mov eax, 0x8f4008 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a402b(CPU *c) { /* PTR_008a402b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3fe8u); /* mov eax, 0x8f3fe8 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4035(CPU *c) { /* PTR_008a4035 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3fbcu); /* mov eax, 0x8f3fbc */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a403f(CPU *c) { /* PTR_008a403f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3f98u); /* mov eax, 0x8f3f98 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4049(CPU *c) { /* PTR_008a4049 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3f74u); /* mov eax, 0x8f3f74 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4053(CPU *c) { /* PTR_008a4053 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3f54u); /* mov eax, 0x8f3f54 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a405d(CPU *c) { /* PTR_008a405d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3f30u); /* mov eax, 0x8f3f30 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4067(CPU *c) { /* PTR_008a4067 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3f08u); /* mov eax, 0x8f3f08 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008a4071(CPU *c) { /* PTR_008a4071 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x8f3ed4u); /* mov eax, 0x8f3ed4 */
    goto L_008a5cd2; /* jmp 0x8a5cd2 */
L_008a5cd2:;
    { uint32_t v_ = POP32r(r); r->ebp = (uint32_t)(v_); } /* pop ebp */
    r->esp += 8; { c->eax = r->eax; c->esp = r->esp; c->ebp = r->ebp; return; } /* ret 4 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
