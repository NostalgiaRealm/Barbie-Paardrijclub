004036b8  53                   push ebx
004036b9  56                   push esi
004036ba  52                   push edx
004036bb  50                   push eax
004036bc  89d3                 mov ebx, edx
004036be  31c0                 xor eax, eax
004036c0  8b4c9410             mov ecx, dword ptr [esp + edx*4 + 0x10]
004036c4  85c9                 test ecx, ecx
004036c6  7403                 je 0x4036cb
004036c8  0341fc               add eax, dword ptr [ecx - 4]
004036cb  4a                   dec edx
004036cc  75f2                 jne 0x4036c0
004036ce  e86dfeffff           call 0x403540
004036d3  50                   push eax
004036d4  89c6                 mov esi, eax
004036d6  8b449c14             mov eax, dword ptr [esp + ebx*4 + 0x14]
004036da  89f2                 mov edx, esi
004036dc  85c0                 test eax, eax
004036de  740a                 je 0x4036ea
004036e0  8b48fc               mov ecx, dword ptr [eax - 4]
004036e3  01ce                 add esi, ecx
004036e5  e896f0ffff           call 0x402780
004036ea  4b                   dec ebx
004036eb  75e9                 jne 0x4036d6
004036ed  5a                   pop edx
004036ee  58                   pop eax
004036ef  85d2                 test edx, edx
004036f1  7403                 je 0x4036f6
004036f3  ff4af8               dec dword ptr [edx - 8]
004036f6  e8d9fdffff           call 0x4034d4
004036fb  5a                   pop edx
004036fc  5e                   pop esi
004036fd  5b                   pop ebx
004036fe  58                   pop eax
004036ff  8d2494               lea esp, [esp + edx*4]
00403702  ffe0                 jmp eax
