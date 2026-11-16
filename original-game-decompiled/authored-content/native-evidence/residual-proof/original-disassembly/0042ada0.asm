0042ada0 83ec18                   sub esp, 0x18
0042ada3 53                       push ebx
0042ada4 8b5c2420                 mov ebx, dword ptr [esp + 0x20]
0042ada8 56                       push esi
0042ada9 8bf1                     mov esi, ecx
0042adab 8b4308                   mov eax, dword ptr [ebx + 8]
0042adae 8b801c010000             mov eax, dword ptr [eax + 0x11c]
0042adb4 3d44380000               cmp eax, 0x3844
0042adb9 0f8fcc010000             jg 0x42af8b
0042adbf 0f8437010000             je 0x42aefc
0042adc5 3d41380000               cmp eax, 0x3841
0042adca 0f8fbc000000             jg 0x42ae8c
0042add0 0f8485000000             je 0x42ae5b
0042add6 3dcf320000               cmp eax, 0x32cf
0042addb 743c                     je 0x42ae19
0042addd 3d40380000               cmp eax, 0x3840
0042ade2 0f85f7030000             jne 0x42b1df
0042ade8 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042adee c7818002000003000000     mov dword ptr [ecx + 0x280], 3
0042adf8 8bce                     mov ecx, esi
0042adfa e881070000               call 0x42b580
0042adff 6a03                     push 3
0042ae01 e88a6bfeff               call 0x411990
0042ae06 83c404                   add esp, 4
0042ae09 8bce                     mov ecx, esi
0042ae0b 53                       push ebx
0042ae0c e87f14ffff               call 0x41c290
0042ae11 5e                       pop esi
0042ae12 5b                       pop ebx
0042ae13 83c418                   add esp, 0x18
0042ae16 c20400                   ret 4
0042ae19 8b8650020000             mov eax, dword ptr [esi + 0x250]
0042ae1f 85c0                     test eax, eax
0042ae21 751c                     jne 0x42ae3f
0042ae23 68403f8000               push 0x803f40
0042ae28 8bce                     mov ecx, esi
0042ae2a e86123ffff               call 0x41d190
0042ae2f 53                       push ebx
0042ae30 8bce                     mov ecx, esi
0042ae32 e85914ffff               call 0x41c290
0042ae37 5e                       pop esi
0042ae38 5b                       pop ebx
0042ae39 83c418                   add esp, 0x18
0042ae3c c20400                   ret 4
0042ae3f 68383f8000               push 0x803f38
0042ae44 8bce                     mov ecx, esi
0042ae46 e84523ffff               call 0x41d190
0042ae4b 53                       push ebx
0042ae4c 8bce                     mov ecx, esi
0042ae4e e83d14ffff               call 0x41c290
0042ae53 5e                       pop esi
0042ae54 5b                       pop ebx
0042ae55 83c418                   add esp, 0x18
0042ae58 c20400                   ret 4
0042ae5b 8b96b8010000             mov edx, dword ptr [esi + 0x1b8]
0042ae61 8bce                     mov ecx, esi
0042ae63 c7828002000001000000     mov dword ptr [edx + 0x280], 1
0042ae6d e8be090000               call 0x42b830
0042ae72 6a01                     push 1
0042ae74 e8176bfeff               call 0x411990
0042ae79 83c404                   add esp, 4
0042ae7c 8bce                     mov ecx, esi
0042ae7e 53                       push ebx
0042ae7f e80c14ffff               call 0x41c290
0042ae84 5e                       pop esi
0042ae85 5b                       pop ebx
0042ae86 83c418                   add esp, 0x18
0042ae89 c20400                   ret 4
0042ae8c 2d42380000               sub eax, 0x3842
0042ae91 7438                     je 0x42aecb
0042ae93 48                       dec eax
0042ae94 0f8545030000             jne 0x42b1df
0042ae9a 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0042aea0 8bce                     mov ecx, esi
0042aea2 c7808002000000000000     mov dword ptr [eax + 0x280], 0
0042aeac e8bf0a0000               call 0x42b970
0042aeb1 6a00                     push 0
0042aeb3 e8d86afeff               call 0x411990
0042aeb8 83c404                   add esp, 4
0042aebb 8bce                     mov ecx, esi
0042aebd 53                       push ebx
0042aebe e8cd13ffff               call 0x41c290
0042aec3 5e                       pop esi
0042aec4 5b                       pop ebx
0042aec5 83c418                   add esp, 0x18
0042aec8 c20400                   ret 4
0042aecb 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042aed1 c7818002000002000000     mov dword ptr [ecx + 0x280], 2
0042aedb 8bce                     mov ecx, esi
0042aedd e8de070000               call 0x42b6c0
0042aee2 6a02                     push 2
0042aee4 e8a76afeff               call 0x411990
0042aee9 83c404                   add esp, 4
0042aeec 8bce                     mov ecx, esi
0042aeee 53                       push ebx
0042aeef e89c13ffff               call 0x41c290
0042aef4 5e                       pop esi
0042aef5 5b                       pop ebx
0042aef6 83c418                   add esp, 0x18
0042aef9 c20400                   ret 4
0042aefc 8b0d8ca48000             mov ecx, dword ptr [0x80a48c]
0042af02 8d44240a                 lea eax, [esp + 0xa]
0042af06 57                       push edi
0042af07 8bbe94000000             mov edi, dword ptr [esi + 0x94]
0042af0d 8b11                     mov edx, dword ptr [ecx]
0042af0f 50                       push eax
0042af10 8d44242c                 lea eax, [esp + 0x2c]
0042af14 50                       push eax
0042af15 ff5208                   call dword ptr [edx + 8]
0042af18 0fbf4c2428               movsx ecx, word ptr [esp + 0x28]
0042af1d 0fbf54240e               movsx edx, word ptr [esp + 0xe]
0042af22 6683befa00000000         cmp word ptr [esi + 0xfa], 0
0042af2a 894c2410                 mov dword ptr [esp + 0x10], ecx
0042af2e db442410                 fild dword ptr [esp + 0x10]
0042af32 89542410                 mov dword ptr [esp + 0x10], edx
0042af36 db442410                 fild dword ptr [esp + 0x10]
0042af3a 752b                     jne 0x42af67
0042af3c 81c7ac000000             add edi, 0xac
0042af42 8b07                     mov eax, dword ptr [edi]
0042af44 89442414                 mov dword ptr [esp + 0x14], eax
0042af48 db442414                 fild dword ptr [esp + 0x14]
0042af4c 8b4f04                   mov ecx, dword ptr [edi + 4]
0042af4f 894c2418                 mov dword ptr [esp + 0x18], ecx
0042af53 8b5708                   mov edx, dword ptr [edi + 8]
0042af56 deea                     fsubp st(2)
0042af58 da642418                 fisub dword ptr [esp + 0x18]
0042af5c 8b470c                   mov eax, dword ptr [edi + 0xc]
0042af5f 8954241c                 mov dword ptr [esp + 0x1c], edx
0042af63 89442420                 mov dword ptr [esp + 0x20], eax
0042af67 e8b42e3b00               call 0x7dde20
0042af6c 50                       push eax
0042af6d e8ae2e3b00               call 0x7dde20
0042af72 50                       push eax
0042af73 8bce                     mov ecx, esi
0042af75 e896020000               call 0x42b210
0042af7a 5f                       pop edi
0042af7b 8bce                     mov ecx, esi
0042af7d 53                       push ebx
0042af7e e80d13ffff               call 0x41c290
0042af83 5e                       pop esi
0042af84 5b                       pop ebx
0042af85 83c418                   add esp, 0x18
0042af88 c20400                   ret 4
0042af8b 05bbc7ffff               add eax, 0xffffc7bb
0042af90 83f804                   cmp eax, 4
0042af93 0f8746020000             ja 0x42b1df
0042af99 ff2485f0b14200           jmp dword ptr [eax*4 + 0x42b1f0]
0042afa0 b9303f8000               mov ecx, 0x803f30
0042afa5 c7864802000000000000     mov dword ptr [esi + 0x248], 0
0042afaf 85c9                     test ecx, ecx
0042afb1 7423                     je 0x42afd6
0042afb3 8b15f81e7f00             mov edx, dword ptr [0x7f1ef8]
0042afb9 6a00                     push 0
0042afbb 6a00                     push 0
0042afbd 6aff                     push -1
0042afbf 52                       push edx
0042afc0 6a00                     push 0
0042afc2 6a01                     push 1
0042afc4 6a00                     push 0
0042afc6 6a00                     push 0
0042afc8 6aff                     push -1
0042afca 51                       push ecx
0042afcb 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042afd1 e8ca120200               call 0x44c2a0
0042afd6 8b864c020000             mov eax, dword ptr [esi + 0x24c]
0042afdc 6a01                     push 1
0042afde 6a02                     push 2
0042afe0 8d88c4000000             lea ecx, [eax + 0xc4]
0042afe6 8b80c4000000             mov eax, dword ptr [eax + 0xc4]
0042afec ff5004                   call dword ptr [eax + 4]
0042afef 53                       push ebx
0042aff0 8bce                     mov ecx, esi
0042aff2 e89912ffff               call 0x41c290
0042aff7 5e                       pop esi
0042aff8 5b                       pop ebx
0042aff9 83c418                   add esp, 0x18
0042affc c20400                   ret 4
0042afff 8b86c8010000             mov eax, dword ptr [esi + 0x1c8]
0042b005 6a01                     push 1
0042b007 6a00                     push 0
0042b009 8b90c4000000             mov edx, dword ptr [eax + 0xc4]
0042b00f 8d88c4000000             lea ecx, [eax + 0xc4]
0042b015 ff5204                   call dword ptr [edx + 4]
0042b018 8b86c8010000             mov eax, dword ptr [esi + 0x1c8]
0042b01e c780e000000000000000     mov dword ptr [eax + 0xe0], 0
0042b028 c7405c00000000           mov dword ptr [eax + 0x5c], 0
0042b02f b8243f8000               mov eax, 0x803f24
0042b034 85c0                     test eax, eax
0042b036 0f84a3010000             je 0x42b1df
0042b03c 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
0042b042 6a00                     push 0
0042b044 6a00                     push 0
0042b046 6aff                     push -1
0042b048 51                       push ecx
0042b049 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042b04f 6a00                     push 0
0042b051 6a01                     push 1
0042b053 6a00                     push 0
0042b055 6a00                     push 0
0042b057 6aff                     push -1
0042b059 50                       push eax
0042b05a e841120200               call 0x44c2a0
0042b05f 53                       push ebx
0042b060 8bce                     mov ecx, esi
0042b062 e82912ffff               call 0x41c290
0042b067 5e                       pop esi
0042b068 5b                       pop ebx
0042b069 83c418                   add esp, 0x18
0042b06c c20400                   ret 4
0042b06f 8b8604020000             mov eax, dword ptr [esi + 0x204]
0042b075 48                       dec eax
0042b076 898604020000             mov dword ptr [esi + 0x204], eax
0042b07c 7909                     jns 0x42b087
0042b07e 83c00a                   add eax, 0xa
0042b081 898604020000             mov dword ptr [esi + 0x204], eax
0042b087 8b8600020000             mov eax, dword ptr [esi + 0x200]
0042b08d 8b90c4000000             mov edx, dword ptr [eax + 0xc4]
0042b093 8d88c4000000             lea ecx, [eax + 0xc4]
0042b099 8b8604020000             mov eax, dword ptr [esi + 0x204]
0042b09f 50                       push eax
0042b0a0 6a00                     push 0
0042b0a2 ff5208                   call dword ptr [edx + 8]
0042b0a5 8b8e00020000             mov ecx, dword ptr [esi + 0x200]
0042b0ab 6a01                     push 1
0042b0ad 8b11                     mov edx, dword ptr [ecx]
0042b0af ff5238                   call dword ptr [edx + 0x38]
0042b0b2 b81c3f8000               mov eax, 0x803f1c
0042b0b7 85c0                     test eax, eax
0042b0b9 0f8420010000             je 0x42b1df
0042b0bf 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
0042b0c5 6a00                     push 0
0042b0c7 6a00                     push 0
0042b0c9 6aff                     push -1
0042b0cb 51                       push ecx
0042b0cc 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042b0d2 6a00                     push 0
0042b0d4 6a01                     push 1
0042b0d6 6a00                     push 0
0042b0d8 6a00                     push 0
0042b0da 6aff                     push -1
0042b0dc 50                       push eax
0042b0dd e8be110200               call 0x44c2a0
0042b0e2 53                       push ebx
0042b0e3 8bce                     mov ecx, esi
0042b0e5 e8a611ffff               call 0x41c290
0042b0ea 5e                       pop esi
0042b0eb 5b                       pop ebx
0042b0ec 83c418                   add esp, 0x18
0042b0ef c20400                   ret 4
0042b0f2 8b8604020000             mov eax, dword ptr [esi + 0x204]
0042b0f8 b90a000000               mov ecx, 0xa
0042b0fd 40                       inc eax
0042b0fe 99                       cdq 
0042b0ff f7f9                     idiv ecx
0042b101 8b8600020000             mov eax, dword ptr [esi + 0x200]
0042b107 8d88c4000000             lea ecx, [eax + 0xc4]
0042b10d 899604020000             mov dword ptr [esi + 0x204], edx
0042b113 8b01                     mov eax, dword ptr [ecx]
0042b115 52                       push edx
0042b116 6a00                     push 0
0042b118 ff5008                   call dword ptr [eax + 8]
0042b11b 8b8e00020000             mov ecx, dword ptr [esi + 0x200]
0042b121 6a01                     push 1
0042b123 8b11                     mov edx, dword ptr [ecx]
0042b125 ff5238                   call dword ptr [edx + 0x38]
0042b128 b81c3f8000               mov eax, 0x803f1c
0042b12d 85c0                     test eax, eax
0042b12f 0f84aa000000             je 0x42b1df
0042b135 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
0042b13b 6a00                     push 0
0042b13d 6a00                     push 0
0042b13f 6aff                     push -1
0042b141 51                       push ecx
0042b142 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042b148 6a00                     push 0
0042b14a 6a01                     push 1
0042b14c 6a00                     push 0
0042b14e 6a00                     push 0
0042b150 6aff                     push -1
0042b152 50                       push eax
0042b153 e848110200               call 0x44c2a0
0042b158 53                       push ebx
0042b159 8bce                     mov ecx, esi
0042b15b e83011ffff               call 0x41c290
0042b160 5e                       pop esi
0042b161 5b                       pop ebx
0042b162 83c418                   add esp, 0x18
0042b165 c20400                   ret 4
0042b168 ba103f8000               mov edx, 0x803f10
0042b16d 85d2                     test edx, edx
0042b16f 7422                     je 0x42b193
0042b171 a1f81e7f00               mov eax, dword ptr [0x7f1ef8]
0042b176 6a00                     push 0
0042b178 6a00                     push 0
0042b17a 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0042b180 6aff                     push -1
0042b182 50                       push eax
0042b183 6a00                     push 0
0042b185 6a01                     push 1
0042b187 6a00                     push 0
0042b189 6a00                     push 0
0042b18b 6aff                     push -1
0042b18d 52                       push edx
0042b18e e80d110200               call 0x44c2a0
0042b193 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0042b199 8b8880020000             mov ecx, dword ptr [eax + 0x280]
0042b19f 8b948888020000           mov edx, dword ptr [eax + ecx*4 + 0x288]
0042b1a6 85d2                     test edx, edx
0042b1a8 7c35                     jl 0x42b1df
0042b1aa 83f904                   cmp ecx, 4
0042b1ad 7414                     je 0x42b1c3
0042b1af 8b8e90000000             mov ecx, dword ptr [esi + 0x90]
0042b1b5 6a01                     push 1
0042b1b7 6a14                     push 0x14
0042b1b9 68d0267f00               push 0x7f26d0
0042b1be 8b11                     mov edx, dword ptr [ecx]
0042b1c0 ff521c                   call dword ptr [edx + 0x1c]
0042b1c3 8bce                     mov ecx, esi
0042b1c5 e8d60c0000               call 0x42bea0
0042b1ca 8bce                     mov ecx, esi
0042b1cc e86f0b0000               call 0x42bd40
0042b1d1 8bce                     mov ecx, esi
0042b1d3 e8e80b0000               call 0x42bdc0
0042b1d8 8bce                     mov ecx, esi
0042b1da e8510d0000               call 0x42bf30
0042b1df 53                       push ebx
0042b1e0 8bce                     mov ecx, esi
0042b1e2 e8a910ffff               call 0x41c290
0042b1e7 5e                       pop esi
0042b1e8 5b                       pop ebx
0042b1e9 83c418                   add esp, 0x18
0042b1ec c20400                   ret 4
