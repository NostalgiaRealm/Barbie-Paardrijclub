00401320 83ec0c                   sub esp, 0xc
00401323 53                       push ebx
00401324 56                       push esi
00401325 8b74241c                 mov esi, dword ptr [esp + 0x1c]
00401329 57                       push edi
0040132a 55                       push ebp
0040132b 33ff                     xor edi, edi
0040132d 6a08                     push 8
0040132f 56                       push esi
00401330 ff1580924000             call dword ptr [0x409280]
00401336 8d442418                 lea eax, [esp + 0x18]
0040133a 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0040133e 50                       push eax
0040133f 51                       push ecx
00401340 e8423c0000               call 0x404f87
00401345 3bc7                     cmp eax, edi
00401347 8be8                     mov ebp, eax
00401349 745c                     je 0x4013a7
0040134b 55                       push ebp
0040134c 6a40                     push 0x40
0040134e ff1578924000             call dword ptr [0x409278]
00401354 3bc7                     cmp eax, edi
00401356 8bd8                     mov ebx, eax
00401358 744d                     je 0x4013a7
0040135a 8b442420                 mov eax, dword ptr [esp + 0x20]
0040135e 53                       push ebx
0040135f 55                       push ebp
00401360 57                       push edi
00401361 50                       push eax
00401362 e81a3c0000               call 0x404f81
00401367 85c0                     test eax, eax
00401369 7435                     je 0x4013a0
0040136b 8d442414                 lea eax, [esp + 0x14]
0040136f 8d4c2410                 lea ecx, [esp + 0x10]
00401373 897c2410                 mov dword ptr [esp + 0x10], edi
00401377 50                       push eax
00401378 51                       push ecx
00401379 6838604000               push 0x406038
0040137e 53                       push ebx
0040137f e8f73b0000               call 0x404f7b
00401384 85c0                     test eax, eax
00401386 7418                     je 0x4013a0
00401388 8b442410                 mov eax, dword ptr [esp + 0x10]
0040138c 3bc7                     cmp eax, edi
0040138e 7410                     je 0x4013a0
00401390 8b4808                   mov ecx, dword ptr [eax + 8]
00401393 bf01000000               mov edi, 1
00401398 894e04                   mov dword ptr [esi + 4], ecx
0040139b 8b500c                   mov edx, dword ptr [eax + 0xc]
0040139e 8916                     mov dword ptr [esi], edx
004013a0 53                       push ebx
004013a1 ff15c8924000             call dword ptr [0x4092c8]
004013a7 8bc7                     mov eax, edi
004013a9 5d                       pop ebp
004013aa 5f                       pop edi
004013ab 5e                       pop esi
004013ac 5b                       pop ebx
004013ad 83c40c                   add esp, 0xc
004013b0 c3                       ret 
