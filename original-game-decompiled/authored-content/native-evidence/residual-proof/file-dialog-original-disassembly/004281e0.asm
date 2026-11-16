004281e0 55                       push ebp
004281e1 8bec                     mov ebp, esp
004281e3 6aff                     push -1
004281e5 6853af7e00               push 0x7eaf53
004281ea 64a100000000             mov eax, dword ptr fs:[0]
004281f0 50                       push eax
004281f1 64892500000000           mov dword ptr fs:[0], esp
004281f8 83ec50                   sub esp, 0x50
004281fb 53                       push ebx
004281fc 56                       push esi
004281fd 57                       push edi
004281fe 8b7d0c                   mov edi, dword ptr [ebp + 0xc]
00428201 33f6                     xor esi, esi
00428203 8d4da4                   lea ecx, [ebp - 0x5c]
00428206 8965f0                   mov dword ptr [ebp - 0x10], esp
00428209 8975fc                   mov dword ptr [ebp - 4], esi
0042820c 893d609a8000             mov dword ptr [0x809a60], edi
00428212 e8e9620300               call 0x45e500
00428217 6a10                     push 0x10
00428219 c645fc01                 mov byte ptr [ebp - 4], 1
0042821d e8c9573b00               call 0x7dd9eb
00428222 8bc8                     mov ecx, eax
00428224 83c404                   add esp, 4
00428227 894dec                   mov dword ptr [ebp - 0x14], ecx
0042822a 3bce                     cmp ecx, esi
0042822c c645fc02                 mov byte ptr [ebp - 4], 2
00428230 740a                     je 0x42823c
00428232 e8796f0300               call 0x45f1b0
00428237 8945ec                   mov dword ptr [ebp - 0x14], eax
0042823a eb03                     jmp 0x42823f
0042823c 8975ec                   mov dword ptr [ebp - 0x14], esi
0042823f 8975d8                   mov dword ptr [ebp - 0x28], esi
00428242 668975dc                 mov word ptr [ebp - 0x24], si
00428246 57                       push edi
00428247 8d4dd8                   lea ecx, [ebp - 0x28]
0042824a c645fc03                 mov byte ptr [ebp - 4], 3
0042824e e85d6e0300               call 0x45f0b0
00428253 68489a8000               push 0x809a48
00428258 8d4de0                   lea ecx, [ebp - 0x20]
0042825b 8975e0                   mov dword ptr [ebp - 0x20], esi
0042825e 668975e4                 mov word ptr [ebp - 0x1c], si
00428262 e8899dfdff               call 0x401ff0
00428267 a1549a8000               mov eax, dword ptr [0x809a54]
0042826c 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
0042826f c645fc04                 mov byte ptr [ebp - 4], 4
00428273 8d1c01                   lea ebx, [ecx + eax]
00428276 8d4de0                   lea ecx, [ebp - 0x20]
00428279 8d5301                   lea edx, [ebx + 1]
0042827c 52                       push edx
0042827d e89e6d0300               call 0x45f020
00428282 8b3d509a8000             mov edi, dword ptr [0x809a50]
00428288 3bfe                     cmp edi, esi
0042828a 7505                     jne 0x428291
0042828c bfd4988000               mov edi, 0x8098d4
00428291 83c9ff                   or ecx, 0xffffffff
00428294 33c0                     xor eax, eax
00428296 f2ae                     repne scasb al, byte ptr es:[edi]
00428298 f7d1                     not ecx
0042829a 2bf9                     sub edi, ecx
0042829c 8bf7                     mov esi, edi
0042829e 8b7de0                   mov edi, dword ptr [ebp - 0x20]
004282a1 8bd1                     mov edx, ecx
004282a3 83c9ff                   or ecx, 0xffffffff
004282a6 f2ae                     repne scasb al, byte ptr es:[edi]
004282a8 8bca                     mov ecx, edx
004282aa 4f                       dec edi
004282ab c1e902                   shr ecx, 2
004282ae f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004282b0 8bca                     mov ecx, edx
004282b2 83e103                   and ecx, 3
004282b5 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004282b7 8b45dc                   mov eax, dword ptr [ebp - 0x24]
004282ba 66895de4                 mov word ptr [ebp - 0x1c], bx
004282be 03d8                     add ebx, eax
004282c0 8d4b01                   lea ecx, [ebx + 1]
004282c3 51                       push ecx
004282c4 8d4de0                   lea ecx, [ebp - 0x20]
004282c7 e8546d0300               call 0x45f020
004282cc 8b7dd8                   mov edi, dword ptr [ebp - 0x28]
004282cf 85ff                     test edi, edi
004282d1 7505                     jne 0x4282d8
004282d3 bfd4988000               mov edi, 0x8098d4
004282d8 83c9ff                   or ecx, 0xffffffff
004282db 33c0                     xor eax, eax
004282dd f2ae                     repne scasb al, byte ptr es:[edi]
004282df f7d1                     not ecx
004282e1 2bf9                     sub edi, ecx
004282e3 8bf7                     mov esi, edi
004282e5 8b7de0                   mov edi, dword ptr [ebp - 0x20]
004282e8 8bd1                     mov edx, ecx
004282ea 83c9ff                   or ecx, 0xffffffff
004282ed f2ae                     repne scasb al, byte ptr es:[edi]
004282ef 8bca                     mov ecx, edx
004282f1 4f                       dec edi
004282f2 c1e902                   shr ecx, 2
004282f5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004282f7 8bca                     mov ecx, edx
004282f9 83e103                   and ecx, 3
004282fc f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004282fe a1449a8000               mov eax, dword ptr [0x809a44]
00428303 66895de4                 mov word ptr [ebp - 0x1c], bx
00428307 03d8                     add ebx, eax
00428309 8d4b01                   lea ecx, [ebx + 1]
0042830c 51                       push ecx
0042830d 8d4de0                   lea ecx, [ebp - 0x20]
00428310 e80b6d0300               call 0x45f020
00428315 8b3d409a8000             mov edi, dword ptr [0x809a40]
0042831b 85ff                     test edi, edi
0042831d 7505                     jne 0x428324
0042831f bfd4988000               mov edi, 0x8098d4
00428324 83c9ff                   or ecx, 0xffffffff
00428327 33c0                     xor eax, eax
00428329 f2ae                     repne scasb al, byte ptr es:[edi]
0042832b f7d1                     not ecx
0042832d 2bf9                     sub edi, ecx
0042832f 686c6c756e               push 0x6e756c6c
00428334 8bf7                     mov esi, edi
00428336 8b7de0                   mov edi, dword ptr [ebp - 0x20]
00428339 8bd1                     mov edx, ecx
0042833b 83c9ff                   or ecx, 0xffffffff
0042833e f2ae                     repne scasb al, byte ptr es:[edi]
00428340 8bca                     mov ecx, edx
00428342 4f                       dec edi
00428343 c1e902                   shr ecx, 2
00428346 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00428348 8bca                     mov ecx, edx
0042834a 686c6c756e               push 0x6e756c6c
0042834f 83e103                   and ecx, 3
00428352 83ec08                   sub esp, 8
00428355 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00428357 8d45e0                   lea eax, [ebp - 0x20]
0042835a 8bcc                     mov ecx, esp
0042835c 8965e8                   mov dword ptr [ebp - 0x18], esp
0042835f 50                       push eax
00428360 66895de4                 mov word ptr [ebp - 0x1c], bx
00428364 e8179cfdff               call 0x401f80
00428369 8b75ec                   mov esi, dword ptr [ebp - 0x14]
0042836c 8bce                     mov ecx, esi
0042836e 8b16                     mov edx, dword ptr [esi]
00428370 ff5208                   call dword ptr [edx + 8]
00428373 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
00428376 8b450c                   mov eax, dword ptr [ebp + 0xc]
00428379 51                       push ecx
0042837a a3609a8000               mov dword ptr [0x809a60], eax
0042837f c645fc03                 mov byte ptr [ebp - 4], 3
00428383 e858563b00               call 0x7dd9e0
00428388 8b55d8                   mov edx, dword ptr [ebp - 0x28]
0042838b 83c404                   add esp, 4
0042838e c645fc01                 mov byte ptr [ebp - 4], 1
00428392 52                       push edx
00428393 e848563b00               call 0x7dd9e0
00428398 83c404                   add esp, 4
0042839b 8d4da4                   lea ecx, [ebp - 0x5c]
0042839e 56                       push esi
0042839f e83c6c0300               call 0x45efe0
004283a4 8d4da4                   lea ecx, [ebp - 0x5c]
004283a7 e814670300               call 0x45eac0
004283ac 663d0100                 cmp ax, 1
004283b0 7527                     jne 0x4283d9
004283b2 6a01                     push 1
004283b4 6a00                     push 0
004283b6 6a01                     push 1
004283b8 8d4da4                   lea ecx, [ebp - 0x5c]
004283bb e860640300               call 0x45e820
004283c0 8b4508                   mov eax, dword ptr [ebp + 8]
004283c3 6850010000               push 0x150
004283c8 50                       push eax
004283c9 8d4da4                   lea ecx, [ebp - 0x5c]
004283cc e81f670300               call 0x45eaf0
004283d1 8d4da4                   lea ecx, [ebp - 0x5c]
004283d4 e8c7650300               call 0x45e9a0
004283d9 85f6                     test esi, esi
004283db 7408                     je 0x4283e5
004283dd 8b16                     mov edx, dword ptr [esi]
004283df 6a01                     push 1
004283e1 8bce                     mov ecx, esi
004283e3 ff12                     call dword ptr [edx]
004283e5 8b4508                   mov eax, dword ptr [ebp + 8]
004283e8 8b4810                   mov ecx, dword ptr [eax + 0x10]
004283eb 51                       push ecx
004283ec e88f95feff               call 0x411980
004283f1 83c404                   add esp, 4
004283f4 8d4da4                   lea ecx, [ebp - 0x5c]
004283f7 c645fc00                 mov byte ptr [ebp - 4], 0
004283fb e880610300               call 0x45e580
00428400 b801000000               mov eax, 1
00428405 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00428408 64890d00000000           mov dword ptr fs:[0], ecx
0042840f 5f                       pop edi
00428410 5e                       pop esi
00428411 5b                       pop ebx
00428412 8be5                     mov esp, ebp
00428414 5d                       pop ebp
00428415 c3                       ret 
