00429550 6aff                     push -1
00429552 6823b07e00               push 0x7eb023
00429557 64a100000000             mov eax, dword ptr fs:[0]
0042955d 50                       push eax
0042955e 64892500000000           mov dword ptr fs:[0], esp
00429565 83ec34                   sub esp, 0x34
00429568 53                       push ebx
00429569 55                       push ebp
0042956a 56                       push esi
0042956b 57                       push edi
0042956c 8d4c2424                 lea ecx, [esp + 0x24]
00429570 e88b4f0300               call 0x45e500
00429575 33f6                     xor esi, esi
00429577 6a10                     push 0x10
00429579 89742450                 mov dword ptr [esp + 0x50], esi
0042957d e869443b00               call 0x7dd9eb
00429582 83c404                   add esp, 4
00429585 89442410                 mov dword ptr [esp + 0x10], eax
00429589 3bc6                     cmp eax, esi
0042958b c644244c01               mov byte ptr [esp + 0x4c], 1
00429590 740b                     je 0x42959d
00429592 8bc8                     mov ecx, eax
00429594 e8175c0300               call 0x45f1b0
00429599 8bd8                     mov ebx, eax
0042959b eb02                     jmp 0x42959f
0042959d 33db                     xor ebx, ebx
0042959f 8974241c                 mov dword ptr [esp + 0x1c], esi
004295a3 6689742420               mov word ptr [esp + 0x20], si
004295a8 8b442454                 mov eax, dword ptr [esp + 0x54]
004295ac 8d4c241c                 lea ecx, [esp + 0x1c]
004295b0 50                       push eax
004295b1 c644245002               mov byte ptr [esp + 0x50], 2
004295b6 e8f55a0300               call 0x45f0b0
004295bb 8b2d4c9a8000             mov ebp, dword ptr [0x809a4c]
004295c1 89742414                 mov dword ptr [esp + 0x14], esi
004295c5 6689742418               mov word ptr [esp + 0x18], si
004295ca 8d4d01                   lea ecx, [ebp + 1]
004295cd 51                       push ecx
004295ce 8d4c2418                 lea ecx, [esp + 0x18]
004295d2 e8495a0300               call 0x45f020
004295d7 8b3d489a8000             mov edi, dword ptr [0x809a48]
004295dd 3bfe                     cmp edi, esi
004295df 7505                     jne 0x4295e6
004295e1 bfd4988000               mov edi, 0x8098d4
004295e6 83c9ff                   or ecx, 0xffffffff
004295e9 33c0                     xor eax, eax
004295eb f2ae                     repne scasb al, byte ptr es:[edi]
004295ed f7d1                     not ecx
004295ef 2bf9                     sub edi, ecx
004295f1 8bd1                     mov edx, ecx
004295f3 8bf7                     mov esi, edi
004295f5 8b7c2414                 mov edi, dword ptr [esp + 0x14]
004295f9 c1e902                   shr ecx, 2
004295fc f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004295fe 8bca                     mov ecx, edx
00429600 83e103                   and ecx, 3
00429603 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00429605 66896c2418               mov word ptr [esp + 0x18], bp
0042960a a1549a8000               mov eax, dword ptr [0x809a54]
0042960f c644244c03               mov byte ptr [esp + 0x4c], 3
00429614 03e8                     add ebp, eax
00429616 8d4d01                   lea ecx, [ebp + 1]
00429619 51                       push ecx
0042961a 8d4c2418                 lea ecx, [esp + 0x18]
0042961e e8fd590300               call 0x45f020
00429623 8b3d509a8000             mov edi, dword ptr [0x809a50]
00429629 85ff                     test edi, edi
0042962b 7505                     jne 0x429632
0042962d bfd4988000               mov edi, 0x8098d4
00429632 83c9ff                   or ecx, 0xffffffff
00429635 33c0                     xor eax, eax
00429637 f2ae                     repne scasb al, byte ptr es:[edi]
00429639 f7d1                     not ecx
0042963b 2bf9                     sub edi, ecx
0042963d 8bf7                     mov esi, edi
0042963f 8b7c2414                 mov edi, dword ptr [esp + 0x14]
00429643 8bd1                     mov edx, ecx
00429645 83c9ff                   or ecx, 0xffffffff
00429648 f2ae                     repne scasb al, byte ptr es:[edi]
0042964a 8bca                     mov ecx, edx
0042964c 4f                       dec edi
0042964d c1e902                   shr ecx, 2
00429650 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00429652 8bca                     mov ecx, edx
00429654 83e103                   and ecx, 3
00429657 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00429659 8b442420                 mov eax, dword ptr [esp + 0x20]
0042965d 66896c2418               mov word ptr [esp + 0x18], bp
00429662 03e8                     add ebp, eax
00429664 8d4d01                   lea ecx, [ebp + 1]
00429667 51                       push ecx
00429668 8d4c2418                 lea ecx, [esp + 0x18]
0042966c e8af590300               call 0x45f020
00429671 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
00429675 85ff                     test edi, edi
00429677 7505                     jne 0x42967e
00429679 bfd4988000               mov edi, 0x8098d4
0042967e 83c9ff                   or ecx, 0xffffffff
00429681 33c0                     xor eax, eax
00429683 f2ae                     repne scasb al, byte ptr es:[edi]
00429685 f7d1                     not ecx
00429687 2bf9                     sub edi, ecx
00429689 8bf7                     mov esi, edi
0042968b 8b7c2414                 mov edi, dword ptr [esp + 0x14]
0042968f 8bd1                     mov edx, ecx
00429691 83c9ff                   or ecx, 0xffffffff
00429694 f2ae                     repne scasb al, byte ptr es:[edi]
00429696 8bca                     mov ecx, edx
00429698 4f                       dec edi
00429699 c1e902                   shr ecx, 2
0042969c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042969e 8bca                     mov ecx, edx
004296a0 83e103                   and ecx, 3
004296a3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004296a5 a1449a8000               mov eax, dword ptr [0x809a44]
004296aa 66896c2418               mov word ptr [esp + 0x18], bp
004296af 03e8                     add ebp, eax
004296b1 8d4d01                   lea ecx, [ebp + 1]
004296b4 51                       push ecx
004296b5 8d4c2418                 lea ecx, [esp + 0x18]
004296b9 e862590300               call 0x45f020
004296be 8b3d409a8000             mov edi, dword ptr [0x809a40]
004296c4 85ff                     test edi, edi
004296c6 7505                     jne 0x4296cd
004296c8 bfd4988000               mov edi, 0x8098d4
004296cd 83c9ff                   or ecx, 0xffffffff
004296d0 33c0                     xor eax, eax
004296d2 f2ae                     repne scasb al, byte ptr es:[edi]
004296d4 f7d1                     not ecx
004296d6 2bf9                     sub edi, ecx
004296d8 686c6c756e               push 0x6e756c6c
004296dd 8bf7                     mov esi, edi
004296df 8b7c2418                 mov edi, dword ptr [esp + 0x18]
004296e3 8bd1                     mov edx, ecx
004296e5 83c9ff                   or ecx, 0xffffffff
004296e8 f2ae                     repne scasb al, byte ptr es:[edi]
004296ea 8bca                     mov ecx, edx
004296ec 4f                       dec edi
004296ed c1e902                   shr ecx, 2
004296f0 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004296f2 8bca                     mov ecx, edx
004296f4 686c6c756e               push 0x6e756c6c
004296f9 83e103                   and ecx, 3
004296fc 83ec08                   sub esp, 8
004296ff f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00429701 8d442424                 lea eax, [esp + 0x24]
00429705 8bcc                     mov ecx, esp
00429707 89642420                 mov dword ptr [esp + 0x20], esp
0042970b 50                       push eax
0042970c 66896c242c               mov word ptr [esp + 0x2c], bp
00429711 e86a88fdff               call 0x401f80
00429716 8b13                     mov edx, dword ptr [ebx]
00429718 8bcb                     mov ecx, ebx
0042971a ff5208                   call dword ptr [edx + 8]
0042971d 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00429721 8b442454                 mov eax, dword ptr [esp + 0x54]
00429725 51                       push ecx
00429726 a3609a8000               mov dword ptr [0x809a60], eax
0042972b c644245002               mov byte ptr [esp + 0x50], 2
00429730 e8ab423b00               call 0x7dd9e0
00429735 8b542420                 mov edx, dword ptr [esp + 0x20]
00429739 c644245000               mov byte ptr [esp + 0x50], 0
0042973e 52                       push edx
0042973f e89c423b00               call 0x7dd9e0
00429744 83c408                   add esp, 8
00429747 8d4c2424                 lea ecx, [esp + 0x24]
0042974b 53                       push ebx
0042974c e88f580300               call 0x45efe0
00429751 8d4c2424                 lea ecx, [esp + 0x24]
00429755 e866530300               call 0x45eac0
0042975a 85db                     test ebx, ebx
0042975c 8bf0                     mov esi, eax
0042975e 7408                     je 0x429768
00429760 8b03                     mov eax, dword ptr [ebx]
00429762 6a01                     push 1
00429764 8bcb                     mov ecx, ebx
00429766 ff10                     call dword ptr [eax]
00429768 8d4c2424                 lea ecx, [esp + 0x24]
0042976c c744244cffffffff         mov dword ptr [esp + 0x4c], 0xffffffff
00429774 e8074e0300               call 0x45e580
00429779 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
0042977d 668bc6                   mov ax, si
00429780 5f                       pop edi
00429781 5e                       pop esi
00429782 5d                       pop ebp
00429783 64890d00000000           mov dword ptr fs:[0], ecx
0042978a 5b                       pop ebx
0042978b 83c440                   add esp, 0x40
0042978e c3                       ret 
