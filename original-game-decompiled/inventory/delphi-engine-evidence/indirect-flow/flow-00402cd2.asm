00402cb4  53                   push ebx
00402cb5  668b1a               mov bx, word ptr [edx]
00402cb8  6609db               or bx, bx
00402cbb  7417                 je 0x402cd4
00402cbd  6681fb00c0           cmp bx, 0xc000
00402cc2  7310                 jae 0x402cd4
00402cc4  50                   push eax
00402cc5  8b00                 mov eax, dword ptr [eax]
00402cc7  e88cffffff           call 0x402c58
00402ccc  58                   pop eax
00402ccd  7405                 je 0x402cd4
00402ccf  89d9                 mov ecx, ebx
00402cd1  5b                   pop ebx
00402cd2  ffe1                 jmp ecx
00402cd4  5b                   pop ebx
00402cd5  8b08                 mov ecx, dword ptr [eax]
00402cd7  ff61f0               jmp dword ptr [ecx - 0x10]
