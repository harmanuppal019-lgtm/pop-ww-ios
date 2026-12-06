#include "recomp.h"

void f_008b7422(CPU *c) { /* Unwind@008b7422 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b742d(CPU *c) { /* Unwind@008b742d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffd5cu)); /* lea ecx, [ebp - 0x2a4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7438(CPU *c) { /* Unwind@008b7438 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff50cu)); /* lea ecx, [ebp - 0xaf4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7443(CPU *c) { /* Unwind@008b7443 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff96cu)); /* lea ecx, [ebp - 0x694] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b744e(CPU *c) { /* Unwind@008b744e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff4d4u)); /* lea ecx, [ebp - 0xb2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7459(CPU *c) { /* Unwind@008b7459 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7464(CPU *c) { /* Unwind@008b7464 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b746f(CPU *c) { /* Unwind@008b746f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b747a(CPU *c) { /* Unwind@008b747a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbd4u)); /* lea ecx, [ebp - 0x42c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7485(CPU *c) { /* Unwind@008b7485 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff57cu)); /* lea ecx, [ebp - 0xa84] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7490(CPU *c) { /* Unwind@008b7490 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff9a4u)); /* lea ecx, [ebp - 0x65c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b749b(CPU *c) { /* Unwind@008b749b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff544u)); /* lea ecx, [ebp - 0xabc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74a6(CPU *c) { /* Unwind@008b74a6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74b1(CPU *c) { /* Unwind@008b74b1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74bc(CPU *c) { /* Unwind@008b74bc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74c7(CPU *c) { /* Unwind@008b74c7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffcecu)); /* lea ecx, [ebp - 0x314] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74d2(CPU *c) { /* Unwind@008b74d2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff5ecu)); /* lea ecx, [ebp - 0xa14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74dd(CPU *c) { /* Unwind@008b74dd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff9dcu)); /* lea ecx, [ebp - 0x624] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74e8(CPU *c) { /* Unwind@008b74e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff5b4u)); /* lea ecx, [ebp - 0xa4c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74f3(CPU *c) { /* Unwind@008b74f3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b74fe(CPU *c) { /* Unwind@008b74fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7509(CPU *c) { /* Unwind@008b7509 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7514(CPU *c) { /* Unwind@008b7514 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffc0cu)); /* lea ecx, [ebp - 0x3f4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b751f(CPU *c) { /* Unwind@008b751f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff65cu)); /* lea ecx, [ebp - 0x9a4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b752a(CPU *c) { /* Unwind@008b752a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffa14u)); /* lea ecx, [ebp - 0x5ec] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7535(CPU *c) { /* Unwind@008b7535 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff624u)); /* lea ecx, [ebp - 0x9dc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7540(CPU *c) { /* Unwind@008b7540 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b754b(CPU *c) { /* Unwind@008b754b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7556(CPU *c) { /* Unwind@008b7556 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7561(CPU *c) { /* Unwind@008b7561 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffd94u)); /* lea ecx, [ebp - 0x26c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b756c(CPU *c) { /* Unwind@008b756c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff6ccu)); /* lea ecx, [ebp - 0x934] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7577(CPU *c) { /* Unwind@008b7577 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffa4cu)); /* lea ecx, [ebp - 0x5b4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7582(CPU *c) { /* Unwind@008b7582 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff694u)); /* lea ecx, [ebp - 0x96c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b758d(CPU *c) { /* Unwind@008b758d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7598(CPU *c) { /* Unwind@008b7598 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75a3(CPU *c) { /* Unwind@008b75a3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75ae(CPU *c) { /* Unwind@008b75ae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffc44u)); /* lea ecx, [ebp - 0x3bc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75b9(CPU *c) { /* Unwind@008b75b9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff73cu)); /* lea ecx, [ebp - 0x8c4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75c4(CPU *c) { /* Unwind@008b75c4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffa84u)); /* lea ecx, [ebp - 0x57c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75cf(CPU *c) { /* Unwind@008b75cf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff704u)); /* lea ecx, [ebp - 0x8fc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75da(CPU *c) { /* Unwind@008b75da */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75e5(CPU *c) { /* Unwind@008b75e5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75f0(CPU *c) { /* Unwind@008b75f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b75fb(CPU *c) { /* Unwind@008b75fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffabcu)); /* lea ecx, [ebp - 0x544] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7606(CPU *c) { /* Unwind@008b7606 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff774u)); /* lea ecx, [ebp - 0x88c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7611(CPU *c) { /* Unwind@008b7611 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b761c(CPU *c) { /* Unwind@008b761c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7627(CPU *c) { /* Unwind@008b7627 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7632(CPU *c) { /* Unwind@008b7632 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffd24u)); /* lea ecx, [ebp - 0x2dc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b763d(CPU *c) { /* Unwind@008b763d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7acu)); /* lea ecx, [ebp - 0x854] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7648(CPU *c) { /* Unwind@008b7648 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffaf4u)); /* lea ecx, [ebp - 0x50c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7653(CPU *c) { /* Unwind@008b7653 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7e4u)); /* lea ecx, [ebp - 0x81c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b765e(CPU *c) { /* Unwind@008b765e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7669(CPU *c) { /* Unwind@008b7669 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7674(CPU *c) { /* Unwind@008b7674 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b767f(CPU *c) { /* Unwind@008b767f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffb2cu)); /* lea ecx, [ebp - 0x4d4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b768a(CPU *c) { /* Unwind@008b768a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff854u)); /* lea ecx, [ebp - 0x7ac] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7695(CPU *c) { /* Unwind@008b7695 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff2f8u)); /* lea ecx, [ebp - 0xd08] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76a0(CPU *c) { /* Unwind@008b76a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff81cu)); /* lea ecx, [ebp - 0x7e4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76ab(CPU *c) { /* Unwind@008b76ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76b6(CPU *c) { /* Unwind@008b76b6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76c1(CPU *c) { /* Unwind@008b76c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76cc(CPU *c) { /* Unwind@008b76cc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff3a0u)); /* lea ecx, [ebp - 0xc60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76d7(CPU *c) { /* Unwind@008b76d7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff368u)); /* lea ecx, [ebp - 0xc98] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76e2(CPU *c) { /* Unwind@008b76e2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff330u)); /* lea ecx, [ebp - 0xcd0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76ed(CPU *c) { /* Unwind@008b76ed */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff314u)); /* lea ecx, [ebp - 0xcec] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b76f8(CPU *c) { /* Unwind@008b76f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7703(CPU *c) { /* Unwind@008b7703 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b770e(CPU *c) { /* Unwind@008b770e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7719(CPU *c) { /* Unwind@008b7719 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff410u)); /* lea ecx, [ebp - 0xbf0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7724(CPU *c) { /* Unwind@008b7724 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff3d8u)); /* lea ecx, [ebp - 0xc28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b772f(CPU *c) { /* Unwind@008b772f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b773a(CPU *c) { /* Unwind@008b773a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7745(CPU *c) { /* Unwind@008b7745 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7750(CPU *c) { /* Unwind@008b7750 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff4f0u)); /* lea ecx, [ebp - 0xb10] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b775b(CPU *c) { /* Unwind@008b775b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff4b8u)); /* lea ecx, [ebp - 0xb48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7766(CPU *c) { /* Unwind@008b7766 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff480u)); /* lea ecx, [ebp - 0xb80] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7771(CPU *c) { /* Unwind@008b7771 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff448u)); /* lea ecx, [ebp - 0xbb8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b777c(CPU *c) { /* Unwind@008b777c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7787(CPU *c) { /* Unwind@008b7787 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7792(CPU *c) { /* Unwind@008b7792 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b779d(CPU *c) { /* Unwind@008b779d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff5d0u)); /* lea ecx, [ebp - 0xa30] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77a8(CPU *c) { /* Unwind@008b77a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff598u)); /* lea ecx, [ebp - 0xa68] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77b3(CPU *c) { /* Unwind@008b77b3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff560u)); /* lea ecx, [ebp - 0xaa0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77be(CPU *c) { /* Unwind@008b77be */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff528u)); /* lea ecx, [ebp - 0xad8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77c9(CPU *c) { /* Unwind@008b77c9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77d4(CPU *c) { /* Unwind@008b77d4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77df(CPU *c) { /* Unwind@008b77df */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77ea(CPU *c) { /* Unwind@008b77ea */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff640u)); /* lea ecx, [ebp - 0x9c0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b77f5(CPU *c) { /* Unwind@008b77f5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff608u)); /* lea ecx, [ebp - 0x9f8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7800(CPU *c) { /* Unwind@008b7800 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b780b(CPU *c) { /* Unwind@008b780b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7816(CPU *c) { /* Unwind@008b7816 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7821(CPU *c) { /* Unwind@008b7821 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff720u)); /* lea ecx, [ebp - 0x8e0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b782c(CPU *c) { /* Unwind@008b782c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff6e8u)); /* lea ecx, [ebp - 0x918] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7837(CPU *c) { /* Unwind@008b7837 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff6b0u)); /* lea ecx, [ebp - 0x950] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7842(CPU *c) { /* Unwind@008b7842 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff678u)); /* lea ecx, [ebp - 0x988] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b784d(CPU *c) { /* Unwind@008b784d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7858(CPU *c) { /* Unwind@008b7858 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7863(CPU *c) { /* Unwind@008b7863 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b786e(CPU *c) { /* Unwind@008b786e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff870u)); /* lea ecx, [ebp - 0x790] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7879(CPU *c) { /* Unwind@008b7879 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff838u)); /* lea ecx, [ebp - 0x7c8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7884(CPU *c) { /* Unwind@008b7884 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff800u)); /* lea ecx, [ebp - 0x800] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b788f(CPU *c) { /* Unwind@008b788f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff7c8u)); /* lea ecx, [ebp - 0x838] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b789a(CPU *c) { /* Unwind@008b789a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff790u)); /* lea ecx, [ebp - 0x870] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78a5(CPU *c) { /* Unwind@008b78a5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff758u)); /* lea ecx, [ebp - 0x8a8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78b0(CPU *c) { /* Unwind@008b78b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78bb(CPU *c) { /* Unwind@008b78bb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78c6(CPU *c) { /* Unwind@008b78c6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78d1(CPU *c) { /* Unwind@008b78d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff8e0u)); /* lea ecx, [ebp - 0x720] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78dc(CPU *c) { /* Unwind@008b78dc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff8a8u)); /* lea ecx, [ebp - 0x758] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78e7(CPU *c) { /* Unwind@008b78e7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78f2(CPU *c) { /* Unwind@008b78f2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b78fd(CPU *c) { /* Unwind@008b78fd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7908(CPU *c) { /* Unwind@008b7908 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff950u)); /* lea ecx, [ebp - 0x6b0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7913(CPU *c) { /* Unwind@008b7913 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff918u)); /* lea ecx, [ebp - 0x6e8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b791e(CPU *c) { /* Unwind@008b791e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7929(CPU *c) { /* Unwind@008b7929 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7934(CPU *c) { /* Unwind@008b7934 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b793f(CPU *c) { /* Unwind@008b793f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffa30u)); /* lea ecx, [ebp - 0x5d0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b794a(CPU *c) { /* Unwind@008b794a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff9f8u)); /* lea ecx, [ebp - 0x608] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7955(CPU *c) { /* Unwind@008b7955 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff9c0u)); /* lea ecx, [ebp - 0x640] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7960(CPU *c) { /* Unwind@008b7960 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff988u)); /* lea ecx, [ebp - 0x678] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b796b(CPU *c) { /* Unwind@008b796b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7976(CPU *c) { /* Unwind@008b7976 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7981(CPU *c) { /* Unwind@008b7981 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b798c(CPU *c) { /* Unwind@008b798c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffaa0u)); /* lea ecx, [ebp - 0x560] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7997(CPU *c) { /* Unwind@008b7997 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffa68u)); /* lea ecx, [ebp - 0x598] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79a2(CPU *c) { /* Unwind@008b79a2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79ad(CPU *c) { /* Unwind@008b79ad */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79b8(CPU *c) { /* Unwind@008b79b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79c3(CPU *c) { /* Unwind@008b79c3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffb80u)); /* lea ecx, [ebp - 0x480] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79ce(CPU *c) { /* Unwind@008b79ce */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffb48u)); /* lea ecx, [ebp - 0x4b8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79d9(CPU *c) { /* Unwind@008b79d9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffb10u)); /* lea ecx, [ebp - 0x4f0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79e4(CPU *c) { /* Unwind@008b79e4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffad8u)); /* lea ecx, [ebp - 0x528] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79ef(CPU *c) { /* Unwind@008b79ef */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b79fa(CPU *c) { /* Unwind@008b79fa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a05(CPU *c) { /* Unwind@008b7a05 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a10(CPU *c) { /* Unwind@008b7a10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbf0u)); /* lea ecx, [ebp - 0x410] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a1b(CPU *c) { /* Unwind@008b7a1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffbb8u)); /* lea ecx, [ebp - 0x448] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a26(CPU *c) { /* Unwind@008b7a26 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a31(CPU *c) { /* Unwind@008b7a31 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a3c(CPU *c) { /* Unwind@008b7a3c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a47(CPU *c) { /* Unwind@008b7a47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffc60u)); /* lea ecx, [ebp - 0x3a0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a52(CPU *c) { /* Unwind@008b7a52 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffc28u)); /* lea ecx, [ebp - 0x3d8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a5d(CPU *c) { /* Unwind@008b7a5d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a68(CPU *c) { /* Unwind@008b7a68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a73(CPU *c) { /* Unwind@008b7a73 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a7e(CPU *c) { /* Unwind@008b7a7e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffd40u)); /* lea ecx, [ebp - 0x2c0] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a89(CPU *c) { /* Unwind@008b7a89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffd08u)); /* lea ecx, [ebp - 0x2f8] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a94(CPU *c) { /* Unwind@008b7a94 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffcd0u)); /* lea ecx, [ebp - 0x330] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7a9f(CPU *c) { /* Unwind@008b7a9f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffc98u)); /* lea ecx, [ebp - 0x368] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7aaa(CPU *c) { /* Unwind@008b7aaa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ab5(CPU *c) { /* Unwind@008b7ab5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ac0(CPU *c) { /* Unwind@008b7ac0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7acb(CPU *c) { /* Unwind@008b7acb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ad6(CPU *c) { /* Unwind@008b7ad6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ae1(CPU *c) { /* Unwind@008b7ae1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7aec(CPU *c) { /* Unwind@008b7aec */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7af7(CPU *c) { /* Unwind@008b7af7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b02(CPU *c) { /* Unwind@008b7b02 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b0d(CPU *c) { /* Unwind@008b7b0d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b18(CPU *c) { /* Unwind@008b7b18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b23(CPU *c) { /* Unwind@008b7b23 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b2e(CPU *c) { /* PTR_008b7b2e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c8b8u); /* mov eax, 0x90c8b8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b40(CPU *c) { /* Unwind@008b7b40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7b49u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b49(CPU *c) { /* PTR_008b7b49 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b4b(CPU *c) { /* Unwind@008b7b4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_008254c0(c); return; } } /* jmp 0x8254c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b53(CPU *c) { /* PTR_008b7b53 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c8e4u); /* mov eax, 0x90c8e4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b60(CPU *c) { /* Unwind@008b7b60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7b69u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b69(CPU *c) { /* PTR_008b7b69 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b6b(CPU *c) { /* PTR_008b7b6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c908u); /* mov eax, 0x90c908 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b80(CPU *c) { /* Unwind@008b7b80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7b89u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b89(CPU *c) { /* PTR_008b7b89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7b8b(CPU *c) { /* PTR_008b7b8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c92cu); /* mov eax, 0x90c92c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ba0(CPU *c) { /* Unwind@008b7ba0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7ba9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ba9(CPU *c) { /* PTR_008b7ba9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7bab(CPU *c) { /* PTR_008b7bab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c950u); /* mov eax, 0x90c950 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7bc0(CPU *c) { /* Unwind@008b7bc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7bc9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7bc9(CPU *c) { /* PTR_008b7bc9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7bcb(CPU *c) { /* PTR_008b7bcb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c974u); /* mov eax, 0x90c974 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7be0(CPU *c) { /* Unwind@008b7be0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7be8(CPU *c) { /* PTR_008b7be8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c998u); /* mov eax, 0x90c998 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c00(CPU *c) { /* Unwind@008b7c00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c08(CPU *c) { /* PTR_008b7c08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c9bcu); /* mov eax, 0x90c9bc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c20(CPU *c) { /* Unwind@008b7c20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c28(CPU *c) { /* PTR_008b7c28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90c9e0u); /* mov eax, 0x90c9e0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c40(CPU *c) { /* Unwind@008b7c40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b7c4du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c51(CPU *c) { /* PTR_008b7c51 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ca38u); /* mov eax, 0x90ca38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c60(CPU *c) { /* Unwind@008b7c60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd0u)); /* lea ecx, [ebp - 0x30] */
    { { c->ecx = r->ecx; f_0082b750(c); return; } } /* jmp 0x82b750 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c68(CPU *c) { /* Unwind@008b7c68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd0u)); /* lea ecx, [ebp - 0x30] */
    { { c->ecx = r->ecx; f_0082b750(c); return; } } /* jmp 0x82b750 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c70(CPU *c) { /* PTR_008b7c70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ca64u); /* mov eax, 0x90ca64 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c80(CPU *c) { /* Unwind@008b7c80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0083aeb0(c); return; } } /* jmp 0x83aeb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c88(CPU *c) { /* Unwind@008b7c88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xb4u)); /* add ecx, 0xb4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082bb10(c); return; } } /* jmp 0x82bb10 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7c96(CPU *c) { /* PTR_008b7c96 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ca90u); /* mov eax, 0x90ca90 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ca0(CPU *c) { /* Unwind@008b7ca0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4u)); /* add ecx, 4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00751110(c); return; } } /* jmp 0x751110 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7cab(CPU *c) { /* Unwind@008b7cab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x10u)); /* add ecx, 0x10 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7cb6(CPU *c) { /* PTR_008b7cb6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cabcu); /* mov eax, 0x90cabc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7cc0(CPU *c) { /* Unwind@008b7cc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_008254c0(c); return; } } /* jmp 0x8254c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7cc8(CPU *c) { /* PTR_008b7cc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cae0u); /* mov eax, 0x90cae0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ce0(CPU *c) { /* Unwind@008b7ce0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ce8(CPU *c) { /* PTR_008b7ce8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cb04u); /* mov eax, 0x90cb04 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d00(CPU *c) { /* PTR_008b7d00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cb88u); /* mov eax, 0x90cb88 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d10(CPU *c) { /* Unwind@008b7d10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d18(CPU *c) { /* PTR_008b7d18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cbacu); /* mov eax, 0x90cbac */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d30(CPU *c) { /* Unwind@008b7d30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0083ddf0(c); return; } } /* jmp 0x83ddf0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d38(CPU *c) { /* Unwind@008b7d38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x403f30u; PUSH32r(r, v_); } /* push 0x403f30 */
    { uint32_t v_ = 0x4u; PUSH32r(r, v_); } /* push 4 */
    { uint32_t v_ = 0x1cu; PUSH32r(r, v_); } /* push 0x1c */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x50u)); /* add eax, 0x50 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7d4du); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d4e(CPU *c) { /* Unwind@008b7d4e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xd4u)); /* add ecx, 0xd4 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082feb0(c); return; } } /* jmp 0x82feb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d5c(CPU *c) { /* PTR_008b7d5c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cbe0u); /* mov eax, 0x90cbe0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d70(CPU *c) { /* Unwind@008b7d70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x10u)); /* lea ecx, [ebp + 0x10] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d78(CPU *c) { /* PTR_008b7d78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cc6cu); /* mov eax, 0x90cc6c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d90(CPU *c) { /* Unwind@008b7d90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0083ddf0(c); return; } } /* jmp 0x83ddf0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7d98(CPU *c) { /* Unwind@008b7d98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x403f30u; PUSH32r(r, v_); } /* push 0x403f30 */
    { uint32_t v_ = 0x4u; PUSH32r(r, v_); } /* push 4 */
    { uint32_t v_ = 0x1cu; PUSH32r(r, v_); } /* push 0x1c */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x50u)); /* add eax, 0x50 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b7dadu); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7dae(CPU *c) { /* PTR_008b7dae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cc98u); /* mov eax, 0x90cc98 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7dc0(CPU *c) { /* Unwind@008b7dc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7dc8(CPU *c) { /* PTR_008b7dc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ccbcu); /* mov eax, 0x90ccbc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7de0(CPU *c) { /* Unwind@008b7de0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7de8(CPU *c) { /* PTR_008b7de8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cce0u); /* mov eax, 0x90cce0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e00(CPU *c) { /* Unwind@008b7e00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b7e0du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e11(CPU *c) { /* PTR_008b7e11 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cd38u); /* mov eax, 0x90cd38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e20(CPU *c) { /* Unwind@008b7e20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e28(CPU *c) { /* PTR_008b7e28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cd5cu); /* mov eax, 0x90cd5c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e40(CPU *c) { /* Unwind@008b7e40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffff9cu)); /* lea ecx, [ebp - 0x64] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e48(CPU *c) { /* Unwind@008b7e48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e50(CPU *c) { /* Unwind@008b7e50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e58(CPU *c) { /* PTR_008b7e58 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cd90u); /* mov eax, 0x90cd90 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e70(CPU *c) { /* Unwind@008b7e70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082e100(c); return; } } /* jmp 0x82e100 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e78(CPU *c) { /* Unwind@008b7e78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082f1d0(c); return; } } /* jmp 0x82f1d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e83(CPU *c) { /* PTR_008b7e83 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cdbcu); /* mov eax, 0x90cdbc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e90(CPU *c) { /* Unwind@008b7e90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_0082e100(c); return; } } /* jmp 0x82e100 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7e98(CPU *c) { /* Unwind@008b7e98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082f1d0(c); return; } } /* jmp 0x82f1d0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ea3(CPU *c) { /* PTR_008b7ea3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cde8u); /* mov eax, 0x90cde8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7eb0(CPU *c) { /* Unwind@008b7eb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7eb8(CPU *c) { /* Unwind@008b7eb8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ec0(CPU *c) { /* PTR_008b7ec0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ce14u); /* mov eax, 0x90ce14 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ed0(CPU *c) { /* Unwind@008b7ed0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ed8(CPU *c) { /* PTR_008b7ed8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ce38u); /* mov eax, 0x90ce38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ef0(CPU *c) { /* Unwind@008b7ef0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x10u)); /* lea ecx, [ebp + 0x10] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ef8(CPU *c) { /* PTR_008b7ef8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cec4u); /* mov eax, 0x90cec4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f10(CPU *c) { /* Unwind@008b7f10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0083d8e0(c); return; } } /* jmp 0x83d8e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f18(CPU *c) { /* Unwind@008b7f18 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x48u)); /* add ecx, 0x48 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082feb0(c); return; } } /* jmp 0x82feb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f23(CPU *c) { /* PTR_008b7f23 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cef0u); /* mov eax, 0x90cef0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f30(CPU *c) { /* Unwind@008b7f30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0083d8e0(c); return; } } /* jmp 0x83d8e0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f38(CPU *c) { /* PTR_008b7f38 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cf14u); /* mov eax, 0x90cf14 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f50(CPU *c) { /* Unwind@008b7f50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00408cb0(c); return; } } /* jmp 0x408cb0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f58(CPU *c) { /* PTR_008b7f58 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cf38u); /* mov eax, 0x90cf38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f70(CPU *c) { /* Unwind@008b7f70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f78(CPU *c) { /* PTR_008b7f78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cf5cu); /* mov eax, 0x90cf5c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f90(CPU *c) { /* Unwind@008b7f90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7f98(CPU *c) { /* Unwind@008b7f98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xcu)); /* add ecx, 0xc */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7fa3(CPU *c) { /* Unwind@008b7fa3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x1cu)); /* add ecx, 0x1c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7fae(CPU *c) { /* Unwind@008b7fae */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x2cu)); /* add ecx, 0x2c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7fb9(CPU *c) { /* Unwind@008b7fb9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x50u)); /* add ecx, 0x50 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7fc4(CPU *c) { /* PTR_008b7fc4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cfa0u); /* mov eax, 0x90cfa0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7fd0(CPU *c) { /* Unwind@008b7fd0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7fd8(CPU *c) { /* PTR_008b7fd8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cfc4u); /* mov eax, 0x90cfc4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ff0(CPU *c) { /* Unwind@008b7ff0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7ff8(CPU *c) { /* Unwind@008b7ff8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8000(CPU *c) { /* PTR_008b8000 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90cff0u); /* mov eax, 0x90cff0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8010(CPU *c) { /* Unwind@008b8010 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8018(CPU *c) { /* PTR_008b8018 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d014u); /* mov eax, 0x90d014 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8030(CPU *c) { /* Unwind@008b8030 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8038(CPU *c) { /* PTR_008b8038 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d038u); /* mov eax, 0x90d038 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8050(CPU *c) { /* Unwind@008b8050 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b805du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8061(CPU *c) { /* PTR_008b8061 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d0e8u); /* mov eax, 0x90d0e8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8070(CPU *c) { /* Unwind@008b8070 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b807du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8081(CPU *c) { /* PTR_008b8081 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d090u); /* mov eax, 0x90d090 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8090(CPU *c) { /* Unwind@008b8090 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov ecx, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b809du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b80a1(CPU *c) { /* PTR_008b80a1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d140u); /* mov eax, 0x90d140 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b80b0(CPU *c) { /* Unwind@008b80b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b80bdu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b80c1(CPU *c) { /* PTR_008b80c1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d198u); /* mov eax, 0x90d198 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b80d0(CPU *c) { /* Unwind@008b80d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd0u)); /* lea ecx, [ebp - 0x30] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b80d8(CPU *c) { /* PTR_008b80d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d224u); /* mov eax, 0x90d224 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b80f0(CPU *c) { /* PTR_008b80f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d274u); /* mov eax, 0x90d274 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8100(CPU *c) { /* Unwind@008b8100 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffccu)); /* lea ecx, [ebp - 0x34] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8108(CPU *c) { /* PTR_008b8108 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d300u); /* mov eax, 0x90d300 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8120(CPU *c) { /* Unwind@008b8120 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x8u)); /* lea ecx, [ebp + 8] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8128(CPU *c) { /* PTR_008b8128 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d324u); /* mov eax, 0x90d324 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8140(CPU *c) { /* Unwind@008b8140 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8148(CPU *c) { /* PTR_008b8148 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d348u); /* mov eax, 0x90d348 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8160(CPU *c) { /* Unwind@008b8160 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8168(CPU *c) { /* Unwind@008b8168 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8170(CPU *c) { /* PTR_008b8170 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d374u); /* mov eax, 0x90d374 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8180(CPU *c) { /* Unwind@008b8180 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8188(CPU *c) { /* PTR_008b8188 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d398u); /* mov eax, 0x90d398 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b81a0(CPU *c) { /* Unwind@008b81a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov ecx, dword ptr [ebp + 8] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b81adu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b81b1(CPU *c) { /* PTR_008b81b1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d3f0u); /* mov eax, 0x90d3f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b81c0(CPU *c) { /* Unwind@008b81c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov ecx, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b81cdu); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b81d1(CPU *c) { /* PTR_008b81d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d448u); /* mov eax, 0x90d448 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b81e0(CPU *c) { /* Unwind@008b81e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_00833940(c); return; } } /* jmp 0x833940 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b81e8(CPU *c) { /* PTR_008b81e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d4d4u); /* mov eax, 0x90d4d4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8200(CPU *c) { /* Unwind@008b8200 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8208(CPU *c) { /* Unwind@008b8208 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8213(CPU *c) { /* Unwind@008b8213 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b821e(CPU *c) { /* Unwind@008b821e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x28u)); /* add ecx, 0x28 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8229(CPU *c) { /* Unwind@008b8229 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x4cu)); /* add ecx, 0x4c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00834430(c); return; } } /* jmp 0x834430 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8234(CPU *c) { /* Unwind@008b8234 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x5cu)); /* add ecx, 0x5c */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00833900(c); return; } } /* jmp 0x833900 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b823f(CPU *c) { /* PTR_008b823f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d520u); /* mov eax, 0x90d520 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8250(CPU *c) { /* Unwind@008b8250 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffc4u)); /* lea ecx, [ebp - 0x3c] */
    { { c->ecx = r->ecx; f_00833940(c); return; } } /* jmp 0x833940 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8258(CPU *c) { /* PTR_008b8258 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d544u); /* mov eax, 0x90d544 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8270(CPU *c) { /* Unwind@008b8270 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8278(CPU *c) { /* PTR_008b8278 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d568u); /* mov eax, 0x90d568 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8290(CPU *c) { /* Unwind@008b8290 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x8u)); /* lea ecx, [ebp + 8] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8298(CPU *c) { /* Unwind@008b8298 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_00403f00(c); return; } } /* jmp 0x403f00 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82a0(CPU *c) { /* PTR_008b82a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d594u); /* mov eax, 0x90d594 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82b0(CPU *c) { /* Unwind@008b82b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea ecx, [ebp - 0x2c] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82b8(CPU *c) { /* PTR_008b82b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d5b8u); /* mov eax, 0x90d5b8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82d0(CPU *c) { /* Unwind@008b82d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82d8(CPU *c) { /* Unwind@008b82d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82e3(CPU *c) { /* Unwind@008b82e3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82ee(CPU *c) { /* Unwind@008b82ee */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x28u)); /* add ecx, 0x28 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b82f9(CPU *c) { /* Unwind@008b82f9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x38u)); /* add ecx, 0x38 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_0082e090(c); return; } } /* jmp 0x82e090 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8304(CPU *c) { /* PTR_008b8304 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d5fcu); /* mov eax, 0x90d5fc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8310(CPU *c) { /* Unwind@008b8310 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x82b180u; PUSH32r(r, v_); } /* push 0x82b180 */
    { uint32_t v_ = 0xau; PUSH32r(r, v_); } /* push 0xa */
    { uint32_t v_ = 0x10u; PUSH32r(r, v_); } /* push 0x10 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x4u)); /* add eax, 4 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8325u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8326(CPU *c) { /* PTR_008b8326 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d620u); /* mov eax, 0x90d620 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8330(CPU *c) { /* Unwind@008b8330 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x82b180u; PUSH32r(r, v_); } /* push 0x82b180 */
    { uint32_t v_ = 0xau; PUSH32r(r, v_); } /* push 0xa */
    { uint32_t v_ = 0x10u; PUSH32r(r, v_); } /* push 0x10 */
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe0u))); /* mov eax, dword ptr [ebp - 0x20] */
    r->eax = (uint32_t)(add32r(r, r->eax, (uint32_t)0x4u)); /* add eax, 4 */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8345u); { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8346(CPU *c) { /* PTR_008b8346 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d644u); /* mov eax, 0x90d644 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8350(CPU *c) { /* Unwind@008b8350 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8359u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8359(CPU *c) { /* PTR_008b8359 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b835b(CPU *c) { /* PTR_008b835b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d668u); /* mov eax, 0x90d668 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8370(CPU *c) { /* Unwind@008b8370 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8379u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8379(CPU *c) { /* PTR_008b8379 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b837b(CPU *c) { /* PTR_008b837b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d68cu); /* mov eax, 0x90d68c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8390(CPU *c) { /* Unwind@008b8390 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8399u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8399(CPU *c) { /* PTR_008b8399 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b839b(CPU *c) { /* PTR_008b839b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d6b0u); /* mov eax, 0x90d6b0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83b0(CPU *c) { /* Unwind@008b83b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00759210(c); return; } } /* jmp 0x759210 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83b8(CPU *c) { /* Unwind@008b83b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x14u)); /* add ecx, 0x14 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83c3(CPU *c) { /* PTR_008b83c3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d6dcu); /* mov eax, 0x90d6dc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83cb(CPU *c) { /* PTR_008b83cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->cf = 0; /* clc  */
    r->esp = (uint32_t)(dec32r(r, r->esp)); /* dec esp */
    { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b83ceu, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83d0(CPU *c) { /* Unwind@008b83d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83d8(CPU *c) { /* PTR_008b83d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d700u); /* mov eax, 0x90d700 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b83f0(CPU *c) { /* PTR_008b83f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d784u); /* mov eax, 0x90d784 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8400(CPU *c) { /* Unwind@008b8400 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8409u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8409(CPU *c) { /* PTR_008b8409 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b840b(CPU *c) { /* PTR_008b840b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d7a8u); /* mov eax, 0x90d7a8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b840f(CPU *c) { /* PTR_008b840f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (r->ecx & 0xffffff00u) | (uint8_t)(add8r(r, ((uint8_t)r->ecx), ((uint8_t)(r->ecx >> 8)))); /* add cl, ch */
    if (!r->zf) { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_008b83cb(c); return; } } /* jne 0x8b83cb */
    r->cf = 0; /* clc  */
    r->esp = (uint32_t)(dec32r(r, r->esp)); /* dec esp */
    { c->ecx = r->ecx; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; guest_trap(c, 0x008b8416u, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8420(CPU *c) { /* Unwind@008b8420 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8429u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8429(CPU *c) { /* PTR_008b8429 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b842b(CPU *c) { /* Unwind@008b842b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8434u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8434(CPU *c) { /* PTR_008b8434 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8436(CPU *c) { /* PTR_008b8436 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d7d4u); /* mov eax, 0x90d7d4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8440(CPU *c) { /* Unwind@008b8440 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8449u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8449(CPU *c) { /* PTR_008b8449 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b844b(CPU *c) { /* PTR_008b844b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d7f8u); /* mov eax, 0x90d7f8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8460(CPU *c) { /* Unwind@008b8460 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8469u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8469(CPU *c) { /* PTR_008b8469 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b846b(CPU *c) { /* PTR_008b846b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d81cu); /* mov eax, 0x90d81c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8480(CPU *c) { /* Unwind@008b8480 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8489u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8489(CPU *c) { /* PTR_008b8489 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b848b(CPU *c) { /* Unwind@008b848b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8494u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8494(CPU *c) { /* PTR_008b8494 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8496(CPU *c) { /* Unwind@008b8496 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b849fu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b849f(CPU *c) { /* PTR_008b849f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84a1(CPU *c) { /* Unwind@008b84a1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b84aau); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84aa(CPU *c) { /* PTR_008b84aa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84ac(CPU *c) { /* Unwind@008b84ac */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b84b5u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84b5(CPU *c) { /* PTR_008b84b5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84b7(CPU *c) { /* PTR_008b84b7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d860u); /* mov eax, 0x90d860 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84d0(CPU *c) { /* Unwind@008b84d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd4u))); /* mov eax, dword ptr [ebp - 0x2c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b84d9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84d9(CPU *c) { /* PTR_008b84d9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84db(CPU *c) { /* Unwind@008b84db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffd0u))); /* mov eax, dword ptr [ebp - 0x30] */
    r->eax = (uint32_t)(logic32r(r, (uint32_t)(r->eax & (uint32_t)0x1u))); /* and eax, 1 */
    if (r->zf) goto L_008b84f3; /* je 0x8b84f3 */
    { uint32_t a_ = (uint32_t)(r->ebp + 0xffffffd0u); W32(a_, (uint32_t)(logic32r(r, (uint32_t)(R32(a_) & (uint32_t)0xfffffffeu)))); } /* and dword ptr [ebp - 0x30], 0xfffffffe */
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->eax = r->eax; c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00403f30(c); return; } } /* jmp 0x403f30 */
L_008b84f3:;
    r->esp += 4; { c->eax = r->eax; c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b84f4(CPU *c) { /* PTR_008b84f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d894u); /* mov eax, 0x90d894 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8500(CPU *c) { /* Unwind@008b8500 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8509u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8509(CPU *c) { /* PTR_008b8509 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b850b(CPU *c) { /* Unwind@008b850b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8514u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b850f(CPU *c) { /* PTR_008b850f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    PUSH32r(r, 0x008b8514u); { c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8514(CPU *c) { /* PTR_008b8514 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8516(CPU *c) { /* Unwind@008b8516 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b851fu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b851f(CPU *c) { /* PTR_008b851f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8521(CPU *c) { /* Unwind@008b8521 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b852au); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b852a(CPU *c) { /* PTR_008b852a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b852c(CPU *c) { /* Unwind@008b852c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8535u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8535(CPU *c) { /* PTR_008b8535 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8537(CPU *c) { /* Unwind@008b8537 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8540u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8540(CPU *c) { /* PTR_008b8540 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8542(CPU *c) { /* Unwind@008b8542 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b854bu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b854b(CPU *c) { /* PTR_008b854b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b854d(CPU *c) { /* PTR_008b854d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d8e8u); /* mov eax, 0x90d8e8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8560(CPU *c) { /* Unwind@008b8560 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8569u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8569(CPU *c) { /* PTR_008b8569 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b856b(CPU *c) { /* Unwind@008b856b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b8574u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8574(CPU *c) { /* PTR_008b8574 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8576(CPU *c) { /* Unwind@008b8576 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b857fu); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b857f(CPU *c) { /* PTR_008b857f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8581(CPU *c) { /* Unwind@008b8581 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b858au); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b858a(CPU *c) { /* PTR_008b858a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b858c(CPU *c) { /* PTR_008b858c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d924u); /* mov eax, 0x90d924 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85a0(CPU *c) { /* Unwind@008b85a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082b180(c); return; } } /* jmp 0x82b180 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85a8(CPU *c) { /* PTR_008b85a8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d948u); /* mov eax, 0x90d948 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85c0(CPU *c) { /* Unwind@008b85c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_00837fe0(c); return; } } /* jmp 0x837fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85c8(CPU *c) { /* Unwind@008b85c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b85d1u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85d1(CPU *c) { /* PTR_008b85d1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85d3(CPU *c) { /* PTR_008b85d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d974u); /* mov eax, 0x90d974 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85e0(CPU *c) { /* Unwind@008b85e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd8u)); /* lea ecx, [ebp - 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b85e8(CPU *c) { /* PTR_008b85e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d998u); /* mov eax, 0x90d998 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8600(CPU *c) { /* Unwind@008b8600 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov eax, dword ptr [ebp - 0x14] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov ecx, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->ecx; PUSH32r(r, v_); } /* push ecx */
    PUSH32r(r, 0x008b860du); { c->eax = r->eax; c->ecx = r->ecx; c->esp = r->esp; f_005803f0(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x5803f0 */
    r->esp = (uint32_t)(add32r(r, r->esp, (uint32_t)0x8u)); /* add esp, 8 */
    r->esp += 4; { c->esp = r->esp; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8611(CPU *c) { /* PTR_008b8611 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90d9f0u); /* mov eax, 0x90d9f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8620(CPU *c) { /* Unwind@008b8620 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b8628(CPU *c) { /* PTR_008b8628 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90da14u); /* mov eax, 0x90da14 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
