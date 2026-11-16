00403210  e82b020000           call 0x403440
00403215  8b9000000000         mov edx, dword ptr [eax]
0040321b  8b0a                 mov ecx, dword ptr [edx]
0040321d  898800000000         mov dword ptr [eax], ecx
00403223  8b4208               mov eax, dword ptr [edx + 8]
00403226  e8b1f9ffff           call 0x402bdc
0040322b  5a                   pop edx
0040322c  8b64242c             mov esp, dword ptr [esp + 0x2c]
00403230  31c0                 xor eax, eax
00403232  59                   pop ecx
00403233  648908               mov dword ptr fs:[eax], ecx
00403236  58                   pop eax
00403237  5d                   pop ebp
00403238  e87bfcffff           call 0x402eb8
0040323d  ffe2                 jmp edx
