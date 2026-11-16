00443b30 64a100000000             mov eax, dword ptr fs:[0]
00443b36 6aff                     push -1
00443b38 68b6b67e00               push 0x7eb6b6
00443b3d 50                       push eax
00443b3e 8b442410                 mov eax, dword ptr [esp + 0x10]
00443b42 64892500000000           mov dword ptr fs:[0], esp
00443b49 56                       push esi
00443b4a 8bf1                     mov esi, ecx
00443b4c 8b4008                   mov eax, dword ptr [eax + 8]
00443b4f 57                       push edi
00443b50 8b8e80070000             mov ecx, dword ptr [esi + 0x780]
00443b56 33ff                     xor edi, edi
00443b58 3bcf                     cmp ecx, edi
00443b5a 0f85f7070000             jne 0x444357
00443b60 8b801c010000             mov eax, dword ptr [eax + 0x11c]
00443b66 3d21270000               cmp eax, 0x2721
00443b6b 0f8f4e070000             jg 0x4442bf
00443b71 0f8464020000             je 0x443ddb
00443b77 2d14270000               sub eax, 0x2714
00443b7c 0f84ca010000             je 0x443d4c
00443b82 83e80b                   sub eax, 0xb
00443b85 747c                     je 0x443c03
00443b87 48                       dec eax
00443b88 0f85c9070000             jne 0x444357
00443b8e 6894698000               push 0x806994
00443b93 8bce                     mov ecx, esi
00443b95 e8f695fdff               call 0x41d190
00443b9a 8b8e6c070000             mov ecx, dword ptr [esi + 0x76c]
00443ba0 3bcf                     cmp ecx, edi
00443ba2 7406                     je 0x443baa
00443ba4 8b11                     mov edx, dword ptr [ecx]
00443ba6 6a01                     push 1
00443ba8 ff12                     call dword ptr [edx]
00443baa 68c0688000               push 0x8068c0
00443baf 89be6c070000             mov dword ptr [esi + 0x76c], edi
00443bb5 e8c6300000               call 0x446c80
00443bba 83c404                   add esp, 4
00443bbd 8bce                     mov ecx, esi
00443bbf 6689bec8000000           mov word ptr [esi + 0xc8], di
00443bc6 689c568000               push 0x80569c
00443bcb e8b082fdff               call 0x41be80
00443bd0 57                       push edi
00443bd1 68e0688000               push 0x8068e0
00443bd6 8bce                     mov ecx, esi
00443bd8 e84394fdff               call 0x41d020
00443bdd c7801c01000021270000     mov dword ptr [eax + 0x11c], 0x2721
00443be7 66c786380300000100       mov word ptr [esi + 0x338], 1
00443bf0 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443bf4 64890d00000000           mov dword ptr fs:[0], ecx
00443bfb 5f                       pop edi
00443bfc 5e                       pop esi
00443bfd 83c40c                   add esp, 0xc
00443c00 c20400                   ret 4
00443c03 8b8654070000             mov eax, dword ptr [esi + 0x754]
00443c09 39b8d8000000             cmp dword ptr [eax + 0xd8], edi
00443c0f 0f85a0000000             jne 0x443cb5
00443c15 680c4d8000               push 0x804d0c
00443c1a 8bce                     mov ecx, esi
00443c1c e8ff350000               call 0x447220
00443c21 85c0                     test eax, eax
00443c23 0f858c000000             jne 0x443cb5
00443c29 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00443c2f 6a01                     push 1
00443c31 6a01                     push 1
00443c33 c781d403000006000000     mov dword ptr [ecx + 0x3d4], 6
00443c3d 8b96b8010000             mov edx, dword ptr [esi + 0x1b8]
00443c43 66c782680300000100       mov word ptr [edx + 0x368], 1
00443c4c 8b8654070000             mov eax, dword ptr [esi + 0x754]
00443c52 8d88c4000000             lea ecx, [eax + 0xc4]
00443c58 8b80c4000000             mov eax, dword ptr [eax + 0xc4]
00443c5e ff5004                   call dword ptr [eax + 4]
00443c61 e81ca23900               call 0x7dde82
00443c66 99                       cdq 
00443c67 b903000000               mov ecx, 3
00443c6c f7f9                     idiv ecx
00443c6e 3bd7                     cmp edx, edi
00443c70 7507                     jne 0x443c79
00443c72 688c698000               push 0x80698c
00443c77 eb11                     jmp 0x443c8a
00443c79 83fa01                   cmp edx, 1
00443c7c 7507                     jne 0x443c85
00443c7e 6884698000               push 0x806984
00443c83 eb05                     jmp 0x443c8a
00443c85 687c698000               push 0x80697c
00443c8a 8bce                     mov ecx, esi
00443c8c e8ff94fdff               call 0x41d190
00443c91 8bb664070000             mov esi, dword ptr [esi + 0x764]
00443c97 c7461408000000           mov dword ptr [esi + 0x14], 8
00443c9e 66897e18                 mov word ptr [esi + 0x18], di
00443ca2 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443ca6 64890d00000000           mov dword ptr fs:[0], ecx
00443cad 5f                       pop edi
00443cae 5e                       pop esi
00443caf 83c40c                   add esp, 0xc
00443cb2 c20400                   ret 4
00443cb5 6639bea4040000           cmp word ptr [esi + 0x4a4], di
00443cbc 7452                     je 0x443d10
00443cbe 8b9654070000             mov edx, dword ptr [esi + 0x754]
00443cc4 39bad8000000             cmp dword ptr [edx + 0xd8], edi
00443cca 7444                     je 0x443d10
00443ccc 68c44b8000               push 0x804bc4
00443cd1 8bce                     mov ecx, esi
00443cd3 e848350000               call 0x447220
00443cd8 85c0                     test eax, eax
00443cda 0f8577060000             jne 0x444357
00443ce0 8bce                     mov ecx, esi
00443ce2 c7860404000006000000     mov dword ptr [esi + 0x404], 6
00443cec e83f380000               call 0x447530
00443cf1 68c44b8000               push 0x804bc4
00443cf6 8bce                     mov ecx, esi
00443cf8 e873350000               call 0x447270
00443cfd 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443d01 64890d00000000           mov dword ptr fs:[0], ecx
00443d08 5f                       pop edi
00443d09 5e                       pop esi
00443d0a 83c40c                   add esp, 0xc
00443d0d c20400                   ret 4
00443d10 8b8654070000             mov eax, dword ptr [esi + 0x754]
00443d16 6a01                     push 1
00443d18 57                       push edi
00443d19 8d88c4000000             lea ecx, [eax + 0xc4]
00443d1f 8b80c4000000             mov eax, dword ptr [eax + 0xc4]
00443d25 ff5004                   call dword ptr [eax + 4]
00443d28 8bb664070000             mov esi, dword ptr [esi + 0x764]
00443d2e c7461407000000           mov dword ptr [esi + 0x14], 7
00443d35 66897e18                 mov word ptr [esi + 0x18], di
00443d39 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443d3d 64890d00000000           mov dword ptr fs:[0], ecx
00443d44 5f                       pop edi
00443d45 5e                       pop esi
00443d46 83c40c                   add esp, 0xc
00443d49 c20400                   ret 4
00443d4c 6874698000               push 0x806974
00443d51 8bce                     mov ecx, esi
00443d53 e8f894fdff               call 0x41d250
00443d58 6a18                     push 0x18
00443d5a 8bce                     mov ecx, esi
00443d5c e8bf93fdff               call 0x41d120
00443d61 6685c0                   test ax, ax
00443d64 742d                     je 0x443d93
00443d66 686c698000               push 0x80696c
00443d6b 8bce                     mov ecx, esi
00443d6d e8be94fdff               call 0x41d230
00443d72 e80ba13900               call 0x7dde82
00443d77 2501000080               and eax, 0x80000001
00443d7c 7905                     jns 0x443d83
00443d7e 48                       dec eax
00443d7f 83c8fe                   or eax, 0xfffffffe
00443d82 40                       inc eax
00443d83 7407                     je 0x443d8c
00443d85 6864698000               push 0x806964
00443d8a eb0c                     jmp 0x443d98
00443d8c 685c698000               push 0x80695c
00443d91 eb05                     jmp 0x443d98
00443d93 6854698000               push 0x806954
00443d98 8bce                     mov ecx, esi
00443d9a e89194fdff               call 0x41d230
00443d9f 8bce                     mov ecx, esi
00443da1 c786f407000030750000     mov dword ptr [esi + 0x7f4], 0x7530
00443dab e8f0a8fdff               call 0x41e6a0
00443db0 6685c0                   test ax, ax
00443db3 750c                     jne 0x443dc1
00443db5 68cc4b8000               push 0x804bcc
00443dba 8bce                     mov ecx, esi
00443dbc e8af340000               call 0x447270
00443dc1 6689be38030000           mov word ptr [esi + 0x338], di
00443dc8 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443dcc 64890d00000000           mov dword ptr fs:[0], ecx
00443dd3 5f                       pop edi
00443dd4 5e                       pop esi
00443dd5 83c40c                   add esp, 0xc
00443dd8 c20400                   ret 4
00443ddb 689c568000               push 0x80569c
00443de0 e80b2e0000               call 0x446bf0
00443de5 8b8eec000000             mov ecx, dword ptr [esi + 0xec]
00443deb 83c404                   add esp, 4
00443dee 3bc8                     cmp ecx, eax
00443df0 0f85d8000000             jne 0x443ece
00443df6 b94c698000               mov ecx, 0x80694c
00443dfb 85c9                     test ecx, ecx
00443dfd 741e                     je 0x443e1d
00443dff 8b15f81e7f00             mov edx, dword ptr [0x7f1ef8]
00443e05 57                       push edi
00443e06 57                       push edi
00443e07 6aff                     push -1
00443e09 52                       push edx
00443e0a 57                       push edi
00443e0b 6a01                     push 1
00443e0d 57                       push edi
00443e0e 57                       push edi
00443e0f 6aff                     push -1
00443e11 51                       push ecx
00443e12 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00443e18 e883840000               call 0x44c2a0
00443e1d 6844698000               push 0x806944
00443e22 8bce                     mov ecx, esi
00443e24 e86793fdff               call 0x41d190
00443e29 689c568000               push 0x80569c
00443e2e e84d2e0000               call 0x446c80
00443e33 83c404                   add esp, 4
00443e36 8bce                     mov ecx, esi
00443e38 68f8018000               push 0x8001f8
00443e3d e83e80fdff               call 0x41be80
00443e42 8b8658070000             mov eax, dword ptr [esi + 0x758]
00443e48 66c786c80000000100       mov word ptr [esi + 0xc8], 1
00443e51 6a01                     push 1
00443e53 6a01                     push 1
00443e55 8d88c4000000             lea ecx, [eax + 0xc4]
00443e5b 8b80c4000000             mov eax, dword ptr [eax + 0xc4]
00443e61 ff5004                   call dword ptr [eax + 4]
00443e64 39be68070000             cmp dword ptr [esi + 0x768], edi
00443e6a 0f85e7040000             jne 0x444357
00443e70 68a0000000               push 0xa0
00443e75 e8719b3900               call 0x7dd9eb
00443e7a 83c404                   add esp, 4
00443e7d 89442418                 mov dword ptr [esp + 0x18], eax
00443e81 3bc7                     cmp eax, edi
00443e83 897c2410                 mov dword ptr [esp + 0x10], edi
00443e87 742a                     je 0x443eb3
00443e89 8b8e58070000             mov ecx, dword ptr [esi + 0x758]
00443e8f 6a07                     push 7
00443e91 51                       push ecx
00443e92 56                       push esi
00443e93 8bc8                     mov ecx, eax
00443e95 e8c6d2fbff               call 0x401160
00443e9a 898668070000             mov dword ptr [esi + 0x768], eax
00443ea0 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443ea4 64890d00000000           mov dword ptr fs:[0], ecx
00443eab 5f                       pop edi
00443eac 5e                       pop esi
00443ead 83c40c                   add esp, 0xc
00443eb0 c20400                   ret 4
00443eb3 33c0                     xor eax, eax
00443eb5 898668070000             mov dword ptr [esi + 0x768], eax
00443ebb 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443ebf 64890d00000000           mov dword ptr fs:[0], ecx
00443ec6 5f                       pop edi
00443ec7 5e                       pop esi
00443ec8 83c40c                   add esp, 0xc
00443ecb c20400                   ret 4
00443ece 68784e8000               push 0x804e78
00443ed3 e8182d0000               call 0x446bf0
00443ed8 8b8eec000000             mov ecx, dword ptr [esi + 0xec]
00443ede 83c404                   add esp, 4
00443ee1 3bc8                     cmp ecx, eax
00443ee3 0f8504010000             jne 0x443fed
00443ee9 68f8018000               push 0x8001f8
00443eee 8bce                     mov ecx, esi
00443ef0 e88b7ffdff               call 0x41be80
00443ef5 57                       push edi
00443ef6 68684e8000               push 0x804e68
00443efb 8bce                     mov ecx, esi
00443efd 66c786c80000000100       mov word ptr [esi + 0xc8], 1
00443f06 e81591fdff               call 0x41d020
00443f0b 8b90c4000000             mov edx, dword ptr [eax + 0xc4]
00443f11 8d88c4000000             lea ecx, [eax + 0xc4]
00443f17 6a01                     push 1
00443f19 57                       push edi
00443f1a ff5204                   call dword ptr [edx + 4]
00443f1d 683c698000               push 0x80693c
00443f22 8bce                     mov ecx, esi
00443f24 e86792fdff               call 0x41d190
00443f29 e8549f3900               call 0x7dde82
00443f2e 2503000080               and eax, 0x80000003
00443f33 7905                     jns 0x443f3a
00443f35 48                       dec eax
00443f36 83c8fc                   or eax, 0xfffffffc
00443f39 40                       inc eax
00443f3a 752b                     jne 0x443f67
00443f3c 68c4090000               push 0x9c4
00443f41 6834698000               push 0x806934
00443f46 8bce                     mov ecx, esi
00443f48 e89393fdff               call 0x41d2e0
00443f4d 6689be38030000           mov word ptr [esi + 0x338], di
00443f54 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443f58 64890d00000000           mov dword ptr fs:[0], ecx
00443f5f 5f                       pop edi
00443f60 5e                       pop esi
00443f61 83c40c                   add esp, 0xc
00443f64 c20400                   ret 4
00443f67 83f801                   cmp eax, 1
00443f6a 752b                     jne 0x443f97
00443f6c 68c4090000               push 0x9c4
00443f71 682c698000               push 0x80692c
00443f76 8bce                     mov ecx, esi
00443f78 e86393fdff               call 0x41d2e0
00443f7d 6689be38030000           mov word ptr [esi + 0x338], di
00443f84 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443f88 64890d00000000           mov dword ptr fs:[0], ecx
00443f8f 5f                       pop edi
00443f90 5e                       pop esi
00443f91 83c40c                   add esp, 0xc
00443f94 c20400                   ret 4
00443f97 83f802                   cmp eax, 2
00443f9a 68c4090000               push 0x9c4
00443f9f 7526                     jne 0x443fc7
00443fa1 6824698000               push 0x806924
00443fa6 8bce                     mov ecx, esi
00443fa8 e83393fdff               call 0x41d2e0
00443fad 6689be38030000           mov word ptr [esi + 0x338], di
00443fb4 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443fb8 64890d00000000           mov dword ptr fs:[0], ecx
00443fbf 5f                       pop edi
00443fc0 5e                       pop esi
00443fc1 83c40c                   add esp, 0xc
00443fc4 c20400                   ret 4
00443fc7 681c698000               push 0x80691c
00443fcc 8bce                     mov ecx, esi
00443fce e80d93fdff               call 0x41d2e0
00443fd3 6689be38030000           mov word ptr [esi + 0x338], di
00443fda 8b4c2408                 mov ecx, dword ptr [esp + 8]
00443fde 64890d00000000           mov dword ptr fs:[0], ecx
00443fe5 5f                       pop edi
00443fe6 5e                       pop esi
00443fe7 83c40c                   add esp, 0xc
00443fea c20400                   ret 4
00443fed 8b8658070000             mov eax, dword ptr [esi + 0x758]
00443ff3 8b88d8000000             mov ecx, dword ptr [eax + 0xd8]
00443ff9 83f901                   cmp ecx, 1
00443ffc 0f858a000000             jne 0x44408c
00444002 b8a0658000               mov eax, 0x8065a0
00444007 85c0                     test eax, eax
00444009 741e                     je 0x444029
0044400b 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
00444011 57                       push edi
00444012 57                       push edi
00444013 6aff                     push -1
00444015 51                       push ecx
00444016 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0044401c 57                       push edi
0044401d 6a01                     push 1
0044401f 57                       push edi
00444020 57                       push edi
00444021 6aff                     push -1
00444023 50                       push eax
00444024 e877820000               call 0x44c2a0
00444029 ba14698000               mov edx, 0x806914
0044402e 85d2                     test edx, edx
00444030 741d                     je 0x44404f
00444032 a1f81e7f00               mov eax, dword ptr [0x7f1ef8]
00444037 57                       push edi
00444038 57                       push edi
00444039 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0044403f 6aff                     push -1
00444041 50                       push eax
00444042 57                       push edi
00444043 6a01                     push 1
00444045 57                       push edi
00444046 57                       push edi
00444047 6aff                     push -1
00444049 52                       push edx
0044404a e851820000               call 0x44c2a0
0044404f 68d0070000               push 0x7d0
00444054 680c698000               push 0x80690c
00444059 8bce                     mov ecx, esi
0044405b e88092fdff               call 0x41d2e0
00444060 8bb658070000             mov esi, dword ptr [esi + 0x758]
00444066 6a01                     push 1
00444068 6a02                     push 2
0044406a 8b96c4000000             mov edx, dword ptr [esi + 0xc4]
00444070 8d8ec4000000             lea ecx, [esi + 0xc4]
00444076 ff5204                   call dword ptr [edx + 4]
00444079 8b4c2408                 mov ecx, dword ptr [esp + 8]
0044407d 64890d00000000           mov dword ptr fs:[0], ecx
00444084 5f                       pop edi
00444085 5e                       pop esi
00444086 83c40c                   add esp, 0xc
00444089 c20400                   ret 4
0044408c 83f902                   cmp ecx, 2
0044408f 0f8543010000             jne 0x4441d8
00444095 6639b848010000           cmp word ptr [eax + 0x148], di
0044409c 0f8436010000             je 0x4441d8
004440a2 b8a0658000               mov eax, 0x8065a0
004440a7 85c0                     test eax, eax
004440a9 741e                     je 0x4440c9
004440ab 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
004440b1 57                       push edi
004440b2 57                       push edi
004440b3 6aff                     push -1
004440b5 51                       push ecx
004440b6 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004440bc 57                       push edi
004440bd 6a01                     push 1
004440bf 57                       push edi
004440c0 57                       push edi
004440c1 6aff                     push -1
004440c3 50                       push eax
004440c4 e8d7810000               call 0x44c2a0
004440c9 8b8658070000             mov eax, dword ptr [esi + 0x758]
004440cf 6a01                     push 1
004440d1 6a03                     push 3
004440d3 8b90c4000000             mov edx, dword ptr [eax + 0xc4]
004440d9 8d88c4000000             lea ecx, [eax + 0xc4]
004440df ff5204                   call dword ptr [edx + 4]
004440e2 6828018000               push 0x800128
004440e7 8bce                     mov ecx, esi
004440e9 e86291fdff               call 0x41d250
004440ee 6804698000               push 0x806904
004440f3 8bce                     mov ecx, esi
004440f5 e85691fdff               call 0x41d250
004440fa 6828018000               push 0x800128
004440ff 8bce                     mov ecx, esi
00444101 e84a91fdff               call 0x41d250
00444106 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0044410c 668b885c030000           mov cx, word ptr [eax + 0x35c]
00444113 663bcf                   cmp cx, di
00444116 7421                     je 0x444139
00444118 6639b85e030000           cmp word ptr [eax + 0x35e], di
0044411f 7407                     je 0x444128
00444121 68fc688000               push 0x8068fc
00444126 eb0a                     jmp 0x444132
00444128 663bcf                   cmp cx, di
0044412b 740c                     je 0x444139
0044412d 68f4688000               push 0x8068f4
00444132 8bce                     mov ecx, esi
00444134 e81791fdff               call 0x41d250
00444139 6828018000               push 0x800128
0044413e 8bce                     mov ecx, esi
00444140 e80b91fdff               call 0x41d250
00444145 a16c088000               mov eax, dword ptr [0x80086c]
0044414a 57                       push edi
0044414b 50                       push eax
0044414c 8bce                     mov ecx, esi
0044414e e8cd8efdff               call 0x41d020
00444153 8986bc060000             mov dword ptr [esi + 0x6bc], eax
00444159 c7801c01000014270000     mov dword ptr [eax + 0x11c], 0x2714
00444163 8b86bc060000             mov eax, dword ptr [esi + 0x6bc]
00444169 6a01                     push 1
0044416b 6a01                     push 1
0044416d 8b90c4000000             mov edx, dword ptr [eax + 0xc4]
00444173 8d88c4000000             lea ecx, [eax + 0xc4]
00444179 ff5204                   call dword ptr [edx + 4]
0044417c 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
00444182 c786c006000017000000     mov dword ptr [esi + 0x6c0], 0x17
0044418c 8b882c030000             mov ecx, dword ptr [eax + 0x32c]
00444192 41                       inc ecx
00444193 89882c030000             mov dword ptr [eax + 0x32c], ecx
00444199 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0044419f c780d403000007000000     mov dword ptr [eax + 0x3d4], 7
004441a9 8b96b8010000             mov edx, dword ptr [esi + 0x1b8]
004441af 8b0d609a8000             mov ecx, dword ptr [0x809a60]
004441b5 81c270020000             add edx, 0x270
004441bb 51                       push ecx
004441bc 52                       push edx
004441bd e88edbfbff               call 0x401d50
004441c2 83c408                   add esp, 8
004441c5 8b4c2408                 mov ecx, dword ptr [esp + 8]
004441c9 64890d00000000           mov dword ptr fs:[0], ecx
004441d0 5f                       pop edi
004441d1 5e                       pop esi
004441d2 83c40c                   add esp, 0xc
004441d5 c20400                   ret 4
004441d8 83f903                   cmp ecx, 3
004441db 0f8576010000             jne 0x444357
004441e1 68304c8000               push 0x804c30
004441e6 8bce                     mov ecx, esi
004441e8 e833300000               call 0x447220
004441ed 85c0                     test eax, eax
004441ef 0f8562010000             jne 0x444357
004441f5 8bce                     mov ecx, esi
004441f7 e8a491fdff               call 0x41d3a0
004441fc 6824010000               push 0x124
00444201 e8e5973900               call 0x7dd9eb
00444206 83c404                   add esp, 4
00444209 89442418                 mov dword ptr [esp + 0x18], eax
0044420d 3bc7                     cmp eax, edi
0044420f c744241001000000         mov dword ptr [esp + 0x10], 1
00444217 740a                     je 0x444223
00444219 56                       push esi
0044421a 8bc8                     mov ecx, eax
0044421c e8dfc00000               call 0x450300
00444221 eb02                     jmp 0x444225
00444223 33c0                     xor eax, eax
00444225 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0044422b 898680070000             mov dword ptr [esi + 0x780], eax
00444231 8b10                     mov edx, dword ptr [eax]
00444233 6a01                     push 1
00444235 8b8980020000             mov ecx, dword ptr [ecx + 0x280]
0044423b 57                       push edi
0044423c 57                       push edi
0044423d 57                       push edi
0044423e 8b0c8d0c688000           mov ecx, dword ptr [ecx*4 + 0x80680c]
00444245 57                       push edi
00444246 57                       push edi
00444247 51                       push ecx
00444248 8bc8                     mov ecx, eax
0044424a c744242cffffffff         mov dword ptr [esp + 0x2c], 0xffffffff
00444252 ff92a0000000             call dword ptr [edx + 0xa0]
00444258 8b8e80070000             mov ecx, dword ptr [esi + 0x780]
0044425e 68003c1c46               push 0x461c3c00
00444263 57                       push edi
00444264 57                       push edi
00444265 8b11                     mov edx, dword ptr [ecx]
00444267 ff5204                   call dword ptr [edx + 4]
0044426a 8b8e80070000             mov ecx, dword ptr [esi + 0x780]
00444270 56                       push esi
00444271 8b01                     mov eax, dword ptr [ecx]
00444273 ff5058                   call dword ptr [eax + 0x58]
00444276 8b8e80070000             mov ecx, dword ptr [esi + 0x780]
0044427c baec688000               mov edx, 0x8068ec
00444281 85d2                     test edx, edx
00444283 89b9f0000000             mov dword ptr [ecx + 0xf0], edi
00444289 0f84c8000000             je 0x444357
0044428f a1f81e7f00               mov eax, dword ptr [0x7f1ef8]
00444294 57                       push edi
00444295 57                       push edi
00444296 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0044429c 6aff                     push -1
0044429e 50                       push eax
0044429f 57                       push edi
004442a0 6a01                     push 1
004442a2 57                       push edi
004442a3 57                       push edi
004442a4 6aff                     push -1
004442a6 52                       push edx
004442a7 e8f47f0000               call 0x44c2a0
004442ac 8b4c2408                 mov ecx, dword ptr [esp + 8]
004442b0 64890d00000000           mov dword ptr fs:[0], ecx
004442b7 5f                       pop edi
004442b8 5e                       pop esi
004442b9 83c40c                   add esp, 0xc
004442bc c20400                   ret 4
004442bf 3d22270000               cmp eax, 0x2722
004442c4 7462                     je 0x444328
004442c6 3db9360000               cmp eax, 0x36b9
004442cb 0f8586000000             jne 0x444357
004442d1 83beec07000006           cmp dword ptr [esi + 0x7ec], 6
004442d8 757d                     jne 0x444357
004442da 8b8eb8060000             mov ecx, dword ptr [esi + 0x6b8]
004442e0 a1003d7f00               mov eax, dword ptr [0x7f3d00]
004442e5 3bc8                     cmp ecx, eax
004442e7 756e                     jne 0x444357
004442e9 6a18                     push 0x18
004442eb 8bce                     mov ecx, esi
004442ed e84e8efdff               call 0x41d140
004442f2 8bce                     mov ecx, esi
004442f4 e82784fdff               call 0x41c720
004442f9 68784e8000               push 0x804e78
004442fe 8bce                     mov ecx, esi
00444300 6689bec8000000           mov word ptr [esi + 0xc8], di
00444307 e8747bfdff               call 0x41be80
0044430c 66c786380300000100       mov word ptr [esi + 0x338], 1
00444315 8b4c2408                 mov ecx, dword ptr [esp + 8]
00444319 64890d00000000           mov dword ptr fs:[0], ecx
00444320 5f                       pop edi
00444321 5e                       pop esi
00444322 83c40c                   add esp, 0xc
00444325 c20400                   ret 4
00444328 8b8660070000             mov eax, dword ptr [esi + 0x760]
0044432e 6a01                     push 1
00444330 6a03                     push 3
00444332 8b90c4000000             mov edx, dword ptr [eax + 0xc4]
00444338 8d88c4000000             lea ecx, [eax + 0xc4]
0044433e ff5204                   call dword ptr [edx + 4]
00444341 8b8e70070000             mov ecx, dword ptr [esi + 0x770]
00444347 3bcf                     cmp ecx, edi
00444349 740c                     je 0x444357
0044434b 8b01                     mov eax, dword ptr [ecx]
0044434d 6a01                     push 1
0044434f ff10                     call dword ptr [eax]
00444351 89be70070000             mov dword ptr [esi + 0x770], edi
00444357 8b4c2408                 mov ecx, dword ptr [esp + 8]
0044435b 5f                       pop edi
0044435c 64890d00000000           mov dword ptr fs:[0], ecx
00444363 5e                       pop esi
00444364 83c40c                   add esp, 0xc
00444367 c20400                   ret 4
