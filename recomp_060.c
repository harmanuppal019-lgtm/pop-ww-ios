#include "recomp.h"

void f_008b8640(CPU *c) { /* Unwind@008b8640 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8648(CPU *c) { /* Unwind@008b8648 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8650(CPU *c) { /* PTR_008b8650 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90da40u); /* mov eax, 0x90da40 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8660(CPU *c) { /* Unwind@008b8660 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8668(CPU *c) { /* Unwind@008b8668 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8673(CPU *c) { /* Unwind@008b8673 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b867e(CPU *c) { /* Unwind@008b867e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8689(CPU *c) { /* Unwind@008b8689 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x34u)); /* add ecx, 0x34 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008391a0(c); return; } } /* jmp 0x8391a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8694(CPU *c) { /* Unwind@008b8694 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x40u)); /* add ecx, 0x40 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b869f(CPU *c) { /* PTR_008b869f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90da8cu); /* mov eax, 0x90da8c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86b0(CPU *c) { /* Unwind@008b86b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86b8(CPU *c) { /* Unwind@008b86b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86c3(CPU *c) { /* Unwind@008b86c3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86ce(CPU *c) { /* Unwind@008b86ce */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86d9(CPU *c) { /* Unwind@008b86d9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x34u)); /* add ecx, 0x34 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008391a0(c); return; } } /* jmp 0x8391a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86e4(CPU *c) { /* PTR_008b86e4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dad0u); /* mov eax, 0x90dad0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86f0(CPU *c) { /* Unwind@008b86f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b86f8(CPU *c) { /* PTR_008b86f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90db20u); /* mov eax, 0x90db20 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8710(CPU *c) { /* Unwind@008b8710 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8718(CPU *c) { /* Unwind@008b8718 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8720(CPU *c) { /* PTR_008b8720 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90db4cu); /* mov eax, 0x90db4c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8730(CPU *c) { /* Unwind@008b8730 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00839570(c); return; } } /* jmp 0x839570 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8738(CPU *c) { /* PTR_008b8738 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90db70u); /* mov eax, 0x90db70 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8750(CPU *c) { /* Unwind@008b8750 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8758(CPU *c) { /* PTR_008b8758 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90db94u); /* mov eax, 0x90db94 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8770(CPU *c) { /* Unwind@008b8770 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8778(CPU *c) { /* Unwind@008b8778 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8780(CPU *c) { /* Unwind@008b8780 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8788(CPU *c) { /* Unwind@008b8788 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8790(CPU *c) { /* PTR_008b8790 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dbd0u); /* mov eax, 0x90dbd0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87a0(CPU *c) { /* Unwind@008b87a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87a8(CPU *c) { /* Unwind@008b87a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87b0(CPU *c) { /* Unwind@008b87b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87b8(CPU *c) { /* PTR_008b87b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dc04u); /* mov eax, 0x90dc04 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87d0(CPU *c) { /* Unwind@008b87d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87d8(CPU *c) { /* Unwind@008b87d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87e0(CPU *c) { /* PTR_008b87e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dafcu); /* mov eax, 0x90dafc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87f0(CPU *c) { /* Unwind@008b87f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b87f8(CPU *c) { /* PTR_008b87f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dc54u); /* mov eax, 0x90dc54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8804(CPU *c) { /* PTR_008b8804 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { guest_trap(c, 0x008b8804u, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8810(CPU *c) { /* Unwind@008b8810 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8818(CPU *c) { /* PTR_008b8818 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dc78u); /* mov eax, 0x90dc78 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8830(CPU *c) { /* PTR_008b8830 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dcc8u); /* mov eax, 0x90dcc8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8840(CPU *c) { /* Unwind@008b8840 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff6cu)); /* lea ecx, [ebp - 0x94] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b884b(CPU *c) { /* Unwind@008b884b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8853(CPU *c) { /* Unwind@008b8853 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b885b(CPU *c) { /* Unwind@008b885b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8863(CPU *c) { /* Unwind@008b8863 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff8cu)); /* lea ecx, [ebp - 0x74] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b886b(CPU *c) { /* Unwind@008b886b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff6cu)); /* lea ecx, [ebp - 0x94] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8876(CPU *c) { /* Unwind@008b8876 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff6cu)); /* lea ecx, [ebp - 0x94] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8881(CPU *c) { /* Unwind@008b8881 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff6cu)); /* lea ecx, [ebp - 0x94] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b888c(CPU *c) { /* Unwind@008b888c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff8cu)); /* lea ecx, [ebp - 0x74] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8894(CPU *c) { /* Unwind@008b8894 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b889c(CPU *c) { /* Unwind@008b889c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff6cu)); /* lea ecx, [ebp - 0x94] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88a7(CPU *c) { /* Unwind@008b88a7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff6cu)); /* lea ecx, [ebp - 0x94] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88b2(CPU *c) { /* Unwind@008b88b2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88ba(CPU *c) { /* Unwind@008b88ba */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff8cu)); /* lea ecx, [ebp - 0x74] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88c2(CPU *c) { /* Unwind@008b88c2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa8u)); /* lea ecx, [ebp - 0x58] */
    { { c->ecx = r->ecx; f_00839570(c); return; } } /* jmp 0x839570 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88ca(CPU *c) { /* PTR_008b88ca */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dd64u); /* mov eax, 0x90dd64 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88e0(CPU *c) { /* Unwind@008b88e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88e8(CPU *c) { /* Unwind@008b88e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88f0(CPU *c) { /* Unwind@008b88f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b88f8(CPU *c) { /* PTR_008b88f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dd98u); /* mov eax, 0x90dd98 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8910(CPU *c) { /* Unwind@008b8910 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8918(CPU *c) { /* Unwind@008b8918 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8920(CPU *c) { /* PTR_008b8920 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dc30u); /* mov eax, 0x90dc30 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8930(CPU *c) { /* PTR_008b8930 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dde8u); /* mov eax, 0x90dde8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8940(CPU *c) { /* Unwind@008b8940 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b894b(CPU *c) { /* Unwind@008b894b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8956(CPU *c) { /* Unwind@008b8956 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x48u)); /* add ecx, 0x48 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8961(CPU *c) { /* Unwind@008b8961 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x64u)); /* add ecx, 0x64 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0083d550(c); return; } } /* jmp 0x83d550 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b896c(CPU *c) { /* PTR_008b896c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90de24u); /* mov eax, 0x90de24 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8980(CPU *c) { /* Unwind@008b8980 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00839570(c); return; } } /* jmp 0x839570 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8988(CPU *c) { /* Unwind@008b8988 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008427e0(c); return; } } /* jmp 0x8427e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8993(CPU *c) { /* Unwind@008b8993 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x80u)); /* add ecx, 0x80 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89a1(CPU *c) { /* Unwind@008b89a1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x9cu)); /* add ecx, 0x9c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89af(CPU *c) { /* PTR_008b89af */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90de60u); /* mov eax, 0x90de60 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89c0(CPU *c) { /* Unwind@008b89c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89c8(CPU *c) { /* Unwind@008b89c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89d3(CPU *c) { /* Unwind@008b89d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89de(CPU *c) { /* PTR_008b89de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90de94u); /* mov eax, 0x90de94 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89f0(CPU *c) { /* Unwind@008b89f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b89f8(CPU *c) { /* Unwind@008b89f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a03(CPU *c) { /* PTR_008b8a03 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dec0u); /* mov eax, 0x90dec0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a0f(CPU *c) { /* PTR_008b8a0f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { guest_trap(c, 0x008b8a0fu, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a10(CPU *c) { /* Unwind@008b8a10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a18(CPU *c) { /* PTR_008b8a18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dee4u); /* mov eax, 0x90dee4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a30(CPU *c) { /* Unwind@008b8a30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a38(CPU *c) { /* Unwind@008b8a38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a43(CPU *c) { /* Unwind@008b8a43 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x2cu)); /* add ecx, 0x2c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a4e(CPU *c) { /* Unwind@008b8a4e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x3cu)); /* add ecx, 0x3c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082feb0(c); return; } } /* jmp 0x82feb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a59(CPU *c) { /* PTR_008b8a59 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90df20u); /* mov eax, 0x90df20 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a70(CPU *c) { /* Unwind@008b8a70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x10u)); /* lea ecx, [ebp + 0x10] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a78(CPU *c) { /* PTR_008b8a78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dfacu); /* mov eax, 0x90dfac */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a90(CPU *c) { /* Unwind@008b8a90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8a98(CPU *c) { /* Unwind@008b8a98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8aa3(CPU *c) { /* Unwind@008b8aa3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x2cu)); /* add ecx, 0x2c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8aae(CPU *c) { /* PTR_008b8aae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90dfe0u); /* mov eax, 0x90dfe0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ac0(CPU *c) { /* Unwind@008b8ac0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ac8(CPU *c) { /* PTR_008b8ac8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e004u); /* mov eax, 0x90e004 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ae0(CPU *c) { /* Unwind@008b8ae0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ae8(CPU *c) { /* PTR_008b8ae8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e028u); /* mov eax, 0x90e028 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b00(CPU *c) { /* Unwind@008b8b00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0083d8e0(c); return; } } /* jmp 0x83d8e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b08(CPU *c) { /* Unwind@008b8b08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x3cu)); /* add ecx, 0x3c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b13(CPU *c) { /* PTR_008b8b13 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e054u); /* mov eax, 0x90e054 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b20(CPU *c) { /* Unwind@008b8b20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b28(CPU *c) { /* PTR_008b8b28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e078u); /* mov eax, 0x90e078 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b40(CPU *c) { /* Unwind@008b8b40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b48(CPU *c) { /* Unwind@008b8b48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xcu)); /* add ecx, 0xc */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b53(CPU *c) { /* PTR_008b8b53 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e0a4u); /* mov eax, 0x90e0a4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b60(CPU *c) { /* Unwind@008b8b60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b68(CPU *c) { /* PTR_008b8b68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e0c8u); /* mov eax, 0x90e0c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b80(CPU *c) { /* Unwind@008b8b80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b88(CPU *c) { /* Unwind@008b8b88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xcu)); /* add ecx, 0xc */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b93(CPU *c) { /* Unwind@008b8b93 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8b9cu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b9c(CPU *c) { /* PTR_008b8b9c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8b9e(CPU *c) { /* PTR_008b8b9e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e0fcu); /* mov eax, 0x90e0fc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8bb0(CPU *c) { /* Unwind@008b8bb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8bb8(CPU *c) { /* PTR_008b8bb8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e120u); /* mov eax, 0x90e120 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8bd0(CPU *c) { /* Unwind@008b8bd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff80u)); /* lea ecx, [ebp - 0x80] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8bd8(CPU *c) { /* Unwind@008b8bd8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8be0(CPU *c) { /* PTR_008b8be0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e14cu); /* mov eax, 0x90e14c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8bf0(CPU *c) { /* Unwind@008b8bf0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8bf8(CPU *c) { /* PTR_008b8bf8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e170u); /* mov eax, 0x90e170 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c10(CPU *c) { /* Unwind@008b8c10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c18(CPU *c) { /* Unwind@008b8c18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c20(CPU *c) { /* PTR_008b8c20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e19cu); /* mov eax, 0x90e19c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c30(CPU *c) { /* Unwind@008b8c30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c38(CPU *c) { /* Unwind@008b8c38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c43(CPU *c) { /* PTR_008b8c43 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e1c8u); /* mov eax, 0x90e1c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c50(CPU *c) { /* Unwind@008b8c50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c58(CPU *c) { /* PTR_008b8c58 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e1ecu); /* mov eax, 0x90e1ec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c70(CPU *c) { /* Unwind@008b8c70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00408870(c); return; } } /* jmp 0x408870 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c78(CPU *c) { /* Unwind@008b8c78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x759210u; PUSH32r(r, v_); } /* push 0x759210 */
    { uint32_t v_ = 0xcu; PUSH32r(r, v_); } /* push 0xc */
    { uint32_t v_ = 0x10u; PUSH32r(r, v_); } /* push 0x10 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x10u)); /* add eax, 0x10 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8c8du); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8c8e(CPU *c) { /* PTR_008b8c8e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e218u); /* mov eax, 0x90e218 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ca0(CPU *c) { /* Unwind@008b8ca0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00408870(c); return; } } /* jmp 0x408870 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ca8(CPU *c) { /* PTR_008b8ca8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e23cu); /* mov eax, 0x90e23c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8cc0(CPU *c) { /* Unwind@008b8cc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_008414f0(c); return; } } /* jmp 0x8414f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8cc8(CPU *c) { /* PTR_008b8cc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e260u); /* mov eax, 0x90e260 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ce0(CPU *c) { /* Unwind@008b8ce0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ce8(CPU *c) { /* PTR_008b8ce8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e284u); /* mov eax, 0x90e284 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d00(CPU *c) { /* Unwind@008b8d00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d08(CPU *c) { /* PTR_008b8d08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e2a8u); /* mov eax, 0x90e2a8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d20(CPU *c) { /* Unwind@008b8d20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xda9254u))); /* mov eax, dword ptr [0xda9254] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffeu))); /* and eax, 0xfffffffe */
    W32((uint32_t)(0xda9254u), (uint32_t)(r->eax)); /* mov dword ptr [0xda9254], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d2e(CPU *c) { /* Unwind@008b8d2e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xda9254u))); /* mov eax, dword ptr [0xda9254] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0xfffffffdu))); /* and eax, 0xfffffffd */
    W32((uint32_t)(0xda9254u), (uint32_t)(r->eax)); /* mov dword ptr [0xda9254], eax */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d3c(CPU *c) { /* PTR_008b8d3c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e2d4u); /* mov eax, 0x90e2d4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d50(CPU *c) { /* Unwind@008b8d50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd0u)); /* lea ecx, [ebp - 0x30] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d58(CPU *c) { /* PTR_008b8d58 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e32cu); /* mov eax, 0x90e32c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d70(CPU *c) { /* PTR_008b8d70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e3b0u); /* mov eax, 0x90e3b0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d80(CPU *c) { /* Unwind@008b8d80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d8b(CPU *c) { /* Unwind@008b8d8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8d96(CPU *c) { /* Unwind@008b8d96 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x48u)); /* add ecx, 0x48 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8da1(CPU *c) { /* PTR_008b8da1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e3e4u); /* mov eax, 0x90e3e4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8db0(CPU *c) { /* Unwind@008b8db0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8db8(CPU *c) { /* Unwind@008b8db8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8dc0(CPU *c) { /* PTR_008b8dc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e410u); /* mov eax, 0x90e410 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8dd0(CPU *c) { /* Unwind@008b8dd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8dd8(CPU *c) { /* PTR_008b8dd8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e434u); /* mov eax, 0x90e434 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8de2(CPU *c) { /* Unwind@008b8de2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8dea(CPU *c) { /* PTR_008b8dea */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e458u); /* mov eax, 0x90e458 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8df4(CPU *c) { /* PTR_008b8df4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e4e0u); /* mov eax, 0x90e4e0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e00(CPU *c) { /* Unwind@008b8e00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_008b07a0(c); return; } } /* jmp 0x8b07a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e08(CPU *c) { /* PTR_008b8e08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e504u); /* mov eax, 0x90e504 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e20(CPU *c) { /* Unwind@008b8e20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_008b07a0(c); return; } } /* jmp 0x8b07a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e28(CPU *c) { /* Unwind@008b8e28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b28b0(c); return; } } /* jmp 0x8b28b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e33(CPU *c) { /* PTR_008b8e33 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e530u); /* mov eax, 0x90e530 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e40(CPU *c) { /* Unwind@008b8e40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8e49u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e4b(CPU *c) { /* PTR_008b8e4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e554u); /* mov eax, 0x90e554 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e60(CPU *c) { /* Unwind@008b8e60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e68(CPU *c) { /* PTR_008b8e68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e578u); /* mov eax, 0x90e578 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e80(CPU *c) { /* Unwind@008b8e80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffdfd0u)); /* lea ecx, [ebp - 0x2030] */
    { { c->ecx = r->ecx; f_008b07b0(c); return; } } /* jmp 0x8b07b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e8b(CPU *c) { /* Unwind@008b8e8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffdfe4u))); /* mov eax, dword ptr [ebp - 0x201c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8e97u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8e99(CPU *c) { /* PTR_008b8e99 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e5a4u); /* mov eax, 0x90e5a4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8eb0(CPU *c) { /* Unwind@008b8eb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffec0u))); /* mov ecx, dword ptr [ebp - 0x140] */
    { { c->ecx = r->ecx; f_008b13f0(c); return; } } /* jmp 0x8b13f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ebb(CPU *c) { /* Unwind@008b8ebb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffec4u)); /* lea ecx, [ebp - 0x13c] */
    { { c->ecx = r->ecx; f_008b07e0(c); return; } } /* jmp 0x8b07e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ec6(CPU *c) { /* Unwind@008b8ec6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffec4u)); /* lea ecx, [ebp - 0x13c] */
    { { c->ecx = r->ecx; f_008b07a0(c); return; } } /* jmp 0x8b07a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ed1(CPU *c) { /* PTR_008b8ed1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e5d8u); /* mov eax, 0x90e5d8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ee0(CPU *c) { /* Unwind@008b8ee0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007397e0(c); return; } } /* jmp 0x7397e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8ee8(CPU *c) { /* PTR_008b8ee8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90e5fcu); /* mov eax, 0x90e5fc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8f00(CPU *c) { /* PTR_008b8f00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8bdad0u; PUSH32r(r, v_); } /* push 0x8bdad0 */
    { uint32_t v_ = 0x8bdabcu; PUSH32r(r, v_); } /* push 0x8bdabc */
    r->ecx = (uint32_t)((uint32_t)0x93e550u); /* mov ecx, 0x93e550 */
    PUSH32r(r, 0x008b8f14u); { c->ecx = r->ecx; c->esp = r->esp; f_004018c0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x4018c0 */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8f20(CPU *c) { /* PTR_008b8f20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8bdadcu; PUSH32r(r, v_); } /* push 0x8bdadc */
    r->ecx = (uint32_t)((uint32_t)0x93e554u); /* mov ecx, 0x93e554 */
    PUSH32r(r, 0x008b8f2fu); { c->ecx = r->ecx; c->esp = r->esp; f_00401a20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x401a20 */
    { uint32_t v_ = 0x8b9ce0u; PUSH32r(r, v_); } /* push 0x8b9ce0 */
    PUSH32r(r, 0x008b8f39u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8f40(CPU *c) { /* PTR_008b8f40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x93eea0u); /* mov ecx, 0x93eea0 */
    PUSH32r(r, 0x008b8f4au); { c->ecx = r->ecx; c->esp = r->esp; f_0041ef10(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x41ef10 */
    { uint32_t v_ = 0x8b9cf0u; PUSH32r(r, v_); } /* push 0x8b9cf0 */
    W32((uint32_t)(0x93eea4u), (uint32_t)(r->eax)); /* mov dword ptr [0x93eea4], eax */
    W32((uint32_t)(0x93eea8u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0x93eea8], 0 */
    PUSH32r(r, 0x008b8f63u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8f70(CPU *c) { /* PTR_008b8f70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x93f068u); /* mov ecx, 0x93f068 */
    PUSH32r(r, 0x008b8f7au); { c->ecx = r->ecx; c->esp = r->esp; f_0041d360(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x41d360 */
    { uint32_t v_ = 0x8b9d50u; PUSH32r(r, v_); } /* push 0x8b9d50 */
    PUSH32r(r, 0x008b8f84u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8f90(CPU *c) { /* PTR_008b8f90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x93f2f8u); /* mov ecx, 0x93f2f8 */
    { { c->ecx = r->ecx; f_00420080(c); return; } } /* jmp 0x420080 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8fa0(CPU *c) { /* PTR_008b8fa0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x940928u; PUSH32r(r, v_); } /* push 0x940928 */
    { uint32_t t_ = R32((uint32_t)(0x8bb058u)); PUSH32r(r, 0x008b8fabu); { c->esp = r->esp; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb058] */
    { uint32_t v_ = 0x8b9d60u; PUSH32r(r, v_); } /* push 0x8b9d60 */
    PUSH32r(r, 0x008b8fb5u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8fb0(CPU *c) { /* PTR_008b8fb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    PUSH32r(r, 0x008b8fb5u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8fc0(CPU *c) { /* PTR_008b8fc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->ecx = (uint32_t)((uint32_t)0x480u); /* mov ecx, 0x480 */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->edi = (uint32_t)((uint32_t)0xc14ab0u); /* mov edi, 0xc14ab0 */
    while (r->ecx) { W32(r->edi, (uint32_t)r->eax); r->edi += (c->df ? -4 : 4); r->ecx--; } /* rep stosd dword ptr es:[edi], eax */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8fe0(CPU *c) { /* PTR_008b8fe0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xcafad8u); /* mov ecx, 0xcafad8 */
    PUSH32r(r, 0x008b8feau); { c->ecx = r->ecx; c->esp = r->esp; f_00428ee0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x428ee0 */
    { uint32_t v_ = 0x8b9d70u; PUSH32r(r, v_); } /* push 0x8b9d70 */
    PUSH32r(r, 0x008b8ff4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9000(CPU *c) { /* FUN_008b9000 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(sub32r(r, r->esp, (uint32_t)0x8u)); /* sub esp, 8 */
    r->eax = (uint32_t)((uint32_t)(r->esp + 0x4u)); /* lea eax, [esp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)((uint32_t)(r->esp + 0x7u)); /* lea ecx, [esp + 7] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    r->ecx = (uint32_t)((uint32_t)0xcd331cu); /* mov ecx, 0xcd331c */
    PUSH32r(r, 0x008b9017u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00474ec0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x474ec0 */
    { uint32_t v_ = 0x8b9d80u; PUSH32r(r, v_); } /* push 0x8b9d80 */
    PUSH32r(r, 0x008b9021u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9030(CPU *c) { /* FUN_008b9030 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(sub32r(r, r->esp, (uint32_t)0x8u)); /* sub esp, 8 */
    r->eax = (uint32_t)((uint32_t)(r->esp + 0x4u)); /* lea eax, [esp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)((uint32_t)(r->esp + 0x7u)); /* lea ecx, [esp + 7] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    r->ecx = (uint32_t)((uint32_t)0xd34a80u); /* mov ecx, 0xd34a80 */
    PUSH32r(r, 0x008b9047u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00477940(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x477940 */
    { uint32_t v_ = 0x8b9d90u; PUSH32r(r, v_); } /* push 0x8b9d90 */
    PUSH32r(r, 0x008b9051u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9060(CPU *c) { /* FUN_008b9060 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(sub32r(r, r->esp, (uint32_t)0x8u)); /* sub esp, 8 */
    r->eax = (uint32_t)((uint32_t)(r->esp + 0x4u)); /* lea eax, [esp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)((uint32_t)(r->esp + 0x7u)); /* lea ecx, [esp + 7] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    r->ecx = (uint32_t)((uint32_t)0xd34a94u); /* mov ecx, 0xd34a94 */
    PUSH32r(r, 0x008b9077u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00477940(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x477940 */
    { uint32_t v_ = 0x8b9da0u; PUSH32r(r, v_); } /* push 0x8b9da0 */
    PUSH32r(r, 0x008b9081u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9090(CPU *c) { /* PTR_008b9090 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6d8b8u); /* mov ecx, 0xd6d8b8 */
    { { c->ecx = r->ecx; f_00741ec0(c); return; } } /* jmp 0x741ec0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b90a0(CPU *c) { /* PTR_008b90a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6da68u); /* mov ecx, 0xd6da68 */
    PUSH32r(r, 0x008b90aau); { c->ecx = r->ecx; c->esp = r->esp; f_0074c3a0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x74c3a0 */
    { uint32_t v_ = 0x8b9e70u; PUSH32r(r, v_); } /* push 0x8b9e70 */
    PUSH32r(r, 0x008b90b4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b90c0(CPU *c) { /* PTR_008b90c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6db28u); /* mov ecx, 0xd6db28 */
    PUSH32r(r, 0x008b90cau); { c->ecx = r->ecx; c->esp = r->esp; f_0074ff70(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x74ff70 */
    { uint32_t v_ = 0x8b9e80u; PUSH32r(r, v_); } /* push 0x8b9e80 */
    PUSH32r(r, 0x008b90d4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b90e0(CPU *c) { /* PTR_008b90e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dbccu); /* mov ecx, 0xd6dbcc */
    PUSH32r(r, 0x008b90eau); { c->ecx = r->ecx; c->esp = r->esp; f_00749970(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x749970 */
    { uint32_t v_ = 0x8b9e90u; PUSH32r(r, v_); } /* push 0x8b9e90 */
    PUSH32r(r, 0x008b90f4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9100(CPU *c) { /* PTR_008b9100 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dc00u); /* mov ecx, 0xd6dc00 */
    PUSH32r(r, 0x008b910au); { c->ecx = r->ecx; c->esp = r->esp; f_007521d0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7521d0 */
    { uint32_t v_ = 0x8b9ea0u; PUSH32r(r, v_); } /* push 0x8b9ea0 */
    PUSH32r(r, 0x008b9114u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9120(CPU *c) { /* PTR_008b9120 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dc58u); /* mov ecx, 0xd6dc58 */
    PUSH32r(r, 0x008b912au); { c->ecx = r->ecx; c->esp = r->esp; f_007530c0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7530c0 */
    { uint32_t v_ = 0x8b9eb0u; PUSH32r(r, v_); } /* push 0x8b9eb0 */
    PUSH32r(r, 0x008b9134u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9140(CPU *c) { /* PTR_008b9140 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dd38u); /* mov ecx, 0xd6dd38 */
    PUSH32r(r, 0x008b914au); { c->ecx = r->ecx; c->esp = r->esp; f_00753e70(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x753e70 */
    { uint32_t v_ = 0x8b9ec0u; PUSH32r(r, v_); } /* push 0x8b9ec0 */
    PUSH32r(r, 0x008b9154u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9160(CPU *c) { /* PTR_008b9160 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6de18u); /* mov ecx, 0xd6de18 */
    { { c->ecx = r->ecx; f_0074d110(c); return; } } /* jmp 0x74d110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9170(CPU *c) { /* PTR_008b9170 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd70364u); /* mov ecx, 0xd70364 */
    PUSH32r(r, 0x008b917au); { c->ecx = r->ecx; c->esp = r->esp; f_00750700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x750700 */
    { uint32_t v_ = 0x8b9ed0u; PUSH32r(r, v_); } /* push 0x8b9ed0 */
    PUSH32r(r, 0x008b9184u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9190(CPU *c) { /* PTR_008b9190 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7036cu); /* mov ecx, 0xd7036c */
    PUSH32r(r, 0x008b919au); { c->ecx = r->ecx; c->esp = r->esp; f_00747c60(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x747c60 */
    { uint32_t v_ = 0x8b9ee0u; PUSH32r(r, v_); } /* push 0x8b9ee0 */
    PUSH32r(r, 0x008b91a4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b91b0(CPU *c) { /* PTR_008b91b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd70390u); /* mov ecx, 0xd70390 */
    PUSH32r(r, 0x008b91bau); { c->ecx = r->ecx; c->esp = r->esp; f_00758b50(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x758b50 */
    { uint32_t v_ = 0x8b9ef0u; PUSH32r(r, v_); } /* push 0x8b9ef0 */
    PUSH32r(r, 0x008b91c4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b91d0(CPU *c) { /* PTR_008b91d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd72fd0u); /* mov ecx, 0xd72fd0 */
    PUSH32r(r, 0x008b91dau); { c->ecx = r->ecx; c->esp = r->esp; f_00759f80(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x759f80 */
    { uint32_t v_ = 0x8b9f30u; PUSH32r(r, v_); } /* push 0x8b9f30 */
    PUSH32r(r, 0x008b91e4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b91f0(CPU *c) { /* PTR_008b91f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd72ff4u); /* mov ecx, 0xd72ff4 */
    PUSH32r(r, 0x008b91fau); { c->ecx = r->ecx; c->esp = r->esp; f_00759ee0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x759ee0 */
    { uint32_t v_ = 0x8b9f20u; PUSH32r(r, v_); } /* push 0x8b9f20 */
    PUSH32r(r, 0x008b9204u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9210(CPU *c) { /* PTR_008b9210 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8b9f40u; PUSH32r(r, v_); } /* push 0x8b9f40 */
    PUSH32r(r, 0x008b921au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9220(CPU *c) { /* PTR_008b9220 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8b9f80u; PUSH32r(r, v_); } /* push 0x8b9f80 */
    PUSH32r(r, 0x008b922au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9230(CPU *c) { /* PTR_008b9230 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7a580u); /* mov ecx, 0xd7a580 */
    PUSH32r(r, 0x008b923au); { c->ecx = r->ecx; c->esp = r->esp; f_00760d20(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x760d20 */
    { uint32_t v_ = 0x8b9fd0u; PUSH32r(r, v_); } /* push 0x8b9fd0 */
    PUSH32r(r, 0x008b9244u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9250(CPU *c) { /* FUN_008b9250 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->esp = (uint32_t)(sub32r(r, r->esp, (uint32_t)0x8u)); /* sub esp, 8 */
    r->eax = (uint32_t)((uint32_t)(r->esp + 0x4u)); /* lea eax, [esp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)((uint32_t)(r->esp + 0x7u)); /* lea ecx, [esp + 7] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    r->ecx = (uint32_t)((uint32_t)0xd7a58cu); /* mov ecx, 0xd7a58c */
    PUSH32r(r, 0x008b9267u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00477940(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x477940 */
    { uint32_t v_ = 0x8b9fc0u; PUSH32r(r, v_); } /* push 0x8b9fc0 */
    PUSH32r(r, 0x008b9271u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0xcu)); /* add esp, 0xc */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9280(CPU *c) { /* PTR_008b9280 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    { uint32_t v_ = r->edi; PUSH32r(r, v_); } /* push edi */
    r->esi = (uint32_t)((uint32_t)0xd7a608u); /* mov esi, 0xd7a608 */
    r->edi = (uint32_t)((uint32_t)0x3u); /* mov edi, 3 */
    r->esp = (uint32_t)((uint32_t)(r->esp)); /* lea esp, [esp] */
L_008b9290:;
    r->ecx = (uint32_t)(r->esi); /* mov ecx, esi */
    PUSH32r(r, 0x008b9297u); { c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0079a070(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x79a070 */
    r->esi = (uint32_t)(add32r(r, r->esi, (uint32_t)0x58u)); /* add esi, 0x58 */
    r->edi = (uint32_t)(dec32r(r, r->edi)); /* dec edi */
    if (!r->zf) goto L_008b9290; /* jne 0x8b9290 */
    { uint32_t v_ = POP32r(r); r->edi = (uint32_t)(v_); } /* pop edi */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 4; { c->esp = r->esp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b92a0(CPU *c) { /* PTR_008b92a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x3u); /* mov ecx, 3 */
    W32((uint32_t)(0xd7a730u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a730], ecx */
    W32((uint32_t)(0xd7a73cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a73c], ecx */
    r->ecx = (uint32_t)((uint32_t)0x41u); /* mov ecx, 0x41 */
    W32((uint32_t)(0xd7a74cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a74c], ecx */
    W32((uint32_t)(0xd7a758u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a758], ecx */
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    r->ecx = (uint32_t)((uint32_t)0x6u); /* mov ecx, 6 */
    W32((uint32_t)(0xd7a76cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a76c], ecx */
    W32((uint32_t)(0xd7a778u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a778], ecx */
    r->ecx = (uint32_t)((uint32_t)0xbu); /* mov ecx, 0xb */
    W32((uint32_t)(0xd7a790u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a790], ecx */
    W32((uint32_t)(0xd7a79cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a79c], ecx */
    r->ecx = (uint32_t)((uint32_t)0xcu); /* mov ecx, 0xc */
    W32((uint32_t)(0xd7a7a8u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7a8], ecx */
    W32((uint32_t)(0xd7a7b4u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7b4], ecx */
    r->ecx = (uint32_t)((uint32_t)0xdu); /* mov ecx, 0xd */
    W32((uint32_t)(0xd7a7c0u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7c0], ecx */
    W32((uint32_t)(0xd7a7ccu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7cc], ecx */
    r->ecx = (uint32_t)((uint32_t)0x9u); /* mov ecx, 9 */
    W32((uint32_t)(0xd7a7e4u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7e4], ecx */
    W32((uint32_t)(0xd7a7f0u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7f0], ecx */
    r->ecx = (uint32_t)((uint32_t)0xau); /* mov ecx, 0xa */
    W32((uint32_t)(0xd7a7fcu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a7fc], ecx */
    W32((uint32_t)(0xd7a808u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a808], ecx */
    r->edx = (uint32_t)((uint32_t)0x14u); /* mov edx, 0x14 */
    r->ecx = (uint32_t)((uint32_t)0x10u); /* mov ecx, 0x10 */
    W32((uint32_t)(0xd7a710u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7a710], edx */
    W32((uint32_t)(0xd7a714u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a714], eax */
    W32((uint32_t)(0xd7a718u), (uint32_t)((uint32_t)0x2u)); /* mov dword ptr [0xd7a718], 2 */
    W32((uint32_t)(0xd7a71cu), (uint32_t)((uint32_t)0x23u)); /* mov dword ptr [0xd7a71c], 0x23 */
    W32((uint32_t)(0xd7a720u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a720], eax */
    W32((uint32_t)(0xd7a724u), (uint32_t)((uint32_t)0x13u)); /* mov dword ptr [0xd7a724], 0x13 */
    W32((uint32_t)(0xd7a728u), (uint32_t)((uint32_t)0x28u)); /* mov dword ptr [0xd7a728], 0x28 */
    W32((uint32_t)(0xd7a72cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a72c], eax */
    W32((uint32_t)(0xd7a734u), (uint32_t)((uint32_t)0x2du)); /* mov dword ptr [0xd7a734], 0x2d */
    W32((uint32_t)(0xd7a738u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a738], eax */
    W32((uint32_t)(0xd7a740u), (uint32_t)((uint32_t)0x37u)); /* mov dword ptr [0xd7a740], 0x37 */
    W32((uint32_t)(0xd7a744u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a744], eax */
    W32((uint32_t)(0xd7a748u), (uint32_t)((uint32_t)0x4u)); /* mov dword ptr [0xd7a748], 4 */
    W32((uint32_t)(0xd7a750u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a750], eax */
    W32((uint32_t)(0xd7a754u), (uint32_t)((uint32_t)0x5u)); /* mov dword ptr [0xd7a754], 5 */
    W32((uint32_t)(0xd7a75cu), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [0xd7a75c], 1 */
    W32((uint32_t)(0xd7a760u), (uint32_t)((uint32_t)0xeu)); /* mov dword ptr [0xd7a760], 0xe */
    W32((uint32_t)(0xd7a764u), (uint32_t)((uint32_t)0x46u)); /* mov dword ptr [0xd7a764], 0x46 */
    W32((uint32_t)(0xd7a768u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a768], eax */
    W32((uint32_t)(0xd7a770u), (uint32_t)((uint32_t)0x4bu)); /* mov dword ptr [0xd7a770], 0x4b */
    W32((uint32_t)(0xd7a774u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a774], eax */
    W32((uint32_t)(0xd7a77cu), (uint32_t)((uint32_t)0x55u)); /* mov dword ptr [0xd7a77c], 0x55 */
    W32((uint32_t)(0xd7a780u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a780], eax */
    W32((uint32_t)(0xd7a784u), (uint32_t)((uint32_t)0x7u)); /* mov dword ptr [0xd7a784], 7 */
    W32((uint32_t)(0xd7a788u), (uint32_t)((uint32_t)0x64u)); /* mov dword ptr [0xd7a788], 0x64 */
    W32((uint32_t)(0xd7a78cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a78c], eax */
    W32((uint32_t)(0xd7a794u), (uint32_t)((uint32_t)0x69u)); /* mov dword ptr [0xd7a794], 0x69 */
    W32((uint32_t)(0xd7a798u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a798], eax */
    W32((uint32_t)(0xd7a7a0u), (uint32_t)((uint32_t)0x6eu)); /* mov dword ptr [0xd7a7a0], 0x6e */
    W32((uint32_t)(0xd7a7a4u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7a4], eax */
    W32((uint32_t)(0xd7a7acu), (uint32_t)((uint32_t)0x73u)); /* mov dword ptr [0xd7a7ac], 0x73 */
    W32((uint32_t)(0xd7a7b0u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7b0], eax */
    W32((uint32_t)(0xd7a7b8u), (uint32_t)((uint32_t)0x78u)); /* mov dword ptr [0xd7a7b8], 0x78 */
    W32((uint32_t)(0xd7a7bcu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7bc], eax */
    W32((uint32_t)(0xd7a7c4u), (uint32_t)((uint32_t)0x7du)); /* mov dword ptr [0xd7a7c4], 0x7d */
    W32((uint32_t)(0xd7a7c8u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7c8], eax */
    W32((uint32_t)(0xd7a7d0u), (uint32_t)((uint32_t)0xcdu)); /* mov dword ptr [0xd7a7d0], 0xcd */
    W32((uint32_t)(0xd7a7d4u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7d4], eax */
    W32((uint32_t)(0xd7a7d8u), (uint32_t)((uint32_t)0x8u)); /* mov dword ptr [0xd7a7d8], 8 */
    W32((uint32_t)(0xd7a7dcu), (uint32_t)((uint32_t)0xd2u)); /* mov dword ptr [0xd7a7dc], 0xd2 */
    W32((uint32_t)(0xd7a7e0u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7e0], eax */
    W32((uint32_t)(0xd7a7e8u), (uint32_t)((uint32_t)0xd7u)); /* mov dword ptr [0xd7a7e8], 0xd7 */
    W32((uint32_t)(0xd7a7ecu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7ec], eax */
    W32((uint32_t)(0xd7a7f4u), (uint32_t)((uint32_t)0xe6u)); /* mov dword ptr [0xd7a7f4], 0xe6 */
    W32((uint32_t)(0xd7a7f8u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a7f8], eax */
    W32((uint32_t)(0xd7a800u), (uint32_t)((uint32_t)0xebu)); /* mov dword ptr [0xd7a800], 0xeb */
    W32((uint32_t)(0xd7a804u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a804], eax */
    W32((uint32_t)(0xd7a80cu), (uint32_t)((uint32_t)0x190u)); /* mov dword ptr [0xd7a80c], 0x190 */
    W32((uint32_t)(0xd7a810u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a810], eax */
    W32((uint32_t)(0xd7a814u), (uint32_t)((uint32_t)0xfu)); /* mov dword ptr [0xd7a814], 0xf */
    W32((uint32_t)(0xd7a818u), (uint32_t)((uint32_t)0x19au)); /* mov dword ptr [0xd7a818], 0x19a */
    W32((uint32_t)(0xd7a81cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a81c], eax */
    W32((uint32_t)(0xd7a820u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a820], ecx */
    W32((uint32_t)(0xd7a824u), (uint32_t)((uint32_t)0x19fu)); /* mov dword ptr [0xd7a824], 0x19f */
    W32((uint32_t)(0xd7a82cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a82c], ecx */
    r->ecx = (uint32_t)((uint32_t)0x12u); /* mov ecx, 0x12 */
    W32((uint32_t)(0xd7a828u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a828], eax */
    W32((uint32_t)(0xd7a830u), (uint32_t)((uint32_t)0x1a9u)); /* mov dword ptr [0xd7a830], 0x1a9 */
    W32((uint32_t)(0xd7a834u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a834], eax */
    W32((uint32_t)(0xd7a838u), (uint32_t)((uint32_t)0x11u)); /* mov dword ptr [0xd7a838], 0x11 */
    W32((uint32_t)(0xd7a83cu), (uint32_t)((uint32_t)0x25du)); /* mov dword ptr [0xd7a83c], 0x25d */
    W32((uint32_t)(0xd7a840u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a840], eax */
    W32((uint32_t)(0xd7a844u), (uint32_t)((uint32_t)0x15u)); /* mov dword ptr [0xd7a844], 0x15 */
    W32((uint32_t)(0xd7a848u), (uint32_t)((uint32_t)0x267u)); /* mov dword ptr [0xd7a848], 0x267 */
    W32((uint32_t)(0xd7a84cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a84c], eax */
    W32((uint32_t)(0xd7a850u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7a850], edx */
    W32((uint32_t)(0xd7a854u), (uint32_t)((uint32_t)0x2c6u)); /* mov dword ptr [0xd7a854], 0x2c6 */
    W32((uint32_t)(0xd7a858u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a858], eax */
    W32((uint32_t)(0xd7a85cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a85c], ecx */
    W32((uint32_t)(0xd7a860u), (uint32_t)((uint32_t)0x2cbu)); /* mov dword ptr [0xd7a860], 0x2cb */
    W32((uint32_t)(0xd7a864u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a864], eax */
    W32((uint32_t)(0xd7a868u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a868], ecx */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9560(CPU *c) { /* PTR_008b9560 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0xbf800000u); /* mov eax, 0xbf800000 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
    r->esi = (uint32_t)((uint32_t)0x17u); /* mov esi, 0x17 */
    r->ecx = (uint32_t)((uint32_t)0x3f120000u); /* mov ecx, 0x3f120000 */
    r->edx = (uint32_t)((uint32_t)0x3e900000u); /* mov edx, 0x3e900000 */
    W32((uint32_t)(0xd7a89cu), (uint32_t)(r->esi)); /* mov dword ptr [0xd7a89c], esi */
    W32((uint32_t)(0xd7a948u), (uint32_t)(r->esi)); /* mov dword ptr [0xd7a948], esi */
    r->esi = (uint32_t)((uint32_t)0x3e400000u); /* mov esi, 0x3e400000 */
    W32((uint32_t)(0xd7a870u), (uint32_t)((uint32_t)0x1u)); /* mov dword ptr [0xd7a870], 1 */
    W32((uint32_t)(0xd7a874u), (uint32_t)((uint32_t)0x3ea40000u)); /* mov dword ptr [0xd7a874], 0x3ea40000 */
    W32((uint32_t)(0xd7a878u), (uint32_t)((uint32_t)0x3f2d5555u)); /* mov dword ptr [0xd7a878], 0x3f2d5555 */
    W32((uint32_t)(0xd7a87cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a87c], eax */
    W32((uint32_t)(0xd7a880u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a880], eax */
    W32((uint32_t)(0xd7a884u), (uint32_t)((uint32_t)0x16u)); /* mov dword ptr [0xd7a884], 0x16 */
    W32((uint32_t)(0xd7a888u), (uint32_t)((uint32_t)0x3u)); /* mov dword ptr [0xd7a888], 3 */
    W32((uint32_t)(0xd7a88cu), (uint32_t)((uint32_t)0x3ef00000u)); /* mov dword ptr [0xd7a88c], 0x3ef00000 */
    W32((uint32_t)(0xd7a890u), (uint32_t)((uint32_t)0x3f200000u)); /* mov dword ptr [0xd7a890], 0x3f200000 */
    W32((uint32_t)(0xd7a894u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a894], eax */
    W32((uint32_t)(0xd7a898u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a898], eax */
    W32((uint32_t)(0xd7a8a0u), (uint32_t)((uint32_t)0x9u)); /* mov dword ptr [0xd7a8a0], 9 */
    W32((uint32_t)(0xd7a8a4u), (uint32_t)((uint32_t)0x3ee80000u)); /* mov dword ptr [0xd7a8a4], 0x3ee80000 */
    W32((uint32_t)(0xd7a8a8u), (uint32_t)((uint32_t)0x3ecaaaabu)); /* mov dword ptr [0xd7a8a8], 0x3ecaaaab */
    W32((uint32_t)(0xd7a8acu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a8ac], eax */
    W32((uint32_t)(0xd7a8b0u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a8b0], eax */
    W32((uint32_t)(0xd7a8b4u), (uint32_t)((uint32_t)0x18u)); /* mov dword ptr [0xd7a8b4], 0x18 */
    W32((uint32_t)(0xd7a8b8u), (uint32_t)((uint32_t)0xbu)); /* mov dword ptr [0xd7a8b8], 0xb */
    W32((uint32_t)(0xd7a8bcu), (uint32_t)((uint32_t)0x3ed40000u)); /* mov dword ptr [0xd7a8bc], 0x3ed40000 */
    W32((uint32_t)(0xd7a8c0u), (uint32_t)((uint32_t)0x3f000000u)); /* mov dword ptr [0xd7a8c0], 0x3f000000 */
    W32((uint32_t)(0xd7a8c4u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a8c4], eax */
    W32((uint32_t)(0xd7a8c8u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a8c8], eax */
    W32((uint32_t)(0xd7a8ccu), (uint32_t)((uint32_t)0x19u)); /* mov dword ptr [0xd7a8cc], 0x19 */
    W32((uint32_t)(0xd7a8d0u), (uint32_t)((uint32_t)0xcu)); /* mov dword ptr [0xd7a8d0], 0xc */
    W32((uint32_t)(0xd7a8d4u), (uint32_t)((uint32_t)0x3ea00000u)); /* mov dword ptr [0xd7a8d4], 0x3ea00000 */
    W32((uint32_t)(0xd7a8d8u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7a8d8], edx */
    W32((uint32_t)(0xd7a8dcu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a8dc], ecx */
    W32((uint32_t)(0xd7a8e0u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7a8e0], edx */
    W32((uint32_t)(0xd7a8e4u), (uint32_t)((uint32_t)0x1au)); /* mov dword ptr [0xd7a8e4], 0x1a */
    W32((uint32_t)(0xd7a8e8u), (uint32_t)((uint32_t)0xeu)); /* mov dword ptr [0xd7a8e8], 0xe */
    W32((uint32_t)(0xd7a8ecu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a8ec], ecx */
    W32((uint32_t)(0xd7a8f0u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7a8f0], edx */
    W32((uint32_t)(0xd7a8f4u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a8f4], eax */
    W32((uint32_t)(0xd7a8f8u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a8f8], eax */
    W32((uint32_t)(0xd7a8fcu), (uint32_t)((uint32_t)0x1bu)); /* mov dword ptr [0xd7a8fc], 0x1b */
    W32((uint32_t)(0xd7a900u), (uint32_t)((uint32_t)0x11u)); /* mov dword ptr [0xd7a900], 0x11 */
    W32((uint32_t)(0xd7a904u), (uint32_t)((uint32_t)0x3ee80000u)); /* mov dword ptr [0xd7a904], 0x3ee80000 */
    W32((uint32_t)(0xd7a908u), (uint32_t)((uint32_t)0x3ecaaaabu)); /* mov dword ptr [0xd7a908], 0x3ecaaaab */
    W32((uint32_t)(0xd7a90cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a90c], eax */
    W32((uint32_t)(0xd7a910u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a910], eax */
    W32((uint32_t)(0xd7a914u), (uint32_t)((uint32_t)0x1cu)); /* mov dword ptr [0xd7a914], 0x1c */
    W32((uint32_t)(0xd7a918u), (uint32_t)((uint32_t)0x13u)); /* mov dword ptr [0xd7a918], 0x13 */
    W32((uint32_t)(0xd7a91cu), (uint32_t)((uint32_t)0x3ec40000u)); /* mov dword ptr [0xd7a91c], 0x3ec40000 */
    W32((uint32_t)(0xd7a920u), (uint32_t)((uint32_t)0x3f580000u)); /* mov dword ptr [0xd7a920], 0x3f580000 */
    W32((uint32_t)(0xd7a924u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a924], eax */
    W32((uint32_t)(0xd7a928u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a928], eax */
    W32((uint32_t)(0xd7a92cu), (uint32_t)((uint32_t)0x1du)); /* mov dword ptr [0xd7a92c], 0x1d */
    W32((uint32_t)(0xd7a930u), (uint32_t)((uint32_t)0x16u)); /* mov dword ptr [0xd7a930], 0x16 */
    W32((uint32_t)(0xd7a934u), (uint32_t)((uint32_t)0x3eec0000u)); /* mov dword ptr [0xd7a934], 0x3eec0000 */
    W32((uint32_t)(0xd7a938u), (uint32_t)((uint32_t)0x3e9aaaabu)); /* mov dword ptr [0xd7a938], 0x3e9aaaab */
    W32((uint32_t)(0xd7a93cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a93c], eax */
    W32((uint32_t)(0xd7a940u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a940], eax */
    W32((uint32_t)(0xd7a944u), (uint32_t)((uint32_t)0x1eu)); /* mov dword ptr [0xd7a944], 0x1e */
    W32((uint32_t)(0xd7a94cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a94c], ecx */
    W32((uint32_t)(0xd7a950u), (uint32_t)(r->esi)); /* mov dword ptr [0xd7a950], esi */
    W32((uint32_t)(0xd7a954u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a954], eax */
    W32((uint32_t)(0xd7a958u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a958], eax */
    W32((uint32_t)(0xd7a95cu), (uint32_t)((uint32_t)0x1fu)); /* mov dword ptr [0xd7a95c], 0x1f */
    W32((uint32_t)(0xd7a960u), (uint32_t)((uint32_t)0x18u)); /* mov dword ptr [0xd7a960], 0x18 */
    W32((uint32_t)(0xd7a964u), (uint32_t)((uint32_t)0x3ed40000u)); /* mov dword ptr [0xd7a964], 0x3ed40000 */
    W32((uint32_t)(0xd7a968u), (uint32_t)((uint32_t)0x3f000000u)); /* mov dword ptr [0xd7a968], 0x3f000000 */
    W32((uint32_t)(0xd7a96cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a96c], eax */
    W32((uint32_t)(0xd7a970u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a970], eax */
    W32((uint32_t)(0xd7a974u), (uint32_t)((uint32_t)0x20u)); /* mov dword ptr [0xd7a974], 0x20 */
    W32((uint32_t)(0xd7a978u), (uint32_t)((uint32_t)0x19u)); /* mov dword ptr [0xd7a978], 0x19 */
    W32((uint32_t)(0xd7a97cu), (uint32_t)((uint32_t)0x3eec0000u)); /* mov dword ptr [0xd7a97c], 0x3eec0000 */
    W32((uint32_t)(0xd7a980u), (uint32_t)((uint32_t)0x3e9aaaabu)); /* mov dword ptr [0xd7a980], 0x3e9aaaab */
    W32((uint32_t)(0xd7a984u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a984], eax */
    W32((uint32_t)(0xd7a988u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a988], eax */
    W32((uint32_t)(0xd7a98cu), (uint32_t)((uint32_t)0x21u)); /* mov dword ptr [0xd7a98c], 0x21 */
    W32((uint32_t)(0xd7a990u), (uint32_t)((uint32_t)0x1du)); /* mov dword ptr [0xd7a990], 0x1d */
    W32((uint32_t)(0xd7a994u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a994], ecx */
    W32((uint32_t)(0xd7a998u), (uint32_t)(r->esi)); /* mov dword ptr [0xd7a998], esi */
    W32((uint32_t)(0xd7a9b0u), (uint32_t)(r->esi)); /* mov dword ptr [0xd7a9b0], esi */
    W32((uint32_t)(0xd7a99cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a99c], eax */
    W32((uint32_t)(0xd7a9a0u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a9a0], eax */
    W32((uint32_t)(0xd7a9a4u), (uint32_t)((uint32_t)0x22u)); /* mov dword ptr [0xd7a9a4], 0x22 */
    W32((uint32_t)(0xd7a9a8u), (uint32_t)((uint32_t)0x1eu)); /* mov dword ptr [0xd7a9a8], 0x1e */
    W32((uint32_t)(0xd7a9acu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7a9ac], ecx */
    W32((uint32_t)(0xd7a9b4u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a9b4], eax */
    W32((uint32_t)(0xd7a9b8u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a9b8], eax */
    W32((uint32_t)(0xd7a9bcu), (uint32_t)((uint32_t)0x23u)); /* mov dword ptr [0xd7a9bc], 0x23 */
    W32((uint32_t)(0xd7a9c0u), (uint32_t)((uint32_t)0x28u)); /* mov dword ptr [0xd7a9c0], 0x28 */
    W32((uint32_t)(0xd7a9c4u), (uint32_t)((uint32_t)0x3ea00000u)); /* mov dword ptr [0xd7a9c4], 0x3ea00000 */
    W32((uint32_t)(0xd7a9c8u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7a9c8], edx */
    W32((uint32_t)(0xd7a9ccu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a9cc], eax */
    W32((uint32_t)(0xd7a9d0u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7a9d0], eax */
    W32((uint32_t)(0xd7a9d4u), (uint32_t)((uint32_t)0x1bu)); /* mov dword ptr [0xd7a9d4], 0x1b */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->esi = r->esi; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9840(CPU *c) { /* PTR_008b9840 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x3ea40000u); /* mov ecx, 0x3ea40000 */
    W32((uint32_t)(0xd7aa00u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa00], ecx */
    W32((uint32_t)(0xd7aa0cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa0c], ecx */
    r->eax = (uint32_t)((uint32_t)0x3f2d5555u); /* mov eax, 0x3f2d5555 */
    r->ecx = (uint32_t)((uint32_t)0x3ee40000u); /* mov ecx, 0x3ee40000 */
    W32((uint32_t)(0xd7aa04u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa04], eax */
    W32((uint32_t)(0xd7aa10u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa10], eax */
    W32((uint32_t)(0xd7aa3cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa3c], ecx */
    W32((uint32_t)(0xd7aa48u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa48], ecx */
    r->eax = (uint32_t)((uint32_t)0x41u); /* mov eax, 0x41 */
    r->ecx = (uint32_t)((uint32_t)0x3f180000u); /* mov ecx, 0x3f180000 */
    W32((uint32_t)(0xd7aa20u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa20], eax */
    W32((uint32_t)(0xd7aa2cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa2c], eax */
    W32((uint32_t)(0xd7aa60u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa60], ecx */
    W32((uint32_t)(0xd7aa6cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa6c], ecx */
    r->edx = (uint32_t)((uint32_t)0x3f380000u); /* mov edx, 0x3f380000 */
    r->ecx = (uint32_t)((uint32_t)0x3ec55555u); /* mov ecx, 0x3ec55555 */
    r->eax = (uint32_t)((uint32_t)0x3f12aaabu); /* mov eax, 0x3f12aaab */
    W32((uint32_t)(0xd7aa40u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa40], eax */
    W32((uint32_t)(0xd7aa4cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa4c], eax */
    r->eax = (uint32_t)((uint32_t)0x3f22aaabu); /* mov eax, 0x3f22aaab */
    W32((uint32_t)(0xd7aa78u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aa78], edx */
    W32((uint32_t)(0xd7aa7cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa7c], ecx */
    W32((uint32_t)(0xd7aa84u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aa84], edx */
    W32((uint32_t)(0xd7aa88u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aa88], ecx */
    W32((uint32_t)(0xd7aaa8u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aaa8], edx */
    W32((uint32_t)(0xd7aaacu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aaac], ecx */
    r->edx = (uint32_t)((uint32_t)0x3ec00000u); /* mov edx, 0x3ec00000 */
    r->ecx = (uint32_t)((uint32_t)0x3ea00000u); /* mov ecx, 0x3ea00000 */
    W32((uint32_t)(0xd7aa64u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa64], eax */
    W32((uint32_t)(0xd7aa70u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa70], eax */
    r->eax = (uint32_t)((uint32_t)0x3f120000u); /* mov eax, 0x3f120000 */
    W32((uint32_t)(0xd7aac0u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aac0], edx */
    W32((uint32_t)(0xd7aac4u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aac4], ecx */
    W32((uint32_t)(0xd7aaccu), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aacc], edx */
    W32((uint32_t)(0xd7aad0u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aad0], ecx */
    r->edx = (uint32_t)((uint32_t)0x3e9c0000u); /* mov edx, 0x3e9c0000 */
    r->ecx = (uint32_t)((uint32_t)0x3e755555u); /* mov ecx, 0x3e755555 */
    W32((uint32_t)(0xd7a9d8u), (uint32_t)((uint32_t)0xau)); /* mov dword ptr [0xd7a9d8], 0xa */
    W32((uint32_t)(0xd7a9dcu), (uint32_t)((uint32_t)0xbacccccdu)); /* mov dword ptr [0xd7a9dc], 0xbacccccd */
    W32((uint32_t)(0xd7a9e0u), (uint32_t)((uint32_t)0xbb088889u)); /* mov dword ptr [0xd7a9e0], 0xbb088889 */
    W32((uint32_t)(0xd7a9e4u), (uint32_t)((uint32_t)0x14u)); /* mov dword ptr [0xd7a9e4], 0x14 */
    W32((uint32_t)(0xd7a9e8u), (uint32_t)((uint32_t)0x3ec40000u)); /* mov dword ptr [0xd7a9e8], 0x3ec40000 */
    W32((uint32_t)(0xd7a9ecu), (uint32_t)((uint32_t)0x3f580000u)); /* mov dword ptr [0xd7a9ec], 0x3f580000 */
    W32((uint32_t)(0xd7a9f0u), (uint32_t)((uint32_t)0x23u)); /* mov dword ptr [0xd7a9f0], 0x23 */
    W32((uint32_t)(0xd7a9f4u), (uint32_t)((uint32_t)0x3f040000u)); /* mov dword ptr [0xd7a9f4], 0x3f040000 */
    W32((uint32_t)(0xd7a9f8u), (uint32_t)((uint32_t)0x3f3aaaabu)); /* mov dword ptr [0xd7a9f8], 0x3f3aaaab */
    W32((uint32_t)(0xd7a9fcu), (uint32_t)((uint32_t)0x28u)); /* mov dword ptr [0xd7a9fc], 0x28 */
    W32((uint32_t)(0xd7aa08u), (uint32_t)((uint32_t)0x2du)); /* mov dword ptr [0xd7aa08], 0x2d */
    W32((uint32_t)(0xd7aa14u), (uint32_t)((uint32_t)0x37u)); /* mov dword ptr [0xd7aa14], 0x37 */
    W32((uint32_t)(0xd7aa18u), (uint32_t)((uint32_t)0x3ed40000u)); /* mov dword ptr [0xd7aa18], 0x3ed40000 */
    W32((uint32_t)(0xd7aa1cu), (uint32_t)((uint32_t)0x3f000000u)); /* mov dword ptr [0xd7aa1c], 0x3f000000 */
    W32((uint32_t)(0xd7aa24u), (uint32_t)((uint32_t)0x3ee80000u)); /* mov dword ptr [0xd7aa24], 0x3ee80000 */
    W32((uint32_t)(0xd7aa28u), (uint32_t)((uint32_t)0x3ecaaaabu)); /* mov dword ptr [0xd7aa28], 0x3ecaaaab */
    W32((uint32_t)(0xd7aa30u), (uint32_t)((uint32_t)0x3eec0000u)); /* mov dword ptr [0xd7aa30], 0x3eec0000 */
    W32((uint32_t)(0xd7aa34u), (uint32_t)((uint32_t)0x3e9aaaabu)); /* mov dword ptr [0xd7aa34], 0x3e9aaaab */
    W32((uint32_t)(0xd7aa38u), (uint32_t)((uint32_t)0x46u)); /* mov dword ptr [0xd7aa38], 0x46 */
    W32((uint32_t)(0xd7aa44u), (uint32_t)((uint32_t)0x4bu)); /* mov dword ptr [0xd7aa44], 0x4b */
    W32((uint32_t)(0xd7aa50u), (uint32_t)((uint32_t)0x55u)); /* mov dword ptr [0xd7aa50], 0x55 */
    W32((uint32_t)(0xd7aa54u), (uint32_t)((uint32_t)0x3ef00000u)); /* mov dword ptr [0xd7aa54], 0x3ef00000 */
    W32((uint32_t)(0xd7aa58u), (uint32_t)((uint32_t)0x3f200000u)); /* mov dword ptr [0xd7aa58], 0x3f200000 */
    W32((uint32_t)(0xd7aa5cu), (uint32_t)((uint32_t)0x64u)); /* mov dword ptr [0xd7aa5c], 0x64 */
    W32((uint32_t)(0xd7aa68u), (uint32_t)((uint32_t)0x69u)); /* mov dword ptr [0xd7aa68], 0x69 */
    W32((uint32_t)(0xd7aa74u), (uint32_t)((uint32_t)0x6eu)); /* mov dword ptr [0xd7aa74], 0x6e */
    W32((uint32_t)(0xd7aa80u), (uint32_t)((uint32_t)0x73u)); /* mov dword ptr [0xd7aa80], 0x73 */
    W32((uint32_t)(0xd7aa8cu), (uint32_t)((uint32_t)0x78u)); /* mov dword ptr [0xd7aa8c], 0x78 */
    W32((uint32_t)(0xd7aa90u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa90], eax */
    W32((uint32_t)(0xd7aa94u), (uint32_t)((uint32_t)0x3e900000u)); /* mov dword ptr [0xd7aa94], 0x3e900000 */
    W32((uint32_t)(0xd7aa98u), (uint32_t)((uint32_t)0x7du)); /* mov dword ptr [0xd7aa98], 0x7d */
    W32((uint32_t)(0xd7aa9cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa9c], eax */
    W32((uint32_t)(0xd7aaa0u), (uint32_t)((uint32_t)0x3e900000u)); /* mov dword ptr [0xd7aaa0], 0x3e900000 */
    W32((uint32_t)(0xd7aaa4u), (uint32_t)((uint32_t)0x7du)); /* mov dword ptr [0xd7aaa4], 0x7d */
    W32((uint32_t)(0xd7aab0u), (uint32_t)((uint32_t)0xcdu)); /* mov dword ptr [0xd7aab0], 0xcd */
    W32((uint32_t)(0xd7aab4u), (uint32_t)((uint32_t)0x3ea80000u)); /* mov dword ptr [0xd7aab4], 0x3ea80000 */
    W32((uint32_t)(0xd7aab8u), (uint32_t)((uint32_t)0x3ed55555u)); /* mov dword ptr [0xd7aab8], 0x3ed55555 */
    W32((uint32_t)(0xd7aabcu), (uint32_t)((uint32_t)0xd2u)); /* mov dword ptr [0xd7aabc], 0xd2 */
    W32((uint32_t)(0xd7aac8u), (uint32_t)((uint32_t)0xd7u)); /* mov dword ptr [0xd7aac8], 0xd7 */
    W32((uint32_t)(0xd7aad4u), (uint32_t)((uint32_t)0xe6u)); /* mov dword ptr [0xd7aad4], 0xe6 */
    W32((uint32_t)(0xd7aad8u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aad8], edx */
    W32((uint32_t)(0xd7aadcu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aadc], ecx */
    W32((uint32_t)(0xd7aae0u), (uint32_t)((uint32_t)0xebu)); /* mov dword ptr [0xd7aae0], 0xeb */
    W32((uint32_t)(0xd7aae8u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aae8], ecx */
    r->ecx = (uint32_t)((uint32_t)0x3f0d5555u); /* mov ecx, 0x3f0d5555 */
    W32((uint32_t)(0xd7aae4u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aae4], edx */
    r->edx = (uint32_t)((uint32_t)0x3e840000u); /* mov edx, 0x3e840000 */
    W32((uint32_t)(0xd7ab00u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab00], ecx */
    W32((uint32_t)(0xd7ab0cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab0c], ecx */
    r->ecx = (uint32_t)((uint32_t)0x3e400000u); /* mov ecx, 0x3e400000 */
    W32((uint32_t)(0xd7aaecu), (uint32_t)((uint32_t)0x190u)); /* mov dword ptr [0xd7aaec], 0x190 */
    W32((uint32_t)(0xd7aaf0u), (uint32_t)((uint32_t)0x3e580000u)); /* mov dword ptr [0xd7aaf0], 0x3e580000 */
    W32((uint32_t)(0xd7aaf4u), (uint32_t)((uint32_t)0x3f200000u)); /* mov dword ptr [0xd7aaf4], 0x3f200000 */
    W32((uint32_t)(0xd7aaf8u), (uint32_t)((uint32_t)0x19au)); /* mov dword ptr [0xd7aaf8], 0x19a */
    W32((uint32_t)(0xd7aafcu), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aafc], edx */
    W32((uint32_t)(0xd7ab04u), (uint32_t)((uint32_t)0x19fu)); /* mov dword ptr [0xd7ab04], 0x19f */
    W32((uint32_t)(0xd7ab08u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7ab08], edx */
    W32((uint32_t)(0xd7ab10u), (uint32_t)((uint32_t)0x1a9u)); /* mov dword ptr [0xd7ab10], 0x1a9 */
    W32((uint32_t)(0xd7ab14u), (uint32_t)((uint32_t)0x3e700000u)); /* mov dword ptr [0xd7ab14], 0x3e700000 */
    W32((uint32_t)(0xd7ab18u), (uint32_t)((uint32_t)0x3eeaaaabu)); /* mov dword ptr [0xd7ab18], 0x3eeaaaab */
    W32((uint32_t)(0xd7ab1cu), (uint32_t)((uint32_t)0x25du)); /* mov dword ptr [0xd7ab1c], 0x25d */
    W32((uint32_t)(0xd7ab20u), (uint32_t)((uint32_t)0x3e4ccccdu)); /* mov dword ptr [0xd7ab20], 0x3e4ccccd */
    W32((uint32_t)(0xd7ab24u), (uint32_t)((uint32_t)0x3e944444u)); /* mov dword ptr [0xd7ab24], 0x3e944444 */
    W32((uint32_t)(0xd7ab28u), (uint32_t)((uint32_t)0x267u)); /* mov dword ptr [0xd7ab28], 0x267 */
    W32((uint32_t)(0xd7ab2cu), (uint32_t)((uint32_t)0x3e480000u)); /* mov dword ptr [0xd7ab2c], 0x3e480000 */
    W32((uint32_t)(0xd7ab30u), (uint32_t)((uint32_t)0x3f32aaabu)); /* mov dword ptr [0xd7ab30], 0x3f32aaab */
    W32((uint32_t)(0xd7ab34u), (uint32_t)((uint32_t)0x2c6u)); /* mov dword ptr [0xd7ab34], 0x2c6 */
    W32((uint32_t)(0xd7ab38u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7ab38], eax */
    W32((uint32_t)(0xd7ab3cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab3c], ecx */
    W32((uint32_t)(0xd7ab40u), (uint32_t)((uint32_t)0x2cbu)); /* mov dword ptr [0xd7ab40], 0x2cb */
    W32((uint32_t)(0xd7ab44u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7ab44], eax */
    W32((uint32_t)(0xd7ab48u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab48], ecx */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9a10(CPU *c) { /* PTR_008b9a10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t a_ = (uint32_t)(r->eax); W8(a_, (uint8_t)(add8r(r, R8(a_), ((uint8_t)r->eax)))); } /* add byte ptr [eax], al */
    W32((uint32_t)(0xd7aa80u), (uint32_t)((uint32_t)0x73u)); /* mov dword ptr [0xd7aa80], 0x73 */
    W32((uint32_t)(0xd7aa8cu), (uint32_t)((uint32_t)0x78u)); /* mov dword ptr [0xd7aa8c], 0x78 */
    W32((uint32_t)(0xd7aa90u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa90], eax */
    W32((uint32_t)(0xd7aa94u), (uint32_t)((uint32_t)0x3e900000u)); /* mov dword ptr [0xd7aa94], 0x3e900000 */
    W32((uint32_t)(0xd7aa98u), (uint32_t)((uint32_t)0x7du)); /* mov dword ptr [0xd7aa98], 0x7d */
    W32((uint32_t)(0xd7aa9cu), (uint32_t)(r->eax)); /* mov dword ptr [0xd7aa9c], eax */
    W32((uint32_t)(0xd7aaa0u), (uint32_t)((uint32_t)0x3e900000u)); /* mov dword ptr [0xd7aaa0], 0x3e900000 */
    W32((uint32_t)(0xd7aaa4u), (uint32_t)((uint32_t)0x7du)); /* mov dword ptr [0xd7aaa4], 0x7d */
    W32((uint32_t)(0xd7aab0u), (uint32_t)((uint32_t)0xcdu)); /* mov dword ptr [0xd7aab0], 0xcd */
    W32((uint32_t)(0xd7aab4u), (uint32_t)((uint32_t)0x3ea80000u)); /* mov dword ptr [0xd7aab4], 0x3ea80000 */
    W32((uint32_t)(0xd7aab8u), (uint32_t)((uint32_t)0x3ed55555u)); /* mov dword ptr [0xd7aab8], 0x3ed55555 */
    W32((uint32_t)(0xd7aabcu), (uint32_t)((uint32_t)0xd2u)); /* mov dword ptr [0xd7aabc], 0xd2 */
    W32((uint32_t)(0xd7aac8u), (uint32_t)((uint32_t)0xd7u)); /* mov dword ptr [0xd7aac8], 0xd7 */
    W32((uint32_t)(0xd7aad4u), (uint32_t)((uint32_t)0xe6u)); /* mov dword ptr [0xd7aad4], 0xe6 */
    W32((uint32_t)(0xd7aad8u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aad8], edx */
    W32((uint32_t)(0xd7aadcu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aadc], ecx */
    W32((uint32_t)(0xd7aae0u), (uint32_t)((uint32_t)0xebu)); /* mov dword ptr [0xd7aae0], 0xeb */
    W32((uint32_t)(0xd7aae8u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7aae8], ecx */
    r->ecx = (uint32_t)((uint32_t)0x3f0d5555u); /* mov ecx, 0x3f0d5555 */
    W32((uint32_t)(0xd7aae4u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aae4], edx */
    r->edx = (uint32_t)((uint32_t)0x3e840000u); /* mov edx, 0x3e840000 */
    W32((uint32_t)(0xd7ab00u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab00], ecx */
    W32((uint32_t)(0xd7ab0cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab0c], ecx */
    r->ecx = (uint32_t)((uint32_t)0x3e400000u); /* mov ecx, 0x3e400000 */
    W32((uint32_t)(0xd7aaecu), (uint32_t)((uint32_t)0x190u)); /* mov dword ptr [0xd7aaec], 0x190 */
    W32((uint32_t)(0xd7aaf0u), (uint32_t)((uint32_t)0x3e580000u)); /* mov dword ptr [0xd7aaf0], 0x3e580000 */
    W32((uint32_t)(0xd7aaf4u), (uint32_t)((uint32_t)0x3f200000u)); /* mov dword ptr [0xd7aaf4], 0x3f200000 */
    W32((uint32_t)(0xd7aaf8u), (uint32_t)((uint32_t)0x19au)); /* mov dword ptr [0xd7aaf8], 0x19a */
    W32((uint32_t)(0xd7aafcu), (uint32_t)(r->edx)); /* mov dword ptr [0xd7aafc], edx */
    W32((uint32_t)(0xd7ab04u), (uint32_t)((uint32_t)0x19fu)); /* mov dword ptr [0xd7ab04], 0x19f */
    W32((uint32_t)(0xd7ab08u), (uint32_t)(r->edx)); /* mov dword ptr [0xd7ab08], edx */
    W32((uint32_t)(0xd7ab10u), (uint32_t)((uint32_t)0x1a9u)); /* mov dword ptr [0xd7ab10], 0x1a9 */
    W32((uint32_t)(0xd7ab14u), (uint32_t)((uint32_t)0x3e700000u)); /* mov dword ptr [0xd7ab14], 0x3e700000 */
    W32((uint32_t)(0xd7ab18u), (uint32_t)((uint32_t)0x3eeaaaabu)); /* mov dword ptr [0xd7ab18], 0x3eeaaaab */
    W32((uint32_t)(0xd7ab1cu), (uint32_t)((uint32_t)0x25du)); /* mov dword ptr [0xd7ab1c], 0x25d */
    W32((uint32_t)(0xd7ab20u), (uint32_t)((uint32_t)0x3e4ccccdu)); /* mov dword ptr [0xd7ab20], 0x3e4ccccd */
    W32((uint32_t)(0xd7ab24u), (uint32_t)((uint32_t)0x3e944444u)); /* mov dword ptr [0xd7ab24], 0x3e944444 */
    W32((uint32_t)(0xd7ab28u), (uint32_t)((uint32_t)0x267u)); /* mov dword ptr [0xd7ab28], 0x267 */
    W32((uint32_t)(0xd7ab2cu), (uint32_t)((uint32_t)0x3e480000u)); /* mov dword ptr [0xd7ab2c], 0x3e480000 */
    W32((uint32_t)(0xd7ab30u), (uint32_t)((uint32_t)0x3f32aaabu)); /* mov dword ptr [0xd7ab30], 0x3f32aaab */
    W32((uint32_t)(0xd7ab34u), (uint32_t)((uint32_t)0x2c6u)); /* mov dword ptr [0xd7ab34], 0x2c6 */
    W32((uint32_t)(0xd7ab38u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7ab38], eax */
    W32((uint32_t)(0xd7ab3cu), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab3c], ecx */
    W32((uint32_t)(0xd7ab40u), (uint32_t)((uint32_t)0x2cbu)); /* mov dword ptr [0xd7ab40], 0x2cb */
    W32((uint32_t)(0xd7ab44u), (uint32_t)(r->eax)); /* mov dword ptr [0xd7ab44], eax */
    W32((uint32_t)(0xd7ab48u), (uint32_t)(r->ecx)); /* mov dword ptr [0xd7ab48], ecx */
    r->esp += 4; { c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ba0(CPU *c) { /* PTR_008b9ba0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7cf00u); /* mov ecx, 0xd7cf00 */
    PUSH32r(r, 0x008b9baau); { c->ecx = r->ecx; c->esp = r->esp; f_00799db0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x799db0 */
    { uint32_t v_ = 0x8b9fe0u; PUSH32r(r, v_); } /* push 0x8b9fe0 */
    PUSH32r(r, 0x008b9bb4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9bc0(CPU *c) { /* PTR_008b9bc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda5200u); /* mov ecx, 0xda5200 */
    PUSH32r(r, 0x008b9bcau); { c->ecx = r->ecx; c->esp = r->esp; f_00428ee0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x428ee0 */
    { uint32_t v_ = 0x8b9ff0u; PUSH32r(r, v_); } /* push 0x8b9ff0 */
    PUSH32r(r, 0x008b9bd4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9be0(CPU *c) { /* PTR_008b9be0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8ba000u; PUSH32r(r, v_); } /* push 0x8ba000 */
    PUSH32r(r, 0x008b9beau); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9bf0(CPU *c) { /* PTR_008b9bf0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0x8de480u))); /* mov eax, dword ptr [0x8de480] */
    r->ecx = (uint32_t)(R32((uint32_t)(0x8de484u))); /* mov ecx, dword ptr [0x8de484] */
    r->edx = (uint32_t)(R32((uint32_t)(0x8de488u))); /* mov edx, dword ptr [0x8de488] */
    W32((uint32_t)(0xda52dcu), (uint32_t)(r->eax)); /* mov dword ptr [0xda52dc], eax */
    r->eax = (uint32_t)(R32((uint32_t)(0x8de48cu))); /* mov eax, dword ptr [0x8de48c] */
    W32((uint32_t)(0xda52e0u), (uint32_t)(r->ecx)); /* mov dword ptr [0xda52e0], ecx */
    W32((uint32_t)(0xda52e4u), (uint32_t)(r->edx)); /* mov dword ptr [0xda52e4], edx */
    W32((uint32_t)(0xda52e8u), (uint32_t)(r->eax)); /* mov dword ptr [0xda52e8], eax */
    r->esp += 4; { c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c20(CPU *c) { /* PTR_008b9c20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8ba010u; PUSH32r(r, v_); } /* push 0x8ba010 */
    PUSH32r(r, 0x008b9c2au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c30(CPU *c) { /* PTR_008b9c30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8ba020u; PUSH32r(r, v_); } /* push 0x8ba020 */
    PUSH32r(r, 0x008b9c3au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c40(CPU *c) { /* PTR_008b9c40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8ba030u; PUSH32r(r, v_); } /* push 0x8ba030 */
    PUSH32r(r, 0x008b9c4au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c50(CPU *c) { /* PTR_008b9c50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8ba040u; PUSH32r(r, v_); } /* push 0x8ba040 */
    PUSH32r(r, 0x008b9c5au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c60(CPU *c) { /* PTR_008b9c60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda8a70u); /* mov ecx, 0xda8a70 */
    PUSH32r(r, 0x008b9c6au); { c->ecx = r->ecx; c->esp = r->esp; f_007fa560(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7fa560 */
    { uint32_t v_ = 0x8ba050u; PUSH32r(r, v_); } /* push 0x8ba050 */
    PUSH32r(r, 0x008b9c74u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c80(CPU *c) { /* PTR_008b9c80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8ba060u; PUSH32r(r, v_); } /* push 0x8ba060 */
    PUSH32r(r, 0x008b9c8au); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9c90(CPU *c) { /* PTR_008b9c90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda8d60u); /* mov ecx, 0xda8d60 */
    PUSH32r(r, 0x008b9c9au); { c->ecx = r->ecx; c->esp = r->esp; f_007fd990(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7fd990 */
    { uint32_t v_ = 0x8ba070u; PUSH32r(r, v_); } /* push 0x8ba070 */
    PUSH32r(r, 0x008b9ca4u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9cb0(CPU *c) { /* PTR_008b9cb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x825840u; PUSH32r(r, v_); } /* push 0x825840 */
    { uint32_t v_ = 0x825810u; PUSH32r(r, v_); } /* push 0x825810 */
    { uint32_t v_ = 0x5u; PUSH32r(r, v_); } /* push 5 */
    { uint32_t v_ = 0x8cu; PUSH32r(r, v_); } /* push 0x8c */
    { uint32_t v_ = 0xda8f40u; PUSH32r(r, v_); } /* push 0xda8f40 */
    PUSH32r(r, 0x008b9ccbu); { c->esp = r->esp; f_0084523e(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x84523e */
    { uint32_t v_ = 0x8ba080u; PUSH32r(r, v_); } /* push 0x8ba080 */
    { { c->esp = r->esp; f_008b9cd0(c); return; } }
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9cd0(CPU *c) { /* PTR_008b9cd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    PUSH32r(r, 0x008b9cd5u); { c->esp = r->esp; f_008454bd(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8454bd */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ce0(CPU *c) { /* PTR_008b9ce0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x93e554u); /* mov ecx, 0x93e554 */
    { { c->ecx = r->ecx; f_00401ab0(c); return; } } /* jmp 0x401ab0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9cf0(CPU *c) { /* PTR_008b9cf0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(0x93eea4u))); /* mov ecx, dword ptr [0x93eea4] */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    W32((uint32_t)(r->ecx), (uint32_t)(r->ecx)); /* mov dword ptr [ecx], ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(0x93eea4u))); /* mov ecx, dword ptr [0x93eea4] */
    W32((uint32_t)(r->ecx + 0x4u), (uint32_t)(r->ecx)); /* mov dword ptr [ecx + 4], ecx */
    r->ecx = (uint32_t)(R32((uint32_t)(0x93eea4u))); /* mov ecx, dword ptr [0x93eea4] */
    (void)sub32r(r, r->eax, r->ecx); /* cmp eax, ecx */
    W32((uint32_t)(0x93eea8u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0x93eea8], 0 */
    if (r->zf) goto L_008b9d30; /* je 0x8b9d30 */
    { uint32_t v_ = r->esi; PUSH32r(r, v_); } /* push esi */
L_008b9d18:;
    r->esi = (uint32_t)(R32((uint32_t)(r->eax))); /* mov esi, dword ptr [eax] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b9d20u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    r->ecx = (uint32_t)(R32((uint32_t)(0x93eea4u))); /* mov ecx, dword ptr [0x93eea4] */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
    (void)sub32r(r, r->esi, r->ecx); /* cmp esi, ecx */
    r->eax = (uint32_t)(r->esi); /* mov eax, esi */
    if (!r->zf) goto L_008b9d18; /* jne 0x8b9d18 */
    { uint32_t v_ = POP32r(r); r->esi = (uint32_t)(v_); } /* pop esi */
L_008b9d30:;
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b9d36u); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->esi = r->esi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
    W32((uint32_t)(0x93eea4u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0x93eea4], 0 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9d50(CPU *c) { /* PTR_008b9d50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0x93f068u); /* mov ecx, 0x93f068 */
    { { c->ecx = r->ecx; f_0041cff0(c); return; } } /* jmp 0x41cff0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9d60(CPU *c) { /* PTR_008b9d60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x940928u; PUSH32r(r, v_); } /* push 0x940928 */
    { uint32_t t_ = R32((uint32_t)(0x8bb104u)); PUSH32r(r, 0x008b9d6bu); { c->esp = r->esp; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [0x8bb104] */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9d70(CPU *c) { /* PTR_008b9d70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xcafad8u); /* mov ecx, 0xcafad8 */
    { { c->ecx = r->ecx; f_00428e40(c); return; } } /* jmp 0x428e40 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9d80(CPU *c) { /* PTR_008b9d80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xcd331cu); /* mov ecx, 0xcd331c */
    { { c->ecx = r->ecx; f_00474ef0(c); return; } } /* jmp 0x474ef0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9d90(CPU *c) { /* PTR_008b9d90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd34a80u); /* mov ecx, 0xd34a80 */
    { { c->ecx = r->ecx; f_00477970(c); return; } } /* jmp 0x477970 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9da0(CPU *c) { /* PTR_008b9da0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd34a94u); /* mov ecx, 0xd34a94 */
    { { c->ecx = r->ecx; f_00478990(c); return; } } /* jmp 0x478990 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9db0(CPU *c) { /* PTR_008b9db0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a558u); /* mov ecx, 0xd6a558 */
    { { c->ecx = r->ecx; f_00735030(c); return; } } /* jmp 0x735030 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9dc0(CPU *c) { /* PTR_008b9dc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a560u); /* mov ecx, 0xd6a560 */
    { { c->ecx = r->ecx; f_00735030(c); return; } } /* jmp 0x735030 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9dd0(CPU *c) { /* PTR_008b9dd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a568u); /* mov ecx, 0xd6a568 */
    { { c->ecx = r->ecx; f_00735030(c); return; } } /* jmp 0x735030 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9de0(CPU *c) { /* PTR_008b9de0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a570u); /* mov ecx, 0xd6a570 */
    { { c->ecx = r->ecx; f_007350a0(c); return; } } /* jmp 0x7350a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9df0(CPU *c) { /* PTR_008b9df0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a598u); /* mov ecx, 0xd6a598 */
    { { c->ecx = r->ecx; f_00737620(c); return; } } /* jmp 0x737620 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e00(CPU *c) { /* PTR_008b9e00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a5a8u); /* mov ecx, 0xd6a5a8 */
    { { c->ecx = r->ecx; f_00738020(c); return; } } /* jmp 0x738020 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e10(CPU *c) { /* PTR_008b9e10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a5d4u); /* mov ecx, 0xd6a5d4 */
    { { c->ecx = r->ecx; f_00738cc0(c); return; } } /* jmp 0x738cc0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e20(CPU *c) { /* PTR_008b9e20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a5f8u); /* mov ecx, 0xd6a5f8 */
    { { c->ecx = r->ecx; f_00738e30(c); return; } } /* jmp 0x738e30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e30(CPU *c) { /* PTR_008b9e30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6a608u); /* mov ecx, 0xd6a608 */
    { { c->ecx = r->ecx; f_007390f0(c); return; } } /* jmp 0x7390f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e40(CPU *c) { /* PTR_008b9e40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6d440u); /* mov ecx, 0xd6d440 */
    { { c->ecx = r->ecx; f_00739960(c); return; } } /* jmp 0x739960 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e50(CPU *c) { /* PTR_008b9e50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6d87cu); /* mov ecx, 0xd6d87c */
    { { c->ecx = r->ecx; f_0073efc0(c); return; } } /* jmp 0x73efc0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e60(CPU *c) { /* PTR_008b9e60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6d88cu); /* mov ecx, 0xd6d88c */
    { { c->ecx = r->ecx; f_0073faf0(c); return; } } /* jmp 0x73faf0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e70(CPU *c) { /* PTR_008b9e70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6da68u); /* mov ecx, 0xd6da68 */
    { { c->ecx = r->ecx; f_0074c470(c); return; } } /* jmp 0x74c470 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e80(CPU *c) { /* PTR_008b9e80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6db28u); /* mov ecx, 0xd6db28 */
    { { c->ecx = r->ecx; f_0074f400(c); return; } } /* jmp 0x74f400 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9e90(CPU *c) { /* PTR_008b9e90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dbccu); /* mov ecx, 0xd6dbcc */
    { { c->ecx = r->ecx; f_00749290(c); return; } } /* jmp 0x749290 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ea0(CPU *c) { /* PTR_008b9ea0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dc00u); /* mov ecx, 0xd6dc00 */
    { { c->ecx = r->ecx; f_00751d80(c); return; } } /* jmp 0x751d80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9eb0(CPU *c) { /* PTR_008b9eb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dc58u); /* mov ecx, 0xd6dc58 */
    { { c->ecx = r->ecx; f_007525a0(c); return; } } /* jmp 0x7525a0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ec0(CPU *c) { /* PTR_008b9ec0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd6dd38u); /* mov ecx, 0xd6dd38 */
    { { c->ecx = r->ecx; f_00755590(c); return; } } /* jmp 0x755590 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ed0(CPU *c) { /* PTR_008b9ed0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd70364u); /* mov ecx, 0xd70364 */
    { { c->ecx = r->ecx; f_005803f0(c); return; } } /* jmp 0x5803f0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ee0(CPU *c) { /* PTR_008b9ee0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7036cu); /* mov ecx, 0xd7036c */
    { { c->ecx = r->ecx; f_00747c80(c); return; } } /* jmp 0x747c80 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ef0(CPU *c) { /* PTR_008b9ef0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd70390u); /* mov ecx, 0xd70390 */
    { { c->ecx = r->ecx; f_00747cb0(c); return; } } /* jmp 0x747cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9f00(CPU *c) { /* PTR_008b9f00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd70644u); /* mov ecx, 0xd70644 */
    { { c->ecx = r->ecx; f_0074eb50(c); return; } } /* jmp 0x74eb50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9f10(CPU *c) { /* PTR_008b9f10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd709c8u); /* mov ecx, 0xd709c8 */
    { { c->ecx = r->ecx; f_0074f400(c); return; } } /* jmp 0x74f400 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9f20(CPU *c) { /* PTR_008b9f20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd72ff4u); /* mov ecx, 0xd72ff4 */
    { { c->ecx = r->ecx; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9f30(CPU *c) { /* PTR_008b9f30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd72fd0u); /* mov ecx, 0xd72fd0 */
    { { c->ecx = r->ecx; f_0075a020(c); return; } } /* jmp 0x75a020 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9f40(CPU *c) { /* PTR_008b9f40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(0x922ebcu))); /* mov ecx, dword ptr [0x922ebc] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    if (r->zf) goto L_008b9f59; /* je 0x8b9f59 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ecx))); /* mov eax, dword ptr [ecx] */
    { uint32_t t_ = R32((uint32_t)(r->eax + 0x10u)); PUSH32r(r, 0x008b9f4fu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; call_indirect(c, t_); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } } /* call dword ptr [eax + 0x10] */
    W32((uint32_t)(0x922ebcu), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0x922ebc], 0 */
L_008b9f59:;
    r->ecx = (uint32_t)(R32((uint32_t)(0x922ec0u))); /* mov ecx, dword ptr [0x922ec0] */
    (void)logic32r(r, (uint32_t)(r->ecx & r->ecx)); /* test ecx, ecx */
    if (r->zf) goto L_008b9f72; /* je 0x8b9f72 */
    PUSH32r(r, 0x008b9f68u); { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007539d0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x7539d0 */
    W32((uint32_t)(0x922ec0u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0x922ec0], 0 */
L_008b9f72:;
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9f80(CPU *c) { /* PTR_008b9f80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(0xd7a574u))); /* mov eax, dword ptr [0xd7a574] */
    (void)logic32r(r, (uint32_t)(r->eax & r->eax)); /* test eax, eax */
    if (r->zf) goto L_008b9f92; /* je 0x8b9f92 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b9f8fu); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
L_008b9f92:;
    W32((uint32_t)(0xd7a574u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0xd7a574], 0 */
    W32((uint32_t)(0xd7a578u), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0xd7a578], 0 */
    W32((uint32_t)(0xd7a57cu), (uint32_t)((uint32_t)0x0u)); /* mov dword ptr [0xd7a57c], 0 */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9fc0(CPU *c) { /* PTR_008b9fc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7a58cu); /* mov ecx, 0xd7a58c */
    { { c->ecx = r->ecx; f_007608d0(c); return; } } /* jmp 0x7608d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9fd0(CPU *c) { /* PTR_008b9fd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7a580u); /* mov ecx, 0xd7a580 */
    { { c->ecx = r->ecx; f_00760cf0(c); return; } } /* jmp 0x760cf0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9fe0(CPU *c) { /* PTR_008b9fe0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xd7cf00u); /* mov ecx, 0xd7cf00 */
    { { c->ecx = r->ecx; f_00799db0(c); return; } } /* jmp 0x799db0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b9ff0(CPU *c) { /* PTR_008b9ff0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda5200u); /* mov ecx, 0xda5200 */
    { { c->ecx = r->ecx; f_00428e40(c); return; } } /* jmp 0x428e40 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba000(CPU *c) { /* PTR_008ba000 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda52ecu); /* mov ecx, 0xda52ec */
    { { c->ecx = r->ecx; f_007fd880(c); return; } } /* jmp 0x7fd880 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba010(CPU *c) { /* PTR_008ba010 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda5414u); /* mov ecx, 0xda5414 */
    { { c->ecx = r->ecx; f_007fd880(c); return; } } /* jmp 0x7fd880 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba020(CPU *c) { /* PTR_008ba020 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda5420u); /* mov ecx, 0xda5420 */
    { { c->ecx = r->ecx; f_007fd880(c); return; } } /* jmp 0x7fd880 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba030(CPU *c) { /* PTR_008ba030 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda542cu); /* mov ecx, 0xda542c */
    { { c->ecx = r->ecx; f_007fd880(c); return; } } /* jmp 0x7fd880 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba040(CPU *c) { /* PTR_008ba040 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda5438u); /* mov ecx, 0xda5438 */
    { { c->ecx = r->ecx; f_007fd880(c); return; } } /* jmp 0x7fd880 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba050(CPU *c) { /* PTR_008ba050 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda8a70u); /* mov ecx, 0xda8a70 */
    { { c->ecx = r->ecx; f_007f76b0(c); return; } } /* jmp 0x7f76b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba060(CPU *c) { /* PTR_008ba060 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda8b0cu); /* mov ecx, 0xda8b0c */
    { { c->ecx = r->ecx; f_007fd880(c); return; } } /* jmp 0x7fd880 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba070(CPU *c) { /* PTR_008ba070 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda8d60u); /* mov ecx, 0xda8d60 */
    { { c->ecx = r->ecx; f_007fe0c0(c); return; } } /* jmp 0x7fe0c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba080(CPU *c) { /* PTR_008ba080 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x825840u; PUSH32r(r, v_); } /* push 0x825840 */
    { uint32_t v_ = 0x5u; PUSH32r(r, v_); } /* push 5 */
    { uint32_t v_ = 0x8cu; PUSH32r(r, v_); } /* push 0x8c */
    { uint32_t v_ = 0xda8f40u; PUSH32r(r, v_); } /* push 0xda8f40 */
    PUSH32r(r, 0x008ba096u); { c->esp = r->esp; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba0a0(CPU *c) { /* PTR_008ba0a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    (void)sub32r(r, R32((uint32_t)(0xda9234u)), (uint32_t)0x10u); /* cmp dword ptr [0xda9234], 0x10 */
    if (r->cf) goto L_008ba0b7; /* jb 0x8ba0b7 */
    r->eax = (uint32_t)(R32((uint32_t)(0xda9220u))); /* mov eax, dword ptr [0xda9220] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008ba0b4u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
L_008ba0b7:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    W32((uint32_t)(0xda9234u), (uint32_t)((uint32_t)0xfu)); /* mov dword ptr [0xda9234], 0xf */
    W32((uint32_t)(0xda9230u), (uint32_t)(r->eax)); /* mov dword ptr [0xda9230], eax */
    W8((uint32_t)(0xda9220u), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [0xda9220], al */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba0d0(CPU *c) { /* PTR_008ba0d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    (void)sub32r(r, R32((uint32_t)(0xda9250u)), (uint32_t)0x10u); /* cmp dword ptr [0xda9250], 0x10 */
    if (r->cf) goto L_008ba0e7; /* jb 0x8ba0e7 */
    r->eax = (uint32_t)(R32((uint32_t)(0xda923cu))); /* mov eax, dword ptr [0xda923c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008ba0e4u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x4u)); /* add esp, 4 */
L_008ba0e7:;
    r->eax = (uint32_t)(logic32r(r, 0)); /* xor eax, eax */
    W32((uint32_t)(0xda9250u), (uint32_t)((uint32_t)0xfu)); /* mov dword ptr [0xda9250], 0xf */
    W32((uint32_t)(0xda924cu), (uint32_t)(r->eax)); /* mov dword ptr [0xda924c], eax */
    W8((uint32_t)(0xda923cu), (uint8_t)(((uint8_t)r->eax))); /* mov byte ptr [0xda923c], al */
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008ba0fe(CPU *c) { /* PTR_008ba0fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)0xda9258u); /* mov ecx, 0xda9258 */
    { { c->ecx = r->ecx; f_00843663(c); return; } } /* jmp 0x843663 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
