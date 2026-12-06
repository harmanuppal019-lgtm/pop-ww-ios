#include "recomp.h"

void f_008b6018(CPU *c) { /* PTR_008b6018 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ab5cu); /* mov eax, 0x90ab5c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6030(CPU *c) { /* Unwind@008b6030 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00798a30(c); return; } } /* jmp 0x798a30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6038(CPU *c) { /* PTR_008b6038 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ac78u); /* mov eax, 0x90ac78 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6050(CPU *c) { /* Unwind@008b6050 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6058(CPU *c) { /* Unwind@008b6058 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6063(CPU *c) { /* Unwind@008b6063 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b606e(CPU *c) { /* PTR_008b606e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90acacu); /* mov eax, 0x90acac */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6080(CPU *c) { /* Unwind@008b6080 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6088(CPU *c) { /* PTR_008b6088 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90acd0u); /* mov eax, 0x90acd0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60a0(CPU *c) { /* PTR_008b60a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ad54u); /* mov eax, 0x90ad54 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60b0(CPU *c) { /* PTR_008b60b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90add8u); /* mov eax, 0x90add8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60c0(CPU *c) { /* Unwind@008b60c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60c8(CPU *c) { /* Unwind@008b60c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60d3(CPU *c) { /* PTR_008b60d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ae04u); /* mov eax, 0x90ae04 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60e0(CPU *c) { /* Unwind@008b60e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b60e9u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b60eb(CPU *c) { /* PTR_008b60eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ae28u); /* mov eax, 0x90ae28 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6100(CPU *c) { /* Unwind@008b6100 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796360(c); return; } } /* jmp 0x796360 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6108(CPU *c) { /* PTR_008b6108 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ae4cu); /* mov eax, 0x90ae4c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6120(CPU *c) { /* Unwind@008b6120 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x58u)); /* add ecx, 0x58 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b612b(CPU *c) { /* PTR_008b612b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ae70u); /* mov eax, 0x90ae70 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6140(CPU *c) { /* Unwind@008b6140 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6148(CPU *c) { /* PTR_008b6148 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ae94u); /* mov eax, 0x90ae94 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6160(CPU *c) { /* PTR_008b6160 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90af18u); /* mov eax, 0x90af18 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6170(CPU *c) { /* PTR_008b6170 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90af68u); /* mov eax, 0x90af68 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6180(CPU *c) { /* Unwind@008b6180 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffdfe4u))); /* mov eax, dword ptr [ebp - 0x201c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b618cu); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b618e(CPU *c) { /* Unwind@008b618e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffdfe4u))); /* mov eax, dword ptr [ebp - 0x201c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b619au); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b619c(CPU *c) { /* PTR_008b619c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90af94u); /* mov eax, 0x90af94 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61b0(CPU *c) { /* Unwind@008b61b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61b8(CPU *c) { /* PTR_008b61b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90afb8u); /* mov eax, 0x90afb8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61d0(CPU *c) { /* Unwind@008b61d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b61d9u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61db(CPU *c) { /* Unwind@008b61db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b61e4u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61e6(CPU *c) { /* PTR_008b61e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90afe4u); /* mov eax, 0x90afe4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61f0(CPU *c) { /* Unwind@008b61f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b61fcu); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b61fe(CPU *c) { /* Unwind@008b61fe */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b620au); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b620c(CPU *c) { /* PTR_008b620c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b010u); /* mov eax, 0x90b010 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6220(CPU *c) { /* Unwind@008b6220 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6228(CPU *c) { /* Unwind@008b6228 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x24u)); /* add ecx, 0x24 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_00769fe0(c); return; } } /* jmp 0x769fe0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6233(CPU *c) { /* PTR_008b6233 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b03cu); /* mov eax, 0x90b03c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6240(CPU *c) { /* Unwind@008b6240 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6248(CPU *c) { /* PTR_008b6248 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b060u); /* mov eax, 0x90b060 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6260(CPU *c) { /* PTR_008b6260 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b0e4u); /* mov eax, 0x90b0e4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6270(CPU *c) { /* Unwind@008b6270 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_00796e50(c); return; } } /* jmp 0x796e50 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6278(CPU *c) { /* PTR_008b6278 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b108u); /* mov eax, 0x90b108 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6290(CPU *c) { /* Unwind@008b6290 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007cc290(c); return; } } /* jmp 0x7cc290 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6298(CPU *c) { /* PTR_008b6298 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b12cu); /* mov eax, 0x90b12c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b62b0(CPU *c) { /* Unwind@008b62b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffdfecu))); /* mov eax, dword ptr [ebp - 0x2014] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b62bcu); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b62be(CPU *c) { /* PTR_008b62be */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b150u); /* mov eax, 0x90b150 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b62d0(CPU *c) { /* Unwind@008b62d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007ce890(c); return; } } /* jmp 0x7ce890 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b62d8(CPU *c) { /* PTR_008b62d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b174u); /* mov eax, 0x90b174 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b62f0(CPU *c) { /* Unwind@008b62f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b62f9u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b62fb(CPU *c) { /* Unwind@008b62fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6304u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6306(CPU *c) { /* PTR_008b6306 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b1a0u); /* mov eax, 0x90b1a0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6310(CPU *c) { /* Unwind@008b6310 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6319u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b631b(CPU *c) { /* PTR_008b631b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b1c4u); /* mov eax, 0x90b1c4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6330(CPU *c) { /* Unwind@008b6330 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6339u); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b633b(CPU *c) { /* PTR_008b633b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b1e8u); /* mov eax, 0x90b1e8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6350(CPU *c) { /* Unwind@008b6350 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6359u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6359(CPU *c) { /* PTR_008b6359 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b635b(CPU *c) { /* PTR_008b635b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b20cu); /* mov eax, 0x90b20c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6370(CPU *c) { /* Unwind@008b6370 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6379u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b637b(CPU *c) { /* PTR_008b637b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b230u); /* mov eax, 0x90b230 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6390(CPU *c) { /* Unwind@008b6390 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffeecu))); /* mov ecx, dword ptr [ebp - 0x114] */
    { { c->ecx = r->ecx; f_007f3350(c); return; } } /* jmp 0x7f3350 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b639b(CPU *c) { /* Unwind@008b639b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee8u))); /* mov eax, dword ptr [ebp - 0x118] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b63a7u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b63a9(CPU *c) { /* PTR_008b63a9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b25cu); /* mov eax, 0x90b25c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b63c0(CPU *c) { /* Unwind@008b63c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b63c9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b63c9(CPU *c) { /* PTR_008b63c9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b63cb(CPU *c) { /* PTR_008b63cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b280u); /* mov eax, 0x90b280 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b63e0(CPU *c) { /* Unwind@008b63e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007f3350(c); return; } } /* jmp 0x7f3350 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b63e8(CPU *c) { /* PTR_008b63e8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b2a4u); /* mov eax, 0x90b2a4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6400(CPU *c) { /* Unwind@008b6400 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6409u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b640b(CPU *c) { /* PTR_008b640b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b2c8u); /* mov eax, 0x90b2c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6420(CPU *c) { /* Unwind@008b6420 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6428(CPU *c) { /* PTR_008b6428 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b2ecu); /* mov eax, 0x90b2ec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6440(CPU *c) { /* Unwind@008b6440 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffec4u))); /* mov eax, dword ptr [ebp - 0x13c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b644cu); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b644e(CPU *c) { /* PTR_008b644e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b310u); /* mov eax, 0x90b310 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6460(CPU *c) { /* Unwind@008b6460 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6469u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b646b(CPU *c) { /* PTR_008b646b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b334u); /* mov eax, 0x90b334 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6480(CPU *c) { /* Unwind@008b6480 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffa4u))); /* mov eax, dword ptr [ebp - 0x5c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6489u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6489(CPU *c) { /* PTR_008b6489 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b648b(CPU *c) { /* PTR_008b648b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b358u); /* mov eax, 0x90b358 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64a0(CPU *c) { /* Unwind@008b64a0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b64a9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64ab(CPU *c) { /* PTR_008b64ab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b37cu); /* mov eax, 0x90b37c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64c0(CPU *c) { /* Unwind@008b64c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b64c9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64c9(CPU *c) { /* PTR_008b64c9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64cb(CPU *c) { /* PTR_008b64cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b3a0u); /* mov eax, 0x90b3a0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64e0(CPU *c) { /* Unwind@008b64e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b64e9u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64e9(CPU *c) { /* PTR_008b64e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b64eb(CPU *c) { /* PTR_008b64eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b3c4u); /* mov eax, 0x90b3c4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6500(CPU *c) { /* Unwind@008b6500 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6509u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b650b(CPU *c) { /* PTR_008b650b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b3e8u); /* mov eax, 0x90b3e8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6520(CPU *c) { /* Unwind@008b6520 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b652cu); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b652e(CPU *c) { /* Unwind@008b652e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffee4u))); /* mov eax, dword ptr [ebp - 0x11c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b653au); { c->eax = r->eax; c->esp = r->esp; f_00735700(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x735700 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b653c(CPU *c) { /* PTR_008b653c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b448u); /* mov eax, 0x90b448 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6550(CPU *c) { /* PTR_008b6550 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b4ccu); /* mov eax, 0x90b4cc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6560(CPU *c) { /* PTR_008b6560 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b51cu); /* mov eax, 0x90b51c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6570(CPU *c) { /* Unwind@008b6570 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffaecu)); /* lea ecx, [ebp - 0x514] */
    { { c->ecx = r->ecx; f_00803c30(c); return; } } /* jmp 0x803c30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b657b(CPU *c) { /* Unwind@008b657b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffae0u)); /* lea ecx, [ebp - 0x520] */
    { { c->ecx = r->ecx; f_007fb1c0(c); return; } } /* jmp 0x7fb1c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6586(CPU *c) { /* PTR_008b6586 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b548u); /* mov eax, 0x90b548 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6590(CPU *c) { /* Unwind@008b6590 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007fb660(c); return; } } /* jmp 0x7fb660 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6598(CPU *c) { /* PTR_008b6598 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b56cu); /* mov eax, 0x90b56c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65b0(CPU *c) { /* Unwind@008b65b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_007fb1c0(c); return; } } /* jmp 0x7fb1c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65b8(CPU *c) { /* PTR_008b65b8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b590u); /* mov eax, 0x90b590 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65d0(CPU *c) { /* Unwind@008b65d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffde4u)); /* lea ecx, [ebp - 0x21c] */
    { { c->ecx = r->ecx; f_007fb1c0(c); return; } } /* jmp 0x7fb1c0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65db(CPU *c) { /* PTR_008b65db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b5b4u); /* mov eax, 0x90b5b4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65e9(CPU *c) { /* PTR_008b65e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { guest_trap(c, 0x008b65e9u, "int3"); } /* int3  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65f0(CPU *c) { /* Unwind@008b65f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b65f8(CPU *c) { /* Unwind@008b65f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0xcu)); /* add ecx, 0xc */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6603(CPU *c) { /* PTR_008b6603 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b5e0u); /* mov eax, 0x90b5e0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6610(CPU *c) { /* Unwind@008b6610 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6619u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6619(CPU *c) { /* PTR_008b6619 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b661b(CPU *c) { /* PTR_008b661b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b604u); /* mov eax, 0x90b604 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6630(CPU *c) { /* Unwind@008b6630 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6639u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b663b(CPU *c) { /* PTR_008b663b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b628u); /* mov eax, 0x90b628 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6650(CPU *c) { /* Unwind@008b6650 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6659u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b665b(CPU *c) { /* PTR_008b665b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b64cu); /* mov eax, 0x90b64c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6670(CPU *c) { /* Unwind@008b6670 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6679u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b667b(CPU *c) { /* PTR_008b667b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b670u); /* mov eax, 0x90b670 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6690(CPU *c) { /* Unwind@008b6690 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6699u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b669b(CPU *c) { /* PTR_008b669b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b694u); /* mov eax, 0x90b694 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66b0(CPU *c) { /* Unwind@008b66b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffce8u)); /* lea ecx, [ebp - 0x318] */
    { { c->ecx = r->ecx; f_00420560(c); return; } } /* jmp 0x420560 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66bb(CPU *c) { /* PTR_008b66bb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b6ecu); /* mov eax, 0x90b6ec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66d0(CPU *c) { /* Unwind@008b66d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b66d9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66db(CPU *c) { /* Unwind@008b66db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b66e4u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66e6(CPU *c) { /* PTR_008b66e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b718u); /* mov eax, 0x90b718 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66f0(CPU *c) { /* Unwind@008b66f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b66f9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b66fb(CPU *c) { /* PTR_008b66fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b73cu); /* mov eax, 0x90b73c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6710(CPU *c) { /* Unwind@008b6710 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007f3410(c); return; } } /* jmp 0x7f3410 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6718(CPU *c) { /* PTR_008b6718 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b760u); /* mov eax, 0x90b760 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6730(CPU *c) { /* Unwind@008b6730 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6739u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b673b(CPU *c) { /* PTR_008b673b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b784u); /* mov eax, 0x90b784 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6750(CPU *c) { /* Unwind@008b6750 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6759u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b675b(CPU *c) { /* PTR_008b675b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b7a8u); /* mov eax, 0x90b7a8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6770(CPU *c) { /* Unwind@008b6770 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6779u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b677b(CPU *c) { /* PTR_008b677b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b7ccu); /* mov eax, 0x90b7cc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6790(CPU *c) { /* Unwind@008b6790 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x10u))); /* mov eax, dword ptr [ebp + 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6799u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b679b(CPU *c) { /* PTR_008b679b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b7f0u); /* mov eax, 0x90b7f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b67b0(CPU *c) { /* Unwind@008b67b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xcu))); /* mov eax, dword ptr [ebp + 0xc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b67b9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b67bb(CPU *c) { /* PTR_008b67bb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b814u); /* mov eax, 0x90b814 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b67d0(CPU *c) { /* Unwind@008b67d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007f3410(c); return; } } /* jmp 0x7f3410 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b67d8(CPU *c) { /* PTR_008b67d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b838u); /* mov eax, 0x90b838 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b67f0(CPU *c) { /* Unwind@008b67f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b67f9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b67fb(CPU *c) { /* PTR_008b67fb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b85cu); /* mov eax, 0x90b85c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6810(CPU *c) { /* Unwind@008b6810 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6819u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b681b(CPU *c) { /* PTR_008b681b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b880u); /* mov eax, 0x90b880 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6830(CPU *c) { /* Unwind@008b6830 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x18u)); /* add ecx, 0x18 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b683b(CPU *c) { /* PTR_008b683b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b8a4u); /* mov eax, 0x90b8a4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6850(CPU *c) { /* Unwind@008b6850 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6859u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b685b(CPU *c) { /* PTR_008b685b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b8c8u); /* mov eax, 0x90b8c8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6870(CPU *c) { /* Unwind@008b6870 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6879u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b687b(CPU *c) { /* PTR_008b687b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b8ecu); /* mov eax, 0x90b8ec */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6890(CPU *c) { /* Unwind@008b6890 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007f3410(c); return; } } /* jmp 0x7f3410 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6898(CPU *c) { /* Unwind@008b6898 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x20u)); /* add ecx, 0x20 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68a3(CPU *c) { /* PTR_008b68a3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b918u); /* mov eax, 0x90b918 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68b0(CPU *c) { /* Unwind@008b68b0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b68b9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68bb(CPU *c) { /* PTR_008b68bb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b93cu); /* mov eax, 0x90b93c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68d0(CPU *c) { /* Unwind@008b68d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffff24u))); /* mov eax, dword ptr [ebp - 0xdc] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b68dcu); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68de(CPU *c) { /* PTR_008b68de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b960u); /* mov eax, 0x90b960 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68f0(CPU *c) { /* Unwind@008b68f0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_007f3410(c); return; } } /* jmp 0x7f3410 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b68f8(CPU *c) { /* PTR_008b68f8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b984u); /* mov eax, 0x90b984 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6910(CPU *c) { /* Unwind@008b6910 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6919u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b691b(CPU *c) { /* PTR_008b691b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b9a8u); /* mov eax, 0x90b9a8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6930(CPU *c) { /* Unwind@008b6930 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6939u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b693b(CPU *c) { /* PTR_008b693b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b9ccu); /* mov eax, 0x90b9cc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6950(CPU *c) { /* Unwind@008b6950 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6959u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b695b(CPU *c) { /* PTR_008b695b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90b9f0u); /* mov eax, 0x90b9f0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6970(CPU *c) { /* Unwind@008b6970 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b697b(CPU *c) { /* Unwind@008b697b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov eax, dword ptr [ebp - 0x1c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6984u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6986(CPU *c) { /* Unwind@008b6986 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov eax, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b698fu); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6991(CPU *c) { /* Unwind@008b6991 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe8u))); /* mov eax, dword ptr [ebp - 0x18] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b699au); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b699c(CPU *c) { /* Unwind@008b699c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffe4u))); /* mov eax, dword ptr [ebp - 0x1c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b69a5u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b69a7(CPU *c) { /* Unwind@008b69a7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x4u))); /* mov eax, dword ptr [ebp + 4] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b69b0u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b69b2(CPU *c) { /* PTR_008b69b2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ba3cu); /* mov eax, 0x90ba3c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b69c0(CPU *c) { /* Unwind@008b69c0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    r->ecx = (uint32_t)(add32r(r, r->ecx, (uint32_t)0x8u)); /* add ecx, 8 */
    { { c->ecx = r->ecx; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; f_007e8050(c); return; } } /* jmp 0x7e8050 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b69cb(CPU *c) { /* PTR_008b69cb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ba60u); /* mov eax, 0x90ba60 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b69e0(CPU *c) { /* Unwind@008b69e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0x8u))); /* mov eax, dword ptr [ebp + 8] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b69e9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b69eb(CPU *c) { /* PTR_008b69eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90ba84u); /* mov eax, 0x90ba84 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a00(CPU *c) { /* Unwind@008b6a00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6a09u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a0b(CPU *c) { /* PTR_008b6a0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90baa8u); /* mov eax, 0x90baa8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a20(CPU *c) { /* Unwind@008b6a20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6a29u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a2b(CPU *c) { /* PTR_008b6a2b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90baccu); /* mov eax, 0x90bacc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a40(CPU *c) { /* Unwind@008b6a40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6a49u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a4b(CPU *c) { /* PTR_008b6a4b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90baf0u); /* mov eax, 0x90baf0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a60(CPU *c) { /* Unwind@008b6a60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6a69u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a6b(CPU *c) { /* PTR_008b6a6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bb14u); /* mov eax, 0x90bb14 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a80(CPU *c) { /* Unwind@008b6a80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6a89u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6a8b(CPU *c) { /* PTR_008b6a8b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bb38u); /* mov eax, 0x90bb38 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6aa0(CPU *c) { /* Unwind@008b6aa0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6aa9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6aab(CPU *c) { /* PTR_008b6aab */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bb5cu); /* mov eax, 0x90bb5c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ac0(CPU *c) { /* Unwind@008b6ac0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6ac9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6acb(CPU *c) { /* PTR_008b6acb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bb80u); /* mov eax, 0x90bb80 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ae0(CPU *c) { /* Unwind@008b6ae0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6ae9u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6aeb(CPU *c) { /* PTR_008b6aeb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bba4u); /* mov eax, 0x90bba4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b00(CPU *c) { /* Unwind@008b6b00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6b09u); { c->eax = r->eax; c->esp = r->esp; f_0080bf00(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x80bf00 */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b0b(CPU *c) { /* PTR_008b6b0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bbc8u); /* mov eax, 0x90bbc8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b20(CPU *c) { /* Unwind@008b6b20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b28(CPU *c) { /* Unwind@008b6b28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe0u)); /* lea ecx, [ebp - 0x20] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b30(CPU *c) { /* PTR_008b6b30 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bbf4u); /* mov eax, 0x90bbf4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b40(CPU *c) { /* Unwind@008b6b40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b48(CPU *c) { /* Unwind@008b6b48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea ecx, [ebp - 0x14] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b50(CPU *c) { /* PTR_008b6b50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bc20u); /* mov eax, 0x90bc20 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b60(CPU *c) { /* Unwind@008b6b60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffc4u)); /* lea ecx, [ebp - 0x3c] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b68(CPU *c) { /* Unwind@008b6b68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffc0u)); /* lea ecx, [ebp - 0x40] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b70(CPU *c) { /* Unwind@008b6b70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffccu)); /* lea ecx, [ebp - 0x34] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b78(CPU *c) { /* Unwind@008b6b78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffc8u)); /* lea ecx, [ebp - 0x38] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b80(CPU *c) { /* Unwind@008b6b80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffd0u)); /* lea ecx, [ebp - 0x30] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6b88(CPU *c) { /* PTR_008b6b88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bc64u); /* mov eax, 0x90bc64 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ba0(CPU *c) { /* Unwind@008b6ba0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ba8(CPU *c) { /* PTR_008b6ba8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bc88u); /* mov eax, 0x90bc88 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6bc0(CPU *c) { /* Unwind@008b6bc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea ecx, [ebp - 0x14] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6bc8(CPU *c) { /* PTR_008b6bc8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bcacu); /* mov eax, 0x90bcac */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6be0(CPU *c) { /* Unwind@008b6be0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6be8(CPU *c) { /* PTR_008b6be8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bcd0u); /* mov eax, 0x90bcd0 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c00(CPU *c) { /* Unwind@008b6c00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffff8104u)); /* lea ecx, [ebp - 0x7efc] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c0b(CPU *c) { /* PTR_008b6c0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bcf4u); /* mov eax, 0x90bcf4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c20(CPU *c) { /* Unwind@008b6c20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c28(CPU *c) { /* PTR_008b6c28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bd18u); /* mov eax, 0x90bd18 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c40(CPU *c) { /* Unwind@008b6c40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c48(CPU *c) { /* Unwind@008b6c48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c50(CPU *c) { /* PTR_008b6c50 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bd44u); /* mov eax, 0x90bd44 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c60(CPU *c) { /* Unwind@008b6c60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffecu)); /* lea ecx, [ebp - 0x14] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c68(CPU *c) { /* Unwind@008b6c68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe8u)); /* lea ecx, [ebp - 0x18] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c70(CPU *c) { /* Unwind@008b6c70 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe4u)); /* lea ecx, [ebp - 0x1c] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c78(CPU *c) { /* Unwind@008b6c78 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffe0u)); /* lea ecx, [ebp - 0x20] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c80(CPU *c) { /* PTR_008b6c80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bd80u); /* mov eax, 0x90bd80 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c90(CPU *c) { /* Unwind@008b6c90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa0u)); /* lea ecx, [ebp - 0x60] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6c98(CPU *c) { /* Unwind@008b6c98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb8u)); /* lea ecx, [ebp - 0x48] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ca0(CPU *c) { /* Unwind@008b6ca0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffa8u)); /* lea ecx, [ebp - 0x58] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ca8(CPU *c) { /* Unwind@008b6ca8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffacu)); /* lea ecx, [ebp - 0x54] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6cb0(CPU *c) { /* Unwind@008b6cb0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffbcu)); /* lea ecx, [ebp - 0x44] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6cb8(CPU *c) { /* Unwind@008b6cb8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb4u)); /* lea ecx, [ebp - 0x4c] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6cc0(CPU *c) { /* Unwind@008b6cc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = 0x8166b0u; PUSH32r(r, v_); } /* push 0x8166b0 */
    { uint32_t v_ = 0x8u; PUSH32r(r, v_); } /* push 8 */
    { uint32_t v_ = 0x4u; PUSH32r(r, v_); } /* push 4 */
    r->eax = (uint32_t)((uint32_t)(r->ebp + 0xffffffd4u)); /* lea eax, [ebp - 0x2c] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6cd2u); { c->eax = r->eax; c->esp = r->esp; f_008451de(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8451de */
    r->esp += 4; { c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6cd3(CPU *c) { /* PTR_008b6cd3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bdd4u); /* mov eax, 0x90bdd4 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ce0(CPU *c) { /* Unwind@008b6ce0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffff0u)); /* lea ecx, [ebp - 0x10] */
    { { c->ecx = r->ecx; f_008166b0(c); return; } } /* jmp 0x8166b0 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ce8(CPU *c) { /* PTR_008b6ce8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90bdf8u); /* mov eax, 0x90bdf8 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d00(CPU *c) { /* Unwind@008b6d00 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6d09u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d09(CPU *c) { /* PTR_008b6d09 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d0b(CPU *c) { /* PTR_008b6d0b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90be1cu); /* mov eax, 0x90be1c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d20(CPU *c) { /* Unwind@008b6d20 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xffffffecu))); /* mov ecx, dword ptr [ebp - 0x14] */
    { { c->ecx = r->ecx; f_0082be60(c); return; } } /* jmp 0x82be60 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d28(CPU *c) { /* Unwind@008b6d28 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov eax, dword ptr [ebp - 0x10] */
    { uint32_t v_ = r->eax; PUSH32r(r, v_); } /* push eax */
    PUSH32r(r, 0x008b6d31u); { c->eax = r->eax; c->esp = r->esp; f_008440ca(c); r->eax = c->eax; r->ecx = c->ecx; r->edx = c->edx; r->ebx = c->ebx; r->esp = c->esp; r->ebp = c->ebp; r->esi = c->esi; r->edi = c->edi; r->cf = c->cf; r->zf = c->zf; r->sf = c->sf; r->of = c->of; r->pf_byte = c->pf_byte; } /* call 0x8440ca */
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d31(CPU *c) { /* PTR_008b6d31 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    { uint32_t v_ = POP32r(r); r->ecx = (uint32_t)(v_); } /* pop ecx */
    r->esp += 4; { c->ecx = r->ecx; c->esp = r->esp; return; } /* ret  */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d33(CPU *c) { /* PTR_008b6d33 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90be48u); /* mov eax, 0x90be48 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d40(CPU *c) { /* Unwind@008b6d40 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffffff0u))); /* mov ecx, dword ptr [ebp - 0x10] */
    { { c->ecx = r->ecx; f_0082be60(c); return; } } /* jmp 0x82be60 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d48(CPU *c) { /* PTR_008b6d48 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90be6cu); /* mov eax, 0x90be6c */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d60(CPU *c) { /* Unwind@008b6d60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xffffffb0u)); /* lea ecx, [ebp - 0x50] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d68(CPU *c) { /* PTR_008b6d68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90be90u); /* mov eax, 0x90be90 */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d80(CPU *c) { /* Unwind@008b6d80 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x60u)); /* lea ecx, [ebp + 0x60] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d88(CPU *c) { /* Unwind@008b6d88 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x44u)); /* lea ecx, [ebp + 0x44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d90(CPU *c) { /* Unwind@008b6d90 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x28u)); /* lea ecx, [ebp + 0x28] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6d98(CPU *c) { /* Unwind@008b6d98 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0x4u)); /* lea ecx, [ebp + 4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6da0(CPU *c) { /* PTR_008b6da0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->eax = (uint32_t)((uint32_t)0x90beccu); /* mov eax, 0x90becc */
    { { c->eax = r->eax; f_00843c8a(c); return; } } /* jmp 0x843c8a */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6db0(CPU *c) { /* Unwind@008b6db0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e4u))); /* mov ecx, dword ptr [ebp - 0xd1c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6dbb(CPU *c) { /* Unwind@008b6dbb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6dc6(CPU *c) { /* Unwind@008b6dc6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6dd1(CPU *c) { /* Unwind@008b6dd1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ddc(CPU *c) { /* Unwind@008b6ddc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6de7(CPU *c) { /* Unwind@008b6de7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6df2(CPU *c) { /* Unwind@008b6df2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6dfd(CPU *c) { /* Unwind@008b6dfd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e08(CPU *c) { /* Unwind@008b6e08 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e13(CPU *c) { /* Unwind@008b6e13 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e1e(CPU *c) { /* Unwind@008b6e1e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e29(CPU *c) { /* Unwind@008b6e29 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e34(CPU *c) { /* Unwind@008b6e34 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e3f(CPU *c) { /* Unwind@008b6e3f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e4a(CPU *c) { /* Unwind@008b6e4a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e55(CPU *c) { /* Unwind@008b6e55 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff88cu)); /* lea ecx, [ebp - 0x774] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e60(CPU *c) { /* Unwind@008b6e60 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffc7cu)); /* lea ecx, [ebp - 0x384] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e6b(CPU *c) { /* Unwind@008b6e6b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e76(CPU *c) { /* Unwind@008b6e76 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e81(CPU *c) { /* Unwind@008b6e81 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e8c(CPU *c) { /* Unwind@008b6e8c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6e97(CPU *c) { /* Unwind@008b6e97 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ea2(CPU *c) { /* Unwind@008b6ea2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ead(CPU *c) { /* Unwind@008b6ead */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffd78u)); /* lea ecx, [ebp - 0x288] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6eb8(CPU *c) { /* Unwind@008b6eb8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff34cu)); /* lea ecx, [ebp - 0xcb4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ec3(CPU *c) { /* Unwind@008b6ec3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ece(CPU *c) { /* Unwind@008b6ece */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ed9(CPU *c) { /* Unwind@008b6ed9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ee4(CPU *c) { /* Unwind@008b6ee4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6eef(CPU *c) { /* Unwind@008b6eef */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6efa(CPU *c) { /* Unwind@008b6efa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f05(CPU *c) { /* Unwind@008b6f05 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f10(CPU *c) { /* Unwind@008b6f10 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f1b(CPU *c) { /* Unwind@008b6f1b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f26(CPU *c) { /* Unwind@008b6f26 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f31(CPU *c) { /* Unwind@008b6f31 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f3c(CPU *c) { /* Unwind@008b6f3c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f47(CPU *c) { /* Unwind@008b6f47 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff8c4u)); /* lea ecx, [ebp - 0x73c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f52(CPU *c) { /* Unwind@008b6f52 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff384u)); /* lea ecx, [ebp - 0xc7c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f5d(CPU *c) { /* Unwind@008b6f5d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f68(CPU *c) { /* Unwind@008b6f68 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f73(CPU *c) { /* Unwind@008b6f73 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f7e(CPU *c) { /* Unwind@008b6f7e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f89(CPU *c) { /* Unwind@008b6f89 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f94(CPU *c) { /* Unwind@008b6f94 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6f9f(CPU *c) { /* Unwind@008b6f9f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6faa(CPU *c) { /* Unwind@008b6faa */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6fb5(CPU *c) { /* Unwind@008b6fb5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6fc0(CPU *c) { /* Unwind@008b6fc0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6fcb(CPU *c) { /* Unwind@008b6fcb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6fd6(CPU *c) { /* Unwind@008b6fd6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6fe1(CPU *c) { /* Unwind@008b6fe1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6fec(CPU *c) { /* Unwind@008b6fec */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b6ff7(CPU *c) { /* Unwind@008b6ff7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7002(CPU *c) { /* Unwind@008b7002 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b700d(CPU *c) { /* Unwind@008b700d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7018(CPU *c) { /* Unwind@008b7018 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7023(CPU *c) { /* Unwind@008b7023 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b702e(CPU *c) { /* Unwind@008b702e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7039(CPU *c) { /* Unwind@008b7039 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7044(CPU *c) { /* Unwind@008b7044 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b704f(CPU *c) { /* Unwind@008b704f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b705a(CPU *c) { /* Unwind@008b705a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7065(CPU *c) { /* Unwind@008b7065 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7070(CPU *c) { /* Unwind@008b7070 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b707b(CPU *c) { /* Unwind@008b707b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7086(CPU *c) { /* Unwind@008b7086 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7091(CPU *c) { /* Unwind@008b7091 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b709c(CPU *c) { /* Unwind@008b709c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70a7(CPU *c) { /* Unwind@008b70a7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70b2(CPU *c) { /* Unwind@008b70b2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70bd(CPU *c) { /* Unwind@008b70bd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70c8(CPU *c) { /* Unwind@008b70c8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70d3(CPU *c) { /* Unwind@008b70d3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70de(CPU *c) { /* Unwind@008b70de */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70e9(CPU *c) { /* Unwind@008b70e9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70f4(CPU *c) { /* Unwind@008b70f4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b70ff(CPU *c) { /* Unwind@008b70ff */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b710a(CPU *c) { /* Unwind@008b710a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7115(CPU *c) { /* Unwind@008b7115 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7120(CPU *c) { /* Unwind@008b7120 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b712b(CPU *c) { /* Unwind@008b712b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7136(CPU *c) { /* Unwind@008b7136 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7141(CPU *c) { /* Unwind@008b7141 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b714c(CPU *c) { /* Unwind@008b714c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7157(CPU *c) { /* Unwind@008b7157 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7162(CPU *c) { /* Unwind@008b7162 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b716d(CPU *c) { /* Unwind@008b716d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7178(CPU *c) { /* Unwind@008b7178 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7183(CPU *c) { /* Unwind@008b7183 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b718e(CPU *c) { /* Unwind@008b718e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7199(CPU *c) { /* Unwind@008b7199 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71a4(CPU *c) { /* Unwind@008b71a4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71af(CPU *c) { /* Unwind@008b71af */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffb64u)); /* lea ecx, [ebp - 0x49c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71ba(CPU *c) { /* Unwind@008b71ba */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff3bcu)); /* lea ecx, [ebp - 0xc44] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71c5(CPU *c) { /* Unwind@008b71c5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71d0(CPU *c) { /* Unwind@008b71d0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71db(CPU *c) { /* Unwind@008b71db */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71e6(CPU *c) { /* Unwind@008b71e6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71f1(CPU *c) { /* Unwind@008b71f1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b71fc(CPU *c) { /* Unwind@008b71fc */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7207(CPU *c) { /* Unwind@008b7207 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7212(CPU *c) { /* Unwind@008b7212 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b721d(CPU *c) { /* Unwind@008b721d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7228(CPU *c) { /* Unwind@008b7228 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7233(CPU *c) { /* Unwind@008b7233 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b723e(CPU *c) { /* Unwind@008b723e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7249(CPU *c) { /* Unwind@008b7249 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7254(CPU *c) { /* Unwind@008b7254 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b725f(CPU *c) { /* Unwind@008b725f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b726a(CPU *c) { /* Unwind@008b726a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7275(CPU *c) { /* Unwind@008b7275 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7280(CPU *c) { /* Unwind@008b7280 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b728b(CPU *c) { /* Unwind@008b728b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7296(CPU *c) { /* Unwind@008b7296 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72a1(CPU *c) { /* Unwind@008b72a1 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72ac(CPU *c) { /* Unwind@008b72ac */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72b7(CPU *c) { /* Unwind@008b72b7 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72c2(CPU *c) { /* Unwind@008b72c2 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72cd(CPU *c) { /* Unwind@008b72cd */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72d8(CPU *c) { /* Unwind@008b72d8 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72e3(CPU *c) { /* Unwind@008b72e3 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72ee(CPU *c) { /* Unwind@008b72ee */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b72f9(CPU *c) { /* Unwind@008b72f9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7304(CPU *c) { /* Unwind@008b7304 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b730f(CPU *c) { /* Unwind@008b730f */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b731a(CPU *c) { /* Unwind@008b731a */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7325(CPU *c) { /* Unwind@008b7325 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7330(CPU *c) { /* Unwind@008b7330 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b733b(CPU *c) { /* Unwind@008b733b */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7346(CPU *c) { /* Unwind@008b7346 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7351(CPU *c) { /* Unwind@008b7351 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b735c(CPU *c) { /* Unwind@008b735c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7367(CPU *c) { /* Unwind@008b7367 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7372(CPU *c) { /* Unwind@008b7372 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b737d(CPU *c) { /* Unwind@008b737d */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7388(CPU *c) { /* Unwind@008b7388 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7393(CPU *c) { /* Unwind@008b7393 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffcb4u)); /* lea ecx, [ebp - 0x34c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b739e(CPU *c) { /* Unwind@008b739e */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff42cu)); /* lea ecx, [ebp - 0xbd4] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73a9(CPU *c) { /* Unwind@008b73a9 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff8fcu)); /* lea ecx, [ebp - 0x704] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73b4(CPU *c) { /* Unwind@008b73b4 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff3f4u)); /* lea ecx, [ebp - 0xc0c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73bf(CPU *c) { /* Unwind@008b73bf */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73ca(CPU *c) { /* Unwind@008b73ca */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73d5(CPU *c) { /* Unwind@008b73d5 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2ecu))); /* mov ecx, dword ptr [ebp - 0xd14] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73e0(CPU *c) { /* Unwind@008b73e0 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffffb9cu)); /* lea ecx, [ebp - 0x464] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73eb(CPU *c) { /* Unwind@008b73eb */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff49cu)); /* lea ecx, [ebp - 0xb64] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b73f6(CPU *c) { /* Unwind@008b73f6 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff934u)); /* lea ecx, [ebp - 0x6cc] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7401(CPU *c) { /* Unwind@008b7401 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)((uint32_t)(r->ebp + 0xfffff464u)); /* lea ecx, [ebp - 0xb9c] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b740c(CPU *c) { /* Unwind@008b740c */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e8u))); /* mov ecx, dword ptr [ebp - 0xd18] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}

void f_008b7417(CPU *c) { /* Unwind@008b7417 */
    PREEMPT_POLL(c);
    Regs R_ = { c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi, c->cf, c->zf, c->sf, c->of, c->pf_byte }; Regs *const r = &R_;
    r->ecx = (uint32_t)(R32((uint32_t)(r->ebp + 0xfffff2e0u))); /* mov ecx, dword ptr [ebp - 0xd20] */
    { { c->ecx = r->ecx; f_00403f30(c); return; } } /* jmp 0x403f30 */
    c->eax = r->eax; c->ecx = r->ecx; c->edx = r->edx; c->ebx = r->ebx; c->esp = r->esp; c->ebp = r->ebp; c->esi = r->esi; c->edi = r->edi; c->cf = r->cf; c->zf = r->zf; c->sf = r->sf; c->of = r->of; c->pf_byte = r->pf_byte; 
}
