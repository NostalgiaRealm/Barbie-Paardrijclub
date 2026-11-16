00422720 6aff                     push -1
00422722 681bac7e00               push 0x7eac1b
00422727 64a100000000             mov eax, dword ptr fs:[0]
0042272d 50                       push eax
0042272e 64892500000000           mov dword ptr fs:[0], esp
00422735 81ec44050000             sub esp, 0x544
0042273b 55                       push ebp
0042273c 56                       push esi
0042273d 8bb4245c050000           mov esi, dword ptr [esp + 0x55c]
00422744 57                       push edi
00422745 8bce                     mov ecx, esi
00422747 8b06                     mov eax, dword ptr [esi]
00422749 ff507c                   call dword ptr [eax + 0x7c]
0042274c 6a01                     push 1
0042274e 8d4c2420                 lea ecx, [esp + 0x20]
00422752 8bf8                     mov edi, eax
00422754 e8c7d10300               call 0x45f920
00422759 68ad020000               push 0x2ad
0042275e 8d4c2420                 lea ecx, [esp + 0x20]
00422762 c784245c05000000000000   mov dword ptr [esp + 0x55c], 0
0042276d e85ed30300               call 0x45fad0
00422772 8b16                     mov edx, dword ptr [esi]
00422774 8b7f24                   mov edi, dword ptr [edi + 0x24]
00422777 8d44240c                 lea eax, [esp + 0xc]
0042277b 8d4c2418                 lea ecx, [esp + 0x18]
0042277f 50                       push eax
00422780 51                       push ecx
00422781 8bce                     mov ecx, esi
00422783 ff525c                   call dword ptr [edx + 0x5c]
00422786 8b16                     mov edx, dword ptr [esi]
00422788 8d442414                 lea eax, [esp + 0x14]
0042278c 8d4c2410                 lea ecx, [esp + 0x10]
00422790 50                       push eax
00422791 51                       push ecx
00422792 8bce                     mov ecx, esi
00422794 ff525c                   call dword ptr [edx + 0x5c]
00422797 8b54240c                 mov edx, dword ptr [esp + 0xc]
0042279b 8b442410                 mov eax, dword ptr [esp + 0x10]
0042279f 6a20                     push 0x20
004227a1 6a00                     push 0
004227a3 57                       push edi
004227a4 52                       push edx
004227a5 50                       push eax
004227a6 8d4c2430                 lea ecx, [esp + 0x30]
004227aa e891d20300               call 0x45fa40
004227af 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
004227b5 33c0                     xor eax, eax
004227b7 8d6c2450                 lea ebp, [esp + 0x50]
004227bb 8d9170020000             lea edx, [ecx + 0x270]
004227c1 83c9ff                   or ecx, 0xffffffff
004227c4 8bfa                     mov edi, edx
004227c6 f2ae                     repne scasb al, byte ptr es:[edi]
004227c8 f7d1                     not ecx
004227ca 2bf9                     sub edi, ecx
004227cc 8bc1                     mov eax, ecx
004227ce 8bf7                     mov esi, edi
004227d0 8bfd                     mov edi, ebp
004227d2 c1e902                   shr ecx, 2
004227d5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004227d7 8bc8                     mov ecx, eax
004227d9 33c0                     xor eax, eax
004227db 83e103                   and ecx, 3
004227de f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004227e0 8bfa                     mov edi, edx
004227e2 83c9ff                   or ecx, 0xffffffff
004227e5 f2ae                     repne scasb al, byte ptr es:[edi]
004227e7 f7d1                     not ecx
004227e9 49                       dec ecx
004227ea 8bd1                     mov edx, ecx
004227ec 83fa44                   cmp edx, 0x44
004227ef 7d22                     jge 0x422813
004227f1 be44000000               mov esi, 0x44
004227f6 8d7c1450                 lea edi, [esp + edx + 0x50]
004227fa 2bf2                     sub esi, edx
004227fc b820202020               mov eax, 0x20202020
00422801 8bce                     mov ecx, esi
00422803 8be9                     mov ebp, ecx
00422805 c1e902                   shr ecx, 2
00422808 f3ab                     rep stosd dword ptr es:[edi], eax
0042280a 8bcd                     mov ecx, ebp
0042280c 83e103                   and ecx, 3
0042280f 03d6                     add edx, esi
00422811 f3aa                     rep stosb byte ptr es:[edi], al
00422813 8d4c2450                 lea ecx, [esp + 0x50]
00422817 c644145000               mov byte ptr [esp + edx + 0x50], 0
0042281c 51                       push ecx
0042281d 8d942454010000           lea edx, [esp + 0x154]
00422824 6834348000               push 0x803434
00422829 52                       push edx
0042282a e86fb83b00               call 0x7de09e
0042282f a16ca38000               mov eax, dword ptr [0x80a36c]
00422834 8b3dfc027f00             mov edi, dword ptr [0x7f02fc]
0042283a 83c40c                   add esp, 0xc
0042283d 8db0dc010000             lea esi, [eax + 0x1dc]
00422843 a1c0a28000               mov eax, dword ptr [0x80a2c0]
00422848 6a40                     push 0x40
0042284a 56                       push esi
0042284b 6a0d                     push 0xd
0042284d 50                       push eax
0042284e ffd7                     call edi
00422850 56                       push esi
00422851 8d8c2454030000           lea ecx, [esp + 0x354]
00422858 681c348000               push 0x80341c
0042285d 51                       push ecx
0042285e e83bb83b00               call 0x7de09e
00422863 a16ca38000               mov eax, dword ptr [0x80a36c]
00422868 8b15c0a28000             mov edx, dword ptr [0x80a2c0]
0042286e 83c40c                   add esp, 0xc
00422871 8db0dc010000             lea esi, [eax + 0x1dc]
00422877 6a40                     push 0x40
00422879 56                       push esi
0042287a 6a0d                     push 0xd
0042287c 52                       push edx
0042287d ffd7                     call edi
0042287f 8d442450                 lea eax, [esp + 0x50]
00422883 8d8c2450010000           lea ecx, [esp + 0x150]
0042288a 50                       push eax
0042288b 56                       push esi
0042288c 68f4338000               push 0x8033f4
00422891 51                       push ecx
00422892 e807b83b00               call 0x7de09e
00422897 a16ca38000               mov eax, dword ptr [0x80a36c]
0042289c 8b15c0a28000             mov edx, dword ptr [0x80a2c0]
004228a2 83c410                   add esp, 0x10
004228a5 8db09c010000             lea esi, [eax + 0x19c]
004228ab 6a40                     push 0x40
004228ad 56                       push esi
004228ae 6a05                     push 5
004228b0 52                       push edx
004228b1 ffd7                     call edi
004228b3 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
004228b9 8d842450010000           lea eax, [esp + 0x150]
004228c0 8d942450030000           lea edx, [esp + 0x350]
004228c7 50                       push eax
004228c8 52                       push edx
004228c9 6a02                     push 2
004228cb 56                       push esi
004228cc 6a01                     push 1
004228ce 6a01                     push 1
004228d0 8d442434                 lea eax, [esp + 0x34]
004228d4 6a01                     push 1
004228d6 50                       push eax
004228d7 8bf9                     mov edi, ecx
004228d9 e8a2c20200               call 0x44eb80
004228de 50                       push eax
004228df 8bcf                     mov ecx, edi
004228e1 e8aabd0200               call 0x44e690
004228e6 8d4c244c                 lea ecx, [esp + 0x4c]
004228ea c7842458050000ffffffff   mov dword ptr [esp + 0x558], 0xffffffff
004228f5 e8c6d00300               call 0x45f9c0
004228fa 8d4c244c                 lea ecx, [esp + 0x4c]
004228fe e8ad530500               call 0x477cb0
00422903 8b8c2450050000           mov ecx, dword ptr [esp + 0x550]
0042290a 5f                       pop edi
0042290b 5e                       pop esi
0042290c 5d                       pop ebp
0042290d 64890d00000000           mov dword ptr fs:[0], ecx
00422914 81c450050000             add esp, 0x550
0042291a c3                       ret 
