#include "recomp.h"

void f_008b4e90(CPU *c) { /* Unwind@008b4e90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4e98(CPU *c) { /* PTR_008b4e98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9096acu); /* mov eax, 0x9096ac */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4eb0(CPU *c) { /* Unwind@008b4eb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4eb8(CPU *c) { /* PTR_008b4eb8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9096d0u); /* mov eax, 0x9096d0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ed0(CPU *c) { /* Unwind@008b4ed0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4edb(CPU *c) { /* PTR_008b4edb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9096f4u); /* mov eax, 0x9096f4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ef0(CPU *c) { /* Unwind@008b4ef0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b4ef9u); { c->eax = r->eax; c->esp = r->esp; f_007403b0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7403b0 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4efb(CPU *c) { /* PTR_008b4efb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909718u); /* mov eax, 0x909718 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f10(CPU *c) { /* Unwind@008b4f10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f18(CPU *c) { /* PTR_008b4f18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90973cu); /* mov eax, 0x90973c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f30(CPU *c) { /* Unwind@008b4f30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f38(CPU *c) { /* Unwind@008b4f38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6a5fcu))); /* mov eax, dword ptr [0xd6a5fc] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6a5fcu), (uint32_t)(r->eax)); /* mov dword ptr [0xd6a5fc], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f46(CPU *c) { /* PTR_008b4f46 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909768u); /* mov eax, 0x909768 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f50(CPU *c) { /* Unwind@008b4f50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00739020(c); return; } } /* jmp 0x739020 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f5b(CPU *c) { /* PTR_008b4f5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90978cu); /* mov eax, 0x90978c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f70(CPU *c) { /* Unwind@008b4f70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x2e04u)); /* add ecx, 0x2e04 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f7e(CPU *c) { /* Unwind@008b4f7e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x2e20u)); /* add ecx, 0x2e20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738fd0(c); return; } } /* jmp 0x738fd0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4f8c(CPU *c) { /* PTR_008b4f8c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9097b8u); /* mov eax, 0x9097b8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fa0(CPU *c) { /* Unwind@008b4fa0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7f0u)); /* lea ecx, [ebp - 0x810] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fab(CPU *c) { /* Unwind@008b4fab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7ecu)); /* lea ecx, [ebp - 0x814] */
    { { c->ecx = r->ecx; f_00738fe0(c); return; } } /* jmp 0x738fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fb6(CPU *c) { /* PTR_008b4fb6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9097e4u); /* mov eax, 0x9097e4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fc0(CPU *c) { /* Unwind@008b4fc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7ccu)); /* lea ecx, [ebp - 0x834] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fcb(CPU *c) { /* Unwind@008b4fcb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7c8u)); /* lea ecx, [ebp - 0x838] */
    { { c->ecx = r->ecx; f_00738fe0(c); return; } } /* jmp 0x738fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fd6(CPU *c) { /* PTR_008b4fd6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909810u); /* mov eax, 0x909810 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fe0(CPU *c) { /* Unwind@008b4fe0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4fe8(CPU *c) { /* Unwind@008b4fe8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6d438u))); /* mov eax, dword ptr [0xd6d438] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6d438u), (uint32_t)(r->eax)); /* mov dword ptr [0xd6d438], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b4ff6(CPU *c) { /* PTR_008b4ff6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90983cu); /* mov eax, 0x90983c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5000(CPU *c) { /* Unwind@008b5000 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00739870(c); return; } } /* jmp 0x739870 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5008(CPU *c) { /* Unwind@008b5008 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007397e0(c); return; } } /* jmp 0x7397e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5013(CPU *c) { /* PTR_008b5013 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909868u); /* mov eax, 0x909868 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5020(CPU *c) { /* Unwind@008b5020 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007398a0(c); return; } } /* jmp 0x7398a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b502b(CPU *c) { /* PTR_008b502b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90988cu); /* mov eax, 0x90988c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5040(CPU *c) { /* Unwind@008b5040 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5048(CPU *c) { /* PTR_008b5048 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9098b0u); /* mov eax, 0x9098b0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5060(CPU *c) { /* Unwind@008b5060 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5068(CPU *c) { /* PTR_008b5068 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9098d4u); /* mov eax, 0x9098d4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5080(CPU *c) { /* Unwind@008b5080 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea ecx, [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5088(CPU *c) { /* Unwind@008b5088 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5090(CPU *c) { /* PTR_008b5090 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909900u); /* mov eax, 0x909900 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50a0(CPU *c) { /* Unwind@008b50a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00739b80(c); return; } } /* jmp 0x739b80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50a8(CPU *c) { /* Unwind@008b50a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x3f0u)); /* add ecx, 0x3f0 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50b6(CPU *c) { /* PTR_008b50b6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90992cu); /* mov eax, 0x90992c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50c0(CPU *c) { /* Unwind@008b50c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50c8(CPU *c) { /* PTR_008b50c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909950u); /* mov eax, 0x909950 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50e0(CPU *c) { /* Unwind@008b50e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00739b80(c); return; } } /* jmp 0x739b80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50e8(CPU *c) { /* Unwind@008b50e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x30u)); /* add ecx, 0x30 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b50f3(CPU *c) { /* PTR_008b50f3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90997cu); /* mov eax, 0x90997c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5100(CPU *c) { /* Unwind@008b5100 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea ecx, [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5108(CPU *c) { /* Unwind@008b5108 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5110(CPU *c) { /* PTR_008b5110 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9099a8u); /* mov eax, 0x9099a8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5120(CPU *c) { /* Unwind@008b5120 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00739b80(c); return; } } /* jmp 0x739b80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5128(CPU *c) { /* PTR_008b5128 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x9099ccu); /* mov eax, 0x9099cc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5140(CPU *c) { /* Unwind@008b5140 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffef0u)); /* lea ecx, [ebp - 0x110] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b514b(CPU *c) { /* Unwind@008b514b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5157u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5159(CPU *c) { /* Unwind@008b5159 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5165u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5167(CPU *c) { /* Unwind@008b5167 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffee4u)); /* lea ecx, [ebp - 0x11c] */
    { { c->ecx = r->ecx; f_00735740(c); return; } } /* jmp 0x735740 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5172(CPU *c) { /* PTR_008b5172 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909a08u); /* mov eax, 0x909a08 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5180(CPU *c) { /* Unwind@008b5180 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5188(CPU *c) { /* PTR_008b5188 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909a2cu); /* mov eax, 0x909a2c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51a0(CPU *c) { /* Unwind@008b51a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51a8(CPU *c) { /* PTR_008b51a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909a50u); /* mov eax, 0x909a50 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51c0(CPU *c) { /* Unwind@008b51c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51c8(CPU *c) { /* Unwind@008b51c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51d3(CPU *c) { /* PTR_008b51d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909a7cu); /* mov eax, 0x909a7c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51e0(CPU *c) { /* Unwind@008b51e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51e8(CPU *c) { /* Unwind@008b51e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51f3(CPU *c) { /* Unwind@008b51f3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0073e7d0(c); return; } } /* jmp 0x73e7d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b51fe(CPU *c) { /* PTR_008b51fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909ab0u); /* mov eax, 0x909ab0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5210(CPU *c) { /* Unwind@008b5210 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5219u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b521b(CPU *c) { /* PTR_008b521b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909ad4u); /* mov eax, 0x909ad4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5230(CPU *c) { /* Unwind@008b5230 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffeb0u)); /* lea ecx, [ebp - 0x150] */
    { { c->ecx = r->ecx; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b523b(CPU *c) { /* Unwind@008b523b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x738300u; PUSH32r(r, v_); } /* push 0x738300 */
    { uint32_t v_ = 0x1au; PUSH32r(r, v_); } /* push 0x1a */
    { uint32_t v_ = 0xcu; PUSH32r(r, v_); } /* push 0xc */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xfffffebcu)); /* lea eax, [ebp - 0x144] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5250u); { c->eax = r->eax; c->esp = r->esp; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5251(CPU *c) { /* PTR_008b5251 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909b00u); /* mov eax, 0x909b00 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5260(CPU *c) { /* Unwind@008b5260 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5268(CPU *c) { /* PTR_008b5268 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909b24u); /* mov eax, 0x909b24 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5280(CPU *c) { /* Unwind@008b5280 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5288(CPU *c) { /* Unwind@008b5288 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6d880u))); /* mov eax, dword ptr [0xd6d880] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6d880u), (uint32_t)(r->eax)); /* mov dword ptr [0xd6d880], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5296(CPU *c) { /* PTR_008b5296 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909b50u); /* mov eax, 0x909b50 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52a0(CPU *c) { /* Unwind@008b52a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0073d6f0(c); return; } } /* jmp 0x73d6f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52a8(CPU *c) { /* PTR_008b52a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909b74u); /* mov eax, 0x909b74 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52c0(CPU *c) { /* Unwind@008b52c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x28u)); /* add ecx, 0x28 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52cb(CPU *c) { /* Unwind@008b52cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x34u)); /* add ecx, 0x34 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52d6(CPU *c) { /* PTR_008b52d6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909ba0u); /* mov eax, 0x909ba0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52e0(CPU *c) { /* Unwind@008b52e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x28u)); /* add ecx, 0x28 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b52eb(CPU *c) { /* PTR_008b52eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909bc4u); /* mov eax, 0x909bc4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5300(CPU *c) { /* Unwind@008b5300 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5308(CPU *c) { /* PTR_008b5308 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909be8u); /* mov eax, 0x909be8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5320(CPU *c) { /* Unwind@008b5320 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5328(CPU *c) { /* Unwind@008b5328 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd6d890u))); /* mov eax, dword ptr [0xd6d890] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd6d890u), (uint32_t)(r->eax)); /* mov dword ptr [0xd6d890], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5336(CPU *c) { /* PTR_008b5336 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909c14u); /* mov eax, 0x909c14 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5340(CPU *c) { /* Unwind@008b5340 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5349u); { c->eax = r->eax; c->esp = r->esp; f_007403b0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7403b0 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b534b(CPU *c) { /* PTR_008b534b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909c38u); /* mov eax, 0x909c38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5360(CPU *c) { /* Unwind@008b5360 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5368(CPU *c) { /* PTR_008b5368 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909c5cu); /* mov eax, 0x909c5c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5380(CPU *c) { /* Unwind@008b5380 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00420ce0(c); return; } } /* jmp 0x420ce0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5388(CPU *c) { /* PTR_008b5388 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909c80u); /* mov eax, 0x909c80 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53a0(CPU *c) { /* Unwind@008b53a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00740b80(c); return; } } /* jmp 0x740b80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53a8(CPU *c) { /* Unwind@008b53a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53b3(CPU *c) { /* Unwind@008b53b3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x34u)); /* add ecx, 0x34 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53be(CPU *c) { /* PTR_008b53be */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909d0cu); /* mov eax, 0x909d0c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53d0(CPU *c) { /* Unwind@008b53d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffef0u))); /* mov eax, dword ptr [ebp - 0x110] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b53dcu); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53de(CPU *c) { /* PTR_008b53de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909d30u); /* mov eax, 0x909d30 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53f0(CPU *c) { /* Unwind@008b53f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0073d6f0(c); return; } } /* jmp 0x73d6f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b53f8(CPU *c) { /* Unwind@008b53f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xcu)); /* add ecx, 0xc */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5403(CPU *c) { /* Unwind@008b5403 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b540e(CPU *c) { /* PTR_008b540e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909d64u); /* mov eax, 0x909d64 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5420(CPU *c) { /* Unwind@008b5420 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0073d6f0(c); return; } } /* jmp 0x73d6f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5428(CPU *c) { /* Unwind@008b5428 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xcu)); /* add ecx, 0xc */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5433(CPU *c) { /* PTR_008b5433 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909d90u); /* mov eax, 0x909d90 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5440(CPU *c) { /* Unwind@008b5440 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00741780(c); return; } } /* jmp 0x741780 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5448(CPU *c) { /* PTR_008b5448 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909db4u); /* mov eax, 0x909db4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5460(CPU *c) { /* Unwind@008b5460 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5469u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b546b(CPU *c) { /* PTR_008b546b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909dd8u); /* mov eax, 0x909dd8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5480(CPU *c) { /* Unwind@008b5480 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff5cu))); /* mov ecx, dword ptr [ebp - 0xa4] */
    { { c->ecx = r->ecx; f_00740b80(c); return; } } /* jmp 0x740b80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b548b(CPU *c) { /* Unwind@008b548b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff5cu))); /* mov ecx, dword ptr [ebp - 0xa4] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738cb0(c); return; } } /* jmp 0x738cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5499(CPU *c) { /* Unwind@008b5499 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff5cu))); /* mov ecx, dword ptr [ebp - 0xa4] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x34u)); /* add ecx, 0x34 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b54a7(CPU *c) { /* PTR_008b54a7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909e0cu); /* mov eax, 0x909e0c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b54c0(CPU *c) { /* Unwind@008b54c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbdcu)); /* lea ecx, [ebp - 0x424] */
    { { c->ecx = r->ecx; f_00747cf0(c); return; } } /* jmp 0x747cf0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b54cb(CPU *c) { /* PTR_008b54cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909e30u); /* mov eax, 0x909e30 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b54e0(CPU *c) { /* Unwind@008b54e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b54e8(CPU *c) { /* PTR_008b54e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909e54u); /* mov eax, 0x909e54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5500(CPU *c) { /* Unwind@008b5500 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00749260(c); return; } } /* jmp 0x749260 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b550b(CPU *c) { /* Unwind@008b550b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5516(CPU *c) { /* PTR_008b5516 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909e80u); /* mov eax, 0x909e80 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5520(CPU *c) { /* Unwind@008b5520 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_00747cf0(c); return; } } /* jmp 0x747cf0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5528(CPU *c) { /* PTR_008b5528 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909ea4u); /* mov eax, 0x909ea4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5540(CPU *c) { /* Unwind@008b5540 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b554b(CPU *c) { /* PTR_008b554b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909ec8u); /* mov eax, 0x909ec8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5560(CPU *c) { /* Unwind@008b5560 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5568(CPU *c) { /* PTR_008b5568 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909eecu); /* mov eax, 0x909eec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5580(CPU *c) { /* Unwind@008b5580 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffc8u)); /* lea ecx, [ebp - 0x38] */
    { { c->ecx = r->ecx; f_0074aca0(c); return; } } /* jmp 0x74aca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5588(CPU *c) { /* PTR_008b5588 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909f78u); /* mov eax, 0x909f78 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55a0(CPU *c) { /* Unwind@008b55a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x8u)); /* lea ecx, [ebp + 8] */
    { { c->ecx = r->ecx; f_0074aca0(c); return; } } /* jmp 0x74aca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55a8(CPU *c) { /* PTR_008b55a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909f9cu); /* mov eax, 0x909f9c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55c0(CPU *c) { /* Unwind@008b55c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_0074aca0(c); return; } } /* jmp 0x74aca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55c8(CPU *c) { /* PTR_008b55c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x909fc0u); /* mov eax, 0x909fc0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55e0(CPU *c) { /* Unwind@008b55e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0074ba90(c); return; } } /* jmp 0x74ba90 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55eb(CPU *c) { /* Unwind@008b55eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b55f6(CPU *c) { /* Unwind@008b55f6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0074c360(c); return; } } /* jmp 0x74c360 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5601(CPU *c) { /* Unwind@008b5601 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x74aca0u; PUSH32r(r, v_); } /* push 0x74aca0 */
    { uint32_t v_ = 0x2u; PUSH32r(r, v_); } /* push 2 */
    { uint32_t v_ = 0x20u; PUSH32r(r, v_); } /* push 0x20 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x34u)); /* add eax, 0x34 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5616u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5617(CPU *c) { /* Unwind@008b5617 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x74u)); /* add ecx, 0x74 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0074aca0(c); return; } } /* jmp 0x74aca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5622(CPU *c) { /* PTR_008b5622 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a004u); /* mov eax, 0x90a004 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5630(CPU *c) { /* Unwind@008b5630 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0074ba90(c); return; } } /* jmp 0x74ba90 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b563b(CPU *c) { /* Unwind@008b563b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5646(CPU *c) { /* Unwind@008b5646 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0074c360(c); return; } } /* jmp 0x74c360 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5651(CPU *c) { /* Unwind@008b5651 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x74aca0u; PUSH32r(r, v_); } /* push 0x74aca0 */
    { uint32_t v_ = 0x2u; PUSH32r(r, v_); } /* push 2 */
    { uint32_t v_ = 0x20u; PUSH32r(r, v_); } /* push 0x20 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x34u)); /* add eax, 0x34 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5666u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5667(CPU *c) { /* Unwind@008b5667 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x74u)); /* add ecx, 0x74 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0074aca0(c); return; } } /* jmp 0x74aca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5672(CPU *c) { /* PTR_008b5672 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a048u); /* mov eax, 0x90a048 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5680(CPU *c) { /* Unwind@008b5680 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5688(CPU *c) { /* PTR_008b5688 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a06cu); /* mov eax, 0x90a06c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56a0(CPU *c) { /* Unwind@008b56a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56ab(CPU *c) { /* Unwind@008b56ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56b6(CPU *c) { /* PTR_008b56b6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a098u); /* mov eax, 0x90a098 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56c0(CPU *c) { /* Unwind@008b56c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56cb(CPU *c) { /* Unwind@008b56cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56d6(CPU *c) { /* Unwind@008b56d6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd70650u))); /* mov eax, dword ptr [0xd70650] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd70650u), (uint32_t)(r->eax)); /* mov dword ptr [0xd70650], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56e4(CPU *c) { /* PTR_008b56e4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a0ccu); /* mov eax, 0x90a0cc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56f0(CPU *c) { /* Unwind@008b56f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0074ef10(c); return; } } /* jmp 0x74ef10 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b56f8(CPU *c) { /* PTR_008b56f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a0f0u); /* mov eax, 0x90a0f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5710(CPU *c) { /* Unwind@008b5710 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5718(CPU *c) { /* PTR_008b5718 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a114u); /* mov eax, 0x90a114 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5730(CPU *c) { /* Unwind@008b5730 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b573b(CPU *c) { /* Unwind@008b573b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5746(CPU *c) { /* Unwind@008b5746 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5751(CPU *c) { /* Unwind@008b5751 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x30u)); /* add ecx, 0x30 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b575c(CPU *c) { /* Unwind@008b575c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x3cu)); /* add ecx, 0x3c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751d50(c); return; } } /* jmp 0x751d50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5767(CPU *c) { /* Unwind@008b5767 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x48u)); /* add ecx, 0x48 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5772(CPU *c) { /* PTR_008b5772 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a160u); /* mov eax, 0x90a160 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5780(CPU *c) { /* Unwind@008b5780 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5789u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5789(CPU *c) { /* PTR_008b5789 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b578b(CPU *c) { /* PTR_008b578b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a184u); /* mov eax, 0x90a184 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57a0(CPU *c) { /* Unwind@008b57a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57ab(CPU *c) { /* Unwind@008b57ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57b6(CPU *c) { /* Unwind@008b57b6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57c1(CPU *c) { /* Unwind@008b57c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x30u)); /* add ecx, 0x30 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57cc(CPU *c) { /* Unwind@008b57cc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x3cu)); /* add ecx, 0x3c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751d50(c); return; } } /* jmp 0x751d50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57d7(CPU *c) { /* PTR_008b57d7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a1c8u); /* mov eax, 0x90a1c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57f0(CPU *c) { /* Unwind@008b57f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b57f8(CPU *c) { /* PTR_008b57f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a1ecu); /* mov eax, 0x90a1ec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5810(CPU *c) { /* Unwind@008b5810 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5819u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5819(CPU *c) { /* PTR_008b5819 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b581b(CPU *c) { /* Unwind@008b581b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5824u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5824(CPU *c) { /* PTR_008b5824 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5826(CPU *c) { /* Unwind@008b5826 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b582fu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b582f(CPU *c) { /* PTR_008b582f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5831(CPU *c) { /* Unwind@008b5831 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b583au); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b583a(CPU *c) { /* PTR_008b583a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b583c(CPU *c) { /* Unwind@008b583c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5845u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5845(CPU *c) { /* PTR_008b5845 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5847(CPU *c) { /* Unwind@008b5847 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5850u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5850(CPU *c) { /* PTR_008b5850 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5852(CPU *c) { /* Unwind@008b5852 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b585bu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b585b(CPU *c) { /* PTR_008b585b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b585d(CPU *c) { /* Unwind@008b585d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5866u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5866(CPU *c) { /* PTR_008b5866 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5868(CPU *c) { /* Unwind@008b5868 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5871u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5871(CPU *c) { /* PTR_008b5871 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5873(CPU *c) { /* Unwind@008b5873 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b587cu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b587c(CPU *c) { /* PTR_008b587c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b587e(CPU *c) { /* PTR_008b587e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a258u); /* mov eax, 0x90a258 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5890(CPU *c) { /* Unwind@008b5890 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00755560(c); return; } } /* jmp 0x755560 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5898(CPU *c) { /* PTR_008b5898 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a27cu); /* mov eax, 0x90a27c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58b0(CPU *c) { /* Unwind@008b58b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58b9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58b9(CPU *c) { /* PTR_008b58b9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58bb(CPU *c) { /* Unwind@008b58bb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58c4u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58c4(CPU *c) { /* PTR_008b58c4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58c6(CPU *c) { /* Unwind@008b58c6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58cfu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58cf(CPU *c) { /* PTR_008b58cf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58d1(CPU *c) { /* Unwind@008b58d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58dau); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58da(CPU *c) { /* PTR_008b58da */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58dc(CPU *c) { /* Unwind@008b58dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58e5u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58e5(CPU *c) { /* PTR_008b58e5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58e7(CPU *c) { /* Unwind@008b58e7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58f0u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58f0(CPU *c) { /* PTR_008b58f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58f2(CPU *c) { /* Unwind@008b58f2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b58fbu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58fb(CPU *c) { /* PTR_008b58fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b58fd(CPU *c) { /* Unwind@008b58fd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5906u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5906(CPU *c) { /* PTR_008b5906 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5908(CPU *c) { /* Unwind@008b5908 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5911u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5911(CPU *c) { /* PTR_008b5911 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5913(CPU *c) { /* Unwind@008b5913 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b591cu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b591c(CPU *c) { /* PTR_008b591c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b591e(CPU *c) { /* Unwind@008b591e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5927u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5927(CPU *c) { /* PTR_008b5927 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5929(CPU *c) { /* Unwind@008b5929 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5932u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5932(CPU *c) { /* PTR_008b5932 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5934(CPU *c) { /* Unwind@008b5934 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b593du); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b593d(CPU *c) { /* PTR_008b593d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b593f(CPU *c) { /* Unwind@008b593f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5948u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5948(CPU *c) { /* PTR_008b5948 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b594a(CPU *c) { /* Unwind@008b594a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5953u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5953(CPU *c) { /* PTR_008b5953 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5955(CPU *c) { /* Unwind@008b5955 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b595eu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b595e(CPU *c) { /* PTR_008b595e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5960(CPU *c) { /* Unwind@008b5960 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5969u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5969(CPU *c) { /* PTR_008b5969 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b596b(CPU *c) { /* Unwind@008b596b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5974u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5974(CPU *c) { /* PTR_008b5974 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5976(CPU *c) { /* Unwind@008b5976 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b597fu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b597f(CPU *c) { /* PTR_008b597f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5981(CPU *c) { /* Unwind@008b5981 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b598au); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b598a(CPU *c) { /* PTR_008b598a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b598c(CPU *c) { /* Unwind@008b598c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5995u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5995(CPU *c) { /* PTR_008b5995 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5997(CPU *c) { /* Unwind@008b5997 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59a0u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59a0(CPU *c) { /* PTR_008b59a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59a2(CPU *c) { /* Unwind@008b59a2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59abu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59ab(CPU *c) { /* PTR_008b59ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59ad(CPU *c) { /* Unwind@008b59ad */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59b6u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59b6(CPU *c) { /* PTR_008b59b6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59b8(CPU *c) { /* Unwind@008b59b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59c1u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59c1(CPU *c) { /* PTR_008b59c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59c3(CPU *c) { /* Unwind@008b59c3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59ccu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59cc(CPU *c) { /* PTR_008b59cc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59ce(CPU *c) { /* Unwind@008b59ce */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59d7u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59d7(CPU *c) { /* PTR_008b59d7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59d9(CPU *c) { /* Unwind@008b59d9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59e2u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59e2(CPU *c) { /* PTR_008b59e2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59e4(CPU *c) { /* Unwind@008b59e4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59edu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59ed(CPU *c) { /* PTR_008b59ed */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59ef(CPU *c) { /* Unwind@008b59ef */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b59f8u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59f8(CPU *c) { /* PTR_008b59f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b59fa(CPU *c) { /* Unwind@008b59fa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a03u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a03(CPU *c) { /* PTR_008b5a03 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a05(CPU *c) { /* Unwind@008b5a05 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a0eu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a0e(CPU *c) { /* PTR_008b5a0e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a10(CPU *c) { /* Unwind@008b5a10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a19u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a19(CPU *c) { /* PTR_008b5a19 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a1b(CPU *c) { /* Unwind@008b5a1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a24u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a24(CPU *c) { /* PTR_008b5a24 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a26(CPU *c) { /* Unwind@008b5a26 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a2fu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a2f(CPU *c) { /* PTR_008b5a2f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a31(CPU *c) { /* Unwind@008b5a31 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a3au); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a3a(CPU *c) { /* PTR_008b5a3a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a3c(CPU *c) { /* Unwind@008b5a3c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a45u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a45(CPU *c) { /* PTR_008b5a45 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a47(CPU *c) { /* Unwind@008b5a47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a50u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a50(CPU *c) { /* PTR_008b5a50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a52(CPU *c) { /* Unwind@008b5a52 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a5bu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a5b(CPU *c) { /* PTR_008b5a5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a5d(CPU *c) { /* Unwind@008b5a5d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a66u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a66(CPU *c) { /* PTR_008b5a66 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a68(CPU *c) { /* Unwind@008b5a68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a71u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a71(CPU *c) { /* PTR_008b5a71 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a73(CPU *c) { /* Unwind@008b5a73 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a7cu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a7c(CPU *c) { /* PTR_008b5a7c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a7e(CPU *c) { /* Unwind@008b5a7e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a87u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a87(CPU *c) { /* PTR_008b5a87 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a89(CPU *c) { /* Unwind@008b5a89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a92u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a92(CPU *c) { /* PTR_008b5a92 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a94(CPU *c) { /* Unwind@008b5a94 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5a9du); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a9d(CPU *c) { /* PTR_008b5a9d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5a9f(CPU *c) { /* Unwind@008b5a9f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5aa8u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5aa8(CPU *c) { /* PTR_008b5aa8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5aaa(CPU *c) { /* Unwind@008b5aaa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5ab3u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ab3(CPU *c) { /* PTR_008b5ab3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ab5(CPU *c) { /* Unwind@008b5ab5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5abeu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5abe(CPU *c) { /* PTR_008b5abe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ac0(CPU *c) { /* Unwind@008b5ac0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5ac9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ac9(CPU *c) { /* PTR_008b5ac9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5acb(CPU *c) { /* Unwind@008b5acb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5ad4u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ad4(CPU *c) { /* PTR_008b5ad4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ad6(CPU *c) { /* PTR_008b5ad6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a428u); /* mov eax, 0x90a428 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ae0(CPU *c) { /* Unwind@008b5ae0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd72fbcu))); /* mov eax, dword ptr [0xd72fbc] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xd72fbcu), (uint32_t)(r->eax)); /* mov dword ptr [0xd72fbc], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5aee(CPU *c) { /* Unwind@008b5aee */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd72fbcu))); /* mov eax, dword ptr [0xd72fbc] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffdu))); /* and eax, 0xfffffffd */
    W32((uint32_t)(0xd72fbcu), (uint32_t)(r->eax)); /* mov dword ptr [0xd72fbc], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5afc(CPU *c) { /* PTR_008b5afc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a454u); /* mov eax, 0x90a454 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b10(CPU *c) { /* Unwind@008b5b10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b18(CPU *c) { /* PTR_008b5b18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a478u); /* mov eax, 0x90a478 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b30(CPU *c) { /* Unwind@008b5b30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b3b(CPU *c) { /* PTR_008b5b3b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a49cu); /* mov eax, 0x90a49c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b50(CPU *c) { /* Unwind@008b5b50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5b59u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b59(CPU *c) { /* PTR_008b5b59 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b5b(CPU *c) { /* PTR_008b5b5b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a4c0u); /* mov eax, 0x90a4c0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b70(CPU *c) { /* Unwind@008b5b70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0074ef10(c); return; } } /* jmp 0x74ef10 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b78(CPU *c) { /* PTR_008b5b78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a4e4u); /* mov eax, 0x90a4e4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b90(CPU *c) { /* Unwind@008b5b90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5b98(CPU *c) { /* PTR_008b5b98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a508u); /* mov eax, 0x90a508 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bb0(CPU *c) { /* Unwind@008b5bb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov eax, dword ptr [ebp - 0x1c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5bb9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bb9(CPU *c) { /* PTR_008b5bb9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bbb(CPU *c) { /* PTR_008b5bbb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a52cu); /* mov eax, 0x90a52c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bd0(CPU *c) { /* Unwind@008b5bd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bd8(CPU *c) { /* PTR_008b5bd8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a550u); /* mov eax, 0x90a550 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bf0(CPU *c) { /* Unwind@008b5bf0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759ca0(c); return; } } /* jmp 0x759ca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5bfb(CPU *c) { /* PTR_008b5bfb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a574u); /* mov eax, 0x90a574 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c10(CPU *c) { /* Unwind@008b5c10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759ca0(c); return; } } /* jmp 0x759ca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c1b(CPU *c) { /* Unwind@008b5c1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759ca0(c); return; } } /* jmp 0x759ca0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c26(CPU *c) { /* PTR_008b5c26 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a5a0u); /* mov eax, 0x90a5a0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c30(CPU *c) { /* Unwind@008b5c30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007522a0(c); return; } } /* jmp 0x7522a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c38(CPU *c) { /* PTR_008b5c38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a5c4u); /* mov eax, 0x90a5c4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c50(CPU *c) { /* Unwind@008b5c50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007522a0(c); return; } } /* jmp 0x7522a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c58(CPU *c) { /* PTR_008b5c58 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a5e8u); /* mov eax, 0x90a5e8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c70(CPU *c) { /* Unwind@008b5c70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c78(CPU *c) { /* PTR_008b5c78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a60cu); /* mov eax, 0x90a60c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c90(CPU *c) { /* Unwind@008b5c90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5c98(CPU *c) { /* PTR_008b5c98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a630u); /* mov eax, 0x90a630 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5cb0(CPU *c) { /* Unwind@008b5cb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4014u)); /* add ecx, 0x4014 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0046c000(c); return; } } /* jmp 0x46c000 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5cbe(CPU *c) { /* Unwind@008b5cbe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x405cu)); /* add ecx, 0x405c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00764d50(c); return; } } /* jmp 0x764d50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ccc(CPU *c) { /* PTR_008b5ccc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a65cu); /* mov eax, 0x90a65c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ce0(CPU *c) { /* Unwind@008b5ce0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4014u)); /* add ecx, 0x4014 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0046c000(c); return; } } /* jmp 0x46c000 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5cee(CPU *c) { /* Unwind@008b5cee */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x405cu)); /* add ecx, 0x405c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00764d50(c); return; } } /* jmp 0x764d50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5cfc(CPU *c) { /* Unwind@008b5cfc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5d05u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d07(CPU *c) { /* Unwind@008b5d07 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5d10u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d12(CPU *c) { /* PTR_008b5d12 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a698u); /* mov eax, 0x90a698 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d20(CPU *c) { /* Unwind@008b5d20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5d29u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d2b(CPU *c) { /* PTR_008b5d2b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a6bcu); /* mov eax, 0x90a6bc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d40(CPU *c) { /* Unwind@008b5d40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d48(CPU *c) { /* PTR_008b5d48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a6e0u); /* mov eax, 0x90a6e0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d60(CPU *c) { /* PTR_008b5d60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a764u); /* mov eax, 0x90a764 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d70(CPU *c) { /* PTR_008b5d70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a7b4u); /* mov eax, 0x90a7b4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d80(CPU *c) { /* Unwind@008b5d80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d88(CPU *c) { /* Unwind@008b5d88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d93(CPU *c) { /* Unwind@008b5d93 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5d9e(CPU *c) { /* Unwind@008b5d9e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x30u)); /* add ecx, 0x30 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5da9(CPU *c) { /* Unwind@008b5da9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x40u)); /* add ecx, 0x40 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5db4(CPU *c) { /* Unwind@008b5db4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x50u)); /* add ecx, 0x50 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5dbf(CPU *c) { /* Unwind@008b5dbf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x60u)); /* add ecx, 0x60 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5dca(CPU *c) { /* PTR_008b5dca */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a808u); /* mov eax, 0x90a808 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5de0(CPU *c) { /* Unwind@008b5de0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5de8(CPU *c) { /* PTR_008b5de8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a82cu); /* mov eax, 0x90a82c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e00(CPU *c) { /* PTR_008b5e00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a8b0u); /* mov eax, 0x90a8b0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e10(CPU *c) { /* Unwind@008b5e10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e18(CPU *c) { /* Unwind@008b5e18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e23(CPU *c) { /* Unwind@008b5e23 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e2e(CPU *c) { /* Unwind@008b5e2e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x30u)); /* add ecx, 0x30 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e39(CPU *c) { /* Unwind@008b5e39 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x40u)); /* add ecx, 0x40 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e44(CPU *c) { /* Unwind@008b5e44 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x50u)); /* add ecx, 0x50 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e4f(CPU *c) { /* Unwind@008b5e4f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x60u)); /* add ecx, 0x60 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e5a(CPU *c) { /* Unwind@008b5e5a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xf4u)); /* add ecx, 0xf4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e68(CPU *c) { /* PTR_008b5e68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a90cu); /* mov eax, 0x90a90c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e80(CPU *c) { /* Unwind@008b5e80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5e89u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e89(CPU *c) { /* PTR_008b5e89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5e8b(CPU *c) { /* PTR_008b5e8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a954u); /* mov eax, 0x90a954 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ea0(CPU *c) { /* Unwind@008b5ea0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b5ea9u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5eab(CPU *c) { /* PTR_008b5eab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a930u); /* mov eax, 0x90a930 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ec0(CPU *c) { /* Unwind@008b5ec0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796360(c); return; } } /* jmp 0x796360 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ec8(CPU *c) { /* Unwind@008b5ec8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xa8u)); /* add ecx, 0xa8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00738300(c); return; } } /* jmp 0x738300 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ed6(CPU *c) { /* PTR_008b5ed6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a980u); /* mov eax, 0x90a980 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ee0(CPU *c) { /* Unwind@008b5ee0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ee8(CPU *c) { /* PTR_008b5ee8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a9a4u); /* mov eax, 0x90a9a4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f00(CPU *c) { /* Unwind@008b5f00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f08(CPU *c) { /* PTR_008b5f08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90a9c8u); /* mov eax, 0x90a9c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f20(CPU *c) { /* PTR_008b5f20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90aa4cu); /* mov eax, 0x90aa4c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f30(CPU *c) { /* PTR_008b5f30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90aad0u); /* mov eax, 0x90aad0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f40(CPU *c) { /* Unwind@008b5f40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f4b(CPU *c) { /* Unwind@008b5f4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f56(CPU *c) { /* Unwind@008b5f56 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f61(CPU *c) { /* Unwind@008b5f61 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x34u)); /* add ecx, 0x34 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f6c(CPU *c) { /* PTR_008b5f6c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ab0cu); /* mov eax, 0x90ab0c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f80(CPU *c) { /* Unwind@008b5f80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f88(CPU *c) { /* Unwind@008b5f88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5f93(CPU *c) { /* PTR_008b5f93 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ab38u); /* mov eax, 0x90ab38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5fa0(CPU *c) { /* Unwind@008b5fa0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5fa8(CPU *c) { /* PTR_008b5fa8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ab80u); /* mov eax, 0x90ab80 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5fc0(CPU *c) { /* PTR_008b5fc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ac04u); /* mov eax, 0x90ac04 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5fd0(CPU *c) { /* Unwind@008b5fd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5fd8(CPU *c) { /* Unwind@008b5fd8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00797940(c); return; } } /* jmp 0x797940 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5fe0(CPU *c) { /* PTR_008b5fe0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ac30u); /* mov eax, 0x90ac30 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ff0(CPU *c) { /* Unwind@008b5ff0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00797940(c); return; } } /* jmp 0x797940 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b5ff8(CPU *c) { /* PTR_008b5ff8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ac54u); /* mov eax, 0x90ac54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6010(CPU *c) { /* Unwind@008b6010 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
