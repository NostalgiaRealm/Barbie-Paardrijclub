00401d50 55                       push ebp
00401d51 8bec                     mov ebp, esp
00401d53 6aff                     push -1
00401d55 6813977e00               push 0x7e9713
00401d5a 64a100000000             mov eax, dword ptr fs:[0]
00401d60 50                       push eax
00401d61 64892500000000           mov dword ptr fs:[0], esp
00401d68 83ec50                   sub esp, 0x50
00401d6b 53                       push ebx
00401d6c 56                       push esi
00401d6d 57                       push edi
00401d6e 33f6                     xor esi, esi
00401d70 8d4da4                   lea ecx, [ebp - 0x5c]
00401d73 8965f0                   mov dword ptr [ebp - 0x10], esp
00401d76 8975fc                   mov dword ptr [ebp - 4], esi
00401d79 e882c70500               call 0x45e500
00401d7e 6a10                     push 0x10
00401d80 c645fc01                 mov byte ptr [ebp - 4], 1
00401d84 e862bc3d00               call 0x7dd9eb
00401d89 8bc8                     mov ecx, eax
00401d8b 83c404                   add esp, 4
00401d8e 894dec                   mov dword ptr [ebp - 0x14], ecx
00401d91 3bce                     cmp ecx, esi
00401d93 c645fc02                 mov byte ptr [ebp - 4], 2
00401d97 740a                     je 0x401da3
00401d99 e812d40500               call 0x45f1b0
00401d9e 8945ec                   mov dword ptr [ebp - 0x14], eax
00401da1 eb03                     jmp 0x401da6
00401da3 8975ec                   mov dword ptr [ebp - 0x14], esi
00401da6 8975d8                   mov dword ptr [ebp - 0x28], esi
00401da9 668975dc                 mov word ptr [ebp - 0x24], si
00401dad 8b450c                   mov eax, dword ptr [ebp + 0xc]
00401db0 8d4dd8                   lea ecx, [ebp - 0x28]
00401db3 50                       push eax
00401db4 c645fc03                 mov byte ptr [ebp - 4], 3
00401db8 e8f3d20500               call 0x45f0b0
00401dbd 68489a8000               push 0x809a48
00401dc2 8d4de0                   lea ecx, [ebp - 0x20]
00401dc5 8975e0                   mov dword ptr [ebp - 0x20], esi
00401dc8 668975e4                 mov word ptr [ebp - 0x1c], si
00401dcc e81f020000               call 0x401ff0
00401dd1 8b0d549a8000             mov ecx, dword ptr [0x809a54]
00401dd7 8b55e4                   mov edx, dword ptr [ebp - 0x1c]
00401dda c645fc04                 mov byte ptr [ebp - 4], 4
00401dde 8d1c0a                   lea ebx, [edx + ecx]
00401de1 8d4de0                   lea ecx, [ebp - 0x20]
00401de4 8d4301                   lea eax, [ebx + 1]
00401de7 50                       push eax
00401de8 e833d20500               call 0x45f020
00401ded 8b3d509a8000             mov edi, dword ptr [0x809a50]
00401df3 3bfe                     cmp edi, esi
00401df5 7505                     jne 0x401dfc
00401df7 bfd4988000               mov edi, 0x8098d4
00401dfc 83c9ff                   or ecx, 0xffffffff
00401dff 33c0                     xor eax, eax
00401e01 f2ae                     repne scasb al, byte ptr es:[edi]
00401e03 f7d1                     not ecx
00401e05 2bf9                     sub edi, ecx
00401e07 8bf7                     mov esi, edi
00401e09 8b7de0                   mov edi, dword ptr [ebp - 0x20]
00401e0c 8bd1                     mov edx, ecx
00401e0e 83c9ff                   or ecx, 0xffffffff
00401e11 f2ae                     repne scasb al, byte ptr es:[edi]
00401e13 8bca                     mov ecx, edx
00401e15 4f                       dec edi
00401e16 c1e902                   shr ecx, 2
00401e19 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00401e1b 8bca                     mov ecx, edx
00401e1d 83e103                   and ecx, 3
00401e20 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00401e22 8b45dc                   mov eax, dword ptr [ebp - 0x24]
00401e25 66895de4                 mov word ptr [ebp - 0x1c], bx
00401e29 03d8                     add ebx, eax
00401e2b 8d4b01                   lea ecx, [ebx + 1]
00401e2e 51                       push ecx
00401e2f 8d4de0                   lea ecx, [ebp - 0x20]
00401e32 e8e9d10500               call 0x45f020
00401e37 8b7dd8                   mov edi, dword ptr [ebp - 0x28]
00401e3a 85ff                     test edi, edi
00401e3c 7505                     jne 0x401e43
00401e3e bfd4988000               mov edi, 0x8098d4
00401e43 83c9ff                   or ecx, 0xffffffff
00401e46 33c0                     xor eax, eax
00401e48 f2ae                     repne scasb al, byte ptr es:[edi]
00401e4a f7d1                     not ecx
00401e4c 2bf9                     sub edi, ecx
00401e4e 8bf7                     mov esi, edi
00401e50 8b7de0                   mov edi, dword ptr [ebp - 0x20]
00401e53 8bd1                     mov edx, ecx
00401e55 83c9ff                   or ecx, 0xffffffff
00401e58 f2ae                     repne scasb al, byte ptr es:[edi]
00401e5a 8bca                     mov ecx, edx
00401e5c 4f                       dec edi
00401e5d c1e902                   shr ecx, 2
00401e60 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00401e62 8bca                     mov ecx, edx
00401e64 83e103                   and ecx, 3
00401e67 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00401e69 a1449a8000               mov eax, dword ptr [0x809a44]
00401e6e 66895de4                 mov word ptr [ebp - 0x1c], bx
00401e72 03d8                     add ebx, eax
00401e74 8d4b01                   lea ecx, [ebx + 1]
00401e77 51                       push ecx
00401e78 8d4de0                   lea ecx, [ebp - 0x20]
00401e7b e8a0d10500               call 0x45f020
00401e80 8b3d409a8000             mov edi, dword ptr [0x809a40]
00401e86 85ff                     test edi, edi
00401e88 7505                     jne 0x401e8f
00401e8a bfd4988000               mov edi, 0x8098d4
00401e8f 83c9ff                   or ecx, 0xffffffff
00401e92 33c0                     xor eax, eax
00401e94 f2ae                     repne scasb al, byte ptr es:[edi]
00401e96 f7d1                     not ecx
00401e98 2bf9                     sub edi, ecx
00401e9a 686c6c756e               push 0x6e756c6c
00401e9f 8bf7                     mov esi, edi
00401ea1 8b7de0                   mov edi, dword ptr [ebp - 0x20]
00401ea4 8bd1                     mov edx, ecx
00401ea6 83c9ff                   or ecx, 0xffffffff
00401ea9 f2ae                     repne scasb al, byte ptr es:[edi]
00401eab 8bca                     mov ecx, edx
00401ead 4f                       dec edi
00401eae c1e902                   shr ecx, 2
00401eb1 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00401eb3 8bca                     mov ecx, edx
00401eb5 686c6c756e               push 0x6e756c6c
00401eba 83e103                   and ecx, 3
00401ebd 83ec08                   sub esp, 8
00401ec0 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00401ec2 8d45e0                   lea eax, [ebp - 0x20]
00401ec5 8bcc                     mov ecx, esp
00401ec7 8965e8                   mov dword ptr [ebp - 0x18], esp
00401eca 50                       push eax
00401ecb 66895de4                 mov word ptr [ebp - 0x1c], bx
00401ecf e8ac000000               call 0x401f80
00401ed4 8b75ec                   mov esi, dword ptr [ebp - 0x14]
00401ed7 8bce                     mov ecx, esi
00401ed9 8b16                     mov edx, dword ptr [esi]
00401edb ff5208                   call dword ptr [edx + 8]
00401ede 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
00401ee1 8b450c                   mov eax, dword ptr [ebp + 0xc]
00401ee4 51                       push ecx
00401ee5 a3609a8000               mov dword ptr [0x809a60], eax
00401eea c645fc03                 mov byte ptr [ebp - 4], 3
00401eee e8edba3d00               call 0x7dd9e0
00401ef3 8b55d8                   mov edx, dword ptr [ebp - 0x28]
00401ef6 83c404                   add esp, 4
00401ef9 c645fc01                 mov byte ptr [ebp - 4], 1
00401efd 52                       push edx
00401efe e8ddba3d00               call 0x7dd9e0
00401f03 83c404                   add esp, 4
00401f06 8d4da4                   lea ecx, [ebp - 0x5c]
00401f09 56                       push esi
00401f0a e8d1d00500               call 0x45efe0
00401f0f 6a01                     push 1
00401f11 6a00                     push 0
00401f13 6a00                     push 0
00401f15 8d4da4                   lea ecx, [ebp - 0x5c]
00401f18 e803c90500               call 0x45e820
00401f1d 8b4508                   mov eax, dword ptr [ebp + 8]
00401f20 6850010000               push 0x150
00401f25 50                       push eax
00401f26 8d4da4                   lea ecx, [ebp - 0x5c]
00401f29 e802cd0500               call 0x45ec30
00401f2e 8d4da4                   lea ecx, [ebp - 0x5c]
00401f31 e86aca0500               call 0x45e9a0
00401f36 85f6                     test esi, esi
00401f38 7408                     je 0x401f42
00401f3a 8b16                     mov edx, dword ptr [esi]
00401f3c 6a01                     push 1
00401f3e 8bce                     mov ecx, esi
00401f40 ff12                     call dword ptr [edx]
00401f42 8d4da4                   lea ecx, [ebp - 0x5c]
00401f45 c645fc00                 mov byte ptr [ebp - 4], 0
00401f49 e832c60500               call 0x45e580
00401f4e 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00401f51 5f                       pop edi
00401f52 5e                       pop esi
00401f53 64890d00000000           mov dword ptr fs:[0], ecx
00401f5a 5b                       pop ebx
00401f5b 8be5                     mov esp, ebp
00401f5d 5d                       pop ebp
00401f5e c3                       ret 
