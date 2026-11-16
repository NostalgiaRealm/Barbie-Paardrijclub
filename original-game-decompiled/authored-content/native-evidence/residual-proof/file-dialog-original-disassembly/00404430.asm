00404430 6aff                     push -1
00404432 6896977e00               push 0x7e9796
00404437 64a100000000             mov eax, dword ptr fs:[0]
0040443d 50                       push eax
0040443e 64892500000000           mov dword ptr fs:[0], esp
00404445 83ec1c                   sub esp, 0x1c
00404448 53                       push ebx
00404449 55                       push ebp
0040444a 8b2dfc988000             mov ebp, dword ptr [0x8098fc]
00404450 56                       push esi
00404451 57                       push edi
00404452 33db                     xor ebx, ebx
00404454 8d4501                   lea eax, [ebp + 1]
00404457 8d4c2414                 lea ecx, [esp + 0x14]
0040445b 50                       push eax
0040445c 895c2418                 mov dword ptr [esp + 0x18], ebx
00404460 66895c241c               mov word ptr [esp + 0x1c], bx
00404465 e8b6ab0500               call 0x45f020
0040446a 8b3df8988000             mov edi, dword ptr [0x8098f8]
00404470 3bfb                     cmp edi, ebx
00404472 7505                     jne 0x404479
00404474 bfd4988000               mov edi, 0x8098d4
00404479 83c9ff                   or ecx, 0xffffffff
0040447c 33c0                     xor eax, eax
0040447e f2ae                     repne scasb al, byte ptr es:[edi]
00404480 f7d1                     not ecx
00404482 2bf9                     sub edi, ecx
00404484 8bd1                     mov edx, ecx
00404486 8bf7                     mov esi, edi
00404488 8b7c2414                 mov edi, dword ptr [esp + 0x14]
0040448c c1e902                   shr ecx, 2
0040448f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00404491 8bca                     mov ecx, edx
00404493 83e103                   and ecx, 3
00404496 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00404498 66896c2418               mov word ptr [esp + 0x18], bp
0040449d a1609a8000               mov eax, dword ptr [0x809a60]
004044a2 8d4c2414                 lea ecx, [esp + 0x14]
004044a6 50                       push eax
004044a7 895c2438                 mov dword ptr [esp + 0x38], ebx
004044ab e840ac0500               call 0x45f0f0
004044b0 686c6c756e               push 0x6e756c6c
004044b5 686c6c756e               push 0x6e756c6c
004044ba 83ec08                   sub esp, 8
004044bd 8d542424                 lea edx, [esp + 0x24]
004044c1 8bcc                     mov ecx, esp
004044c3 89642420                 mov dword ptr [esp + 0x20], esp
004044c7 52                       push edx
004044c8 e8b3daffff               call 0x401f80
004044cd 8d4c242c                 lea ecx, [esp + 0x2c]
004044d1 e82aae0500               call 0x45f300
004044d6 bb01000000               mov ebx, 1
004044db 6a20                     push 0x20
004044dd 885c2438                 mov byte ptr [esp + 0x38], bl
004044e1 e805953d00               call 0x7dd9eb
004044e6 83c404                   add esp, 4
004044e9 89442410                 mov dword ptr [esp + 0x10], eax
004044ed 85c0                     test eax, eax
004044ef c644243402               mov byte ptr [esp + 0x34], 2
004044f4 740b                     je 0x404501
004044f6 8bc8                     mov ecx, eax
004044f8 e803a00500               call 0x45e500
004044fd 8bf0                     mov esi, eax
004044ff eb02                     jmp 0x404503
00404501 33f6                     xor esi, esi
00404503 8b06                     mov eax, dword ptr [esi]
00404505 8d4c241c                 lea ecx, [esp + 0x1c]
00404509 51                       push ecx
0040450a 8bce                     mov ecx, esi
0040450c 885c2438                 mov byte ptr [esp + 0x38], bl
00404510 ff501c                   call dword ptr [eax + 0x1c]
00404513 8b16                     mov edx, dword ptr [esi]
00404515 53                       push ebx
00404516 6a00                     push 0
00404518 6a02                     push 2
0040451a 8bce                     mov ecx, esi
0040451c ff5224                   call dword ptr [edx + 0x24]
0040451f 6a38                     push 0x38
00404521 e8c5943d00               call 0x7dd9eb
00404526 83c404                   add esp, 4
00404529 89442410                 mov dword ptr [esp + 0x10], eax
0040452d 85c0                     test eax, eax
0040452f c644243403               mov byte ptr [esp + 0x34], 3
00404534 740c                     je 0x404542
00404536 56                       push esi
00404537 8bc8                     mov ecx, eax
00404539 e842be0500               call 0x460380
0040453e 8bf8                     mov edi, eax
00404540 eb02                     jmp 0x404544
00404542 33ff                     xor edi, edi
00404544 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
00404548 8b07                     mov eax, dword ptr [edi]
0040454a 51                       push ecx
0040454b 68766e6143               push 0x43616e76
00404550 8bcf                     mov ecx, edi
00404552 885c243c                 mov byte ptr [esp + 0x3c], bl
00404556 ff5020                   call dword ptr [eax + 0x20]
00404559 85ff                     test edi, edi
0040455b 7407                     je 0x404564
0040455d 8b17                     mov edx, dword ptr [edi]
0040455f 53                       push ebx
00404560 8bcf                     mov ecx, edi
00404562 ff12                     call dword ptr [edx]
00404564 85f6                     test esi, esi
00404566 7407                     je 0x40456f
00404568 8b06                     mov eax, dword ptr [esi]
0040456a 53                       push ebx
0040456b 8bce                     mov ecx, esi
0040456d ff10                     call dword ptr [eax]
0040456f 8d4c241c                 lea ecx, [esp + 0x1c]
00404573 c644243400               mov byte ptr [esp + 0x34], 0
00404578 e8e3ae0500               call 0x45f460
0040457d 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00404581 c7442434ffffffff         mov dword ptr [esp + 0x34], 0xffffffff
00404589 51                       push ecx
0040458a e851943d00               call 0x7dd9e0
0040458f 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
00404593 83c404                   add esp, 4
00404596 64890d00000000           mov dword ptr fs:[0], ecx
0040459d 5f                       pop edi
0040459e 5e                       pop esi
0040459f 5d                       pop ebp
004045a0 5b                       pop ebx
004045a1 83c428                   add esp, 0x28
004045a4 c20400                   ret 4
