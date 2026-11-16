00402c58  57                   push edi
00402c59  93                   xchg ebx, eax
00402c5a  8b7be0               mov edi, dword ptr [ebx - 0x20]
00402c5d  85ff                 test edi, edi
00402c5f  740d                 je 0x402c6e
00402c61  0fb70f               movzx ecx, word ptr [edi]
00402c64  51                   push ecx
00402c65  83c702               add edi, 2
00402c68  66f2af               repne scasw ax, word ptr es:[edi]
00402c6b  740a                 je 0x402c77
00402c6d  59                   pop ecx
00402c6e  8b5bec               mov ebx, dword ptr [ebx - 0x14]
00402c71  85db                 test ebx, ebx
00402c73  75e5                 jne 0x402c5a
00402c75  5f                   pop edi
00402c76  c3                   ret 
00402c77  58                   pop eax
00402c78  01c0                 add eax, eax
00402c7a  29c8                 sub eax, ecx
00402c7c  8b5c47fc             mov ebx, dword ptr [edi + eax*2 - 4]
00402c80  5f                   pop edi
00402c81  c3                   ret 
00402c82  8bc0                 mov eax, eax
00402c84  50                   push eax
00402c85  51                   push ecx
00402c86  8b00                 mov eax, dword ptr [eax]
00402c88  e8cbffffff           call 0x402c58
00402c8d  59                   pop ecx
00402c8e  58                   pop eax
00402c8f  7402                 je 0x402c93
00402c91  ffe3                 jmp ebx
00402c93  59                   pop ecx
00402c94  e9ebfbffff           jmp 0x402884
