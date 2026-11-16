00404840 6aff                     push -1
00404842 680b987e00               push 0x7e980b
00404847 64a100000000             mov eax, dword ptr fs:[0]
0040484d 50                       push eax
0040484e 64892500000000           mov dword ptr fs:[0], esp
00404855 83ec7c                   sub esp, 0x7c
00404858 53                       push ebx
00404859 55                       push ebp
0040485a 8b2dfc988000             mov ebp, dword ptr [0x8098fc]
00404860 56                       push esi
00404861 894c2410                 mov dword ptr [esp + 0x10], ecx
00404865 57                       push edi
00404866 8d4501                   lea eax, [ebp + 1]
00404869 33db                     xor ebx, ebx
0040486b 50                       push eax
0040486c 8d4c2420                 lea ecx, [esp + 0x20]
00404870 895c2420                 mov dword ptr [esp + 0x20], ebx
00404874 66895c2424               mov word ptr [esp + 0x24], bx
00404879 e8a2a70500               call 0x45f020
0040487e 8b3df8988000             mov edi, dword ptr [0x8098f8]
00404884 3bfb                     cmp edi, ebx
00404886 7505                     jne 0x40488d
00404888 bfd4988000               mov edi, 0x8098d4
0040488d 83c9ff                   or ecx, 0xffffffff
00404890 33c0                     xor eax, eax
00404892 f2ae                     repne scasb al, byte ptr es:[edi]
00404894 f7d1                     not ecx
00404896 2bf9                     sub edi, ecx
00404898 8bd1                     mov edx, ecx
0040489a 8bf7                     mov esi, edi
0040489c 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
004048a0 c1e902                   shr ecx, 2
004048a3 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004048a5 8bca                     mov ecx, edx
004048a7 83e103                   and ecx, 3
004048aa f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004048ac 66896c2420               mov word ptr [esp + 0x20], bp
004048b1 a1609a8000               mov eax, dword ptr [0x809a60]
004048b6 8d4c241c                 lea ecx, [esp + 0x1c]
004048ba 50                       push eax
004048bb 899c2498000000           mov dword ptr [esp + 0x98], ebx
004048c2 e829a80500               call 0x45f0f0
004048c7 686c6c756e               push 0x6e756c6c
004048cc 686c6c756e               push 0x6e756c6c
004048d1 83ec08                   sub esp, 8
004048d4 8d54242c                 lea edx, [esp + 0x2c]
004048d8 8bcc                     mov ecx, esp
004048da 89642428                 mov dword ptr [esp + 0x28], esp
004048de 52                       push edx
004048df e89cd6ffff               call 0x401f80
004048e4 8d4c2434                 lea ecx, [esp + 0x34]
004048e8 e813aa0500               call 0x45f300
004048ed 8d4c2434                 lea ecx, [esp + 0x34]
004048f1 c684249400000001         mov byte ptr [esp + 0x94], 1
004048f9 e8029c0500               call 0x45e500
004048fe 8d442424                 lea eax, [esp + 0x24]
00404902 8d4c2434                 lea ecx, [esp + 0x34]
00404906 50                       push eax
00404907 c684249800000002         mov byte ptr [esp + 0x98], 2
0040490f e8cca60500               call 0x45efe0
00404914 6a34                     push 0x34
00404916 e8d0903d00               call 0x7dd9eb
0040491b 83c404                   add esp, 4
0040491e 89442418                 mov dword ptr [esp + 0x18], eax
00404922 3bc3                     cmp eax, ebx
00404924 c684249400000003         mov byte ptr [esp + 0x94], 3
0040492c 740b                     je 0x404939
0040492e 6a01                     push 1
00404930 8bc8                     mov ecx, eax
00404932 e8e9af0500               call 0x45f920
00404937 eb02                     jmp 0x40493b
00404939 33c0                     xor eax, eax
0040493b 8d4c2434                 lea ecx, [esp + 0x34]
0040493f c684249400000002         mov byte ptr [esp + 0x94], 2
00404947 89442410                 mov dword ptr [esp + 0x10], eax
0040494b e870a10500               call 0x45eac0
00404950 6685c0                   test ax, ax
00404953 0f8402010000             je 0x404a5b
00404959 6a01                     push 1
0040495b 53                       push ebx
0040495c 6a02                     push 2
0040495e 8d4c2440                 lea ecx, [esp + 0x40]
00404962 e8b99e0500               call 0x45e820
00404967 8d4c2434                 lea ecx, [esp + 0x34]
0040496b 51                       push ecx
0040496c 8d4c2458                 lea ecx, [esp + 0x58]
00404970 e80bba0500               call 0x460380
00404975 8bbc249c000000           mov edi, dword ptr [esp + 0x9c]
0040497c 8b442454                 mov eax, dword ptr [esp + 0x54]
00404980 57                       push edi
00404981 68766e6143               push 0x43616e76
00404986 8d4c245c                 lea ecx, [esp + 0x5c]
0040498a c684249c00000004         mov byte ptr [esp + 0x9c], 4
00404992 8d7034                   lea esi, [eax + 0x34]
00404995 ff5030                   call dword ptr [eax + 0x30]
00404998 50                       push eax
00404999 8d4c245c                 lea ecx, [esp + 0x5c]
0040499d ff16                     call dword ptr [esi]
0040499f 3bc3                     cmp eax, ebx
004049a1 0f84a3000000             je 0x404a4a
004049a7 57                       push edi
004049a8 68766e6143               push 0x43616e76
004049ad 8d4c245c                 lea ecx, [esp + 0x5c]
004049b1 e8aabd0500               call 0x460760
004049b6 8b442410                 mov eax, dword ptr [esp + 0x10]
004049ba 3bc3                     cmp eax, ebx
004049bc 7504                     jne 0x4049c2
004049be 33c0                     xor eax, eax
004049c0 eb0a                     jmp 0x4049cc
004049c2 8b5004                   mov edx, dword ptr [eax + 4]
004049c5 8b4a04                   mov ecx, dword ptr [edx + 4]
004049c8 8d440104                 lea eax, [ecx + eax + 4]
004049cc 50                       push eax
004049cd 8d4c2458                 lea ecx, [esp + 0x58]
004049d1 e88ab90500               call 0x460360
004049d6 8d4c2434                 lea ecx, [esp + 0x34]
004049da e8c19f0500               call 0x45e9a0
004049df 66399c24a0000000         cmp word ptr [esp + 0xa0], bx
004049e7 740f                     je 0x4049f8
004049e9 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
004049ed 8d542410                 lea edx, [esp + 0x10]
004049f1 53                       push ebx
004049f2 52                       push edx
004049f3 e848020000               call 0x404c40
004049f8 8b742410                 mov esi, dword ptr [esp + 0x10]
004049fc 8d4c2454                 lea ecx, [esp + 0x54]
00404a00 c684249400000002         mov byte ptr [esp + 0x94], 2
00404a08 e8a3ba0500               call 0x4604b0
00404a0d 8d4c2434                 lea ecx, [esp + 0x34]
00404a11 c684249400000001         mov byte ptr [esp + 0x94], 1
00404a19 e8629b0500               call 0x45e580
00404a1e 8d4c2424                 lea ecx, [esp + 0x24]
00404a22 889c2494000000           mov byte ptr [esp + 0x94], bl
00404a29 e832aa0500               call 0x45f460
00404a2e 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00404a32 c7842494000000ffffffff   mov dword ptr [esp + 0x94], 0xffffffff
00404a3d 50                       push eax
00404a3e e89d8f3d00               call 0x7dd9e0
00404a43 83c404                   add esp, 4
00404a46 8bc6                     mov eax, esi
00404a48 eb6f                     jmp 0x404ab9
00404a4a 8d4c2454                 lea ecx, [esp + 0x54]
00404a4e c684249400000002         mov byte ptr [esp + 0x94], 2
00404a56 e855ba0500               call 0x4604b0
00404a5b 8d4c2434                 lea ecx, [esp + 0x34]
00404a5f e83c9f0500               call 0x45e9a0
00404a64 8b442410                 mov eax, dword ptr [esp + 0x10]
00404a68 3bc3                     cmp eax, ebx
00404a6a 7412                     je 0x404a7e
00404a6c 8b4804                   mov ecx, dword ptr [eax + 4]
00404a6f 6a01                     push 1
00404a71 8b5104                   mov edx, dword ptr [ecx + 4]
00404a74 8d4c0204                 lea ecx, [edx + eax + 4]
00404a78 8b440204                 mov eax, dword ptr [edx + eax + 4]
00404a7c ff10                     call dword ptr [eax]
00404a7e 8d4c2434                 lea ecx, [esp + 0x34]
00404a82 c684249400000001         mov byte ptr [esp + 0x94], 1
00404a8a e8f19a0500               call 0x45e580
00404a8f 8d4c2424                 lea ecx, [esp + 0x24]
00404a93 889c2494000000           mov byte ptr [esp + 0x94], bl
00404a9a e8c1a90500               call 0x45f460
00404a9f 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
00404aa3 c7842494000000ffffffff   mov dword ptr [esp + 0x94], 0xffffffff
00404aae 51                       push ecx
00404aaf e82c8f3d00               call 0x7dd9e0
00404ab4 83c404                   add esp, 4
00404ab7 33c0                     xor eax, eax
00404ab9 8b8c248c000000           mov ecx, dword ptr [esp + 0x8c]
00404ac0 5f                       pop edi
00404ac1 5e                       pop esi
00404ac2 5d                       pop ebp
00404ac3 64890d00000000           mov dword ptr fs:[0], ecx
00404aca 5b                       pop ebx
00404acb 81c488000000             add esp, 0x88
00404ad1 c20800                   ret 8
