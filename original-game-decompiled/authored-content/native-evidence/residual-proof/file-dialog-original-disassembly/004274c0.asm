004274c0 6aff                     push -1
004274c2 68ddae7e00               push 0x7eaedd
004274c7 64a100000000             mov eax, dword ptr fs:[0]
004274cd 50                       push eax
004274ce 64892500000000           mov dword ptr fs:[0], esp
004274d5 81eca0010000             sub esp, 0x1a0
004274db 8b8424b4010000           mov eax, dword ptr [esp + 0x1b4]
004274e2 53                       push ebx
004274e3 55                       push ebp
004274e4 56                       push esi
004274e5 8bb424bc010000           mov esi, dword ptr [esp + 0x1bc]
004274ec 57                       push edi
004274ed 8be9                     mov ebp, ecx
004274ef 50                       push eax
004274f0 56                       push esi
004274f1 896c2444                 mov dword ptr [esp + 0x44], ebp
004274f5 e80642ffff               call 0x41b700
004274fa 6a01                     push 1
004274fc 33db                     xor ebx, ebx
004274fe 6a01                     push 1
00427500 68f83b8000               push 0x803bf8
00427505 8bce                     mov ecx, esi
00427507 899c24c4010000           mov dword ptr [esp + 0x1c4], ebx
0042750e c74500c4377f00           mov dword ptr [ebp], 0x7f37c4
00427515 c7450cbc377f00           mov dword ptr [ebp + 0xc], 0x7f37bc
0042751c c74518b0377f00           mov dword ptr [ebp + 0x18], 0x7f37b0
00427523 c7456ca8377f00           mov dword ptr [ebp + 0x6c], 0x7f37a8
0042752a c7457c98377f00           mov dword ptr [ebp + 0x7c], 0x7f3798
00427531 e8ba5d0200               call 0x44d2f0
00427536 83c8ff                   or eax, 0xffffffff
00427539 68e83b8000               push 0x803be8
0042753e 8bcd                     mov ecx, ebp
00427540 899d50020000             mov dword ptr [ebp + 0x250], ebx
00427546 899d54020000             mov dword ptr [ebp + 0x254], ebx
0042754c 899d58020000             mov dword ptr [ebp + 0x258], ebx
00427552 66899dc0010000           mov word ptr [ebp + 0x1c0], bx
00427559 c744243c01000000         mov dword ptr [esp + 0x3c], 1
00427561 8985d8010000             mov dword ptr [ebp + 0x1d8], eax
00427567 8985d4010000             mov dword ptr [ebp + 0x1d4], eax
0042756d c7850801000003000000     mov dword ptr [ebp + 0x108], 3
00427577 e80449ffff               call 0x41be80
0042757c 68c8000000               push 0xc8
00427581 e865643b00               call 0x7dd9eb
00427586 83c404                   add esp, 4
00427589 89442410                 mov dword ptr [esp + 0x10], eax
0042758d 3bc3                     cmp eax, ebx
0042758f c68424b801000001         mov byte ptr [esp + 0x1b8], 1
00427597 740b                     je 0x4275a4
00427599 53                       push ebx
0042759a 55                       push ebp
0042759b 8bc8                     mov ecx, eax
0042759d e82e76feff               call 0x40ebd0
004275a2 eb02                     jmp 0x4275a6
004275a4 33c0                     xor eax, eax
004275a6 89852c020000             mov dword ptr [ebp + 0x22c], eax
004275ac 8b10                     mov edx, dword ptr [eax]
004275ae 53                       push ebx
004275af 68e03b8000               push 0x803be0
004275b4 8bc8                     mov ecx, eax
004275b6 889c24c0010000           mov byte ptr [esp + 0x1c0], bl
004275bd ff520c                   call dword ptr [edx + 0xc]
004275c0 8b852c020000             mov eax, dword ptr [ebp + 0x22c]
004275c6 68c8000000               push 0xc8
004275cb 8b80ac000000             mov eax, dword ptr [eax + 0xac]
004275d1 c7801c010000d0070000     mov dword ptr [eax + 0x11c], 0x7d0
004275db 8b8d2c020000             mov ecx, dword ptr [ebp + 0x22c]
004275e1 8b81ac000000             mov eax, dword ptr [ecx + 0xac]
004275e7 66899884000000           mov word ptr [eax + 0x84], bx
004275ee e8f8633b00               call 0x7dd9eb
004275f3 83c404                   add esp, 4
004275f6 89442410                 mov dword ptr [esp + 0x10], eax
004275fa 3bc3                     cmp eax, ebx
004275fc c68424b801000002         mov byte ptr [esp + 0x1b8], 2
00427604 740b                     je 0x427611
00427606 53                       push ebx
00427607 55                       push ebp
00427608 8bc8                     mov ecx, eax
0042760a e8c175feff               call 0x40ebd0
0042760f eb02                     jmp 0x427613
00427611 33c0                     xor eax, eax
00427613 898530020000             mov dword ptr [ebp + 0x230], eax
00427619 8b10                     mov edx, dword ptr [eax]
0042761b 53                       push ebx
0042761c 68d83b8000               push 0x803bd8
00427621 8bc8                     mov ecx, eax
00427623 889c24c0010000           mov byte ptr [esp + 0x1c0], bl
0042762a ff520c                   call dword ptr [edx + 0xc]
0042762d 8b8530020000             mov eax, dword ptr [ebp + 0x230]
00427633 68c8000000               push 0xc8
00427638 8b80ac000000             mov eax, dword ptr [eax + 0xac]
0042763e c7801c010000d3070000     mov dword ptr [eax + 0x11c], 0x7d3
00427648 8b8d30020000             mov ecx, dword ptr [ebp + 0x230]
0042764e 8b81ac000000             mov eax, dword ptr [ecx + 0xac]
00427654 66899884000000           mov word ptr [eax + 0x84], bx
0042765b e88b633b00               call 0x7dd9eb
00427660 83c404                   add esp, 4
00427663 89442410                 mov dword ptr [esp + 0x10], eax
00427667 3bc3                     cmp eax, ebx
00427669 c68424b801000003         mov byte ptr [esp + 0x1b8], 3
00427671 740b                     je 0x42767e
00427673 53                       push ebx
00427674 55                       push ebp
00427675 8bc8                     mov ecx, eax
00427677 e85475feff               call 0x40ebd0
0042767c eb02                     jmp 0x427680
0042767e 33c0                     xor eax, eax
00427680 898534020000             mov dword ptr [ebp + 0x234], eax
00427686 8b10                     mov edx, dword ptr [eax]
00427688 53                       push ebx
00427689 68cc3b8000               push 0x803bcc
0042768e 8bc8                     mov ecx, eax
00427690 889c24c0010000           mov byte ptr [esp + 0x1c0], bl
00427697 ff520c                   call dword ptr [edx + 0xc]
0042769a 8b8534020000             mov eax, dword ptr [ebp + 0x234]
004276a0 68c8000000               push 0xc8
004276a5 8b80ac000000             mov eax, dword ptr [eax + 0xac]
004276ab c7801c010000d4070000     mov dword ptr [eax + 0x11c], 0x7d4
004276b5 8b8d34020000             mov ecx, dword ptr [ebp + 0x234]
004276bb 8b81ac000000             mov eax, dword ptr [ecx + 0xac]
004276c1 66899884000000           mov word ptr [eax + 0x84], bx
004276c8 e81e633b00               call 0x7dd9eb
004276cd 83c404                   add esp, 4
004276d0 89442410                 mov dword ptr [esp + 0x10], eax
004276d4 3bc3                     cmp eax, ebx
004276d6 c68424b801000004         mov byte ptr [esp + 0x1b8], 4
004276de 740b                     je 0x4276eb
004276e0 53                       push ebx
004276e1 55                       push ebp
004276e2 8bc8                     mov ecx, eax
004276e4 e8e774feff               call 0x40ebd0
004276e9 eb02                     jmp 0x4276ed
004276eb 33c0                     xor eax, eax
004276ed 898538020000             mov dword ptr [ebp + 0x238], eax
004276f3 8b10                     mov edx, dword ptr [eax]
004276f5 53                       push ebx
004276f6 68c43b8000               push 0x803bc4
004276fb 8bc8                     mov ecx, eax
004276fd 889c24c0010000           mov byte ptr [esp + 0x1c0], bl
00427704 ff520c                   call dword ptr [edx + 0xc]
00427707 8b8538020000             mov eax, dword ptr [ebp + 0x238]
0042770d 68c8000000               push 0xc8
00427712 8b80ac000000             mov eax, dword ptr [eax + 0xac]
00427718 c7801c010000d2070000     mov dword ptr [eax + 0x11c], 0x7d2
00427722 8b8d38020000             mov ecx, dword ptr [ebp + 0x238]
00427728 8b81ac000000             mov eax, dword ptr [ecx + 0xac]
0042772e 66899884000000           mov word ptr [eax + 0x84], bx
00427735 e8b1623b00               call 0x7dd9eb
0042773a 83c404                   add esp, 4
0042773d 89442410                 mov dword ptr [esp + 0x10], eax
00427741 3bc3                     cmp eax, ebx
00427743 c68424b801000005         mov byte ptr [esp + 0x1b8], 5
0042774b 740b                     je 0x427758
0042774d 53                       push ebx
0042774e 55                       push ebp
0042774f 8bc8                     mov ecx, eax
00427751 e87a74feff               call 0x40ebd0
00427756 eb02                     jmp 0x42775a
00427758 33c0                     xor eax, eax
0042775a 89853c020000             mov dword ptr [ebp + 0x23c], eax
00427760 8b10                     mov edx, dword ptr [eax]
00427762 53                       push ebx
00427763 68b83b8000               push 0x803bb8
00427768 8bc8                     mov ecx, eax
0042776a 889c24c0010000           mov byte ptr [esp + 0x1c0], bl
00427771 ff520c                   call dword ptr [edx + 0xc]
00427774 8b853c020000             mov eax, dword ptr [ebp + 0x23c]
0042777a 6a14                     push 0x14
0042777c 8b80ac000000             mov eax, dword ptr [eax + 0xac]
00427782 c7801c010000d1070000     mov dword ptr [eax + 0x11c], 0x7d1
0042778c 8b8d3c020000             mov ecx, dword ptr [ebp + 0x23c]
00427792 8b81ac000000             mov eax, dword ptr [ecx + 0xac]
00427798 66899884000000           mov word ptr [eax + 0x84], bx
0042779f 899d40020000             mov dword ptr [ebp + 0x240], ebx
004277a5 e841623b00               call 0x7dd9eb
004277aa 8bf0                     mov esi, eax
004277ac 83c404                   add esp, 4
004277af 89742410                 mov dword ptr [esp + 0x10], esi
004277b3 3bf3                     cmp esi, ebx
004277b5 c68424b801000006         mov byte ptr [esp + 0x1b8], 6
004277bd 0f84f8000000             je 0x4278bb
004277c3 8d7e0c                   lea edi, [esi + 0xc]
004277c6 68ff000000               push 0xff
004277cb 8bcf                     mov ecx, edi
004277cd c70624117f00             mov dword ptr [esi], 0x7f1124
004277d3 e878260400               call 0x469e50
004277d8 68ff000000               push 0xff
004277dd 8bcf                     mov ecx, edi
004277df e88c260400               call 0x469e70
004277e4 68ff000000               push 0xff
004277e9 8bcf                     mov ecx, edi
004277eb e8b0260400               call 0x469ea0
004277f0 c7068c377f00             mov dword ptr [esi], 0x7f378c
004277f6 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
004277fc 68983b8000               push 0x803b98
00427801 68766e6143               push 0x43616e76
00427806 c68424c001000007         mov byte ptr [esp + 0x1c0], 7
0042780e e85d620200               call 0x44da70
00427813 6814030000               push 0x314
00427818 894604                   mov dword ptr [esi + 4], eax
0042781b e8cb613b00               call 0x7dd9eb
00427820 83c404                   add esp, 4
00427823 89442428                 mov dword ptr [esp + 0x28], eax
00427827 3bc3                     cmp eax, ebx
00427829 c68424b801000008         mov byte ptr [esp + 0x1b8], 8
00427831 7409                     je 0x42783c
00427833 8bc8                     mov ecx, eax
00427835 e8a61a0400               call 0x4692e0
0042783a eb02                     jmp 0x42783e
0042783c 33c0                     xor eax, eax
0042783e 894608                   mov dword ptr [esi + 8], eax
00427841 668b0d2c167f00           mov cx, word ptr [0x7f162c]
00427848 8b10                     mov edx, dword ptr [eax]
0042784a 6aff                     push -1
0042784c 51                       push ecx
0042784d 668b0d2e167f00           mov cx, word ptr [0x7f162e]
00427854 51                       push ecx
00427855 8b4e04                   mov ecx, dword ptr [esi + 4]
00427858 51                       push ecx
00427859 8bc8                     mov ecx, eax
0042785b c68424c801000007         mov byte ptr [esp + 0x1c8], 7
00427863 ff5208                   call dword ptr [edx + 8]
00427866 8b4e08                   mov ecx, dword ptr [esi + 8]
00427869 6800010000               push 0x100
0042786e 6830167f00               push 0x7f1630
00427873 8b11                     mov edx, dword ptr [ecx]
00427875 ff520c                   call dword ptr [edx + 0xc]
00427878 0fbf0d2e167f00           movsx ecx, word ptr [0x7f162e]
0042787f b856555555               mov eax, 0x55555556
00427884 57                       push edi
00427885 f7e9                     imul ecx
00427887 8bc2                     mov eax, edx
00427889 b901000000               mov ecx, 1
0042788e c1e81f                   shr eax, 0x1f
00427891 03d0                     add edx, eax
00427893 8b4608                   mov eax, dword ptr [esi + 8]
00427896 6689900e030000           mov word ptr [eax + 0x30e], dx
0042789d 8b4608                   mov eax, dword ptr [esi + 8]
004278a0 66898810030000           mov word ptr [eax + 0x310], cx
004278a7 8b4608                   mov eax, dword ptr [esi + 8]
004278aa 6689880c010000           mov word ptr [eax + 0x10c], cx
004278b1 8b4e08                   mov ecx, dword ptr [esi + 8]
004278b4 8b11                     mov edx, dword ptr [ecx]
004278b6 ff5214                   call dword ptr [edx + 0x14]
004278b9 eb02                     jmp 0x4278bd
004278bb 33f6                     xor esi, esi
004278bd 6a14                     push 0x14
004278bf 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
004278c6 89b5cc010000             mov dword ptr [ebp + 0x1cc], esi
004278cc e81a613b00               call 0x7dd9eb
004278d1 8bf0                     mov esi, eax
004278d3 83c404                   add esp, 4
004278d6 89742410                 mov dword ptr [esp + 0x10], esi
004278da 3bf3                     cmp esi, ebx
004278dc c68424b801000009         mov byte ptr [esp + 0x1b8], 9
004278e4 0f84f8000000             je 0x4279e2
004278ea 8d7e0c                   lea edi, [esi + 0xc]
004278ed 68ff000000               push 0xff
004278f2 8bcf                     mov ecx, edi
004278f4 c70624117f00             mov dword ptr [esi], 0x7f1124
004278fa e851250400               call 0x469e50
004278ff 68ff000000               push 0xff
00427904 8bcf                     mov ecx, edi
00427906 e865250400               call 0x469e70
0042790b 68ff000000               push 0xff
00427910 8bcf                     mov ecx, edi
00427912 e889250400               call 0x469ea0
00427917 c70680377f00             mov dword ptr [esi], 0x7f3780
0042791d 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
00427923 68783b8000               push 0x803b78
00427928 68766e6143               push 0x43616e76
0042792d c68424c00100000a         mov byte ptr [esp + 0x1c0], 0xa
00427935 e836610200               call 0x44da70
0042793a 6814030000               push 0x314
0042793f 894604                   mov dword ptr [esi + 4], eax
00427942 e8a4603b00               call 0x7dd9eb
00427947 83c404                   add esp, 4
0042794a 89442428                 mov dword ptr [esp + 0x28], eax
0042794e 3bc3                     cmp eax, ebx
00427950 c68424b80100000b         mov byte ptr [esp + 0x1b8], 0xb
00427958 7409                     je 0x427963
0042795a 8bc8                     mov ecx, eax
0042795c e87f190400               call 0x4692e0
00427961 eb02                     jmp 0x427965
00427963 33c0                     xor eax, eax
00427965 894608                   mov dword ptr [esi + 8], eax
00427968 668b0d30177f00           mov cx, word ptr [0x7f1730]
0042796f 8b10                     mov edx, dword ptr [eax]
00427971 6aff                     push -1
00427973 51                       push ecx
00427974 668b0d32177f00           mov cx, word ptr [0x7f1732]
0042797b 51                       push ecx
0042797c 8b4e04                   mov ecx, dword ptr [esi + 4]
0042797f 51                       push ecx
00427980 8bc8                     mov ecx, eax
00427982 c68424c80100000a         mov byte ptr [esp + 0x1c8], 0xa
0042798a ff5208                   call dword ptr [edx + 8]
0042798d 8b4e08                   mov ecx, dword ptr [esi + 8]
00427990 6800010000               push 0x100
00427995 6834177f00               push 0x7f1734
0042799a 8b11                     mov edx, dword ptr [ecx]
0042799c ff520c                   call dword ptr [edx + 0xc]
0042799f 0fbf0d32177f00           movsx ecx, word ptr [0x7f1732]
004279a6 b856555555               mov eax, 0x55555556
004279ab 57                       push edi
004279ac f7e9                     imul ecx
004279ae 8bc2                     mov eax, edx
004279b0 b901000000               mov ecx, 1
004279b5 c1e81f                   shr eax, 0x1f
004279b8 03d0                     add edx, eax
004279ba 8b4608                   mov eax, dword ptr [esi + 8]
004279bd 6689900e030000           mov word ptr [eax + 0x30e], dx
004279c4 8b4608                   mov eax, dword ptr [esi + 8]
004279c7 66898810030000           mov word ptr [eax + 0x310], cx
004279ce 8b4608                   mov eax, dword ptr [esi + 8]
004279d1 6689880c010000           mov word ptr [eax + 0x10c], cx
004279d8 8b4e08                   mov ecx, dword ptr [esi + 8]
004279db 8b11                     mov edx, dword ptr [ecx]
004279dd ff5214                   call dword ptr [edx + 0x14]
004279e0 eb02                     jmp 0x4279e4
004279e2 33f6                     xor esi, esi
004279e4 b814000000               mov eax, 0x14
004279e9 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
004279f0 89b5d0010000             mov dword ptr [ebp + 0x1d0], esi
004279f6 895c2414                 mov dword ptr [esp + 0x14], ebx
004279fa 89442424                 mov dword ptr [esp + 0x24], eax
004279fe 89442420                 mov dword ptr [esp + 0x20], eax
00427a02 8dbddc010000             lea edi, [ebp + 0x1dc]
00427a08 8d4c2440                 lea ecx, [esp + 0x40]
00427a0c e8ef6a0300               call 0x45e500
00427a11 6a10                     push 0x10
00427a13 c68424bc0100000c         mov byte ptr [esp + 0x1bc], 0xc
00427a1b e8cb5f3b00               call 0x7dd9eb
00427a20 83c404                   add esp, 4
00427a23 89442410                 mov dword ptr [esp + 0x10], eax
00427a27 3bc3                     cmp eax, ebx
00427a29 c68424b80100000d         mov byte ptr [esp + 0x1b8], 0xd
00427a31 740b                     je 0x427a3e
00427a33 8bc8                     mov ecx, eax
00427a35 e876770300               call 0x45f1b0
00427a3a 8bf0                     mov esi, eax
00427a3c eb02                     jmp 0x427a40
00427a3e 33f6                     xor esi, esi
00427a40 895c242c                 mov dword ptr [esp + 0x2c], ebx
00427a44 66895c2430               mov word ptr [esp + 0x30], bx
00427a49 8b442414                 mov eax, dword ptr [esp + 0x14]
00427a4d 8d4c242c                 lea ecx, [esp + 0x2c]
00427a51 50                       push eax
00427a52 c68424bc0100000e         mov byte ptr [esp + 0x1bc], 0xe
00427a5a e851760300               call 0x45f0b0
00427a5f 68489a8000               push 0x809a48
00427a64 8d4c241c                 lea ecx, [esp + 0x1c]
00427a68 895c241c                 mov dword ptr [esp + 0x1c], ebx
00427a6c 66895c2420               mov word ptr [esp + 0x20], bx
00427a71 e87aa5fdff               call 0x401ff0
00427a76 68509a8000               push 0x809a50
00427a7b 8d4c241c                 lea ecx, [esp + 0x1c]
00427a7f c68424bc0100000f         mov byte ptr [esp + 0x1bc], 0xf
00427a87 e824bbfeff               call 0x4135b0
00427a8c 8d4c242c                 lea ecx, [esp + 0x2c]
00427a90 51                       push ecx
00427a91 8d4c241c                 lea ecx, [esp + 0x1c]
00427a95 e816bbfeff               call 0x4135b0
00427a9a 68409a8000               push 0x809a40
00427a9f 8d4c241c                 lea ecx, [esp + 0x1c]
00427aa3 e808bbfeff               call 0x4135b0
00427aa8 686c6c756e               push 0x6e756c6c
00427aad 686c6c756e               push 0x6e756c6c
00427ab2 83ec08                   sub esp, 8
00427ab5 8d542428                 lea edx, [esp + 0x28]
00427ab9 8bcc                     mov ecx, esp
00427abb 89642420                 mov dword ptr [esp + 0x20], esp
00427abf 52                       push edx
00427ac0 e8bba4fdff               call 0x401f80
00427ac5 8b06                     mov eax, dword ptr [esi]
00427ac7 8bce                     mov ecx, esi
00427ac9 ff5008                   call dword ptr [eax + 8]
00427acc 8b542418                 mov edx, dword ptr [esp + 0x18]
00427ad0 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00427ad4 52                       push edx
00427ad5 890d609a8000             mov dword ptr [0x809a60], ecx
00427adb c68424bc0100000e         mov byte ptr [esp + 0x1bc], 0xe
00427ae3 e8f85e3b00               call 0x7dd9e0
00427ae8 8b442430                 mov eax, dword ptr [esp + 0x30]
00427aec c68424bc0100000c         mov byte ptr [esp + 0x1bc], 0xc
00427af4 50                       push eax
00427af5 e8e65e3b00               call 0x7dd9e0
00427afa 83c408                   add esp, 8
00427afd 8d4c2440                 lea ecx, [esp + 0x40]
00427b01 56                       push esi
00427b02 e8d9740300               call 0x45efe0
00427b07 8d4c2440                 lea ecx, [esp + 0x40]
00427b0b e8b06f0300               call 0x45eac0
00427b10 3bf3                     cmp esi, ebx
00427b12 89442428                 mov dword ptr [esp + 0x28], eax
00427b16 7408                     je 0x427b20
00427b18 8b16                     mov edx, dword ptr [esi]
00427b1a 6a01                     push 1
00427b1c 8bce                     mov ecx, esi
00427b1e ff12                     call dword ptr [edx]
00427b20 8d4c2440                 lea ecx, [esp + 0x40]
00427b24 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
00427b2b e8506a0300               call 0x45e580
00427b30 66837c242801             cmp word ptr [esp + 0x28], 1
00427b36 0f85ac000000             jne 0x427be8
00427b3c 8b742414                 mov esi, dword ptr [esp + 0x14]
00427b40 8d442460                 lea eax, [esp + 0x60]
00427b44 56                       push esi
00427b45 50                       push eax
00427b46 e895060000               call 0x4281e0
00427b4b 83c408                   add esp, 8
00427b4e 83f801                   cmp eax, 1
00427b51 0f8515010000             jne 0x427c6c
00427b57 6a1c                     push 0x1c
00427b59 e88d5e3b00               call 0x7dd9eb
00427b5e 83c404                   add esp, 4
00427b61 89442410                 mov dword ptr [esp + 0x10], eax
00427b65 3bc3                     cmp eax, ebx
00427b67 c68424b801000010         mov byte ptr [esp + 0x1b8], 0x10
00427b6f 7417                     je 0x427b88
00427b71 8b8dd0010000             mov ecx, dword ptr [ebp + 0x1d0]
00427b77 8d542460                 lea edx, [esp + 0x60]
00427b7b 51                       push ecx
00427b7c 56                       push esi
00427b7d 52                       push edx
00427b7e 55                       push ebp
00427b7f 8bc8                     mov ecx, eax
00427b81 e87af4ffff               call 0x427000
00427b86 eb02                     jmp 0x427b8a
00427b88 33c0                     xor eax, eax
00427b8a 68a0000000               push 0xa0
00427b8f 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
00427b96 8907                     mov dword ptr [edi], eax
00427b98 e84e5e3b00               call 0x7dd9eb
00427b9d 83c404                   add esp, 4
00427ba0 89442410                 mov dword ptr [esp + 0x10], eax
00427ba4 3bc3                     cmp eax, ebx
00427ba6 c68424b801000011         mov byte ptr [esp + 0x1b8], 0x11
00427bae 7423                     je 0x427bd3
00427bb0 8b0f                     mov ecx, dword ptr [edi]
00427bb2 6a03                     push 3
00427bb4 8b4904                   mov ecx, dword ptr [ecx + 4]
00427bb7 51                       push ecx
00427bb8 55                       push ebp
00427bb9 8bc8                     mov ecx, eax
00427bbb e8a095fdff               call 0x401160
00427bc0 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
00427bc7 894728                   mov dword ptr [edi + 0x28], eax
00427bca 895c2438                 mov dword ptr [esp + 0x38], ebx
00427bce e999000000               jmp 0x427c6c
00427bd3 33c0                     xor eax, eax
00427bd5 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
00427bdc 894728                   mov dword ptr [edi + 0x28], eax
00427bdf 895c2438                 mov dword ptr [esp + 0x38], ebx
00427be3 e984000000               jmp 0x427c6c
00427be8 6a1c                     push 0x1c
00427bea e8fc5d3b00               call 0x7dd9eb
00427bef 83c404                   add esp, 4
00427bf2 89442410                 mov dword ptr [esp + 0x10], eax
00427bf6 3bc3                     cmp eax, ebx
00427bf8 c68424b801000012         mov byte ptr [esp + 0x1b8], 0x12
00427c00 741b                     je 0x427c1d
00427c02 8b95d0010000             mov edx, dword ptr [ebp + 0x1d0]
00427c08 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00427c0c 52                       push edx
00427c0d 51                       push ecx
00427c0e 68d4988000               push 0x8098d4
00427c13 55                       push ebp
00427c14 8bc8                     mov ecx, eax
00427c16 e8e5f3ffff               call 0x427000
00427c1b eb02                     jmp 0x427c1f
00427c1d 33c0                     xor eax, eax
00427c1f 68a0000000               push 0xa0
00427c24 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
00427c2b 8907                     mov dword ptr [edi], eax
00427c2d e8b95d3b00               call 0x7dd9eb
00427c32 83c404                   add esp, 4
00427c35 89442410                 mov dword ptr [esp + 0x10], eax
00427c39 3bc3                     cmp eax, ebx
00427c3b c68424b801000013         mov byte ptr [esp + 0x1b8], 0x13
00427c43 7412                     je 0x427c57
00427c45 8b17                     mov edx, dword ptr [edi]
00427c47 6a03                     push 3
00427c49 8b4a04                   mov ecx, dword ptr [edx + 4]
00427c4c 51                       push ecx
00427c4d 55                       push ebp
00427c4e 8bc8                     mov ecx, eax
00427c50 e80b95fdff               call 0x401160
00427c55 eb02                     jmp 0x427c59
00427c57 33c0                     xor eax, eax
00427c59 894728                   mov dword ptr [edi + 0x28], eax
00427c5c 8b0f                     mov ecx, dword ptr [edi]
00427c5e 6a01                     push 1
00427c60 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
00427c67 8b01                     mov eax, dword ptr [ecx]
00427c69 ff5004                   call dword ptr [eax + 4]
00427c6c db442420                 fild dword ptr [esp + 0x20]
00427c70 51                       push ecx
00427c71 d91c24                   fstp dword ptr [esp]
00427c74 db442428                 fild dword ptr [esp + 0x28]
00427c78 51                       push ecx
00427c79 8b0f                     mov ecx, dword ptr [edi]
00427c7b d91c24                   fstp dword ptr [esp]
00427c7e e89df7ffff               call 0x427420
00427c83 8b442420                 mov eax, dword ptr [esp + 0x20]
00427c87 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00427c8b 8b542424                 mov edx, dword ptr [esp + 0x24]
00427c8f 83c03c                   add eax, 0x3c
00427c92 41                       inc ecx
00427c93 83c704                   add edi, 4
00427c96 83c21e                   add edx, 0x1e
00427c99 3d40010000               cmp eax, 0x140
00427c9e 894c2414                 mov dword ptr [esp + 0x14], ecx
00427ca2 89442420                 mov dword ptr [esp + 0x20], eax
00427ca6 89542424                 mov dword ptr [esp + 0x24], edx
00427caa 0f8c58fdffff             jl 0x427a08
00427cb0 8b8d94000000             mov ecx, dword ptr [ebp + 0x94]
00427cb6 c744241405000000         mov dword ptr [esp + 0x14], 5
00427cbe c744242432000000         mov dword ptr [esp + 0x24], 0x32
00427cc6 8b81b4000000             mov eax, dword ptr [ecx + 0xb4]
00427ccc 8bb9ac000000             mov edi, dword ptr [ecx + 0xac]
00427cd2 2bc7                     sub eax, edi
00427cd4 8d8df0010000             lea ecx, [ebp + 0x1f0]
00427cda 99                       cdq 
00427cdb 2bc2                     sub eax, edx
00427cdd 894c2420                 mov dword ptr [esp + 0x20], ecx
00427ce1 d1f8                     sar eax, 1
00427ce3 83e814                   sub eax, 0x14
00427ce6 89442434                 mov dword ptr [esp + 0x34], eax
00427cea 8d4c2440                 lea ecx, [esp + 0x40]
00427cee e80d680300               call 0x45e500
00427cf3 6a10                     push 0x10
00427cf5 c68424bc01000014         mov byte ptr [esp + 0x1bc], 0x14
00427cfd e8e95c3b00               call 0x7dd9eb
00427d02 83c404                   add esp, 4
00427d05 89442410                 mov dword ptr [esp + 0x10], eax
00427d09 3bc3                     cmp eax, ebx
00427d0b c68424b801000015         mov byte ptr [esp + 0x1b8], 0x15
00427d13 740d                     je 0x427d22
00427d15 8bc8                     mov ecx, eax
00427d17 e894740300               call 0x45f1b0
00427d1c 89442428                 mov dword ptr [esp + 0x28], eax
00427d20 eb04                     jmp 0x427d26
00427d22 895c2428                 mov dword ptr [esp + 0x28], ebx
00427d26 895c242c                 mov dword ptr [esp + 0x2c], ebx
00427d2a 66895c2430               mov word ptr [esp + 0x30], bx
00427d2f 8b542414                 mov edx, dword ptr [esp + 0x14]
00427d33 8d4c242c                 lea ecx, [esp + 0x2c]
00427d37 52                       push edx
00427d38 c68424bc01000016         mov byte ptr [esp + 0x1bc], 0x16
00427d40 e86b730300               call 0x45f0b0
00427d45 a14c9a8000               mov eax, dword ptr [0x809a4c]
00427d4a 8d4c2418                 lea ecx, [esp + 0x18]
00427d4e 89442410                 mov dword ptr [esp + 0x10], eax
00427d52 40                       inc eax
00427d53 50                       push eax
00427d54 895c241c                 mov dword ptr [esp + 0x1c], ebx
00427d58 66895c2420               mov word ptr [esp + 0x20], bx
00427d5d e8be720300               call 0x45f020
00427d62 8b3d489a8000             mov edi, dword ptr [0x809a48]
00427d68 3bfb                     cmp edi, ebx
00427d6a 7505                     jne 0x427d71
00427d6c bfd4988000               mov edi, 0x8098d4
00427d71 83c9ff                   or ecx, 0xffffffff
00427d74 33c0                     xor eax, eax
00427d76 f2ae                     repne scasb al, byte ptr es:[edi]
00427d78 f7d1                     not ecx
00427d7a 2bf9                     sub edi, ecx
00427d7c 8bc1                     mov eax, ecx
00427d7e 8bf7                     mov esi, edi
00427d80 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00427d84 c1e902                   shr ecx, 2
00427d87 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00427d89 8bc8                     mov ecx, eax
00427d8b 8b442410                 mov eax, dword ptr [esp + 0x10]
00427d8f 83e103                   and ecx, 3
00427d92 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00427d94 668944241c               mov word ptr [esp + 0x1c], ax
00427d99 8b0d549a8000             mov ecx, dword ptr [0x809a54]
00427d9f c68424b801000017         mov byte ptr [esp + 0x1b8], 0x17
00427da7 03c1                     add eax, ecx
00427da9 8d4c2418                 lea ecx, [esp + 0x18]
00427dad 89442410                 mov dword ptr [esp + 0x10], eax
00427db1 40                       inc eax
00427db2 50                       push eax
00427db3 e868720300               call 0x45f020
00427db8 8b3d509a8000             mov edi, dword ptr [0x809a50]
00427dbe 3bfb                     cmp edi, ebx
00427dc0 7505                     jne 0x427dc7
00427dc2 bfd4988000               mov edi, 0x8098d4
00427dc7 83c9ff                   or ecx, 0xffffffff
00427dca 33c0                     xor eax, eax
00427dcc f2ae                     repne scasb al, byte ptr es:[edi]
00427dce f7d1                     not ecx
00427dd0 2bf9                     sub edi, ecx
00427dd2 8bf7                     mov esi, edi
00427dd4 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00427dd8 8bd1                     mov edx, ecx
00427dda 83c9ff                   or ecx, 0xffffffff
00427ddd f2ae                     repne scasb al, byte ptr es:[edi]
00427ddf 8bca                     mov ecx, edx
00427de1 4f                       dec edi
00427de2 c1e902                   shr ecx, 2
00427de5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00427de7 8b442410                 mov eax, dword ptr [esp + 0x10]
00427deb 8bca                     mov ecx, edx
00427ded 83e103                   and ecx, 3
00427df0 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00427df2 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
00427df6 668944241c               mov word ptr [esp + 0x1c], ax
00427dfb 03c1                     add eax, ecx
00427dfd 8d4c2418                 lea ecx, [esp + 0x18]
00427e01 89442410                 mov dword ptr [esp + 0x10], eax
00427e05 40                       inc eax
00427e06 50                       push eax
00427e07 e814720300               call 0x45f020
00427e0c 8b7c242c                 mov edi, dword ptr [esp + 0x2c]
00427e10 3bfb                     cmp edi, ebx
00427e12 7505                     jne 0x427e19
00427e14 bfd4988000               mov edi, 0x8098d4
00427e19 83c9ff                   or ecx, 0xffffffff
00427e1c 33c0                     xor eax, eax
00427e1e f2ae                     repne scasb al, byte ptr es:[edi]
00427e20 f7d1                     not ecx
00427e22 2bf9                     sub edi, ecx
00427e24 8bf7                     mov esi, edi
00427e26 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00427e2a 8bd1                     mov edx, ecx
00427e2c 83c9ff                   or ecx, 0xffffffff
00427e2f f2ae                     repne scasb al, byte ptr es:[edi]
00427e31 8bca                     mov ecx, edx
00427e33 4f                       dec edi
00427e34 c1e902                   shr ecx, 2
00427e37 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00427e39 8b442410                 mov eax, dword ptr [esp + 0x10]
00427e3d 8bca                     mov ecx, edx
00427e3f 83e103                   and ecx, 3
00427e42 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00427e44 8b0d449a8000             mov ecx, dword ptr [0x809a44]
00427e4a 668944241c               mov word ptr [esp + 0x1c], ax
00427e4f 03c1                     add eax, ecx
00427e51 8d4c2418                 lea ecx, [esp + 0x18]
00427e55 89442410                 mov dword ptr [esp + 0x10], eax
00427e59 40                       inc eax
00427e5a 50                       push eax
00427e5b e8c0710300               call 0x45f020
00427e60 8b3d409a8000             mov edi, dword ptr [0x809a40]
00427e66 3bfb                     cmp edi, ebx
00427e68 7505                     jne 0x427e6f
00427e6a bfd4988000               mov edi, 0x8098d4
00427e6f 83c9ff                   or ecx, 0xffffffff
00427e72 33c0                     xor eax, eax
00427e74 f2ae                     repne scasb al, byte ptr es:[edi]
00427e76 f7d1                     not ecx
00427e78 2bf9                     sub edi, ecx
00427e7a 686c6c756e               push 0x6e756c6c
00427e7f 8bf7                     mov esi, edi
00427e81 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
00427e85 8bd1                     mov edx, ecx
00427e87 83c9ff                   or ecx, 0xffffffff
00427e8a f2ae                     repne scasb al, byte ptr es:[edi]
00427e8c 8bca                     mov ecx, edx
00427e8e 4f                       dec edi
00427e8f c1e902                   shr ecx, 2
00427e92 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00427e94 668b442414               mov ax, word ptr [esp + 0x14]
00427e99 8bca                     mov ecx, edx
00427e9b 83e103                   and ecx, 3
00427e9e 686c6c756e               push 0x6e756c6c
00427ea3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00427ea5 83ec08                   sub esp, 8
00427ea8 8d542428                 lea edx, [esp + 0x28]
00427eac 8bcc                     mov ecx, esp
00427eae 89642420                 mov dword ptr [esp + 0x20], esp
00427eb2 52                       push edx
00427eb3 6689442430               mov word ptr [esp + 0x30], ax
00427eb8 e8c3a0fdff               call 0x401f80
00427ebd 8b742438                 mov esi, dword ptr [esp + 0x38]
00427ec1 8bce                     mov ecx, esi
00427ec3 8b06                     mov eax, dword ptr [esi]
00427ec5 ff5008                   call dword ptr [eax + 8]
00427ec8 8b542418                 mov edx, dword ptr [esp + 0x18]
00427ecc 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00427ed0 52                       push edx
00427ed1 890d609a8000             mov dword ptr [0x809a60], ecx
00427ed7 c68424bc01000016         mov byte ptr [esp + 0x1bc], 0x16
00427edf e8fc5a3b00               call 0x7dd9e0
00427ee4 8b442430                 mov eax, dword ptr [esp + 0x30]
00427ee8 c68424bc01000014         mov byte ptr [esp + 0x1bc], 0x14
00427ef0 50                       push eax
00427ef1 e8ea5a3b00               call 0x7dd9e0
00427ef6 83c408                   add esp, 8
00427ef9 8d4c2440                 lea ecx, [esp + 0x40]
00427efd 56                       push esi
00427efe e8dd700300               call 0x45efe0
00427f03 8d4c2440                 lea ecx, [esp + 0x40]
00427f07 e8b46b0300               call 0x45eac0
00427f0c 3bf3                     cmp esi, ebx
00427f0e 8bf8                     mov edi, eax
00427f10 7408                     je 0x427f1a
00427f12 8b16                     mov edx, dword ptr [esi]
00427f14 6a01                     push 1
00427f16 8bce                     mov ecx, esi
00427f18 ff12                     call dword ptr [edx]
00427f1a 8d4c2440                 lea ecx, [esp + 0x40]
00427f1e 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
00427f25 e856660300               call 0x45e580
00427f2a 6683ff01                 cmp di, 1
00427f2e 0f85b0000000             jne 0x427fe4
00427f34 8b7c2414                 mov edi, dword ptr [esp + 0x14]
00427f38 8d442460                 lea eax, [esp + 0x60]
00427f3c 57                       push edi
00427f3d 50                       push eax
00427f3e e89d020000               call 0x4281e0
00427f43 83c408                   add esp, 8
00427f46 83f801                   cmp eax, 1
00427f49 0f8527010000             jne 0x428076
00427f4f 6a1c                     push 0x1c
00427f51 e8955a3b00               call 0x7dd9eb
00427f56 83c404                   add esp, 4
00427f59 89442410                 mov dword ptr [esp + 0x10], eax
00427f5d 3bc3                     cmp eax, ebx
00427f5f c68424b801000018         mov byte ptr [esp + 0x1b8], 0x18
00427f67 7417                     je 0x427f80
00427f69 8b8dd0010000             mov ecx, dword ptr [ebp + 0x1d0]
00427f6f 8d542460                 lea edx, [esp + 0x60]
00427f73 51                       push ecx
00427f74 57                       push edi
00427f75 52                       push edx
00427f76 55                       push ebp
00427f77 8bc8                     mov ecx, eax
00427f79 e882f0ffff               call 0x427000
00427f7e eb02                     jmp 0x427f82
00427f80 33c0                     xor eax, eax
00427f82 8b742420                 mov esi, dword ptr [esp + 0x20]
00427f86 68a0000000               push 0xa0
00427f8b 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
00427f92 8906                     mov dword ptr [esi], eax
00427f94 e8525a3b00               call 0x7dd9eb
00427f99 83c404                   add esp, 4
00427f9c 89442410                 mov dword ptr [esp + 0x10], eax
00427fa0 3bc3                     cmp eax, ebx
00427fa2 c68424b801000019         mov byte ptr [esp + 0x1b8], 0x19
00427faa 7423                     je 0x427fcf
00427fac 8b0e                     mov ecx, dword ptr [esi]
00427fae 6a03                     push 3
00427fb0 8b4904                   mov ecx, dword ptr [ecx + 4]
00427fb3 51                       push ecx
00427fb4 55                       push ebp
00427fb5 8bc8                     mov ecx, eax
00427fb7 e8a491fdff               call 0x401160
00427fbc 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
00427fc3 894628                   mov dword ptr [esi + 0x28], eax
00427fc6 895c2438                 mov dword ptr [esp + 0x38], ebx
00427fca e9ab000000               jmp 0x42807a
00427fcf 33c0                     xor eax, eax
00427fd1 889c24b8010000           mov byte ptr [esp + 0x1b8], bl
00427fd8 894628                   mov dword ptr [esi + 0x28], eax
00427fdb 895c2438                 mov dword ptr [esp + 0x38], ebx
00427fdf e996000000               jmp 0x42807a
00427fe4 6a1c                     push 0x1c
00427fe6 e8005a3b00               call 0x7dd9eb
00427feb 83c404                   add esp, 4
00427fee 89442410                 mov dword ptr [esp + 0x10], eax
00427ff2 3bc3                     cmp eax, ebx
00427ff4 c68424b80100001a         mov byte ptr [esp + 0x1b8], 0x1a
00427ffc 741b                     je 0x428019
00427ffe 8b95d0010000             mov edx, dword ptr [ebp + 0x1d0]
00428004 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00428008 52                       push edx
00428009 51                       push ecx
0042800a 68d4988000               push 0x8098d4
0042800f 55                       push ebp
00428010 8bc8                     mov ecx, eax
00428012 e8e9efffff               call 0x427000
00428017 eb02                     jmp 0x42801b
00428019 33c0                     xor eax, eax
0042801b 8b742420                 mov esi, dword ptr [esp + 0x20]
0042801f 68a0000000               push 0xa0
00428024 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
0042802b 8906                     mov dword ptr [esi], eax
0042802d e8b9593b00               call 0x7dd9eb
00428032 83c404                   add esp, 4
00428035 89442410                 mov dword ptr [esp + 0x10], eax
00428039 3bc3                     cmp eax, ebx
0042803b c68424b80100001b         mov byte ptr [esp + 0x1b8], 0x1b
00428043 7412                     je 0x428057
00428045 8b16                     mov edx, dword ptr [esi]
00428047 6a03                     push 3
00428049 8b4a04                   mov ecx, dword ptr [edx + 4]
0042804c 51                       push ecx
0042804d 55                       push ebp
0042804e 8bc8                     mov ecx, eax
00428050 e80b91fdff               call 0x401160
00428055 eb02                     jmp 0x428059
00428057 33c0                     xor eax, eax
00428059 894628                   mov dword ptr [esi + 0x28], eax
0042805c 8b0e                     mov ecx, dword ptr [esi]
0042805e 6a01                     push 1
00428060 889c24bc010000           mov byte ptr [esp + 0x1bc], bl
00428067 8b01                     mov eax, dword ptr [ecx]
00428069 ff5004                   call dword ptr [eax + 4]
0042806c 8b742420                 mov esi, dword ptr [esp + 0x20]
00428070 8b7c2414                 mov edi, dword ptr [esp + 0x14]
00428074 eb04                     jmp 0x42807a
00428076 8b742420                 mov esi, dword ptr [esp + 0x20]
0042807a db442424                 fild dword ptr [esp + 0x24]
0042807e 51                       push ecx
0042807f d91c24                   fstp dword ptr [esp]
00428082 db442438                 fild dword ptr [esp + 0x38]
00428086 51                       push ecx
00428087 8b0e                     mov ecx, dword ptr [esi]
00428089 d91c24                   fstp dword ptr [esp]
0042808c e88ff3ffff               call 0x427420
00428091 8b542424                 mov edx, dword ptr [esp + 0x24]
00428095 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
00428099 83c604                   add esi, 4
0042809c 47                       inc edi
0042809d 897c2414                 mov dword ptr [esp + 0x14], edi
004280a1 83c7fb                   add edi, -5
004280a4 83c23c                   add edx, 0x3c
004280a7 83c11e                   add ecx, 0x1e
004280aa 83ff05                   cmp edi, 5
004280ad 89742420                 mov dword ptr [esp + 0x20], esi
004280b1 89542424                 mov dword ptr [esp + 0x24], edx
004280b5 894c2434                 mov dword ptr [esp + 0x34], ecx
004280b9 0f8c2bfcffff             jl 0x427cea
004280bf b801000000               mov eax, 1
004280c4 6639442438               cmp word ptr [esp + 0x38], ax
004280c9 7509                     jne 0x4280d4
004280cb 6689854c020000           mov word ptr [ebp + 0x24c], ax
004280d2 eb07                     jmp 0x4280db
004280d4 66899d4c020000           mov word ptr [ebp + 0x24c], bx
004280db 8b8c24b0010000           mov ecx, dword ptr [esp + 0x1b0]
004280e2 5f                       pop edi
004280e3 66899d46020000           mov word ptr [ebp + 0x246], bx
004280ea 8bc5                     mov eax, ebp
004280ec 5e                       pop esi
004280ed 5d                       pop ebp
004280ee 64890d00000000           mov dword ptr fs:[0], ecx
004280f5 5b                       pop ebx
004280f6 81c4ac010000             add esp, 0x1ac
004280fc c20800                   ret 8
