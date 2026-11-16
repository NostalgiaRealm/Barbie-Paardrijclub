0045ee90 64a100000000             mov eax, dword ptr fs:[0]
0045ee96 6aff                     push -1
0045ee98 6800c77e00               push 0x7ec700
0045ee9d 50                       push eax
0045ee9e 0fbf442414               movsx eax, word ptr [esp + 0x14]
0045eea3 64892500000000           mov dword ptr fs:[0], esp
0045eeaa 83ec28                   sub esp, 0x28
0045eead 53                       push ebx
0045eeae 55                       push ebp
0045eeaf 56                       push esi
0045eeb0 57                       push edi
0045eeb1 8bf1                     mov esi, ecx
0045eeb3 33ff                     xor edi, edi
0045eeb5 2bc7                     sub eax, edi
0045eeb7 8b4e10                   mov ecx, dword ptr [esi + 0x10]
0045eeba 7414                     je 0x45eed0
0045eebc 48                       dec eax
0045eebd 740a                     je 0x45eec9
0045eebf 48                       dec eax
0045eec0 7512                     jne 0x45eed4
0045eec2 b801000000               mov eax, 1
0045eec7 eb0f                     jmp 0x45eed8
0045eec9 b802000000               mov eax, 2
0045eece eb08                     jmp 0x45eed8
0045eed0 33c0                     xor eax, eax
0045eed2 eb04                     jmp 0x45eed8
0045eed4 8b44244c                 mov eax, dword ptr [esp + 0x4c]
0045eed8 8b4910                   mov ecx, dword ptr [ecx + 0x10]
0045eedb 50                       push eax
0045eedc 8b44244c                 mov eax, dword ptr [esp + 0x4c]
0045eee0 57                       push edi
0045eee1 50                       push eax
0045eee2 51                       push ecx
0045eee3 ff1500017f00             call dword ptr [0x7f0100]
0045eee9 83f8ff                   cmp eax, -1
0045eeec 89461c                   mov dword ptr [esi + 0x1c], eax
0045eeef 0f85c0000000             jne 0x45efb5
0045eef5 68ba000000               push 0xba
0045eefa 83ec08                   sub esp, 8
0045eefd 8bcc                     mov ecx, esp
0045eeff 89642458                 mov dword ptr [esp + 0x58], esp
0045ef03 68c4778000               push 0x8077c4
0045ef08 e89343fbff               call 0x4132a0
0045ef0d c744244cffffffff         mov dword ptr [esp + 0x4c], 0xffffffff
0045ef15 ff1514027f00             call dword ptr [0x7f0214]
0045ef1b 50                       push eax
0045ef1c 6a0f                     push 0xf
0045ef1e 8d4c2438                 lea ecx, [esp + 0x38]
0045ef22 e859acfeff               call 0x449b80
0045ef27 8bd8                     mov ebx, eax
0045ef29 8b13                     mov edx, dword ptr [ebx]
0045ef2b c744244001000000         mov dword ptr [esp + 0x40], 1
0045ef33 89542410                 mov dword ptr [esp + 0x10], edx
0045ef37 8b4304                   mov eax, dword ptr [ebx + 4]
0045ef3a 89442414                 mov dword ptr [esp + 0x14], eax
0045ef3e 897c2418                 mov dword ptr [esp + 0x18], edi
0045ef42 66897c241c               mov word ptr [esp + 0x1c], di
0045ef47 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045ef4b 8d4d01                   lea ecx, [ebp + 1]
0045ef4e 51                       push ecx
0045ef4f 8d4c241c                 lea ecx, [esp + 0x1c]
0045ef53 e8c8000000               call 0x45f020
0045ef58 8b4308                   mov eax, dword ptr [ebx + 8]
0045ef5b 3bc7                     cmp eax, edi
0045ef5d 7505                     jne 0x45ef64
0045ef5f b8d4988000               mov eax, 0x8098d4
0045ef64 8bf8                     mov edi, eax
0045ef66 83c9ff                   or ecx, 0xffffffff
0045ef69 33c0                     xor eax, eax
0045ef6b 68e8987f00               push 0x7f98e8
0045ef70 f2ae                     repne scasb al, byte ptr es:[edi]
0045ef72 f7d1                     not ecx
0045ef74 2bf9                     sub edi, ecx
0045ef76 8bd1                     mov edx, ecx
0045ef78 8bf7                     mov esi, edi
0045ef7a 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
0045ef7e c1e902                   shr ecx, 2
0045ef81 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045ef83 8bca                     mov ecx, edx
0045ef85 83e103                   and ecx, 3
0045ef88 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045ef8a 66896c2420               mov word ptr [esp + 0x20], bp
0045ef8f 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045ef92 8d4c2414                 lea ecx, [esp + 0x14]
0045ef96 89442424                 mov dword ptr [esp + 0x24], eax
0045ef9a 51                       push ecx
0045ef9b e88af73700               call 0x7de72a
0045efa0 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0045efa4 c7442440ffffffff         mov dword ptr [esp + 0x40], 0xffffffff
0045efac 52                       push edx
0045efad e82eea3700               call 0x7dd9e0
0045efb2 83c404                   add esp, 4
0045efb5 8b4c2438                 mov ecx, dword ptr [esp + 0x38]
0045efb9 5f                       pop edi
0045efba 5e                       pop esi
0045efbb 5d                       pop ebp
0045efbc 64890d00000000           mov dword ptr fs:[0], ecx
0045efc3 5b                       pop ebx
0045efc4 83c434                   add esp, 0x34
0045efc7 c20800                   ret 8
