004317a0 6aff                     push -1
004317a2 681ab37e00               push 0x7eb31a
004317a7 64a100000000             mov eax, dword ptr fs:[0]
004317ad 50                       push eax
004317ae 64892500000000           mov dword ptr fs:[0], esp
004317b5 81ecac000000             sub esp, 0xac
004317bb 8b8424c0000000           mov eax, dword ptr [esp + 0xc0]
004317c2 53                       push ebx
004317c3 55                       push ebp
004317c4 8be9                     mov ebp, ecx
004317c6 8b8c24c4000000           mov ecx, dword ptr [esp + 0xc4]
004317cd 56                       push esi
004317ce 57                       push edi
004317cf 50                       push eax
004317d0 51                       push ecx
004317d1 8bcd                     mov ecx, ebp
004317d3 896c241c                 mov dword ptr [esp + 0x1c], ebp
004317d7 e8249ffeff               call 0x41b700
004317dc 33db                     xor ebx, ebx
004317de 899dcc030000             mov dword ptr [ebp + 0x3cc], ebx
004317e4 8b1500a18000             mov edx, dword ptr [0x80a100]
004317ea a1fca08000               mov eax, dword ptr [0x80a0fc]
004317ef 42                       inc edx
004317f0 3bc3                     cmp eax, ebx
004317f2 899c24c4000000           mov dword ptr [esp + 0xc4], ebx
004317f9 891500a18000             mov dword ptr [0x80a100], edx
004317ff 740a                     je 0x43180b
00431801 8b10                     mov edx, dword ptr [eax]
00431803 8915fca08000             mov dword ptr [0x80a0fc], edx
00431809 eb5c                     jmp 0x431867
0043180b 8b0df8a08000             mov ecx, dword ptr [0x80a0f8]
00431811 a1f4a08000               mov eax, dword ptr [0x80a0f4]
00431816 3bc8                     cmp ecx, eax
00431818 7542                     jne 0x43185c
0043181a 6a08                     push 8
0043181c e8cac13a00               call 0x7dd9eb
00431821 68fc0f0000               push 0xffc
00431826 8bf0                     mov esi, eax
00431828 e8bec13a00               call 0x7dd9eb
0043182d 894604                   mov dword ptr [esi + 4], eax
00431830 a1f0a08000               mov eax, dword ptr [0x80a0f0]
00431835 8906                     mov dword ptr [esi], eax
00431837 8935f0a08000             mov dword ptr [0x80a0f0], esi
0043183d 8b7604                   mov esi, dword ptr [esi + 4]
00431840 83c408                   add esp, 8
00431843 8bc6                     mov eax, esi
00431845 8d8efc0f0000             lea ecx, [esi + 0xffc]
0043184b 83c60c                   add esi, 0xc
0043184e 890df4a08000             mov dword ptr [0x80a0f4], ecx
00431854 8935f8a08000             mov dword ptr [0x80a0f8], esi
0043185a eb0b                     jmp 0x431867
0043185c 8bc1                     mov eax, ecx
0043185e 83c10c                   add ecx, 0xc
00431861 890df8a08000             mov dword ptr [0x80a0f8], ecx
00431867 8985c8030000             mov dword ptr [ebp + 0x3c8], eax
0043186d 8900                     mov dword ptr [eax], eax
0043186f 8b85c8030000             mov eax, dword ptr [ebp + 0x3c8]
00431875 894004                   mov dword ptr [eax + 4], eax
00431878 c74500303d7f00           mov dword ptr [ebp], 0x7f3d30
0043187f c7450c283d7f00           mov dword ptr [ebp + 0xc], 0x7f3d28
00431886 c745181c3d7f00           mov dword ptr [ebp + 0x18], 0x7f3d1c
0043188d c7456c143d7f00           mov dword ptr [ebp + 0x6c], 0x7f3d14
00431894 c7457c043d7f00           mov dword ptr [ebp + 0x7c], 0x7f3d04
0043189b 8b1500a38000             mov edx, dword ptr [0x80a300]
004318a1 bf01000000               mov edi, 1
004318a6 8995c4030000             mov dword ptr [ebp + 0x3c4], edx
004318ac 68f8018000               push 0x8001f8
004318b1 8bcd                     mov ecx, ebp
004318b3 c68424c800000001         mov byte ptr [esp + 0xc8], 1
004318bb 893dd4a28000             mov dword ptr [0x80a2d4], edi
004318c1 e8baa5feff               call 0x41be80
004318c6 6689bdc8000000           mov word ptr [ebp + 0xc8], di
004318cd 8b8dec000000             mov ecx, dword ptr [ebp + 0xec]
004318d3 57                       push edi
004318d4 8b01                     mov eax, dword ptr [ecx]
004318d6 ff5030                   call dword ptr [eax + 0x30]
004318d9 53                       push ebx
004318da 68ec018000               push 0x8001ec
004318df 8bcd                     mov ecx, ebp
004318e1 89bd08010000             mov dword ptr [ebp + 0x108], edi
004318e7 e814a6feff               call 0x41bf00
004318ec 57                       push edi
004318ed 68e0018000               push 0x8001e0
004318f2 8bcd                     mov ecx, ebp
004318f4 e807a6feff               call 0x41bf00
004318f9 6a02                     push 2
004318fb 68d4018000               push 0x8001d4
00431900 8bcd                     mov ecx, ebp
00431902 e8f9a5feff               call 0x41bf00
00431907 6a03                     push 3
00431909 68c8018000               push 0x8001c8
0043190e 8bcd                     mov ecx, ebp
00431910 e8eba5feff               call 0x41bf00
00431915 6a04                     push 4
00431917 68bc018000               push 0x8001bc
0043191c 8bcd                     mov ecx, ebp
0043191e e8dda5feff               call 0x41bf00
00431923 6a05                     push 5
00431925 68b0018000               push 0x8001b0
0043192a 8bcd                     mov ecx, ebp
0043192c e8cfa5feff               call 0x41bf00
00431931 6a06                     push 6
00431933 68a4018000               push 0x8001a4
00431938 8bcd                     mov ecx, ebp
0043193a e8c1a5feff               call 0x41bf00
0043193f 8b85dc000000             mov eax, dword ptr [ebp + 0xdc]
00431945 8b30                     mov esi, dword ptr [eax]
00431947 3bf0                     cmp esi, eax
00431949 7415                     je 0x431960
0043194b 8b4e08                   mov ecx, dword ptr [esi + 8]
0043194e 53                       push ebx
0043194f e86cd6fdff               call 0x40efc0
00431954 8b36                     mov esi, dword ptr [esi]
00431956 8b85dc000000             mov eax, dword ptr [ebp + 0xdc]
0043195c 3bf0                     cmp esi, eax
0043195e 75eb                     jne 0x43194b
00431960 8b8424cc000000           mov eax, dword ptr [esp + 0xcc]
00431967 663998f6030000           cmp word ptr [eax + 0x3f6], bx
0043196e 0f8591000000             jne 0x431a05
00431974 663998f4030000           cmp word ptr [eax + 0x3f4], bx
0043197b 66893d78478000           mov word ptr [0x804778], di
00431982 743d                     je 0x4319c1
00431984 66891d7a478000           mov word ptr [0x80477a], bx
0043198b 66893d7c478000           mov word ptr [0x80477c], di
00431992 66893d7e478000           mov word ptr [0x80477e], di
00431999 66893d80478000           mov word ptr [0x804780], di
004319a0 66891d82478000           mov word ptr [0x804782], bx
004319a7 66893deaa08000           mov word ptr [0x80a0ea], di
004319ae 66893deea08000           mov word ptr [0x80a0ee], di
004319b5 c705744780000c000000     mov dword ptr [0x804774], 0xc
004319bf eb4d                     jmp 0x431a0e
004319c1 66893d7a478000           mov word ptr [0x80477a], di
004319c8 66893d7c478000           mov word ptr [0x80477c], di
004319cf 66893d7e478000           mov word ptr [0x80477e], di
004319d6 66893d80478000           mov word ptr [0x804780], di
004319dd 66893d82478000           mov word ptr [0x804782], di
004319e4 66891deaa08000           mov word ptr [0x80a0ea], bx
004319eb 66891deca08000           mov word ptr [0x80a0ec], bx
004319f2 66891deea08000           mov word ptr [0x80a0ee], bx
004319f9 c705744780000e000000     mov dword ptr [0x804774], 0xe
00431a03 eb10                     jmp 0x431a15
00431a05 66391deea08000           cmp word ptr [0x80a0ee], bx
00431a0c 7407                     je 0x431a15
00431a0e 66893deca08000           mov word ptr [0x80a0ec], di
00431a15 8b80e4000000             mov eax, dword ptr [eax + 0xe4]
00431a1b 3bc3                     cmp eax, ebx
00431a1d 7505                     jne 0x431a24
00431a1f b8d4988000               mov eax, 0x8098d4
00431a24 8bf8                     mov edi, eax
00431a26 83c9ff                   or ecx, 0xffffffff
00431a29 33c0                     xor eax, eax
00431a2b 8d542418                 lea edx, [esp + 0x18]
00431a2f f2ae                     repne scasb al, byte ptr es:[edi]
00431a31 f7d1                     not ecx
00431a33 2bf9                     sub edi, ecx
00431a35 8bc1                     mov eax, ecx
00431a37 8bf7                     mov esi, edi
00431a39 8bfa                     mov edi, edx
00431a3b 8d542418                 lea edx, [esp + 0x18]
00431a3f c1e902                   shr ecx, 2
00431a42 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431a44 8bc8                     mov ecx, eax
00431a46 33c0                     xor eax, eax
00431a48 83e103                   and ecx, 3
00431a4b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431a4d bff8158000               mov edi, 0x8015f8
00431a52 83c9ff                   or ecx, 0xffffffff
00431a55 f2ae                     repne scasb al, byte ptr es:[edi]
00431a57 f7d1                     not ecx
00431a59 2bf9                     sub edi, ecx
00431a5b 8bf7                     mov esi, edi
00431a5d 8bfa                     mov edi, edx
00431a5f 8bd1                     mov edx, ecx
00431a61 83c9ff                   or ecx, 0xffffffff
00431a64 f2ae                     repne scasb al, byte ptr es:[edi]
00431a66 8bca                     mov ecx, edx
00431a68 4f                       dec edi
00431a69 c1e902                   shr ecx, 2
00431a6c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431a6e 8bca                     mov ecx, edx
00431a70 8d442418                 lea eax, [esp + 0x18]
00431a74 83e103                   and ecx, 3
00431a77 50                       push eax
00431a78 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431a7a 8bb424d0000000           mov esi, dword ptr [esp + 0xd0]
00431a81 8bce                     mov ecx, esi
00431a83 e808b80100               call 0x44d290
00431a88 85c0                     test eax, eax
00431a8a 750e                     jne 0x431a9a
00431a8c 53                       push ebx
00431a8d 53                       push ebx
00431a8e 68f8158000               push 0x8015f8
00431a93 8bce                     mov ecx, esi
00431a95 e856b80100               call 0x44d2f0
00431a9a 8bbee4000000             mov edi, dword ptr [esi + 0xe4]
00431aa0 3bfb                     cmp edi, ebx
00431aa2 7505                     jne 0x431aa9
00431aa4 bfd4988000               mov edi, 0x8098d4
00431aa9 83c9ff                   or ecx, 0xffffffff
00431aac 33c0                     xor eax, eax
00431aae f2ae                     repne scasb al, byte ptr es:[edi]
00431ab0 f7d1                     not ecx
00431ab2 2bf9                     sub edi, ecx
00431ab4 8d542418                 lea edx, [esp + 0x18]
00431ab8 8bc1                     mov eax, ecx
00431aba 8bf7                     mov esi, edi
00431abc 8bfa                     mov edi, edx
00431abe 8d542418                 lea edx, [esp + 0x18]
00431ac2 c1e902                   shr ecx, 2
00431ac5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431ac7 8bc8                     mov ecx, eax
00431ac9 33c0                     xor eax, eax
00431acb 83e103                   and ecx, 3
00431ace f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431ad0 bf04168000               mov edi, 0x801604
00431ad5 83c9ff                   or ecx, 0xffffffff
00431ad8 f2ae                     repne scasb al, byte ptr es:[edi]
00431ada f7d1                     not ecx
00431adc 2bf9                     sub edi, ecx
00431ade 8bf7                     mov esi, edi
00431ae0 8bfa                     mov edi, edx
00431ae2 8bd1                     mov edx, ecx
00431ae4 83c9ff                   or ecx, 0xffffffff
00431ae7 f2ae                     repne scasb al, byte ptr es:[edi]
00431ae9 8bca                     mov ecx, edx
00431aeb 4f                       dec edi
00431aec c1e902                   shr ecx, 2
00431aef f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431af1 8bca                     mov ecx, edx
00431af3 8d442418                 lea eax, [esp + 0x18]
00431af7 83e103                   and ecx, 3
00431afa 50                       push eax
00431afb f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431afd 8bb424d0000000           mov esi, dword ptr [esp + 0xd0]
00431b04 8bce                     mov ecx, esi
00431b06 e885b70100               call 0x44d290
00431b0b 85c0                     test eax, eax
00431b0d 750e                     jne 0x431b1d
00431b0f 53                       push ebx
00431b10 53                       push ebx
00431b11 6804168000               push 0x801604
00431b16 8bce                     mov ecx, esi
00431b18 e8d3b70100               call 0x44d2f0
00431b1d bf01000000               mov edi, 1
00431b22 8bce                     mov ecx, esi
00431b24 57                       push edi
00431b25 57                       push edi
00431b26 686c488000               push 0x80486c
00431b2b e8c0b70100               call 0x44d2f0
00431b30 83be8002000004           cmp dword ptr [esi + 0x280], 4
00431b37 7506                     jne 0x431b3f
00431b39 899e80020000             mov dword ptr [esi + 0x280], ebx
00431b3f 83be8402000002           cmp dword ptr [esi + 0x284], 2
00431b46 7506                     jne 0x431b4e
00431b48 899e84020000             mov dword ptr [esi + 0x284], ebx
00431b4e 39be84020000             cmp dword ptr [esi + 0x284], edi
00431b54 7509                     jne 0x431b5f
00431b56 6689bd84040000           mov word ptr [ebp + 0x484], di
00431b5d eb07                     jmp 0x431b66
00431b5f 66899d84040000           mov word ptr [ebp + 0x484], bx
00431b66 8bb6e4000000             mov esi, dword ptr [esi + 0xe4]
00431b6c 3bf3                     cmp esi, ebx
00431b6e 8bfe                     mov edi, esi
00431b70 7505                     jne 0x431b77
00431b72 bfd4988000               mov edi, 0x8098d4
00431b77 83c9ff                   or ecx, 0xffffffff
00431b7a 33c0                     xor eax, eax
00431b7c f2ae                     repne scasb al, byte ptr es:[edi]
00431b7e f7d1                     not ecx
00431b80 2bf9                     sub edi, ecx
00431b82 8d542418                 lea edx, [esp + 0x18]
00431b86 8bc1                     mov eax, ecx
00431b88 8bf7                     mov esi, edi
00431b8a 8bfa                     mov edi, edx
00431b8c 8d542418                 lea edx, [esp + 0x18]
00431b90 c1e902                   shr ecx, 2
00431b93 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431b95 8bc8                     mov ecx, eax
00431b97 83e103                   and ecx, 3
00431b9a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431b9c 8b8c24cc000000           mov ecx, dword ptr [esp + 0xcc]
00431ba3 8b8180020000             mov eax, dword ptr [ecx + 0x280]
00431ba9 83c9ff                   or ecx, 0xffffffff
00431bac 8b3c85a4478000           mov edi, dword ptr [eax*4 + 0x8047a4]
00431bb3 33c0                     xor eax, eax
00431bb5 f2ae                     repne scasb al, byte ptr es:[edi]
00431bb7 f7d1                     not ecx
00431bb9 2bf9                     sub edi, ecx
00431bbb 8bf7                     mov esi, edi
00431bbd 8bfa                     mov edi, edx
00431bbf 8bd1                     mov edx, ecx
00431bc1 83c9ff                   or ecx, 0xffffffff
00431bc4 f2ae                     repne scasb al, byte ptr es:[edi]
00431bc6 8bca                     mov ecx, edx
00431bc8 4f                       dec edi
00431bc9 c1e902                   shr ecx, 2
00431bcc f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431bce 8bca                     mov ecx, edx
00431bd0 8d442418                 lea eax, [esp + 0x18]
00431bd4 83e103                   and ecx, 3
00431bd7 50                       push eax
00431bd8 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431bda 8bb424d0000000           mov esi, dword ptr [esp + 0xd0]
00431be1 8bce                     mov ecx, esi
00431be3 e8a8b60100               call 0x44d290
00431be8 85c0                     test eax, eax
00431bea 7517                     jne 0x431c03
00431bec 8b8e80020000             mov ecx, dword ptr [esi + 0x280]
00431bf2 53                       push ebx
00431bf3 53                       push ebx
00431bf4 8b148da4478000           mov edx, dword ptr [ecx*4 + 0x8047a4]
00431bfb 8bce                     mov ecx, esi
00431bfd 52                       push edx
00431bfe e8edb60100               call 0x44d2f0
00431c03 8b8680020000             mov eax, dword ptr [esi + 0x280]
00431c09 83c9ff                   or ecx, 0xffffffff
00431c0c 8d542418                 lea edx, [esp + 0x18]
00431c10 8b3c85a4478000           mov edi, dword ptr [eax*4 + 0x8047a4]
00431c17 33c0                     xor eax, eax
00431c19 f2ae                     repne scasb al, byte ptr es:[edi]
00431c1b f7d1                     not ecx
00431c1d 2bf9                     sub edi, ecx
00431c1f 8bc1                     mov eax, ecx
00431c21 8bf7                     mov esi, edi
00431c23 8bfa                     mov edi, edx
00431c25 8d542418                 lea edx, [esp + 0x18]
00431c29 c1e902                   shr ecx, 2
00431c2c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431c2e 8bc8                     mov ecx, eax
00431c30 33c0                     xor eax, eax
00431c32 83e103                   and ecx, 3
00431c35 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431c37 bf64488000               mov edi, 0x804864
00431c3c 83c9ff                   or ecx, 0xffffffff
00431c3f f2ae                     repne scasb al, byte ptr es:[edi]
00431c41 f7d1                     not ecx
00431c43 2bf9                     sub edi, ecx
00431c45 8bf7                     mov esi, edi
00431c47 8bfa                     mov edi, edx
00431c49 8bd1                     mov edx, ecx
00431c4b 83c9ff                   or ecx, 0xffffffff
00431c4e f2ae                     repne scasb al, byte ptr es:[edi]
00431c50 8bca                     mov ecx, edx
00431c52 4f                       dec edi
00431c53 c1e902                   shr ecx, 2
00431c56 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00431c58 8bca                     mov ecx, edx
00431c5a 8d442418                 lea eax, [esp + 0x18]
00431c5e 83e103                   and ecx, 3
00431c61 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00431c63 8bb424cc000000           mov esi, dword ptr [esp + 0xcc]
00431c6a bf01000000               mov edi, 1
00431c6f 57                       push edi
00431c70 57                       push edi
00431c71 50                       push eax
00431c72 8bce                     mov ecx, esi
00431c74 e877b60100               call 0x44d2f0
00431c79 8bcd                     mov ecx, ebp
00431c7b c785c406000011000000     mov dword ptr [ebp + 0x6c4], 0x11
00431c85 e846f7ffff               call 0x4313d0
00431c8a 66399e14030000           cmp word ptr [esi + 0x314], bx
00431c91 7556                     jne 0x431ce9
00431c93 8b8ed0030000             mov ecx, dword ptr [esi + 0x3d0]
00431c99 8b96d4030000             mov edx, dword ptr [esi + 0x3d4]
00431c9f 898ed8030000             mov dword ptr [esi + 0x3d8], ecx
00431ca5 8996dc030000             mov dword ptr [esi + 0x3dc], edx
00431cab c786d003000010000000     mov dword ptr [esi + 0x3d0], 0x10
00431cb5 c786d403000004000000     mov dword ptr [esi + 0x3d4], 4
00431cbf 6689bec0030000           mov word ptr [esi + 0x3c0], di
00431cc6 6689be14030000           mov word ptr [esi + 0x314], di
00431ccd a1609a8000               mov eax, dword ptr [0x809a60]
00431cd2 8d8e70020000             lea ecx, [esi + 0x270]
00431cd8 50                       push eax
00431cd9 51                       push ecx
00431cda e87100fdff               call 0x401d50
00431cdf 83c408                   add esp, 8
00431ce2 8bcd                     mov ecx, ebp
00431ce4 e8273a0100               call 0x445710
00431ce9 8bcd                     mov ecx, ebp
00431ceb 66899df8070000           mov word ptr [ebp + 0x7f8], bx
00431cf2 e8e9ecffff               call 0x4309e0
00431cf7 6a14                     push 0x14
00431cf9 e8edbc3a00               call 0x7dd9eb
00431cfe 83c404                   add esp, 4
00431d01 89442410                 mov dword ptr [esp + 0x10], eax
00431d05 3bc3                     cmp eax, ebx
00431d07 c68424c400000002         mov byte ptr [esp + 0xc4], 2
00431d0f 7413                     je 0x431d24
00431d11 8bc8                     mov ecx, eax
00431d13 e808a00300               call 0x46bd20
00431d18 8b442410                 mov eax, dword ptr [esp + 0x10]
00431d1c c7000c157f00             mov dword ptr [eax], 0x7f150c
00431d22 eb02                     jmp 0x431d26
00431d24 33c0                     xor eax, eax
00431d26 50                       push eax
00431d27 8bcd                     mov ecx, ebp
00431d29 c68424c800000001         mov byte ptr [esp + 0xc8], 1
00431d31 e87ab20200               call 0x45cfb0
00431d36 89bd2c030000             mov dword ptr [ebp + 0x32c], edi
00431d3c 66391d82478000           cmp word ptr [0x804782], bx
00431d43 7409                     je 0x431d4e
00431d45 6689bd9c040000           mov word ptr [ebp + 0x49c], di
00431d4c eb07                     jmp 0x431d55
00431d4e 66899d9c040000           mov word ptr [ebp + 0x49c], bx
00431d55 8d94249c000000           lea edx, [esp + 0x9c]
00431d5c 52                       push edx
00431d5d ff1520027f00             call dword ptr [0x7f0220]
00431d63 81bc24a400000080a81201   cmp dword ptr [esp + 0xa4], 0x112a880
00431d6e 7609                     jbe 0x431d79
00431d70 6689bd44040000           mov word ptr [ebp + 0x444], di
00431d77 eb07                     jmp 0x431d80
00431d79 66899d44040000           mov word ptr [ebp + 0x444], bx
00431d80 8b8424d4000000           mov eax, dword ptr [esp + 0xd4]
00431d87 6689bd74040000           mov word ptr [ebp + 0x474], di
00431d8e 66899d76040000           mov word ptr [ebp + 0x476], bx
00431d95 6689bd46040000           mov word ptr [ebp + 0x446], di
00431d9c 898504040000             mov dword ptr [ebp + 0x404], eax
00431da2 898500040000             mov dword ptr [ebp + 0x400], eax
00431da8 66899d0c040000           mov word ptr [ebp + 0x40c], bx
00431daf 8b8500040000             mov eax, dword ptr [ebp + 0x400]
00431db5 53                       push ebx
00431db6 8b0c8584478000           mov ecx, dword ptr [eax*4 + 0x804784]
00431dbd 898dec070000             mov dword ptr [ebp + 0x7ec], ecx
00431dc3 899d08040000             mov dword ptr [ebp + 0x408], ebx
00431dc9 66899d3c040000           mov word ptr [ebp + 0x43c], bx
00431dd0 89bdc0010000             mov dword ptr [ebp + 0x1c0], edi
00431dd6 89bdc4010000             mov dword ptr [ebp + 0x1c4], edi
00431ddc 66899df4030000           mov word ptr [ebp + 0x3f4], bx
00431de3 66899df6030000           mov word ptr [ebp + 0x3f6], bx
00431dea 66899df8030000           mov word ptr [ebp + 0x3f8], bx
00431df1 66899dfa030000           mov word ptr [ebp + 0x3fa], bx
00431df8 66899ddc030000           mov word ptr [ebp + 0x3dc], bx
00431dff 66899d3a030000           mov word ptr [ebp + 0x33a], bx
00431e06 66899dec030000           mov word ptr [ebp + 0x3ec], bx
00431e0d 66899d38030000           mov word ptr [ebp + 0x338], bx
00431e14 899dd8030000             mov dword ptr [ebp + 0x3d8], ebx
00431e1a 66899dc8060000           mov word ptr [ebp + 0x6c8], bx
00431e21 8bcd                     mov ecx, ebp
00431e23 66899db8030000           mov word ptr [ebp + 0x3b8], bx
00431e2a e8917b0000               call 0x4399c0
00431e2f 899dc0030000             mov dword ptr [ebp + 0x3c0], ebx
00431e35 899dbc030000             mov dword ptr [ebp + 0x3bc], ebx
00431e3b 66899d4c060000           mov word ptr [ebp + 0x64c], bx
00431e42 8dbd50060000             lea edi, [ebp + 0x650]
00431e48 b907000000               mov ecx, 7
00431e4d 33c0                     xor eax, eax
00431e4f 66899d6c060000           mov word ptr [ebp + 0x66c], bx
00431e56 f3ab                     rep stosd dword ptr es:[edi], eax
00431e58 66c785300300000100       mov word ptr [ebp + 0x330], 1
00431e61 66899d36030000           mov word ptr [ebp + 0x336], bx
00431e68 66899d34030000           mov word ptr [ebp + 0x334], bx
00431e6f 66899d32030000           mov word ptr [ebp + 0x332], bx
00431e76 899df4070000             mov dword ptr [ebp + 0x7f4], ebx
00431e7c 899dbc060000             mov dword ptr [ebp + 0x6bc], ebx
00431e82 899dcc060000             mov dword ptr [ebp + 0x6cc], ebx
00431e88 899dd8060000             mov dword ptr [ebp + 0x6d8], ebx
00431e8e 899ddc060000             mov dword ptr [ebp + 0x6dc], ebx
00431e94 899de0060000             mov dword ptr [ebp + 0x6e0], ebx
00431e9a 899df8060000             mov dword ptr [ebp + 0x6f8], ebx
00431ea0 899df4060000             mov dword ptr [ebp + 0x6f4], ebx
00431ea6 899df0060000             mov dword ptr [ebp + 0x6f0], ebx
00431eac 899d68070000             mov dword ptr [ebp + 0x768], ebx
00431eb2 899d6c070000             mov dword ptr [ebp + 0x76c], ebx
00431eb8 899d64070000             mov dword ptr [ebp + 0x764], ebx
00431ebe 899dac060000             mov dword ptr [ebp + 0x6ac], ebx
00431ec4 899da0060000             mov dword ptr [ebp + 0x6a0], ebx
00431eca 899da4060000             mov dword ptr [ebp + 0x6a4], ebx
00431ed0 899d38070000             mov dword ptr [ebp + 0x738], ebx
00431ed6 899d3c070000             mov dword ptr [ebp + 0x73c], ebx
00431edc 899d44070000             mov dword ptr [ebp + 0x744], ebx
00431ee2 66899d0a070000           mov word ptr [ebp + 0x70a], bx
00431ee9 66899d08070000           mov word ptr [ebp + 0x708], bx
00431ef0 66899d06070000           mov word ptr [ebp + 0x706], bx
00431ef7 66899d04070000           mov word ptr [ebp + 0x704], bx
00431efe 66899d02070000           mov word ptr [ebp + 0x702], bx
00431f05 66899d00070000           mov word ptr [ebp + 0x700], bx
00431f0c 66899dfe060000           mov word ptr [ebp + 0x6fe], bx
00431f13 66899dfc060000           mov word ptr [ebp + 0x6fc], bx
00431f1a 8b96d4030000             mov edx, dword ptr [esi + 0x3d4]
00431f20 66899d20070000           mov word ptr [ebp + 0x720], bx
00431f27 89950c070000             mov dword ptr [ebp + 0x70c], edx
00431f2d 899d24070000             mov dword ptr [ebp + 0x724], ebx
00431f33 66899d2c070000           mov word ptr [ebp + 0x72c], bx
00431f3a 66899d2a070000           mov word ptr [ebp + 0x72a], bx
00431f41 66899d28070000           mov word ptr [ebp + 0x728], bx
00431f48 66899d8e070000           mov word ptr [ebp + 0x78e], bx
00431f4f 899d90070000             mov dword ptr [ebp + 0x790], ebx
00431f55 899d94070000             mov dword ptr [ebp + 0x794], ebx
00431f5b 66899d18070000           mov word ptr [ebp + 0x718], bx
00431f62 899d14070000             mov dword ptr [ebp + 0x714], ebx
00431f68 899d30070000             mov dword ptr [ebp + 0x730], ebx
00431f6e 899d40070000             mov dword ptr [ebp + 0x740], ebx
00431f74 66899d4a070000           mov word ptr [ebp + 0x74a], bx
00431f7b 66899d48070000           mov word ptr [ebp + 0x748], bx
00431f82 66899d52070000           mov word ptr [ebp + 0x752], bx
00431f89 66899d50070000           mov word ptr [ebp + 0x750], bx
00431f90 66899d4e070000           mov word ptr [ebp + 0x74e], bx
00431f97 66899d4c070000           mov word ptr [ebp + 0x74c], bx
00431f9e 66899d7e070000           mov word ptr [ebp + 0x77e], bx
00431fa5 66899d7c070000           mov word ptr [ebp + 0x77c], bx
00431fac 66899d7a070000           mov word ptr [ebp + 0x77a], bx
00431fb3 66899d78070000           mov word ptr [ebp + 0x778], bx
00431fba 66899d76070000           mov word ptr [ebp + 0x776], bx
00431fc1 66899d74070000           mov word ptr [ebp + 0x774], bx
00431fc8 899d80070000             mov dword ptr [ebp + 0x780], ebx
00431fce 66899d8c070000           mov word ptr [ebp + 0x78c], bx
00431fd5 66899da0070000           mov word ptr [ebp + 0x7a0], bx
00431fdc 66899d9e070000           mov word ptr [ebp + 0x79e], bx
00431fe3 66899d9c070000           mov word ptr [ebp + 0x79c], bx
00431fea 66899db0070000           mov word ptr [ebp + 0x7b0], bx
00431ff1 66899dae070000           mov word ptr [ebp + 0x7ae], bx
00431ff8 66899dac070000           mov word ptr [ebp + 0x7ac], bx
00431fff 66899dbc070000           mov word ptr [ebp + 0x7bc], bx
00432006 66899dbe070000           mov word ptr [ebp + 0x7be], bx
0043200d 66899de8070000           mov word ptr [ebp + 0x7e8], bx
00432014 66899dda070000           mov word ptr [ebp + 0x7da], bx
0043201b 66899dd8070000           mov word ptr [ebp + 0x7d8], bx
00432022 66899dc8070000           mov word ptr [ebp + 0x7c8], bx
00432029 899de4070000             mov dword ptr [ebp + 0x7e4], ebx
0043202f 899ddc070000             mov dword ptr [ebp + 0x7dc], ebx
00432035 899de0070000             mov dword ptr [ebp + 0x7e0], ebx
0043203b 66899dd2030000           mov word ptr [ebp + 0x3d2], bx
00432042 66899dd0030000           mov word ptr [ebp + 0x3d0], bx
00432049 899dac030000             mov dword ptr [ebp + 0x3ac], ebx
0043204f c785b003000005000000     mov dword ptr [ebp + 0x3b0], 5
00432059 899db8040000             mov dword ptr [ebp + 0x4b8], ebx
0043205f bf98508000               mov edi, 0x805098
00432064 8b07                     mov eax, dword ptr [edi]
00432066 53                       push ebx
00432067 6a01                     push 1
00432069 50                       push eax
0043206a 8bce                     mov ecx, esi
0043206c e8ef9f0100               call 0x44c060
00432071 83c704                   add edi, 4
00432074 81ffa8508000             cmp edi, 0x8050a8
0043207a 7ce8                     jl 0x432064
0043207c 8bcd                     mov ecx, ebp
0043207e e83d300000               call 0x4350c0
00432083 8bcd                     mov ecx, ebp
00432085 e8b6770000               call 0x439840
0043208a 53                       push ebx
0043208b 6a01                     push 1
0043208d 685c488000               push 0x80485c
00432092 8bce                     mov ecx, esi
00432094 e8c79f0100               call 0x44c060
00432099 899d50040000             mov dword ptr [ebp + 0x450], ebx
0043209f 899d70040000             mov dword ptr [ebp + 0x470], ebx
004320a5 6850488000               push 0x804850
004320aa 8bcd                     mov ecx, ebp
004320ac 899d48040000             mov dword ptr [ebp + 0x448], ebx
004320b2 e8f92b0000               call 0x434cb0
004320b7 899d4c040000             mov dword ptr [ebp + 0x44c], ebx
004320bd 8b8e80020000             mov ecx, dword ptr [esi + 0x280]
004320c3 8b148d78588000           mov edx, dword ptr [ecx*4 + 0x805878]
004320ca 8bcd                     mov ecx, ebp
004320cc 52                       push edx
004320cd e8de2b0000               call 0x434cb0
004320d2 899d88040000             mov dword ptr [ebp + 0x488], ebx
004320d8 66399d84040000           cmp word ptr [ebp + 0x484], bx
004320df 740c                     je 0x4320ed
004320e1 6840488000               push 0x804840
004320e6 8bcd                     mov ecx, ebp
004320e8 e8c32b0000               call 0x434cb0
004320ed 899d94040000             mov dword ptr [ebp + 0x494], ebx
004320f3 899d6c040000             mov dword ptr [ebp + 0x46c], ebx
004320f9 899d68040000             mov dword ptr [ebp + 0x468], ebx
004320ff 899d5c040000             mov dword ptr [ebp + 0x45c], ebx
00432105 899d58040000             mov dword ptr [ebp + 0x458], ebx
0043210b 899d90040000             mov dword ptr [ebp + 0x490], ebx
00432111 899d64040000             mov dword ptr [ebp + 0x464], ebx
00432117 899d60040000             mov dword ptr [ebp + 0x460], ebx
0043211d 899d8c040000             mov dword ptr [ebp + 0x48c], ebx
00432123 899d54040000             mov dword ptr [ebp + 0x454], ebx
00432129 66399d44040000           cmp word ptr [ebp + 0x444], bx
00432130 7436                     je 0x432168
00432132 68782c8000               push 0x802c78
00432137 8bcd                     mov ecx, ebp
00432139 e8722b0000               call 0x434cb0
0043213e 8b8680020000             mov eax, dword ptr [esi + 0x280]
00432144 8b0c8568588000           mov ecx, dword ptr [eax*4 + 0x805868]
0043214b 51                       push ecx
0043214c 8bcd                     mov ecx, ebp
0043214e e85d2b0000               call 0x434cb0
00432153 66399d84040000           cmp word ptr [ebp + 0x484], bx
0043215a 740c                     je 0x432168
0043215c 6830488000               push 0x804830
00432161 8bcd                     mov ecx, ebp
00432163 e8482b0000               call 0x434cb0
00432168 899d98040000             mov dword ptr [ebp + 0x498], ebx
0043216e 899d80040000             mov dword ptr [ebp + 0x480], ebx
00432174 899d7c040000             mov dword ptr [ebp + 0x47c], ebx
0043217a 899d78040000             mov dword ptr [ebp + 0x478], ebx
00432180 6a0c                     push 0xc
00432182 8bcd                     mov ecx, ebp
00432184 c785400400000d000000     mov dword ptr [ebp + 0x440], 0xd
0043218e e8ed940000               call 0x43b680
00432193 8b1500a58000             mov edx, dword ptr [0x80a500]
00432199 8bc5                     mov eax, ebp
0043219b f7d8                     neg eax
0043219d 1bc0                     sbb eax, eax
0043219f 8d7d18                   lea edi, [ebp + 0x18]
004321a2 8d4a0c                   lea ecx, [edx + 0xc]
004321a5 23c7                     and eax, edi
004321a7 50                       push eax
004321a8 8b11                     mov edx, dword ptr [ecx]
004321aa ff5208                   call dword ptr [edx + 8]
004321ad 8b0d00a58000             mov ecx, dword ptr [0x80a500]
004321b3 8bc5                     mov eax, ebp
004321b5 f7d8                     neg eax
004321b7 8b5118                   mov edx, dword ptr [ecx + 0x18]
004321ba 1bc0                     sbb eax, eax
004321bc 83c118                   add ecx, 0x18
004321bf 23c7                     and eax, edi
004321c1 50                       push eax
004321c2 ff5208                   call dword ptr [edx + 8]
004321c5 8bb65c020000             mov esi, dword ptr [esi + 0x25c]
004321cb 83c618                   add esi, 0x18
004321ce 66395e0c                 cmp word ptr [esi + 0xc], bx
004321d2 7522                     jne 0x4321f6
004321d4 66395e0e                 cmp word ptr [esi + 0xe], bx
004321d8 7510                     jne 0x4321ea
004321da e831bc0200               call 0x45de10
004321df 8b4e08                   mov ecx, dword ptr [esi + 8]
004321e2 8b3e                     mov edi, dword ptr [esi]
004321e4 2bcf                     sub ecx, edi
004321e6 03c1                     add eax, ecx
004321e8 eb03                     jmp 0x4321ed
004321ea 8b4604                   mov eax, dword ptr [esi + 4]
004321ed 894604                   mov dword ptr [esi + 4], eax
004321f0 66c7460c0100             mov word ptr [esi + 0xc], 1
004321f6 6828488000               push 0x804828
004321fb 8bcd                     mov ecx, ebp
004321fd e86e500100               call 0x447270
00432202 8b8c24bc000000           mov ecx, dword ptr [esp + 0xbc]
00432209 5f                       pop edi
0043220a 8bc5                     mov eax, ebp
0043220c 5e                       pop esi
0043220d 5d                       pop ebp
0043220e 5b                       pop ebx
0043220f 64890d00000000           mov dword ptr fs:[0], ecx
00432216 81c4b8000000             add esp, 0xb8
0043221c c20c00                   ret 0xc
