00402f04 e82b020000               call 0x403134
00402f09 8b9000000000             mov edx, dword ptr [eax]
00402f0f 8b0a                     mov ecx, dword ptr [edx]
00402f11 898800000000             mov dword ptr [eax], ecx
00402f17 8b4208                   mov eax, dword ptr [edx + 8]
00402f1a e8e5f9ffff               call 0x402904
00402f1f 5a                       pop edx
00402f20 8b64242c                 mov esp, dword ptr [esp + 0x2c]
00402f24 31c0                     xor eax, eax
00402f26 59                       pop ecx
00402f27 648908                   mov dword ptr fs:[eax], ecx
00402f2a 58                       pop eax
00402f2b 5d                       pop ebp
00402f2c e87bfcffff               call 0x402bac
00402f31 ffe2                     jmp edx
00402bac 803d00d0400001           cmp byte ptr [0x40d000], 1
00402bb3 7611                     jbe 0x402bc6
00402bb5 52                       push edx
00402bb6 54                       push esp
00402bb7 6a01                     push 1
00402bb9 6a00                     push 0
00402bbb 68d2faed0e               push 0xeedfad2
00402bc0 e8efe5ffff               call 0x4011b4
00402bc5 5a                       pop edx
00402bc6 c3                       ret 
00402bc7 90                       nop 
00402bc8 803d00d0400001           cmp byte ptr [0x40d000], 1
00402bcf 7613                     jbe 0x402be4
00402bd1 50                       push eax
00402bd2 52                       push edx
00402bd3 54                       push esp
00402bd4 6a02                     push 2
00402bd6 6a00                     push 0
00402bd8 68d3faed0e               push 0xeedfad3
00402bdd e8d2e5ffff               call 0x4011b4
00402be2 5a                       pop edx
00402be3 58                       pop eax
00402be4 c3                       ret 
00402be5 8d4000                   lea eax, [eax]
