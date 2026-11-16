0045eaf0 6aff                     push -1
0045eaf2 68a0c67e00               push 0x7ec6a0
0045eaf7 64a100000000             mov eax, dword ptr fs:[0]
0045eafd 50                       push eax
0045eafe 64892500000000           mov dword ptr fs:[0], esp
0045eb05 83ec30                   sub esp, 0x30
0045eb08 53                       push ebx
0045eb09 8b5c2448                 mov ebx, dword ptr [esp + 0x48]
0045eb0d 56                       push esi
0045eb0e 57                       push edi
0045eb0f 8bf1                     mov esi, ecx
0045eb11 33ff                     xor edi, edi
0045eb13 89742410                 mov dword ptr [esp + 0x10], esi
0045eb17 895c240c                 mov dword ptr [esp + 0xc], ebx
0045eb1b 66397e08                 cmp word ptr [esi + 8], di
0045eb1f 8b4610                   mov eax, dword ptr [esi + 0x10]
0045eb22 0f84eb000000             je 0x45ec13
0045eb28 8b54244c                 mov edx, dword ptr [esp + 0x4c]
0045eb2c 8b4010                   mov eax, dword ptr [eax + 0x10]
0045eb2f 8d4c240c                 lea ecx, [esp + 0xc]
0045eb33 57                       push edi
0045eb34 51                       push ecx
0045eb35 53                       push ebx
0045eb36 52                       push edx
0045eb37 50                       push eax
0045eb38 ff153c027f00             call dword ptr [0x7f023c]
0045eb3e 85c0                     test eax, eax
0045eb40 0f85ca000000             jne 0x45ec10
0045eb46 55                       push ebp
0045eb47 688c000000               push 0x8c
0045eb4c 83ec08                   sub esp, 8
0045eb4f 8bcc                     mov ecx, esp
0045eb51 8964245c                 mov dword ptr [esp + 0x5c], esp
0045eb55 68c4778000               push 0x8077c4
0045eb5a e84147fbff               call 0x4132a0
0045eb5f c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
0045eb67 ff1514027f00             call dword ptr [0x7f0214]
0045eb6d 50                       push eax
0045eb6e 6a0f                     push 0xf
0045eb70 8d4c2440                 lea ecx, [esp + 0x40]
0045eb74 e807b0feff               call 0x449b80
0045eb79 8bd8                     mov ebx, eax
0045eb7b 8b0b                     mov ecx, dword ptr [ebx]
0045eb7d c744244801000000         mov dword ptr [esp + 0x48], 1
0045eb85 894c2418                 mov dword ptr [esp + 0x18], ecx
0045eb89 8b5304                   mov edx, dword ptr [ebx + 4]
0045eb8c 8954241c                 mov dword ptr [esp + 0x1c], edx
0045eb90 897c2420                 mov dword ptr [esp + 0x20], edi
0045eb94 66897c2424               mov word ptr [esp + 0x24], di
0045eb99 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045eb9d 8d4c2420                 lea ecx, [esp + 0x20]
0045eba1 8d4501                   lea eax, [ebp + 1]
0045eba4 50                       push eax
0045eba5 e876040000               call 0x45f020
0045ebaa 8b4308                   mov eax, dword ptr [ebx + 8]
0045ebad 3bc7                     cmp eax, edi
0045ebaf 7505                     jne 0x45ebb6
0045ebb1 b8d4988000               mov eax, 0x8098d4
0045ebb6 8bf8                     mov edi, eax
0045ebb8 83c9ff                   or ecx, 0xffffffff
0045ebbb 33c0                     xor eax, eax
0045ebbd 68e8987f00               push 0x7f98e8
0045ebc2 f2ae                     repne scasb al, byte ptr es:[edi]
0045ebc4 f7d1                     not ecx
0045ebc6 2bf9                     sub edi, ecx
0045ebc8 8bd1                     mov edx, ecx
0045ebca 8bf7                     mov esi, edi
0045ebcc 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0045ebd0 c1e902                   shr ecx, 2
0045ebd3 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045ebd5 8bca                     mov ecx, edx
0045ebd7 83e103                   and ecx, 3
0045ebda f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045ebdc 66896c2428               mov word ptr [esp + 0x28], bp
0045ebe1 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045ebe4 8d4c241c                 lea ecx, [esp + 0x1c]
0045ebe8 8944242c                 mov dword ptr [esp + 0x2c], eax
0045ebec 51                       push ecx
0045ebed e838fb3700               call 0x7de72a
0045ebf2 8b542434                 mov edx, dword ptr [esp + 0x34]
0045ebf6 c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045ebfe 52                       push edx
0045ebff e8dced3700               call 0x7dd9e0
0045ec04 8b5c2458                 mov ebx, dword ptr [esp + 0x58]
0045ec08 8b742418                 mov esi, dword ptr [esp + 0x18]
0045ec0c 83c404                   add esp, 4
0045ec0f 5d                       pop ebp
0045ec10 015e1c                   add dword ptr [esi + 0x1c], ebx
0045ec13 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
0045ec17 5f                       pop edi
0045ec18 5e                       pop esi
0045ec19 64890d00000000           mov dword ptr fs:[0], ecx
0045ec20 5b                       pop ebx
0045ec21 83c43c                   add esp, 0x3c
0045ec24 c20800                   ret 8
