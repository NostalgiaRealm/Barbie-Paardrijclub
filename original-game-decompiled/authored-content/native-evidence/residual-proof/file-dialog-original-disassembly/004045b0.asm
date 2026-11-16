004045b0 6aff                     push -1
004045b2 68cb977e00               push 0x7e97cb
004045b7 64a100000000             mov eax, dword ptr fs:[0]
004045bd 50                       push eax
004045be 64892500000000           mov dword ptr fs:[0], esp
004045c5 83ec7c                   sub esp, 0x7c
004045c8 53                       push ebx
004045c9 55                       push ebp
004045ca 8b2dfc988000             mov ebp, dword ptr [0x8098fc]
004045d0 56                       push esi
004045d1 894c2410                 mov dword ptr [esp + 0x10], ecx
004045d5 57                       push edi
004045d6 8d4501                   lea eax, [ebp + 1]
004045d9 33db                     xor ebx, ebx
004045db 50                       push eax
004045dc 8d4c2420                 lea ecx, [esp + 0x20]
004045e0 895c2420                 mov dword ptr [esp + 0x20], ebx
004045e4 66895c2424               mov word ptr [esp + 0x24], bx
004045e9 e832aa0500               call 0x45f020
004045ee 8b3df8988000             mov edi, dword ptr [0x8098f8]
004045f4 3bfb                     cmp edi, ebx
004045f6 7505                     jne 0x4045fd
004045f8 bfd4988000               mov edi, 0x8098d4
004045fd 83c9ff                   or ecx, 0xffffffff
00404600 33c0                     xor eax, eax
00404602 f2ae                     repne scasb al, byte ptr es:[edi]
00404604 f7d1                     not ecx
00404606 2bf9                     sub edi, ecx
00404608 8bd1                     mov edx, ecx
0040460a 8bf7                     mov esi, edi
0040460c 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
00404610 c1e902                   shr ecx, 2
00404613 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00404615 8bca                     mov ecx, edx
00404617 83e103                   and ecx, 3
0040461a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040461c 66896c2420               mov word ptr [esp + 0x20], bp
00404621 a1609a8000               mov eax, dword ptr [0x809a60]
00404626 8d4c241c                 lea ecx, [esp + 0x1c]
0040462a 50                       push eax
0040462b 899c2498000000           mov dword ptr [esp + 0x98], ebx
00404632 e8b9aa0500               call 0x45f0f0
00404637 686c6c756e               push 0x6e756c6c
0040463c 686c6c756e               push 0x6e756c6c
00404641 83ec08                   sub esp, 8
00404644 8d54242c                 lea edx, [esp + 0x2c]
00404648 8bcc                     mov ecx, esp
0040464a 89642428                 mov dword ptr [esp + 0x28], esp
0040464e 52                       push edx
0040464f e82cd9ffff               call 0x401f80
00404654 8d4c2434                 lea ecx, [esp + 0x34]
00404658 e8a3ac0500               call 0x45f300
0040465d 8d4c2434                 lea ecx, [esp + 0x34]
00404661 c684249400000001         mov byte ptr [esp + 0x94], 1
00404669 e8929e0500               call 0x45e500
0040466e 8d442424                 lea eax, [esp + 0x24]
00404672 8d4c2434                 lea ecx, [esp + 0x34]
00404676 50                       push eax
00404677 c684249800000002         mov byte ptr [esp + 0x98], 2
0040467f e85ca90500               call 0x45efe0
00404684 6a34                     push 0x34
00404686 e860933d00               call 0x7dd9eb
0040468b 83c404                   add esp, 4
0040468e 89442418                 mov dword ptr [esp + 0x18], eax
00404692 3bc3                     cmp eax, ebx
00404694 c684249400000003         mov byte ptr [esp + 0x94], 3
0040469c 740b                     je 0x4046a9
0040469e 6a01                     push 1
004046a0 8bc8                     mov ecx, eax
004046a2 e879b20500               call 0x45f920
004046a7 eb02                     jmp 0x4046ab
004046a9 33c0                     xor eax, eax
004046ab 8d4c2434                 lea ecx, [esp + 0x34]
004046af c684249400000002         mov byte ptr [esp + 0x94], 2
004046b7 89442410                 mov dword ptr [esp + 0x10], eax
004046bb e800a40500               call 0x45eac0
004046c0 6685c0                   test ax, ax
004046c3 0f84f9000000             je 0x4047c2
004046c9 6a01                     push 1
004046cb 53                       push ebx
004046cc 6a02                     push 2
004046ce 8d4c2440                 lea ecx, [esp + 0x40]
004046d2 e849a10500               call 0x45e820
004046d7 8d4c2434                 lea ecx, [esp + 0x34]
004046db 51                       push ecx
004046dc 8d4c2458                 lea ecx, [esp + 0x58]
004046e0 e89bbc0500               call 0x460380
004046e5 8bbc249c000000           mov edi, dword ptr [esp + 0x9c]
004046ec 8b442454                 mov eax, dword ptr [esp + 0x54]
004046f0 57                       push edi
004046f1 68766e6143               push 0x43616e76
004046f6 8d4c245c                 lea ecx, [esp + 0x5c]
004046fa c684249c00000004         mov byte ptr [esp + 0x9c], 4
00404702 8d7034                   lea esi, [eax + 0x34]
00404705 ff5030                   call dword ptr [eax + 0x30]
00404708 50                       push eax
00404709 8d4c245c                 lea ecx, [esp + 0x5c]
0040470d ff16                     call dword ptr [esi]
0040470f 3bc3                     cmp eax, ebx
00404711 0f849a000000             je 0x4047b1
00404717 57                       push edi
00404718 68766e6143               push 0x43616e76
0040471d 8d4c245c                 lea ecx, [esp + 0x5c]
00404721 e83ac00500               call 0x460760
00404726 8b442410                 mov eax, dword ptr [esp + 0x10]
0040472a 3bc3                     cmp eax, ebx
0040472c 7504                     jne 0x404732
0040472e 33c0                     xor eax, eax
00404730 eb0a                     jmp 0x40473c
00404732 8b5004                   mov edx, dword ptr [eax + 4]
00404735 8b4a04                   mov ecx, dword ptr [edx + 4]
00404738 8d440104                 lea eax, [ecx + eax + 4]
0040473c 50                       push eax
0040473d 8d4c2458                 lea ecx, [esp + 0x58]
00404741 e81abc0500               call 0x460360
00404746 8d4c2434                 lea ecx, [esp + 0x34]
0040474a e851a20500               call 0x45e9a0
0040474f 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00404753 8d542410                 lea edx, [esp + 0x10]
00404757 6a01                     push 1
00404759 52                       push edx
0040475a e8e1040000               call 0x404c40
0040475f 8b742410                 mov esi, dword ptr [esp + 0x10]
00404763 8d4c2454                 lea ecx, [esp + 0x54]
00404767 c684249400000002         mov byte ptr [esp + 0x94], 2
0040476f e83cbd0500               call 0x4604b0
00404774 8d4c2434                 lea ecx, [esp + 0x34]
00404778 c684249400000001         mov byte ptr [esp + 0x94], 1
00404780 e8fb9d0500               call 0x45e580
00404785 8d4c2424                 lea ecx, [esp + 0x24]
00404789 889c2494000000           mov byte ptr [esp + 0x94], bl
00404790 e8cbac0500               call 0x45f460
00404795 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00404799 c7842494000000ffffffff   mov dword ptr [esp + 0x94], 0xffffffff
004047a4 50                       push eax
004047a5 e836923d00               call 0x7dd9e0
004047aa 83c404                   add esp, 4
004047ad 8bc6                     mov eax, esi
004047af eb6f                     jmp 0x404820
004047b1 8d4c2454                 lea ecx, [esp + 0x54]
004047b5 c684249400000002         mov byte ptr [esp + 0x94], 2
004047bd e8eebc0500               call 0x4604b0
004047c2 8d4c2434                 lea ecx, [esp + 0x34]
004047c6 e8d5a10500               call 0x45e9a0
004047cb 8b442410                 mov eax, dword ptr [esp + 0x10]
004047cf 3bc3                     cmp eax, ebx
004047d1 7412                     je 0x4047e5
004047d3 8b4804                   mov ecx, dword ptr [eax + 4]
004047d6 6a01                     push 1
004047d8 8b5104                   mov edx, dword ptr [ecx + 4]
004047db 8d4c0204                 lea ecx, [edx + eax + 4]
004047df 8b440204                 mov eax, dword ptr [edx + eax + 4]
004047e3 ff10                     call dword ptr [eax]
004047e5 8d4c2434                 lea ecx, [esp + 0x34]
004047e9 c684249400000001         mov byte ptr [esp + 0x94], 1
004047f1 e88a9d0500               call 0x45e580
004047f6 8d4c2424                 lea ecx, [esp + 0x24]
004047fa 889c2494000000           mov byte ptr [esp + 0x94], bl
00404801 e85aac0500               call 0x45f460
00404806 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0040480a c7842494000000ffffffff   mov dword ptr [esp + 0x94], 0xffffffff
00404815 51                       push ecx
00404816 e8c5913d00               call 0x7dd9e0
0040481b 83c404                   add esp, 4
0040481e 33c0                     xor eax, eax
00404820 8b8c248c000000           mov ecx, dword ptr [esp + 0x8c]
00404827 5f                       pop edi
00404828 5e                       pop esi
00404829 5d                       pop ebp
0040482a 64890d00000000           mov dword ptr fs:[0], ecx
00404831 5b                       pop ebx
00404832 81c488000000             add esp, 0x88
00404838 c20400                   ret 4
