00421520 6aff                     push -1
00421522 688cab7e00               push 0x7eab8c
00421527 64a100000000             mov eax, dword ptr fs:[0]
0042152d 50                       push eax
0042152e 64892500000000           mov dword ptr fs:[0], esp
00421535 83ec2c                   sub esp, 0x2c
00421538 8b442440                 mov eax, dword ptr [esp + 0x40]
0042153c 53                       push ebx
0042153d 55                       push ebp
0042153e 56                       push esi
0042153f 57                       push edi
00421540 8b7c244c                 mov edi, dword ptr [esp + 0x4c]
00421544 8be9                     mov ebp, ecx
00421546 50                       push eax
00421547 57                       push edi
00421548 896c2418                 mov dword ptr [esp + 0x18], ebp
0042154c e8afa1ffff               call 0x41b700
00421551 33db                     xor ebx, ebx
00421553 6a01                     push 1
00421555 8bcd                     mov ecx, ebp
00421557 895c2448                 mov dword ptr [esp + 0x48], ebx
0042155b c7450008357f00           mov dword ptr [ebp], 0x7f3508
00421562 c7450c00357f00           mov dword ptr [ebp + 0xc], 0x7f3500
00421569 c74518f4347f00           mov dword ptr [ebp + 0x18], 0x7f34f4
00421570 c7456cec347f00           mov dword ptr [ebp + 0x6c], 0x7f34ec
00421577 c7457cdc347f00           mov dword ptr [ebp + 0x7c], 0x7f34dc
0042157e e80d520200               call 0x446790
00421583 6a01                     push 1
00421585 6a01                     push 1
00421587 68ac338000               push 0x8033ac
0042158c 8bcf                     mov ecx, edi
0042158e e85dbd0200               call 0x44d2f0
00421593 68a0338000               push 0x8033a0
00421598 8bcd                     mov ecx, ebp
0042159a e8e1a8ffff               call 0x41be80
0042159f 68c8000000               push 0xc8
004215a4 66c785cc0100000100       mov word ptr [ebp + 0x1cc], 1
004215ad e839c43b00               call 0x7dd9eb
004215b2 83c404                   add esp, 4
004215b5 89442450                 mov dword ptr [esp + 0x50], eax
004215b9 3bc3                     cmp eax, ebx
004215bb c644244401               mov byte ptr [esp + 0x44], 1
004215c0 740b                     je 0x4215cd
004215c2 53                       push ebx
004215c3 55                       push ebp
004215c4 8bc8                     mov ecx, eax
004215c6 e805d6feff               call 0x40ebd0
004215cb eb02                     jmp 0x4215cf
004215cd 33c0                     xor eax, eax
004215cf 8985c4010000             mov dword ptr [ebp + 0x1c4], eax
004215d5 8b10                     mov edx, dword ptr [eax]
004215d7 53                       push ebx
004215d8 6898338000               push 0x803398
004215dd 8bc8                     mov ecx, eax
004215df 885c244c                 mov byte ptr [esp + 0x4c], bl
004215e3 ff520c                   call dword ptr [edx + 0xc]
004215e6 8b85c4010000             mov eax, dword ptr [ebp + 0x1c4]
004215ec 68c8000000               push 0xc8
004215f1 8b80ac000000             mov eax, dword ptr [eax + 0xac]
004215f7 c7801c010000f1030000     mov dword ptr [eax + 0x11c], 0x3f1
00421601 e8e5c33b00               call 0x7dd9eb
00421606 83c404                   add esp, 4
00421609 89442450                 mov dword ptr [esp + 0x50], eax
0042160d 3bc3                     cmp eax, ebx
0042160f c644244402               mov byte ptr [esp + 0x44], 2
00421614 740b                     je 0x421621
00421616 53                       push ebx
00421617 55                       push ebp
00421618 8bc8                     mov ecx, eax
0042161a e8b1d5feff               call 0x40ebd0
0042161f eb02                     jmp 0x421623
00421621 33c0                     xor eax, eax
00421623 8985c8010000             mov dword ptr [ebp + 0x1c8], eax
00421629 8b10                     mov edx, dword ptr [eax]
0042162b 53                       push ebx
0042162c 688c338000               push 0x80338c
00421631 8bc8                     mov ecx, eax
00421633 885c244c                 mov byte ptr [esp + 0x4c], bl
00421637 ff520c                   call dword ptr [edx + 0xc]
0042163a 8b85c8010000             mov eax, dword ptr [ebp + 0x1c8]
00421640 6a10                     push 0x10
00421642 8b80ac000000             mov eax, dword ptr [eax + 0xac]
00421648 c7801c010000f2030000     mov dword ptr [eax + 0x11c], 0x3f2
00421652 e894c33b00               call 0x7dd9eb
00421657 8bf0                     mov esi, eax
00421659 83c404                   add esp, 4
0042165c 89742450                 mov dword ptr [esp + 0x50], esi
00421660 3bf3                     cmp esi, ebx
00421662 c644244403               mov byte ptr [esp + 0x44], 3
00421667 7428                     je 0x421691
00421669 53                       push ebx
0042166a 6884338000               push 0x803384
0042166f 8bcd                     mov ecx, ebp
00421671 896e04                   mov dword ptr [esi + 4], ebp
00421674 c706d8347f00             mov dword ptr [esi], 0x7f34d8
0042167a e8a1b9ffff               call 0x41d020
0042167f 894608                   mov dword ptr [esi + 8], eax
00421682 c7801c010000e9030000     mov dword ptr [eax + 0x11c], 0x3e9
0042168c 895e0c                   mov dword ptr [esi + 0xc], ebx
0042168f eb02                     jmp 0x421693
00421691 33f6                     xor esi, esi
00421693 6a10                     push 0x10
00421695 885c2448                 mov byte ptr [esp + 0x48], bl
00421699 89b5e4010000             mov dword ptr [ebp + 0x1e4], esi
0042169f e847c33b00               call 0x7dd9eb
004216a4 8bf0                     mov esi, eax
004216a6 83c404                   add esp, 4
004216a9 89742450                 mov dword ptr [esp + 0x50], esi
004216ad 3bf3                     cmp esi, ebx
004216af c644244404               mov byte ptr [esp + 0x44], 4
004216b4 7428                     je 0x4216de
004216b6 53                       push ebx
004216b7 687c338000               push 0x80337c
004216bc 8bcd                     mov ecx, ebp
004216be 896e04                   mov dword ptr [esi + 4], ebp
004216c1 c706d8347f00             mov dword ptr [esi], 0x7f34d8
004216c7 e854b9ffff               call 0x41d020
004216cc 894608                   mov dword ptr [esi + 8], eax
004216cf c7801c010000ea030000     mov dword ptr [eax + 0x11c], 0x3ea
004216d9 895e0c                   mov dword ptr [esi + 0xc], ebx
004216dc eb02                     jmp 0x4216e0
004216de 33f6                     xor esi, esi
004216e0 6a10                     push 0x10
004216e2 885c2448                 mov byte ptr [esp + 0x48], bl
004216e6 89b5e8010000             mov dword ptr [ebp + 0x1e8], esi
004216ec e8fac23b00               call 0x7dd9eb
004216f1 8bf0                     mov esi, eax
004216f3 83c404                   add esp, 4
004216f6 89742450                 mov dword ptr [esp + 0x50], esi
004216fa 3bf3                     cmp esi, ebx
004216fc c644244405               mov byte ptr [esp + 0x44], 5
00421701 7428                     je 0x42172b
00421703 53                       push ebx
00421704 6874338000               push 0x803374
00421709 8bcd                     mov ecx, ebp
0042170b 896e04                   mov dword ptr [esi + 4], ebp
0042170e c706d8347f00             mov dword ptr [esi], 0x7f34d8
00421714 e807b9ffff               call 0x41d020
00421719 894608                   mov dword ptr [esi + 8], eax
0042171c c7801c010000eb030000     mov dword ptr [eax + 0x11c], 0x3eb
00421726 895e0c                   mov dword ptr [esi + 0xc], ebx
00421729 eb02                     jmp 0x42172d
0042172b 33f6                     xor esi, esi
0042172d 6a10                     push 0x10
0042172f 885c2448                 mov byte ptr [esp + 0x48], bl
00421733 89b5ec010000             mov dword ptr [ebp + 0x1ec], esi
00421739 e8adc23b00               call 0x7dd9eb
0042173e 8bf0                     mov esi, eax
00421740 83c404                   add esp, 4
00421743 89742450                 mov dword ptr [esp + 0x50], esi
00421747 3bf3                     cmp esi, ebx
00421749 c644244406               mov byte ptr [esp + 0x44], 6
0042174e 7428                     je 0x421778
00421750 53                       push ebx
00421751 686c338000               push 0x80336c
00421756 8bcd                     mov ecx, ebp
00421758 896e04                   mov dword ptr [esi + 4], ebp
0042175b c706d8347f00             mov dword ptr [esi], 0x7f34d8
00421761 e8bab8ffff               call 0x41d020
00421766 894608                   mov dword ptr [esi + 8], eax
00421769 c7801c010000ec030000     mov dword ptr [eax + 0x11c], 0x3ec
00421773 895e0c                   mov dword ptr [esi + 0xc], ebx
00421776 eb02                     jmp 0x42177a
00421778 33f6                     xor esi, esi
0042177a 6a10                     push 0x10
0042177c 885c2448                 mov byte ptr [esp + 0x48], bl
00421780 89b5f0010000             mov dword ptr [ebp + 0x1f0], esi
00421786 e860c23b00               call 0x7dd9eb
0042178b 8bf0                     mov esi, eax
0042178d 83c404                   add esp, 4
00421790 89742450                 mov dword ptr [esp + 0x50], esi
00421794 3bf3                     cmp esi, ebx
00421796 c644244407               mov byte ptr [esp + 0x44], 7
0042179b 7428                     je 0x4217c5
0042179d 53                       push ebx
0042179e 6864338000               push 0x803364
004217a3 8bcd                     mov ecx, ebp
004217a5 896e04                   mov dword ptr [esi + 4], ebp
004217a8 c706d8347f00             mov dword ptr [esi], 0x7f34d8
004217ae e86db8ffff               call 0x41d020
004217b3 894608                   mov dword ptr [esi + 8], eax
004217b6 c7801c010000ed030000     mov dword ptr [eax + 0x11c], 0x3ed
004217c0 895e0c                   mov dword ptr [esi + 0xc], ebx
004217c3 eb02                     jmp 0x4217c7
004217c5 33f6                     xor esi, esi
004217c7 6a10                     push 0x10
004217c9 885c2448                 mov byte ptr [esp + 0x48], bl
004217cd 89b5f4010000             mov dword ptr [ebp + 0x1f4], esi
004217d3 e813c23b00               call 0x7dd9eb
004217d8 8bf0                     mov esi, eax
004217da 83c404                   add esp, 4
004217dd 89742450                 mov dword ptr [esp + 0x50], esi
004217e1 3bf3                     cmp esi, ebx
004217e3 c644244408               mov byte ptr [esp + 0x44], 8
004217e8 7428                     je 0x421812
004217ea 53                       push ebx
004217eb 685c338000               push 0x80335c
004217f0 8bcd                     mov ecx, ebp
004217f2 896e04                   mov dword ptr [esi + 4], ebp
004217f5 c706d8347f00             mov dword ptr [esi], 0x7f34d8
004217fb e820b8ffff               call 0x41d020
00421800 894608                   mov dword ptr [esi + 8], eax
00421803 c7801c010000ee030000     mov dword ptr [eax + 0x11c], 0x3ee
0042180d 895e0c                   mov dword ptr [esi + 0xc], ebx
00421810 eb02                     jmp 0x421814
00421812 33f6                     xor esi, esi
00421814 68c8000000               push 0xc8
00421819 885c2448                 mov byte ptr [esp + 0x48], bl
0042181d 89b5f8010000             mov dword ptr [ebp + 0x1f8], esi
00421823 e8c3c13b00               call 0x7dd9eb
00421828 83c404                   add esp, 4
0042182b 89442450                 mov dword ptr [esp + 0x50], eax
0042182f 3bc3                     cmp eax, ebx
00421831 c644244409               mov byte ptr [esp + 0x44], 9
00421836 740b                     je 0x421843
00421838 53                       push ebx
00421839 55                       push ebp
0042183a 8bc8                     mov ecx, eax
0042183c e88fd3feff               call 0x40ebd0
00421841 eb02                     jmp 0x421845
00421843 33c0                     xor eax, eax
00421845 8985dc010000             mov dword ptr [ebp + 0x1dc], eax
0042184b 8b10                     mov edx, dword ptr [eax]
0042184d 53                       push ebx
0042184e 6850338000               push 0x803350
00421853 8bc8                     mov ecx, eax
00421855 885c244c                 mov byte ptr [esp + 0x4c], bl
00421859 ff520c                   call dword ptr [edx + 0xc]
0042185c 68c8000000               push 0xc8
00421861 e885c13b00               call 0x7dd9eb
00421866 83c404                   add esp, 4
00421869 89442450                 mov dword ptr [esp + 0x50], eax
0042186d 3bc3                     cmp eax, ebx
0042186f c64424440a               mov byte ptr [esp + 0x44], 0xa
00421874 740b                     je 0x421881
00421876 53                       push ebx
00421877 55                       push ebp
00421878 8bc8                     mov ecx, eax
0042187a e851d3feff               call 0x40ebd0
0042187f eb02                     jmp 0x421883
00421881 33c0                     xor eax, eax
00421883 8985d8010000             mov dword ptr [ebp + 0x1d8], eax
00421889 8b10                     mov edx, dword ptr [eax]
0042188b 53                       push ebx
0042188c 6844338000               push 0x803344
00421891 8bc8                     mov ecx, eax
00421893 885c244c                 mov byte ptr [esp + 0x4c], bl
00421897 ff520c                   call dword ptr [edx + 0xc]
0042189a 68c8000000               push 0xc8
0042189f e847c13b00               call 0x7dd9eb
004218a4 83c404                   add esp, 4
004218a7 89442450                 mov dword ptr [esp + 0x50], eax
004218ab 3bc3                     cmp eax, ebx
004218ad c64424440b               mov byte ptr [esp + 0x44], 0xb
004218b2 740b                     je 0x4218bf
004218b4 53                       push ebx
004218b5 55                       push ebp
004218b6 8bc8                     mov ecx, eax
004218b8 e813d3feff               call 0x40ebd0
004218bd eb02                     jmp 0x4218c1
004218bf 33c0                     xor eax, eax
004218c1 8985e0010000             mov dword ptr [ebp + 0x1e0], eax
004218c7 8b10                     mov edx, dword ptr [eax]
004218c9 53                       push ebx
004218ca 6838338000               push 0x803338
004218cf 8bc8                     mov ecx, eax
004218d1 885c244c                 mov byte ptr [esp + 0x4c], bl
004218d5 ff520c                   call dword ptr [edx + 0xc]
004218d8 8bb7dc000000             mov esi, dword ptr [edi + 0xdc]
004218de 3bf3                     cmp esi, ebx
004218e0 7505                     jne 0x4218e7
004218e2 bed4988000               mov esi, 0x8098d4
004218e7 8bfe                     mov edi, esi
004218e9 83c9ff                   or ecx, 0xffffffff
004218ec 33c0                     xor eax, eax
004218ee 895c2414                 mov dword ptr [esp + 0x14], ebx
004218f2 66895c2418               mov word ptr [esp + 0x18], bx
004218f7 f2ae                     repne scasb al, byte ptr es:[edi]
004218f9 f7d1                     not ecx
004218fb 49                       dec ecx
004218fc 894c2450                 mov dword ptr [esp + 0x50], ecx
00421900 41                       inc ecx
00421901 51                       push ecx
00421902 8d4c2418                 lea ecx, [esp + 0x18]
00421906 e815d70300               call 0x45f020
0042190b 8bfe                     mov edi, esi
0042190d 83c9ff                   or ecx, 0xffffffff
00421910 33c0                     xor eax, eax
00421912 f2ae                     repne scasb al, byte ptr es:[edi]
00421914 f7d1                     not ecx
00421916 2bf9                     sub edi, ecx
00421918 8bc1                     mov eax, ecx
0042191a 8bf7                     mov esi, edi
0042191c 8b7c2414                 mov edi, dword ptr [esp + 0x14]
00421920 c1e902                   shr ecx, 2
00421923 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00421925 8bc8                     mov ecx, eax
00421927 8b442450                 mov eax, dword ptr [esp + 0x50]
0042192b 83e103                   and ecx, 3
0042192e f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00421930 6689442418               mov word ptr [esp + 0x18], ax
00421935 8b0de49f8000             mov ecx, dword ptr [0x809fe4]
0042193b c64424440c               mov byte ptr [esp + 0x44], 0xc
00421940 03c1                     add eax, ecx
00421942 8d4c2414                 lea ecx, [esp + 0x14]
00421946 89442450                 mov dword ptr [esp + 0x50], eax
0042194a 40                       inc eax
0042194b 50                       push eax
0042194c e8cfd60300               call 0x45f020
00421951 a1e09f8000               mov eax, dword ptr [0x809fe0]
00421956 3bc3                     cmp eax, ebx
00421958 7505                     jne 0x42195f
0042195a b8d4988000               mov eax, 0x8098d4
0042195f 8bf8                     mov edi, eax
00421961 83c9ff                   or ecx, 0xffffffff
00421964 33c0                     xor eax, eax
00421966 f2ae                     repne scasb al, byte ptr es:[edi]
00421968 f7d1                     not ecx
0042196a 2bf9                     sub edi, ecx
0042196c 8bf7                     mov esi, edi
0042196e 8b7c2414                 mov edi, dword ptr [esp + 0x14]
00421972 8bd1                     mov edx, ecx
00421974 83c9ff                   or ecx, 0xffffffff
00421977 f2ae                     repne scasb al, byte ptr es:[edi]
00421979 8bca                     mov ecx, edx
0042197b 4f                       dec edi
0042197c c1e902                   shr ecx, 2
0042197f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00421981 668b442450               mov ax, word ptr [esp + 0x50]
00421986 8bca                     mov ecx, edx
00421988 83e103                   and ecx, 3
0042198b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042198d 6689442418               mov word ptr [esp + 0x18], ax
00421992 8b442414                 mov eax, dword ptr [esp + 0x14]
00421996 3bc3                     cmp eax, ebx
00421998 7505                     jne 0x42199f
0042199a b8d4988000               mov eax, 0x8098d4
0042199f 53                       push ebx
004219a0 50                       push eax
004219a1 ff1524017f00             call dword ptr [0x7f0124]
004219a7 8b0df49f8000             mov ecx, dword ptr [0x809ff4]
004219ad 8b542418                 mov edx, dword ptr [esp + 0x18]
004219b1 8d040a                   lea eax, [edx + ecx]
004219b4 8d4c2414                 lea ecx, [esp + 0x14]
004219b8 89442450                 mov dword ptr [esp + 0x50], eax
004219bc 40                       inc eax
004219bd 50                       push eax
004219be e85dd60300               call 0x45f020
004219c3 8b3df09f8000             mov edi, dword ptr [0x809ff0]
004219c9 3bfb                     cmp edi, ebx
004219cb 7505                     jne 0x4219d2
004219cd bfd4988000               mov edi, 0x8098d4
004219d2 83c9ff                   or ecx, 0xffffffff
004219d5 33c0                     xor eax, eax
004219d7 f2ae                     repne scasb al, byte ptr es:[edi]
004219d9 f7d1                     not ecx
004219db 2bf9                     sub edi, ecx
004219dd 8bf7                     mov esi, edi
004219df 8b7c2414                 mov edi, dword ptr [esp + 0x14]
004219e3 8bd1                     mov edx, ecx
004219e5 83c9ff                   or ecx, 0xffffffff
004219e8 f2ae                     repne scasb al, byte ptr es:[edi]
004219ea 8bca                     mov ecx, edx
004219ec 4f                       dec edi
004219ed c1e902                   shr ecx, 2
004219f0 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004219f2 668b442450               mov ax, word ptr [esp + 0x50]
004219f7 8bca                     mov ecx, edx
004219f9 83e103                   and ecx, 3
004219fc f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004219fe 8d4c241c                 lea ecx, [esp + 0x1c]
00421a02 6689442418               mov word ptr [esp + 0x18], ax
00421a07 e8f4ca0300               call 0x45e500
00421a0c 6a10                     push 0x10
00421a0e c64424480d               mov byte ptr [esp + 0x48], 0xd
00421a13 e8d3bf3b00               call 0x7dd9eb
00421a18 8bf0                     mov esi, eax
00421a1a 83c404                   add esp, 4
00421a1d 89742450                 mov dword ptr [esp + 0x50], esi
00421a21 3bf3                     cmp esi, ebx
00421a23 c64424440e               mov byte ptr [esp + 0x44], 0xe
00421a28 7428                     je 0x421a52
00421a2a 686c6c756e               push 0x6e756c6c
00421a2f 686c6c756e               push 0x6e756c6c
00421a34 83ec08                   sub esp, 8
00421a37 8d542424                 lea edx, [esp + 0x24]
00421a3b 8bcc                     mov ecx, esp
00421a3d 8964245c                 mov dword ptr [esp + 0x5c], esp
00421a41 52                       push edx
00421a42 e83905feff               call 0x401f80
00421a47 8bce                     mov ecx, esi
00421a49 e8b2d80300               call 0x45f300
00421a4e 8bf8                     mov edi, eax
00421a50 eb02                     jmp 0x421a54
00421a52 33ff                     xor edi, edi
00421a54 57                       push edi
00421a55 8d4c2420                 lea ecx, [esp + 0x20]
00421a59 c64424480d               mov byte ptr [esp + 0x48], 0xd
00421a5e e87dd50300               call 0x45efe0
00421a63 8d4c241c                 lea ecx, [esp + 0x1c]
00421a67 e854d00300               call 0x45eac0
00421a6c 6685c0                   test ax, ax
00421a6f 0f84d3000000             je 0x421b48
00421a75 6a01                     push 1
00421a77 53                       push ebx
00421a78 6a01                     push 1
00421a7a 8d4c2428                 lea ecx, [esp + 0x28]
00421a7e e89dcd0300               call 0x45e820
00421a83 8db5ce010000             lea esi, [ebp + 0x1ce]
00421a89 6a08                     push 8
00421a8b 56                       push esi
00421a8c 8d4c2424                 lea ecx, [esp + 0x24]
00421a90 e85bd00300               call 0x45eaf0
00421a95 8d4c241c                 lea ecx, [esp + 0x1c]
00421a99 e802cf0300               call 0x45e9a0
00421a9e 66833e01                 cmp word ptr [esi], 1
00421aa2 7508                     jne 0x421aac
00421aa4 8b85e4010000             mov eax, dword ptr [ebp + 0x1e4]
00421aaa eb06                     jmp 0x421ab2
00421aac 8b85e8010000             mov eax, dword ptr [ebp + 0x1e8]
00421ab2 8b500c                   mov edx, dword ptr [eax + 0xc]
00421ab5 33c9                     xor ecx, ecx
00421ab7 3bd3                     cmp edx, ebx
00421ab9 6a01                     push 1
00421abb 0f94c1                   sete cl
00421abe 89480c                   mov dword ptr [eax + 0xc], ecx
00421ac1 8b4808                   mov ecx, dword ptr [eax + 8]
00421ac4 8b400c                   mov eax, dword ptr [eax + 0xc]
00421ac7 81c1c4000000             add ecx, 0xc4
00421acd 50                       push eax
00421ace 8b11                     mov edx, dword ptr [ecx]
00421ad0 ff5204                   call dword ptr [edx + 4]
00421ad3 66399dd0010000           cmp word ptr [ebp + 0x1d0], bx
00421ada 7508                     jne 0x421ae4
00421adc 8b85ec010000             mov eax, dword ptr [ebp + 0x1ec]
00421ae2 eb06                     jmp 0x421aea
00421ae4 8b85f0010000             mov eax, dword ptr [ebp + 0x1f0]
00421aea 8b500c                   mov edx, dword ptr [eax + 0xc]
00421aed 33c9                     xor ecx, ecx
00421aef 3bd3                     cmp edx, ebx
00421af1 6a01                     push 1
00421af3 0f94c1                   sete cl
00421af6 89480c                   mov dword ptr [eax + 0xc], ecx
00421af9 8b4808                   mov ecx, dword ptr [eax + 8]
00421afc 8b400c                   mov eax, dword ptr [eax + 0xc]
00421aff 81c1c4000000             add ecx, 0xc4
00421b05 50                       push eax
00421b06 8b11                     mov edx, dword ptr [ecx]
00421b08 ff5204                   call dword ptr [edx + 4]
00421b0b 66399dd2010000           cmp word ptr [ebp + 0x1d2], bx
00421b12 752c                     jne 0x421b40
00421b14 8b85f4010000             mov eax, dword ptr [ebp + 0x1f4]
00421b1a 8b500c                   mov edx, dword ptr [eax + 0xc]
00421b1d 33c9                     xor ecx, ecx
00421b1f 3bd3                     cmp edx, ebx
00421b21 6a01                     push 1
00421b23 0f94c1                   sete cl
00421b26 89480c                   mov dword ptr [eax + 0xc], ecx
00421b29 8b4808                   mov ecx, dword ptr [eax + 8]
00421b2c 8b400c                   mov eax, dword ptr [eax + 0xc]
00421b2f 81c1c4000000             add ecx, 0xc4
00421b35 50                       push eax
00421b36 8b11                     mov edx, dword ptr [ecx]
00421b38 ff5204                   call dword ptr [edx + 4]
00421b3b e980000000               jmp 0x421bc0
00421b40 8b85f8010000             mov eax, dword ptr [ebp + 0x1f8]
00421b46 ebd2                     jmp 0x421b1a
00421b48 8b85e8010000             mov eax, dword ptr [ebp + 0x1e8]
00421b4e 33c9                     xor ecx, ecx
00421b50 6a01                     push 1
00421b52 39580c                   cmp dword ptr [eax + 0xc], ebx
00421b55 0f94c1                   sete cl
00421b58 89480c                   mov dword ptr [eax + 0xc], ecx
00421b5b 8b4808                   mov ecx, dword ptr [eax + 8]
00421b5e 8b400c                   mov eax, dword ptr [eax + 0xc]
00421b61 81c1c4000000             add ecx, 0xc4
00421b67 50                       push eax
00421b68 8b11                     mov edx, dword ptr [ecx]
00421b6a ff5204                   call dword ptr [edx + 4]
00421b6d 8b85f0010000             mov eax, dword ptr [ebp + 0x1f0]
00421b73 33c9                     xor ecx, ecx
00421b75 6a01                     push 1
00421b77 39580c                   cmp dword ptr [eax + 0xc], ebx
00421b7a 0f94c1                   sete cl
00421b7d 89480c                   mov dword ptr [eax + 0xc], ecx
00421b80 8b4808                   mov ecx, dword ptr [eax + 8]
00421b83 8b400c                   mov eax, dword ptr [eax + 0xc]
00421b86 81c1c4000000             add ecx, 0xc4
00421b8c 50                       push eax
00421b8d 8b11                     mov edx, dword ptr [ecx]
00421b8f ff5204                   call dword ptr [edx + 4]
00421b92 8b85f8010000             mov eax, dword ptr [ebp + 0x1f8]
00421b98 33c9                     xor ecx, ecx
00421b9a 6a01                     push 1
00421b9c 39580c                   cmp dword ptr [eax + 0xc], ebx
00421b9f 0f94c1                   sete cl
00421ba2 89480c                   mov dword ptr [eax + 0xc], ecx
00421ba5 8b4808                   mov ecx, dword ptr [eax + 8]
00421ba8 8b400c                   mov eax, dword ptr [eax + 0xc]
00421bab 81c1c4000000             add ecx, 0xc4
00421bb1 50                       push eax
00421bb2 8b11                     mov edx, dword ptr [ecx]
00421bb4 ff5204                   call dword ptr [edx + 4]
00421bb7 66c785d40100000100       mov word ptr [ebp + 0x1d4], 1
00421bc0 3bfb                     cmp edi, ebx
00421bc2 7408                     je 0x421bcc
00421bc4 8b17                     mov edx, dword ptr [edi]
00421bc6 6a01                     push 1
00421bc8 8bcf                     mov ecx, edi
00421bca ff12                     call dword ptr [edx]
00421bcc 53                       push ebx
00421bcd 8bcd                     mov ecx, ebp
00421bcf e8bc4b0200               call 0x446790
00421bd4 8d4c241c                 lea ecx, [esp + 0x1c]
00421bd8 c64424440c               mov byte ptr [esp + 0x44], 0xc
00421bdd e89ec90300               call 0x45e580
00421be2 8b442414                 mov eax, dword ptr [esp + 0x14]
00421be6 885c2444                 mov byte ptr [esp + 0x44], bl
00421bea 50                       push eax
00421beb e8f0bd3b00               call 0x7dd9e0
00421bf0 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
00421bf4 83c404                   add esp, 4
00421bf7 8bc5                     mov eax, ebp
00421bf9 64890d00000000           mov dword ptr fs:[0], ecx
00421c00 5f                       pop edi
00421c01 5e                       pop esi
00421c02 5d                       pop ebp
00421c03 5b                       pop ebx
00421c04 83c438                   add esp, 0x38
00421c07 c20800                   ret 8
