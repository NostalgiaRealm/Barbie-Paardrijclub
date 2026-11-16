0045ec30 6aff                     push -1
0045ec32 68c0c67e00               push 0x7ec6c0
0045ec37 64a100000000             mov eax, dword ptr fs:[0]
0045ec3d 50                       push eax
0045ec3e 64892500000000           mov dword ptr fs:[0], esp
0045ec45 83ec30                   sub esp, 0x30
0045ec48 53                       push ebx
0045ec49 8b5c2448                 mov ebx, dword ptr [esp + 0x48]
0045ec4d 56                       push esi
0045ec4e 57                       push edi
0045ec4f 8bf1                     mov esi, ecx
0045ec51 33ff                     xor edi, edi
0045ec53 89742410                 mov dword ptr [esp + 0x10], esi
0045ec57 895c240c                 mov dword ptr [esp + 0xc], ebx
0045ec5b 66397e08                 cmp word ptr [esi + 8], di
0045ec5f 8b4610                   mov eax, dword ptr [esi + 0x10]
0045ec62 0f84eb000000             je 0x45ed53
0045ec68 8b54244c                 mov edx, dword ptr [esp + 0x4c]
0045ec6c 8b4010                   mov eax, dword ptr [eax + 0x10]
0045ec6f 8d4c240c                 lea ecx, [esp + 0xc]
0045ec73 57                       push edi
0045ec74 51                       push ecx
0045ec75 53                       push ebx
0045ec76 52                       push edx
0045ec77 50                       push eax
0045ec78 ff1540027f00             call dword ptr [0x7f0240]
0045ec7e 85c0                     test eax, eax
0045ec80 0f85ca000000             jne 0x45ed50
0045ec86 55                       push ebp
0045ec87 689a000000               push 0x9a
0045ec8c 83ec08                   sub esp, 8
0045ec8f 8bcc                     mov ecx, esp
0045ec91 8964245c                 mov dword ptr [esp + 0x5c], esp
0045ec95 68c4778000               push 0x8077c4
0045ec9a e80146fbff               call 0x4132a0
0045ec9f c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
0045eca7 ff1514027f00             call dword ptr [0x7f0214]
0045ecad 50                       push eax
0045ecae 6a0f                     push 0xf
0045ecb0 8d4c2440                 lea ecx, [esp + 0x40]
0045ecb4 e8c7aefeff               call 0x449b80
0045ecb9 8bd8                     mov ebx, eax
0045ecbb 8b0b                     mov ecx, dword ptr [ebx]
0045ecbd c744244801000000         mov dword ptr [esp + 0x48], 1
0045ecc5 894c2418                 mov dword ptr [esp + 0x18], ecx
0045ecc9 8b5304                   mov edx, dword ptr [ebx + 4]
0045eccc 8954241c                 mov dword ptr [esp + 0x1c], edx
0045ecd0 897c2420                 mov dword ptr [esp + 0x20], edi
0045ecd4 66897c2424               mov word ptr [esp + 0x24], di
0045ecd9 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045ecdd 8d4c2420                 lea ecx, [esp + 0x20]
0045ece1 8d4501                   lea eax, [ebp + 1]
0045ece4 50                       push eax
0045ece5 e836030000               call 0x45f020
0045ecea 8b4308                   mov eax, dword ptr [ebx + 8]
0045eced 3bc7                     cmp eax, edi
0045ecef 7505                     jne 0x45ecf6
0045ecf1 b8d4988000               mov eax, 0x8098d4
0045ecf6 8bf8                     mov edi, eax
0045ecf8 83c9ff                   or ecx, 0xffffffff
0045ecfb 33c0                     xor eax, eax
0045ecfd 68e8987f00               push 0x7f98e8
0045ed02 f2ae                     repne scasb al, byte ptr es:[edi]
0045ed04 f7d1                     not ecx
0045ed06 2bf9                     sub edi, ecx
0045ed08 8bd1                     mov edx, ecx
0045ed0a 8bf7                     mov esi, edi
0045ed0c 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0045ed10 c1e902                   shr ecx, 2
0045ed13 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045ed15 8bca                     mov ecx, edx
0045ed17 83e103                   and ecx, 3
0045ed1a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045ed1c 66896c2428               mov word ptr [esp + 0x28], bp
0045ed21 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045ed24 8d4c241c                 lea ecx, [esp + 0x1c]
0045ed28 8944242c                 mov dword ptr [esp + 0x2c], eax
0045ed2c 51                       push ecx
0045ed2d e8f8f93700               call 0x7de72a
0045ed32 8b542434                 mov edx, dword ptr [esp + 0x34]
0045ed36 c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045ed3e 52                       push edx
0045ed3f e89cec3700               call 0x7dd9e0
0045ed44 8b5c2458                 mov ebx, dword ptr [esp + 0x58]
0045ed48 8b742418                 mov esi, dword ptr [esp + 0x18]
0045ed4c 83c404                   add esp, 4
0045ed4f 5d                       pop ebp
0045ed50 015e1c                   add dword ptr [esi + 0x1c], ebx
0045ed53 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
0045ed57 5f                       pop edi
0045ed58 5e                       pop esi
0045ed59 64890d00000000           mov dword ptr fs:[0], ecx
0045ed60 5b                       pop ebx
0045ed61 83c43c                   add esp, 0x3c
0045ed64 c20800                   ret 8
