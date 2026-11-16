; FUNCTION 70021000
70021000 8b4c2404                 mov ecx, dword ptr [esp + 4]
70021004 83ec1c                   sub esp, 0x1c
70021007 85c9                     test ecx, ecx
70021009 c744240810000000         mov dword ptr [esp + 8], 0x10
70021011 c7442400f4000000         mov dword ptr [esp], 0xf4
70021019 53                       push ebx
7002101a 750a                     jne 0x70021026
7002101c b805400080               mov eax, 0x80004005
70021021 5b                       pop ebx
70021022 83c41c                   add esp, 0x1c
70021025 c3                       ret 
70021026 8d442404                 lea eax, [esp + 4]
7002102a 6a01                     push 1
7002102c 8d54240c                 lea edx, [esp + 0xc]
70021030 50                       push eax
70021031 52                       push edx
70021032 8b19                     mov ebx, dword ptr [ecx]
70021034 51                       push ecx
70021035 ff5330                   call dword ptr [ebx + 0x30]
70021038 85c0                     test eax, eax
7002103a 7c5f                     jl 0x7002109b
7002103c 8b442404                 mov eax, dword ptr [esp + 4]
70021040 3df4000000               cmp eax, 0xf4
70021045 7554                     jne 0x7002109b
70021047 8b442408                 mov eax, dword ptr [esp + 8]
7002104b 8b4840                   mov ecx, dword ptr [eax + 0x40]
7002104e 83f906                   cmp ecx, 6
70021051 750a                     jne 0x7002105d
70021053 b805400080               mov eax, 0x80004005
70021058 5b                       pop ebx
70021059 83c41c                   add esp, 0x1c
7002105c c3                       ret 
7002105d 8d44240c                 lea eax, [esp + 0xc]
70021061 8d4c2410                 lea ecx, [esp + 0x10]
70021065 8b542408                 mov edx, dword ptr [esp + 8]
70021069 50                       push eax
7002106a 51                       push ecx
7002106b 8b4204                   mov eax, dword ptr [edx + 4]
7002106e 50                       push eax
7002106f e8be330000               call 0x70024432
70021074 83f8ff                   cmp eax, -1
70021077 750f                     jne 0x70021088
70021079 e8ae330000               call 0x7002442c
7002107e b805400080               mov eax, 0x80004005
70021083 5b                       pop ebx
70021084 83c41c                   add esp, 0x1c
70021087 c3                       ret 
70021088 668b4c2412               mov cx, word ptr [esp + 0x12]
7002108d 8b442428                 mov eax, dword ptr [esp + 0x28]
70021091 668908                   mov word ptr [eax], cx
70021094 5b                       pop ebx
70021095 33c0                     xor eax, eax
70021097 83c41c                   add esp, 0x1c
7002109a c3                       ret 
7002109b 6a00                     push 0
7002109d ff15d0710270             call dword ptr [0x700271d0]

; FUNCTION 700210b0
700210b0 8b4c2404                 mov ecx, dword ptr [esp + 4]
700210b4 83ec08                   sub esp, 8
700210b7 85c9                     test ecx, ecx
700210b9 c7442400f4000000         mov dword ptr [esp], 0xf4
700210c1 53                       push ebx
700210c2 750a                     jne 0x700210ce
700210c4 b805400080               mov eax, 0x80004005
700210c9 5b                       pop ebx
700210ca 83c408                   add esp, 8
700210cd c3                       ret 
700210ce 8d442404                 lea eax, [esp + 4]
700210d2 6a01                     push 1
700210d4 8d54240c                 lea edx, [esp + 0xc]
700210d8 50                       push eax
700210d9 52                       push edx
700210da 8b19                     mov ebx, dword ptr [ecx]
700210dc 51                       push ecx
700210dd ff5330                   call dword ptr [ebx + 0x30]
700210e0 85c0                     test eax, eax
700210e2 7c5f                     jl 0x70021143
700210e4 8b442404                 mov eax, dword ptr [esp + 4]
700210e8 3df4000000               cmp eax, 0xf4
700210ed 7554                     jne 0x70021143
700210ef 8b442418                 mov eax, dword ptr [esp + 0x18]
700210f3 833814                   cmp dword ptr [eax], 0x14
700210f6 723b                     jb 0x70021133
700210f8 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
700210fc 85c9                     test ecx, ecx
700210fe 7433                     je 0x70021133
70021100 8b442408                 mov eax, dword ptr [esp + 8]
70021104 8b5040                   mov edx, dword ptr [eax + 0x40]
70021107 83fa06                   cmp edx, 6
7002110a 750a                     jne 0x70021116
7002110c b801400080               mov eax, 0x80004001
70021111 5b                       pop ebx
70021112 83c408                   add esp, 8
70021115 c3                       ret 
70021116 668b54241c               mov dx, word ptr [esp + 0x1c]
7002111b 8b442420                 mov eax, dword ptr [esp + 0x20]
7002111f 66c741040200             mov word ptr [ecx + 4], 2
70021125 5b                       pop ebx
70021126 894108                   mov dword ptr [ecx + 8], eax
70021129 66895106                 mov word ptr [ecx + 6], dx
7002112d 33c0                     xor eax, eax
7002112f 83c408                   add esp, 8
70021132 c3                       ret 
70021133 5b                       pop ebx
70021134 c70014000000             mov dword ptr [eax], 0x14
7002113a b81e007788               mov eax, 0x8877001e
7002113f 83c408                   add esp, 8
70021142 c3                       ret 
70021143 6a00                     push 0
70021145 ff15d0710270             call dword ptr [0x700271d0]

; FUNCTION 700214c0
700214c0 83ec20                   sub esp, 0x20
700214c3 c744240810000000         mov dword ptr [esp + 8], 0x10
700214cb 53                       push ebx
700214cc 56                       push esi
700214cd 57                       push edi
700214ce be00040000               mov esi, 0x400
700214d3 55                       push ebp
700214d4 bff4000000               mov edi, 0xf4
700214d9 8d442410                 lea eax, [esp + 0x10]
700214dd 6a01                     push 1
700214df 8d4c2418                 lea ecx, [esp + 0x18]
700214e3 50                       push eax
700214e4 8b5c243c                 mov ebx, dword ptr [esp + 0x3c]
700214e8 51                       push ecx
700214e9 897c241c                 mov dword ptr [esp + 0x1c], edi
700214ed 53                       push ebx
700214ee 8b03                     mov eax, dword ptr [ebx]
700214f0 ff5030                   call dword ptr [eax + 0x30]
700214f3 85c0                     test eax, eax
700214f5 0f8c6a010000             jl 0x70021665
700214fb 8b442410                 mov eax, dword ptr [esp + 0x10]
700214ff 3bc7                     cmp eax, edi
70021501 0f855e010000             jne 0x70021665
70021507 8b442414                 mov eax, dword ptr [esp + 0x14]
7002150b 6880600270               push 0x70026080
70021510 8b08                     mov ecx, dword ptr [eax]
70021512 894c2420                 mov dword ptr [esp + 0x20], ecx
70021516 ff15b0710270             call dword ptr [0x700271b0]
7002151c 56                       push esi
7002151d e85e2e0000               call 0x70024380
70021522 83c404                   add esp, 4
70021525 8bf8                     mov edi, eax
70021527 6880600270               push 0x70026080
7002152c ff1598710270             call dword ptr [0x70027198]
70021532 85ff                     test edi, edi
70021534 753e                     jne 0x70021574
70021536 6a00                     push 0
70021538 ff15d0710270             call dword ptr [0x700271d0]
7002154a 8d442420                 lea eax, [esp + 0x20]
7002154e 50                       push eax
7002154f 57                       push edi
70021550 e8cb290000               call 0x70023f20
70021555 eb0b                     jmp 0x70021562
70021557 8d442420                 lea eax, [esp + 0x20]
7002155b 50                       push eax
7002155c 57                       push edi
7002155d e8ee290000               call 0x70023f50
70021562 83c408                   add esp, 8
70021565 57                       push edi
70021566 83ed14                   sub ebp, 0x14
70021569 55                       push ebp
7002156a 8d4714                   lea eax, [edi + 0x14]
7002156d 50                       push eax
7002156e 8b2b                     mov ebp, dword ptr [ebx]
70021570 53                       push ebx
70021571 ff5524                   call dword ptr [ebp + 0x24]
70021574 8d442418                 lea eax, [esp + 0x18]
70021578 8d4c2420                 lea ecx, [esp + 0x20]
7002157c 8b54241c                 mov edx, dword ptr [esp + 0x1c]
70021580 50                       push eax
70021581 51                       push ecx
70021582 6a00                     push 0
70021584 56                       push esi
70021585 57                       push edi
70021586 52                       push edx
70021587 e8ac2e0000               call 0x70024438
7002158c 83f8ff                   cmp eax, -1
7002158f 8be8                     mov ebp, eax
70021591 7444                     je 0x700215d7
70021593 3bf5                     cmp esi, ebp
70021595 7444                     je 0x700215db
70021597 83fd04                   cmp ebp, 4
7002159a 722f                     jb 0x700215cb
7002159c 8b07                     mov eax, dword ptr [edi]
7002159e 250000f0ff               and eax, 0xfff00000
700215a3 3d0000b0fa               cmp eax, 0xfab00000
700215a8 740e                     je 0x700215b8
700215aa 3d0000b0ca               cmp eax, 0xcab00000
700215af 751a                     jne 0x700215cb
700215b1 3d0000b0fa               cmp eax, 0xfab00000
700215b6 75ad                     jne 0x70021565
700215b8 8b442414                 mov eax, dword ptr [esp + 0x14]
700215bc 8b4040                   mov eax, dword ptr [eax + 0x40]
700215bf 83f802                   cmp eax, 2
700215c2 7486                     je 0x7002154a
700215c4 83f806                   cmp eax, 6
700215c7 748e                     je 0x70021557
700215c9 eb9a                     jmp 0x70021565
700215cb 6a00                     push 0
700215cd 8b03                     mov eax, dword ptr [ebx]
700215cf 55                       push ebp
700215d0 57                       push edi
700215d1 53                       push ebx
700215d2 ff5024                   call dword ptr [eax + 0x24]
700215d5 eb9d                     jmp 0x70021574
700215d7 3bf5                     cmp esi, ebp
700215d9 7507                     jne 0x700215e2
700215db b838270000               mov eax, 0x2738
700215e0 eb05                     jmp 0x700215e7
700215e2 e8452e0000               call 0x7002442c
700215e7 3d38270000               cmp eax, 0x2738
700215ec 7540                     jne 0x7002162e
700215ee 03f6                     add esi, esi
700215f0 6880600270               push 0x70026080
700215f5 ff15b0710270             call dword ptr [0x700271b0]
700215fb 56                       push esi
700215fc 57                       push edi
700215fd e8be2d0000               call 0x700243c0
70021602 83c408                   add esp, 8
70021605 8bf8                     mov edi, eax
70021607 6880600270               push 0x70026080
7002160c ff1598710270             call dword ptr [0x70027198]
70021612 85ff                     test edi, edi
70021614 0f855affffff             jne 0x70021574
7002161a 6a00                     push 0
7002161c ff15d0710270             call dword ptr [0x700271d0]
7002162e 6880600270               push 0x70026080
70021633 ff15b0710270             call dword ptr [0x700271b0]
70021639 85ff                     test edi, edi
7002163b 7409                     je 0x70021646
7002163d 57                       push edi
7002163e e85d2d0000               call 0x700243a0
70021643 83c404                   add esp, 4
70021646 6880600270               push 0x70026080
7002164b ff1598710270             call dword ptr [0x70027198]
70021651 6a00                     push 0
70021653 ff15d0710270             call dword ptr [0x700271d0]
70021665 6a00                     push 0
70021667 ff15d0710270             call dword ptr [0x700271d0]

; FUNCTION 70021960
70021960 83ec20                   sub esp, 0x20
70021963 c744240810000000         mov dword ptr [esp + 8], 0x10
7002196b 53                       push ebx
7002196c 56                       push esi
7002196d 8d74240c                 lea esi, [esp + 0xc]
70021971 57                       push edi
70021972 8b5c2438                 mov ebx, dword ptr [esp + 0x38]
70021976 55                       push ebp
70021977 33ed                     xor ebp, ebp
70021979 6a00                     push 0
7002197b 6a04                     push 4
7002197d 56                       push esi
7002197e 53                       push ebx
7002197f e8cc2a0000               call 0x70024450
70021984 85c0                     test eax, eax
70021986 7418                     je 0x700219a0
70021988 03e8                     add ebp, eax
7002198a 83f8ff                   cmp eax, -1
7002198d 7402                     je 0x70021991
7002198f 03f0                     add esi, eax
70021991 83fd04                   cmp ebp, 4
70021994 72e3                     jb 0x70021979
70021996 83f8ff                   cmp eax, -1
70021999 750c                     jne 0x700219a7
7002199b e964010000               jmp 0x70021b04
700219a0 33f6                     xor esi, esi
700219a2 e967010000               jmp 0x70021b0e
700219a7 8b442414                 mov eax, dword ptr [esp + 0x14]
700219ab 250000f0ff               and eax, 0xfff00000
700219b0 3d0000b0fa               cmp eax, 0xfab00000
700219b5 740b                     je 0x700219c2
700219b7 3d0000b0ca               cmp eax, 0xcab00000
700219bc 0f8547010000             jne 0x70021b09
700219c2 8b442414                 mov eax, dword ptr [esp + 0x14]
700219c6 25ffff0f00               and eax, 0xfffff
700219cb 89442410                 mov dword ptr [esp + 0x10], eax
700219cf 8944241c                 mov dword ptr [esp + 0x1c], eax
700219d3 750a                     jne 0x700219df
700219d5 33c0                     xor eax, eax
700219d7 5d                       pop ebp
700219d8 5f                       pop edi
700219d9 5e                       pop esi
700219da 5b                       pop ebx
700219db 83c420                   add esp, 0x20
700219de c3                       ret 
700219df 8b442410                 mov eax, dword ptr [esp + 0x10]
700219e3 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
700219e7 8b542440                 mov edx, dword ptr [esp + 0x40]
700219eb 50                       push eax
700219ec 51                       push ecx
700219ed 52                       push edx
700219ee e88dfcffff               call 0x70021680
700219f3 83c40c                   add esp, 0xc
700219f6 8bf0                     mov esi, eax
700219f8 85f6                     test esi, esi
700219fa 0f8c0e010000             jl 0x70021b0e
70021a00 8d742414                 lea esi, [esp + 0x14]
70021a04 8b442440                 mov eax, dword ptr [esp + 0x40]
70021a08 8bcd                     mov ecx, ebp
70021a0a c1e902                   shr ecx, 2
70021a0d 8b38                     mov edi, dword ptr [eax]
70021a0f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
70021a11 8bcd                     mov ecx, ebp
70021a13 83e103                   and ecx, 3
70021a16 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
70021a18 8b442440                 mov eax, dword ptr [esp + 0x40]
70021a1c 8b542410                 mov edx, dword ptr [esp + 0x10]
70021a20 2bd5                     sub edx, ebp
70021a22 33ff                     xor edi, edi
70021a24 8b30                     mov esi, dword ptr [eax]
70021a26 89542410                 mov dword ptr [esp + 0x10], edx
70021a2a 03f5                     add esi, ebp
70021a2c 8b442410                 mov eax, dword ptr [esp + 0x10]
70021a30 6a00                     push 0
70021a32 2bc7                     sub eax, edi
70021a34 50                       push eax
70021a35 56                       push esi
70021a36 53                       push ebx
70021a37 e8142a0000               call 0x70024450
70021a3c 85c0                     test eax, eax
70021a3e 0f84c5000000             je 0x70021b09
70021a44 03f8                     add edi, eax
70021a46 83f8ff                   cmp eax, -1
70021a49 0f84b5000000             je 0x70021b04
70021a4f 03f0                     add esi, eax
70021a51 8b442410                 mov eax, dword ptr [esp + 0x10]
70021a55 3bc7                     cmp eax, edi
70021a57 77d3                     ja 0x70021a2c
70021a59 8b442440                 mov eax, dword ptr [esp + 0x40]
70021a5d 8b08                     mov ecx, dword ptr [eax]
70021a5f 8b01                     mov eax, dword ptr [ecx]
70021a61 250000f0ff               and eax, 0xfff00000
70021a66 3d0000b0fa               cmp eax, 0xfab00000
70021a6b 0f8589000000             jne 0x70021afa
70021a71 8d442418                 lea eax, [esp + 0x18]
70021a75 8d4c2420                 lea ecx, [esp + 0x20]
70021a79 50                       push eax
70021a7a 51                       push ecx
70021a7b 53                       push ebx
70021a7c e8c9290000               call 0x7002444a
70021a81 83f8ff                   cmp eax, -1
70021a84 7505                     jne 0x70021a8b
70021a86 e8a1290000               call 0x7002442c
70021a8b 8b442438                 mov eax, dword ptr [esp + 0x38]
70021a8f 8b4040                   mov eax, dword ptr [eax + 0x40]
70021a92 83f802                   cmp eax, 2
70021a95 7407                     je 0x70021a9e
70021a97 83f806                   cmp eax, 6
70021a9a 7415                     je 0x70021ab1
70021a9c eb27                     jmp 0x70021ac5
70021a9e 8d442420                 lea eax, [esp + 0x20]
70021aa2 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
70021aa6 50                       push eax
70021aa7 8b11                     mov edx, dword ptr [ecx]
70021aa9 52                       push edx
70021aaa e871240000               call 0x70023f20
70021aaf eb11                     jmp 0x70021ac2
70021ab1 8d442420                 lea eax, [esp + 0x20]
70021ab5 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
70021ab9 50                       push eax
70021aba 8b11                     mov edx, dword ptr [ecx]
70021abc 52                       push edx
70021abd e88e240000               call 0x70023f50
70021ac2 83c408                   add esp, 8
70021ac5 6880600270               push 0x70026080
70021aca ff1598710270             call dword ptr [0x70027198]
70021ad0 8b442440                 mov eax, dword ptr [esp + 0x40]
70021ad4 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
70021ad8 83e914                   sub ecx, 0x14
70021adb 8b00                     mov eax, dword ptr [eax]
70021add 50                       push eax
70021ade 51                       push ecx
70021adf 83c014                   add eax, 0x14
70021ae2 50                       push eax
70021ae3 8b442440                 mov eax, dword ptr [esp + 0x40]
70021ae7 50                       push eax
70021ae8 8b18                     mov ebx, dword ptr [eax]
70021aea ff5324                   call dword ptr [ebx + 0x24]
70021aed 6880600270               push 0x70026080
70021af2 8b2db0710270             mov ebp, dword ptr [0x700271b0]
70021af8 ffd5                     call ebp
70021afa 33c0                     xor eax, eax
70021afc 5d                       pop ebp
70021afd 5f                       pop edi
70021afe 5e                       pop esi
70021aff 5b                       pop ebx
70021b00 83c420                   add esp, 0x20
70021b03 c3                       ret 
70021b04 e823290000               call 0x7002442c
70021b09 beffff0080               mov esi, 0x8000ffff
70021b0e 8b442438                 mov eax, dword ptr [esp + 0x38]
70021b12 53                       push ebx
70021b13 50                       push eax
70021b14 e8d7fdffff               call 0x700218f0
70021b19 83c408                   add esp, 8
70021b1c 8bc6                     mov eax, esi
70021b1e 5d                       pop ebp
70021b1f 5f                       pop edi
70021b20 5e                       pop esi
70021b21 5b                       pop ebx
70021b22 83c420                   add esp, 0x20
70021b25 c3                       ret 

; FUNCTION 70021ce0
70021ce0 81ec14020000             sub esp, 0x214
70021ce6 53                       push ebx
70021ce7 56                       push esi
70021ce8 57                       push edi
70021ce9 33f6                     xor esi, esi
70021ceb 55                       push ebp
70021cec bff4000000               mov edi, 0xf4
70021cf1 8d442418                 lea eax, [esp + 0x18]
70021cf5 6a01                     push 1
70021cf7 8d4c2414                 lea ecx, [esp + 0x14]
70021cfb 50                       push eax
70021cfc 8b942430020000           mov edx, dword ptr [esp + 0x230]
70021d03 51                       push ecx
70021d04 89742420                 mov dword ptr [esp + 0x20], esi
70021d08 52                       push edx
70021d09 8974242c                 mov dword ptr [esp + 0x2c], esi
70021d0d 897c2428                 mov dword ptr [esp + 0x28], edi
70021d11 8b02                     mov eax, dword ptr [edx]
70021d13 ff5030                   call dword ptr [eax + 0x30]
70021d16 85c0                     test eax, eax
70021d18 0f8c7c010000             jl 0x70021e9a
70021d1e 8b442418                 mov eax, dword ptr [esp + 0x18]
70021d22 3bc7                     cmp eax, edi
70021d24 0f8570010000             jne 0x70021e9a
70021d2a 8b442410                 mov eax, dword ptr [esp + 0x10]
70021d2e 8b4824                   mov ecx, dword ptr [eax + 0x24]
70021d31 83f9ff                   cmp ecx, -1
70021d34 754d                     jne 0x70021d83
70021d36 50                       push eax
70021d37 e8b4feffff               call 0x70021bf0
70021d3c 83c404                   add esp, 4
70021d3f 85c0                     test eax, eax
70021d41 7d40                     jge 0x70021d83
70021d43 8b442410                 mov eax, dword ptr [esp + 0x10]
70021d47 397058                   cmp dword ptr [eax + 0x58], esi
70021d4a 8b442410                 mov eax, dword ptr [esp + 0x10]
70021d4e 50                       push eax
70021d4f e8dcfdffff               call 0x70021b30
70021d54 83c404                   add esp, 4
70021d57 6880600270               push 0x70026080
70021d5c ff15b0710270             call dword ptr [0x700271b0]
70021d62 8b442414                 mov eax, dword ptr [esp + 0x14]
70021d66 85c0                     test eax, eax
70021d68 7409                     je 0x70021d73
70021d6a 50                       push eax
70021d6b e830260000               call 0x700243a0
70021d70 83c404                   add esp, 4
70021d73 6880600270               push 0x70026080
70021d78 ff1598710270             call dword ptr [0x70027198]
70021d7e e91f010000               jmp 0x70021ea2
70021d83 6880600270               push 0x70026080
70021d88 33f6                     xor esi, esi
70021d8a ff15b0710270             call dword ptr [0x700271b0]
70021d90 33d2                     xor edx, edx
70021d92 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
70021d96 c744242000000000         mov dword ptr [esp + 0x20], 0
70021d9e 8b4118                   mov eax, dword ptr [ecx + 0x18]
70021da1 83c118                   add ecx, 0x18
70021da4 3bc2                     cmp eax, edx
70021da6 7435                     je 0x70021ddd
70021da8 33db                     xor ebx, ebx
70021daa 8b7c2410                 mov edi, dword ptr [esp + 0x10]
70021dae 83c71c                   add edi, 0x1c
70021db1 8b07                     mov eax, dword ptr [edi]
70021db3 8b0418                   mov eax, dword ptr [eax + ebx]
70021db6 83f8ff                   cmp eax, -1
70021db9 741a                     je 0x70021dd5
70021dbb 8b6c2420                 mov ebp, dword ptr [esp + 0x20]
70021dbf 81fd80000000             cmp ebp, 0x80
70021dc5 730d                     jae 0x70021dd4
70021dc7 8944ac24                 mov dword ptr [esp + ebp*4 + 0x24], eax
70021dcb 8b6c2420                 mov ebp, dword ptr [esp + 0x20]
70021dcf 45                       inc ebp
70021dd0 896c2420                 mov dword ptr [esp + 0x20], ebp
70021dd4 46                       inc esi
70021dd5 83c304                   add ebx, 4
70021dd8 42                       inc edx
70021dd9 3911                     cmp dword ptr [ecx], edx
70021ddb 77d4                     ja 0x70021db1
70021ddd 6880600270               push 0x70026080
70021de2 ff1598710270             call dword ptr [0x70027198]
70021de8 85f6                     test esi, esi
70021dea 0f845affffff             je 0x70021d4a
70021df0 8d442420                 lea eax, [esp + 0x20]
70021df4 6a00                     push 0
70021df6 6a00                     push 0
70021df8 6a00                     push 0
70021dfa 50                       push eax
70021dfb 6a00                     push 0
70021dfd e85a260000               call 0x7002445c
70021e02 83f8ff                   cmp eax, -1
70021e05 8bf8                     mov edi, eax
70021e07 7507                     jne 0x70021e10
70021e09 33ff                     xor edi, edi
70021e0b e81c260000               call 0x7002442c
70021e10 8b442410                 mov eax, dword ptr [esp + 0x10]
70021e14 8b4858                   mov ecx, dword ptr [eax + 0x58]
70021e17 85c9                     test ecx, ecx
70021e19 0f852bffffff             jne 0x70021d4a
70021e1f 33db                     xor ebx, ebx
70021e21 6880600270               push 0x70026080
70021e26 ff15b0710270             call dword ptr [0x700271b0]
70021e2c 85ff                     test edi, edi
70021e2e 7e5a                     jle 0x70021e8a
70021e30 33f6                     xor esi, esi
70021e32 8b442410                 mov eax, dword ptr [esp + 0x10]
70021e36 395818                   cmp dword ptr [eax + 0x18], ebx
70021e39 7702                     ja 0x70021e3d
70021e3b 33ff                     xor edi, edi
70021e3d 8b442410                 mov eax, dword ptr [esp + 0x10]
70021e41 8b481c                   mov ecx, dword ptr [eax + 0x1c]
70021e44 8b0431                   mov eax, dword ptr [ecx + esi]
70021e47 83f8ff                   cmp eax, -1
70021e4a 7436                     je 0x70021e82
70021e4c 8d4c2420                 lea ecx, [esp + 0x20]
70021e50 51                       push ecx
70021e51 50                       push eax
70021e52 e8ff250000               call 0x70024456
70021e57 85c0                     test eax, eax
70021e59 7427                     je 0x70021e82
70021e5b 8d44241c                 lea eax, [esp + 0x1c]
70021e5f 8d4c2414                 lea ecx, [esp + 0x14]
70021e63 8b542410                 mov edx, dword ptr [esp + 0x10]
70021e67 50                       push eax
70021e68 8b421c                   mov eax, dword ptr [edx + 0x1c]
70021e6b 51                       push ecx
70021e6c 4f                       dec edi
70021e6d 8b0c30                   mov ecx, dword ptr [eax + esi]
70021e70 8b842430020000           mov eax, dword ptr [esp + 0x230]
70021e77 51                       push ecx
70021e78 52                       push edx
70021e79 50                       push eax
70021e7a e8e1faffff               call 0x70021960
70021e7f 83c414                   add esp, 0x14
70021e82 83c604                   add esi, 4
70021e85 43                       inc ebx
70021e86 85ff                     test edi, edi
70021e88 7fa8                     jg 0x70021e32
70021e8a 6880600270               push 0x70026080
70021e8f ff1598710270             call dword ptr [0x70027198]
70021e95 e9e9feffff               jmp 0x70021d83
70021e9a 6a00                     push 0
70021e9c ff15d0710270             call dword ptr [0x700271d0]
70021ea2 33c0                     xor eax, eax
70021ea4 5d                       pop ebp
70021ea5 5f                       pop edi
70021ea6 5e                       pop esi
70021ea7 5b                       pop ebx
70021ea8 81c414020000             add esp, 0x214
70021eae c20400                   ret 4

; FUNCTION 70021f30
70021f30 83ec20                   sub esp, 0x20
70021f33 c744240810000000         mov dword ptr [esp + 8], 0x10
70021f3b 8d442404                 lea eax, [esp + 4]
70021f3f 53                       push ebx
70021f40 8d4c2404                 lea ecx, [esp + 4]
70021f44 56                       push esi
70021f45 57                       push edi
70021f46 bef4000000               mov esi, 0xf4
70021f4b 8b7c2430                 mov edi, dword ptr [esp + 0x30]
70021f4f 6a01                     push 1
70021f51 89742414                 mov dword ptr [esp + 0x14], esi
70021f55 50                       push eax
70021f56 51                       push ecx
70021f57 8b07                     mov eax, dword ptr [edi]
70021f59 57                       push edi
70021f5a ff5030                   call dword ptr [eax + 0x30]
70021f5d 85c0                     test eax, eax
70021f5f 0f8c97000000             jl 0x70021ffc
70021f65 8b442410                 mov eax, dword ptr [esp + 0x10]
70021f69 3bc6                     cmp eax, esi
70021f6b 0f858b000000             jne 0x70021ffc
70021f71 8b44240c                 mov eax, dword ptr [esp + 0xc]
70021f75 8b7004                   mov esi, dword ptr [eax + 4]
70021f78 8b480c                   mov ecx, dword ptr [eax + 0xc]
70021f7b 85c9                     test ecx, ecx
70021f7d 7533                     jne 0x70021fb2
70021f7f 6a00                     push 0
70021f81 6a00                     push 0
70021f83 6a00                     push 0
70021f85 6a00                     push 0
70021f87 ff156c710270             call dword ptr [0x7002716c]
70021f8d 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
70021f91 894130                   mov dword ptr [ecx + 0x30], eax
70021f94 8d442418                 lea eax, [esp + 0x18]
70021f98 50                       push eax
70021f99 6a00                     push 0
70021f9b 57                       push edi
70021f9c 68e01c0270               push 0x70021ce0
70021fa1 6a00                     push 0
70021fa3 6a00                     push 0
70021fa5 ff15a0710270             call dword ptr [0x700271a0]
70021fab 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
70021faf 89410c                   mov dword ptr [ecx + 0xc], eax
70021fb2 8d442414                 lea eax, [esp + 0x14]
70021fb6 8d4c241c                 lea ecx, [esp + 0x1c]
70021fba 50                       push eax
70021fbb 51                       push ecx
70021fbc 56                       push esi
70021fbd e8a6240000               call 0x70024468
70021fc2 83f8ff                   cmp eax, -1
70021fc5 741d                     je 0x70021fe4
70021fc7 50                       push eax
70021fc8 8b442410                 mov eax, dword ptr [esp + 0x10]
70021fcc 50                       push eax
70021fcd e81ef8ffff               call 0x700217f0
70021fd2 8b442414                 mov eax, dword ptr [esp + 0x14]
70021fd6 83c408                   add esp, 8
70021fd9 50                       push eax
70021fda e8e1feffff               call 0x70021ec0
70021fdf 83c404                   add esp, 4
70021fe2 ebce                     jmp 0x70021fb2
70021fe4 e843240000               call 0x7002442c
70021fe9 6a00                     push 0
70021feb ff15d0710270             call dword ptr [0x700271d0]
70021ffc 6a00                     push 0
70021ffe ff15d0710270             call dword ptr [0x700271d0]

; FUNCTION 700224d0
700224d0 83ec08                   sub esp, 8
700224d3 53                       push ebx
700224d4 56                       push esi
700224d5 57                       push edi
700224d6 bef4000000               mov esi, 0xf4
700224db 8d442410                 lea eax, [esp + 0x10]
700224df 55                       push ebp
700224e0 8d4c2410                 lea ecx, [esp + 0x10]
700224e4 6a01                     push 1
700224e6 89742418                 mov dword ptr [esp + 0x18], esi
700224ea 50                       push eax
700224eb 8b442424                 mov eax, dword ptr [esp + 0x24]
700224ef 51                       push ecx
700224f0 50                       push eax
700224f1 8b18                     mov ebx, dword ptr [eax]
700224f3 ff5330                   call dword ptr [ebx + 0x30]
700224f6 85c0                     test eax, eax
700224f8 0f8c17010000             jl 0x70022615
700224fe 8b442414                 mov eax, dword ptr [esp + 0x14]
70022502 3bc6                     cmp eax, esi
70022504 0f850b010000             jne 0x70022615
7002250a 8b3db0710270             mov edi, dword ptr [0x700271b0]
70022510 8b3598710270             mov esi, dword ptr [0x70027198]
70022516 8b1d70710270             mov ebx, dword ptr [0x70027170]
7002251c 8b442410                 mov eax, dword ptr [esp + 0x10]
70022520 6aff                     push -1
70022522 8b482c                   mov ecx, dword ptr [eax + 0x2c]
70022525 51                       push ecx
70022526 ffd3                     call ebx
70022528 85c0                     test eax, eax
7002252a 0f8581000000             jne 0x700225b1
70022530 8b442410                 mov eax, dword ptr [esp + 0x10]
70022534 8b4858                   mov ecx, dword ptr [eax + 0x58]
70022537 85c9                     test ecx, ecx
70022539 7576                     jne 0x700225b1
7002253b 6880600270               push 0x70026080
70022540 ffd7                     call edi
70022542 8b442410                 mov eax, dword ptr [esp + 0x10]
70022546 8b6828                   mov ebp, dword ptr [eax + 0x28]
70022549 83c028                   add eax, 0x28
7002254c 85ed                     test ebp, ebp
7002254e 7405                     je 0x70022555
70022550 8b4d00                   mov ecx, dword ptr [ebp]
70022553 8908                     mov dword ptr [eax], ecx
70022555 6880600270               push 0x70026080
7002255a ffd6                     call esi
7002255c 85ed                     test ebp, ebp
7002255e 74bc                     je 0x7002251c
70022560 8b442410                 mov eax, dword ptr [esp + 0x10]
70022564 55                       push ebp
70022565 50                       push eax
70022566 e845feffff               call 0x700223b0
7002256b 83c408                   add esp, 8
7002256e 6880600270               push 0x70026080
70022573 ffd7                     call edi
70022575 8b4504                   mov eax, dword ptr [ebp + 4]
70022578 85c0                     test eax, eax
7002257a 7409                     je 0x70022585
7002257c 50                       push eax
7002257d e81e1e0000               call 0x700243a0
70022582 83c404                   add esp, 4
70022585 55                       push ebp
70022586 e8151e0000               call 0x700243a0
7002258b 8b442414                 mov eax, dword ptr [esp + 0x14]
7002258f 83c404                   add esp, 4
70022592 8b6828                   mov ebp, dword ptr [eax + 0x28]
70022595 83c028                   add eax, 0x28
70022598 85ed                     test ebp, ebp
7002259a 7405                     je 0x700225a1
7002259c 8b4d00                   mov ecx, dword ptr [ebp]
7002259f 8908                     mov dword ptr [eax], ecx
700225a1 6880600270               push 0x70026080
700225a6 ffd6                     call esi
700225a8 85ed                     test ebp, ebp
700225aa 75b4                     jne 0x70022560
700225ac e96bffffff               jmp 0x7002251c
700225b1 6880600270               push 0x70026080
700225b6 ffd7                     call edi
700225b8 8b442410                 mov eax, dword ptr [esp + 0x10]
700225bc 8b7828                   mov edi, dword ptr [eax + 0x28]
700225bf 85ff                     test edi, edi
700225c1 7421                     je 0x700225e4
700225c3 8b1f                     mov ebx, dword ptr [edi]
700225c5 8b4704                   mov eax, dword ptr [edi + 4]
700225c8 85c0                     test eax, eax
700225ca 7409                     je 0x700225d5
700225cc 50                       push eax
700225cd e8ce1d0000               call 0x700243a0
700225d2 83c404                   add esp, 4
700225d5 57                       push edi
700225d6 e8c51d0000               call 0x700243a0
700225db 83c404                   add esp, 4
700225de 8bfb                     mov edi, ebx
700225e0 85db                     test ebx, ebx
700225e2 75df                     jne 0x700225c3
700225e4 8b442410                 mov eax, dword ptr [esp + 0x10]
700225e8 33ff                     xor edi, edi
700225ea 897828                   mov dword ptr [eax + 0x28], edi
700225ed 8b442410                 mov eax, dword ptr [esp + 0x10]
700225f1 8b482c                   mov ecx, dword ptr [eax + 0x2c]
700225f4 51                       push ecx
700225f5 ff157c710270             call dword ptr [0x7002717c]
700225fb 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
700225ff 6880600270               push 0x70026080
70022604 89792c                   mov dword ptr [ecx + 0x2c], edi
70022607 ffd6                     call esi
70022609 33c0                     xor eax, eax
7002260b 5d                       pop ebp
7002260c 5f                       pop edi
7002260d 5e                       pop esi
7002260e 5b                       pop ebx
7002260f 83c408                   add esp, 8
70022612 c20400                   ret 4
70022615 6a00                     push 0
70022617 ff15d0710270             call dword ptr [0x700271d0]

; FUNCTION 70023d70
70023d70 83ec0c                   sub esp, 0xc
70023d73 c744240401000000         mov dword ptr [esp + 4], 1
70023d7b 56                       push esi
70023d7c 8b742414                 mov esi, dword ptr [esp + 0x14]
70023d80 8b4610                   mov eax, dword ptr [esi + 0x10]
70023d83 85c0                     test eax, eax
70023d85 7425                     je 0x70023dac
70023d87 6a01                     push 1
70023d89 8b06                     mov eax, dword ptr [esi]
70023d8b 6a00                     push 0
70023d8d 50                       push eax
70023d8e e85dfdffff               call 0x70023af0
70023d93 83c40c                   add esp, 0xc
70023d96 8b4610                   mov eax, dword ptr [esi + 0x10]
70023d99 c706ffffffff             mov dword ptr [esi], 0xffffffff
70023d9f 8986f0000000             mov dword ptr [esi + 0xf0], eax
70023da5 c7461000000000           mov dword ptr [esi + 0x10], 0
70023dac 8d44240c                 lea eax, [esp + 0xc]
70023db0 8d4c2404                 lea ecx, [esp + 4]
70023db4 50                       push eax
70023db5 6a00                     push 0
70023db7 68ba080000               push 0x8ba
70023dbc 6a02                     push 2
70023dbe 51                       push ecx
70023dbf 56                       push esi
70023dc0 e82bfcffff               call 0x700239f0
70023dc5 85c0                     test eax, eax
70023dc7 7d0a                     jge 0x70023dd3
70023dc9 b822017788               mov eax, 0x88770122
70023dce 5e                       pop esi
70023dcf 83c40c                   add esp, 0xc
70023dd2 c3                       ret 
70023dd3 8d442408                 lea eax, [esp + 8]
70023dd7 6a04                     push 4
70023dd9 8b4c2408                 mov ecx, dword ptr [esp + 8]
70023ddd 50                       push eax
70023dde 6a20                     push 0x20
70023de0 68ffff0000               push 0xffff
70023de5 51                       push ecx
70023de6 e889060000               call 0x70024474
70023deb 83f8ff                   cmp eax, -1
70023dee 7505                     jne 0x70023df5
70023df0 e837060000               call 0x7002442c
70023df5 8b442404                 mov eax, dword ptr [esp + 4]
70023df9 8906                     mov dword ptr [esi], eax
70023dfb 33c0                     xor eax, eax
70023dfd 5e                       pop esi
70023dfe 83c40c                   add esp, 0xc
70023e01 c3                       ret 

; FUNCTION 7002442c
7002442c ff255c720270             jmp dword ptr [0x7002725c]

; FUNCTION 70024432
70024432 ff2558720270             jmp dword ptr [0x70027258]

; FUNCTION 70024438
70024438 ff2530720270             jmp dword ptr [0x70027230]

; FUNCTION 7002443e
7002443e ff2504720270             jmp dword ptr [0x70027204]

; FUNCTION 70024444
70024444 ff2508720270             jmp dword ptr [0x70027208]

; FUNCTION 7002444a
7002444a ff250c720270             jmp dword ptr [0x7002720c]

; FUNCTION 70024450
70024450 ff2510720270             jmp dword ptr [0x70027210]

; FUNCTION 70024456
70024456 ff2514720270             jmp dword ptr [0x70027214]

; FUNCTION 7002445c
7002445c ff2518720270             jmp dword ptr [0x70027218]

; FUNCTION 70024462
70024462 ff251c720270             jmp dword ptr [0x7002721c]

; FUNCTION 70024468
70024468 ff2520720270             jmp dword ptr [0x70027220]

; FUNCTION 7002446e
7002446e ff2524720270             jmp dword ptr [0x70027224]

; FUNCTION 70024474
70024474 ff2528720270             jmp dword ptr [0x70027228]

; FUNCTION 7002447a
7002447a ff252c720270             jmp dword ptr [0x7002722c]

; FUNCTION 70024480
70024480 ff2500720270             jmp dword ptr [0x70027200]

; FUNCTION 70024486
70024486 ff2534720270             jmp dword ptr [0x70027234]

; FUNCTION 7002448c
7002448c ff2538720270             jmp dword ptr [0x70027238]

; FUNCTION 70024492
70024492 ff253c720270             jmp dword ptr [0x7002723c]

; FUNCTION 70024498
70024498 ff2540720270             jmp dword ptr [0x70027240]

; FUNCTION 7002449e
7002449e ff2544720270             jmp dword ptr [0x70027244]

; FUNCTION 700244a4
700244a4 ff2548720270             jmp dword ptr [0x70027248]

; FUNCTION 700244aa
700244aa ff254c720270             jmp dword ptr [0x7002724c]

; FUNCTION 700244b0
700244b0 ff2550720270             jmp dword ptr [0x70027250]

; FUNCTION 700244b6
700244b6 ff2554720270             jmp dword ptr [0x70027254]
