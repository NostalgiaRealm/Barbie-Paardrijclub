; FUNCTION 2bf61130
2bf61130 64a100000000             mov eax, dword ptr fs:[0]
2bf61136 55                       push ebp
2bf61137 8bec                     mov ebp, esp
2bf61139 b940baf72b               mov ecx, 0x2bf7ba40
2bf6113e 6aff                     push -1
2bf61140 687711f62b               push 0x2bf61177
2bf61145 50                       push eax
2bf61146 64892500000000           mov dword ptr fs:[0], esp
2bf6114d e8fdf00000               call 0x2bf7024f
2bf61152 c745fc00000000           mov dword ptr [ebp - 4], 0
2bf61159 c70540baf72b2c68f72b     mov dword ptr [0x2bf7ba40], 0x2bf7682c
2bf61163 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf6116a 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf6116d 8be5                     mov esp, ebp
2bf6116f 64a300000000             mov dword ptr fs:[0], eax
2bf61175 5d                       pop ebp
2bf61176 c3                       ret 

; FUNCTION 2bf62210
2bf62210 81ec04020000             sub esp, 0x204
2bf62216 53                       push ebx
2bf62217 56                       push esi
2bf62218 8bb42410020000           mov esi, dword ptr [esp + 0x210]
2bf6221f 85f6                     test esi, esi
2bf62221 751b                     jne 0x2bf6223e
2bf62223 0fbf050891f72b           movsx eax, word ptr [0x2bf79108]
2bf6222a 40                       inc eax
2bf6222b 50                       push eax
2bf6222c 681898f72b               push 0x2bf79818
2bf62231 681498f72b               push 0x2bf79814
2bf62236 e825640000               call 0x2bf68660
2bf6223b 83c40c                   add esp, 0xc
2bf6223e 8b466c                   mov eax, dword ptr [esi + 0x6c]
2bf62241 85c0                     test eax, eax
2bf62243 746d                     je 0x2bf622b2
2bf62245 8d44240c                 lea eax, [esp + 0xc]
2bf62249 50                       push eax
2bf6224a 56                       push esi
2bf6224b e870000000               call 0x2bf622c0
2bf62250 8d442410                 lea eax, [esp + 0x10]
2bf62254 8d4c2414                 lea ecx, [esp + 0x14]
2bf62258 83c408                   add esp, 8
2bf6225b 50                       push eax
2bf6225c 51                       push ecx
2bf6225d 6802000080               push 0x80000002
2bf62262 ff15a4f4f72b             call dword ptr [0x2bf7f4a4]
2bf62268 85c0                     test eax, eax
2bf6226a 7546                     jne 0x2bf622b2
2bf6226c 8b8638010000             mov eax, dword ptr [esi + 0x138]
2bf62272 8d8c240c010000           lea ecx, [esp + 0x10c]
2bf62279 40                       inc eax
2bf6227a 83c604                   add esi, 4
2bf6227d 50                       push eax
2bf6227e 68f897f72b               push 0x2bf797f8
2bf62283 51                       push ecx
2bf62284 ff15f4f7f72b             call dword ptr [0x2bf7f7f4]
2bf6228a 8d842418010000           lea eax, [esp + 0x118]
2bf62291 83c40c                   add esp, 0xc
2bf62294 8b4c2408                 mov ecx, dword ptr [esp + 8]
2bf62298 6a70                     push 0x70
2bf6229a 56                       push esi
2bf6229b 6a03                     push 3
2bf6229d 6a00                     push 0
2bf6229f 50                       push eax
2bf622a0 51                       push ecx
2bf622a1 ff159cf4f72b             call dword ptr [0x2bf7f49c]
2bf622a7 8b4c2408                 mov ecx, dword ptr [esp + 8]
2bf622ab 51                       push ecx
2bf622ac ff1598f4f72b             call dword ptr [0x2bf7f498]
2bf622b2 5e                       pop esi
2bf622b3 5b                       pop ebx
2bf622b4 81c404020000             add esp, 0x204
2bf622ba c3                       ret 

; FUNCTION 2bf66bb0
2bf66bb0 db442404                 fild dword ptr [esp + 4]
2bf66bb4 83ec04                   sub esp, 4
2bf66bb7 8b0d589bf72b             mov ecx, dword ptr [0x2bf79b58]
2bf66bbd 53                       push ebx
2bf66bbe 6a00                     push 0
2bf66bc0 6a00                     push 0
2bf66bc2 68e8070000               push 0x7e8
2bf66bc7 dd1d609bf72b             fstp qword ptr [0x2bf79b60]
2bf66bcd 51                       push ecx
2bf66bce ff159cf7f72b             call dword ptr [0x2bf7f79c]
2bf66bd4 5b                       pop ebx
2bf66bd5 83c404                   add esp, 4
2bf66bd8 c3                       ret 

; FUNCTION 2bf66c00
2bf66c00 53                       push ebx
2bf66c01 56                       push esi
2bf66c02 8b742410                 mov esi, dword ptr [esp + 0x10]
2bf66c06 57                       push edi
2bf66c07 55                       push ebp
2bf66c08 83fe01                   cmp esi, 1
2bf66c0b 742a                     je 0x2bf66c37
2bf66c0d 83fe0f                   cmp esi, 0xf
2bf66c10 7438                     je 0x2bf66c4a
2bf66c12 81fee8070000             cmp esi, 0x7e8
2bf66c18 7464                     je 0x2bf66c7e
2bf66c1a 8b7c2414                 mov edi, dword ptr [esp + 0x14]
2bf66c1e 8b442420                 mov eax, dword ptr [esp + 0x20]
2bf66c22 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
2bf66c26 50                       push eax
2bf66c27 51                       push ecx
2bf66c28 56                       push esi
2bf66c29 57                       push edi
2bf66c2a ff156cf7f72b             call dword ptr [0x2bf7f76c]
2bf66c30 5d                       pop ebp
2bf66c31 5f                       pop edi
2bf66c32 5e                       pop esi
2bf66c33 5b                       pop ebx
2bf66c34 c21000                   ret 0x10
2bf66c37 8b7c2414                 mov edi, dword ptr [esp + 0x14]
2bf66c3b 33c0                     xor eax, eax
2bf66c3d 5d                       pop ebp
2bf66c3e 893d589bf72b             mov dword ptr [0x2bf79b58], edi
2bf66c44 5f                       pop edi
2bf66c45 5e                       pop esi
2bf66c46 5b                       pop ebx
2bf66c47 c21000                   ret 0x10
2bf66c4a 8b7c2414                 mov edi, dword ptr [esp + 0x14]
2bf66c4e 6898baf72b               push 0x2bf7ba98
2bf66c53 57                       push edi
2bf66c54 ff1570f7f72b             call dword ptr [0x2bf7f770]
2bf66c5a 50                       push eax
2bf66c5b a3ecbaf72b               mov dword ptr [0x2bf7baec], eax
2bf66c60 57                       push edi
2bf66c61 e88a000000               call 0x2bf66cf0
2bf66c66 83c408                   add esp, 8
2bf66c69 6898baf72b               push 0x2bf7ba98
2bf66c6e 57                       push edi
2bf66c6f ff1574f7f72b             call dword ptr [0x2bf7f774]
2bf66c75 33c0                     xor eax, eax
2bf66c77 5d                       pop ebp
2bf66c78 5f                       pop edi
2bf66c79 5e                       pop esi
2bf66c7a 5b                       pop ebx
2bf66c7b c21000                   ret 0x10
2bf66c7e dd05609bf72b             fld qword ptr [0x2bf79b60]
2bf66c84 dc0d3863f72b             fmul qword ptr [0x2bf76338]
2bf66c8a 68e4baf72b               push 0x2bf7bae4
2bf66c8f dd1d609bf72b             fstp qword ptr [0x2bf79b60]
2bf66c95 e816040000               call 0x2bf670b0
2bf66c9a 83c404                   add esp, 4
2bf66c9d a1e8baf72b               mov eax, dword ptr [0x2bf7bae8]
2bf66ca2 8b0de4baf72b             mov ecx, dword ptr [0x2bf7bae4]
2bf66ca8 90                       nop 
2bf66ca9 50                       push eax
2bf66caa 51                       push ecx
2bf66cab ff15e0f4f72b             call dword ptr [0x2bf7f4e0]
2bf66cb1 6a01                     push 1
2bf66cb3 8b0dd8baf72b             mov ecx, dword ptr [0x2bf7bad8]
2bf66cb9 8b7c2418                 mov edi, dword ptr [esp + 0x18]
2bf66cbd 51                       push ecx
2bf66cbe 57                       push edi
2bf66cbf 8b1db0f7f72b             mov ebx, dword ptr [0x2bf7f7b0]
2bf66cc5 ffd3                     call ebx
2bf66cc7 6a01                     push 1
2bf66cc9 a1e8baf72b               mov eax, dword ptr [0x2bf7bae8]
2bf66cce 50                       push eax
2bf66ccf 57                       push edi
2bf66cd0 ffd3                     call ebx
2bf66cd2 a1e4baf72b               mov eax, dword ptr [0x2bf7bae4]
2bf66cd7 8b2dc4f4f72b             mov ebp, dword ptr [0x2bf7f4c4]
2bf66cdd 50                       push eax
2bf66cde ffd5                     call ebp
2bf66ce0 e939ffffff               jmp 0x2bf66c1e

; FUNCTION 2bf66cf0
2bf66cf0 53                       push ebx
2bf66cf1 56                       push esi
2bf66cf2 8b5c240c                 mov ebx, dword ptr [esp + 0xc]
2bf66cf6 57                       push edi
2bf66cf7 55                       push ebp
2bf66cf8 85db                     test ebx, ebx
2bf66cfa 751b                     jne 0x2bf66d17
2bf66cfc 0fbf056c9bf72b           movsx eax, word ptr [0x2bf79b6c]
2bf66d03 40                       inc eax
2bf66d04 50                       push eax
2bf66d05 68a89bf72b               push 0x2bf79ba8
2bf66d0a 68a09bf72b               push 0x2bf79ba0
2bf66d0f e84c190000               call 0x2bf68660
2bf66d14 83c40c                   add esp, 0xc
2bf66d17 8b742418                 mov esi, dword ptr [esp + 0x18]
2bf66d1b 85f6                     test esi, esi
2bf66d1d 751d                     jne 0x2bf66d3c
2bf66d1f 0fbf056c9bf72b           movsx eax, word ptr [0x2bf79b6c]
2bf66d26 83c002                   add eax, 2
2bf66d29 50                       push eax
2bf66d2a 68a89bf72b               push 0x2bf79ba8
2bf66d2f 689c9bf72b               push 0x2bf79b9c
2bf66d34 e827190000               call 0x2bf68660
2bf66d39 83c40c                   add esp, 0xc
2bf66d3c 6a01                     push 1
2bf66d3e 8b3df8f4f72b             mov edi, dword ptr [0x2bf7f4f8]
2bf66d44 56                       push esi
2bf66d45 ffd7                     call edi
2bf66d47 6880baf72b               push 0x2bf7ba80
2bf66d4c 53                       push ebx
2bf66d4d ff1588f7f72b             call dword ptr [0x2bf7f788]
2bf66d53 a188baf72b               mov eax, dword ptr [0x2bf7ba88]
2bf66d58 8b0d80baf72b             mov ecx, dword ptr [0x2bf7ba80]
2bf66d5e 2bc1                     sub eax, ecx
2bf66d60 8b158cbaf72b             mov edx, dword ptr [0x2bf7ba8c]
2bf66d66 6a7f                     push 0x7f
2bf66d68 8b0d90baf72b             mov ecx, dword ptr [0x2bf7ba90]
2bf66d6e 51                       push ecx
2bf66d6f a3dcbaf72b               mov dword ptr [0x2bf7badc], eax
2bf66d74 a184baf72b               mov eax, dword ptr [0x2bf7ba84]
2bf66d79 2bc2                     sub eax, edx
2bf66d7b a3e0baf72b               mov dword ptr [0x2bf7bae0], eax
2bf66d80 ff1568f7f72b             call dword ptr [0x2bf7f768]
2bf66d86 a3689bf72b               mov dword ptr [0x2bf79b68], eax
2bf66d8b 8bc8                     mov ecx, eax
2bf66d8d 85c9                     test ecx, ecx
2bf66d8f 7523                     jne 0x2bf66db4
2bf66d91 0fbf056c9bf72b           movsx eax, word ptr [0x2bf79b6c]
2bf66d98 83c00c                   add eax, 0xc
2bf66d9b 50                       push eax
2bf66d9c 68a89bf72b               push 0x2bf79ba8
2bf66da1 688c9bf72b               push 0x2bf79b8c
2bf66da6 e8b5180000               call 0x2bf68660
2bf66dab 83c40c                   add esp, 0xc
2bf66dae 8b0d689bf72b             mov ecx, dword ptr [0x2bf79b68]
2bf66db4 bbf8ffffff               mov ebx, 0xfffffff8
2bf66db9 a1e0baf72b               mov eax, dword ptr [0x2bf7bae0]
2bf66dbe 99                       cdq 
2bf66dbf 2bc2                     sub eax, edx
2bf66dc1 890d689bf72b             mov dword ptr [0x2bf79b68], ecx
2bf66dc7 d1f8                     sar eax, 1
2bf66dc9 2bd8                     sub ebx, eax
2bf66dcb a1dcbaf72b               mov eax, dword ptr [0x2bf7badc]
2bf66dd0 99                       cdq 
2bf66dd1 53                       push ebx
2bf66dd2 2bc2                     sub eax, edx
2bf66dd4 d1f8                     sar eax, 1
2bf66dd6 83e808                   sub eax, 8
2bf66dd9 50                       push eax
2bf66dda 51                       push ecx
2bf66ddb 56                       push esi
2bf66ddc e81f020000               call 0x2bf67000
2bf66de1 83c410                   add esp, 0x10
2bf66de4 a1689bf72b               mov eax, dword ptr [0x2bf79b68]
2bf66de9 50                       push eax
2bf66dea ff15c4f4f72b             call dword ptr [0x2bf7f4c4]
2bf66df0 6a07                     push 7
2bf66df2 56                       push esi
2bf66df3 ffd7                     call edi
2bf66df5 6a00                     push 0
2bf66df7 68e8030000               push 0x3e8
2bf66dfc 68e8030000               push 0x3e8
2bf66e01 56                       push esi
2bf66e02 ff15f4f4f72b             call dword ptr [0x2bf7f4f4]
2bf66e08 6a00                     push 0
2bf66e0a a1e0baf72b               mov eax, dword ptr [0x2bf7bae0]
2bf66e0f 99                       cdq 
2bf66e10 2bc2                     sub eax, edx
2bf66e12 d1f8                     sar eax, 1
2bf66e14 50                       push eax
2bf66e15 a1dcbaf72b               mov eax, dword ptr [0x2bf7badc]
2bf66e1a 99                       cdq 
2bf66e1b 2bc2                     sub eax, edx
2bf66e1d d1f8                     sar eax, 1
2bf66e1f 50                       push eax
2bf66e20 56                       push esi
2bf66e21 ff15f0f4f72b             call dword ptr [0x2bf7f4f0]
2bf66e27 6a00                     push 0
2bf66e29 a1e0baf72b               mov eax, dword ptr [0x2bf7bae0]
2bf66e2e 99                       cdq 
2bf66e2f 2bc2                     sub eax, edx
2bf66e31 d1f8                     sar eax, 1
2bf66e33 f7d8                     neg eax
2bf66e35 50                       push eax
2bf66e36 a1dcbaf72b               mov eax, dword ptr [0x2bf7badc]
2bf66e3b 99                       cdq 
2bf66e3c 2bc2                     sub eax, edx
2bf66e3e d1f8                     sar eax, 1
2bf66e40 50                       push eax
2bf66e41 56                       push esi
2bf66e42 ff15ecf4f72b             call dword ptr [0x2bf7f4ec]
2bf66e48 6a05                     push 5
2bf66e4a 8b2dd8f4f72b             mov ebp, dword ptr [0x2bf7f4d8]
2bf66e50 ffd5                     call ebp
2bf66e52 50                       push eax
2bf66e53 56                       push esi
2bf66e54 8b3dccf4f72b             mov edi, dword ptr [0x2bf7f4cc]
2bf66e5a ffd7                     call edi
2bf66e5c 6860606000               push 0x606060
2bf66e61 6a01                     push 1
2bf66e63 6a00                     push 0
2bf66e65 ff15dcf4f72b             call dword ptr [0x2bf7f4dc]
2bf66e6b 50                       push eax
2bf66e6c 8bd8                     mov ebx, eax
2bf66e6e 56                       push esi
2bf66e6f ffd7                     call edi
2bf66e71 8be8                     mov ebp, eax
2bf66e73 68aefcffff               push 0xfffffcae
2bf66e78 6852030000               push 0x352
2bf66e7d 6852030000               push 0x352
2bf66e82 68aefcffff               push 0xfffffcae
2bf66e87 56                       push esi
2bf66e88 ff15e8f4f72b             call dword ptr [0x2bf7f4e8]
2bf66e8e 55                       push ebp
2bf66e8f 56                       push esi
2bf66e90 ffd7                     call edi
2bf66e92 53                       push ebx
2bf66e93 ff15c4f4f72b             call dword ptr [0x2bf7f4c4]
2bf66e99 d9ee                     fldz 
2bf66e9b dc1d609bf72b             fcomp qword ptr [0x2bf79b60]
2bf66ea1 dfe0                     fnstsw ax
2bf66ea3 f6c441                   test ah, 0x41
2bf66ea6 0f84c1000000             je 0x2bf66f6d
2bf66eac 6860606000               push 0x606060
2bf66eb1 ff15c8f4f72b             call dword ptr [0x2bf7f4c8]
2bf66eb7 8bd8                     mov ebx, eax
2bf66eb9 85db                     test ebx, ebx
2bf66ebb 751d                     jne 0x2bf66eda
2bf66ebd 0fbf056c9bf72b           movsx eax, word ptr [0x2bf79b6c]
2bf66ec4 83c023                   add eax, 0x23
2bf66ec7 50                       push eax
2bf66ec8 68a89bf72b               push 0x2bf79ba8
2bf66ecd 68849bf72b               push 0x2bf79b84
2bf66ed2 e889170000               call 0x2bf68660
2bf66ed7 83c40c                   add esp, 0xc
2bf66eda 53                       push ebx
2bf66edb 56                       push esi
2bf66edc ffd7                     call edi
2bf66ede 8be8                     mov ebp, eax
2bf66ee0 85ed                     test ebp, ebp
2bf66ee2 751d                     jne 0x2bf66f01
2bf66ee4 0fbf056c9bf72b           movsx eax, word ptr [0x2bf79b6c]
2bf66eeb 83c026                   add eax, 0x26
2bf66eee 50                       push eax
2bf66eef 68a89bf72b               push 0x2bf79ba8
2bf66ef4 68789bf72b               push 0x2bf79b78
2bf66ef9 e862170000               call 0x2bf68660
2bf66efe 83c40c                   add esp, 0xc
2bf66f01 68e4baf72b               push 0x2bf7bae4
2bf66f06 e8a5010000               call 0x2bf670b0
2bf66f0b 83c404                   add esp, 4
2bf66f0e a1e4baf72b               mov eax, dword ptr [0x2bf7bae4]
2bf66f13 85c0                     test eax, eax
2bf66f15 751d                     jne 0x2bf66f34
2bf66f17 0fbf056c9bf72b           movsx eax, word ptr [0x2bf79b6c]
2bf66f1e 83c029                   add eax, 0x29
2bf66f21 50                       push eax
2bf66f22 68a89bf72b               push 0x2bf79ba8
2bf66f27 68709bf72b               push 0x2bf79b70
2bf66f2c e82f170000               call 0x2bf68660
2bf66f31 83c40c                   add esp, 0xc
2bf66f34 a1e4baf72b               mov eax, dword ptr [0x2bf7bae4]
2bf66f39 50                       push eax
2bf66f3a 56                       push esi
2bf66f3b ff15e4f4f72b             call dword ptr [0x2bf7f4e4]
2bf66f41 8b0dd8baf72b             mov ecx, dword ptr [0x2bf7bad8]
2bf66f47 8b15e4baf72b             mov edx, dword ptr [0x2bf7bae4]
2bf66f4d 51                       push ecx
2bf66f4e 52                       push edx
2bf66f4f ff15e0f4f72b             call dword ptr [0x2bf7f4e0]
2bf66f55 55                       push ebp
2bf66f56 56                       push esi
2bf66f57 ffd7                     call edi
2bf66f59 53                       push ebx
2bf66f5a ff15c4f4f72b             call dword ptr [0x2bf7f4c4]
2bf66f60 8b0de4baf72b             mov ecx, dword ptr [0x2bf7bae4]
2bf66f66 51                       push ecx
2bf66f67 ff15c4f4f72b             call dword ptr [0x2bf7f4c4]
2bf66f6d 5d                       pop ebp
2bf66f6e 5f                       pop edi
2bf66f6f 5e                       pop esi
2bf66f70 5b                       pop ebx
2bf66f71 c3                       ret 

; FUNCTION 2bf670b0
2bf670b0 dd05609bf72b             fld qword ptr [0x2bf79b60]
2bf670b6 dc0d4863f72b             fmul qword ptr [0x2bf76348]
2bf670bc 83ec50                   sub esp, 0x50
2bf670bf dc0d5063f72b             fmul qword ptr [0x2bf76350]
2bf670c5 53                       push ebx
2bf670c6 56                       push esi
2bf670c7 57                       push edi
2bf670c8 d9c0                     fld st(0)
2bf670ca d9fe                     fsin 
2bf670cc dd055863f72b             fld qword ptr [0x2bf76358]
2bf670d2 d8c9                     fmul st(1)
2bf670d4 e8df1b0000               call 0x2bf68cb8
2bf670d9 dd055863f72b             fld qword ptr [0x2bf76358]
2bf670df d9ca                     fxch st(2)
2bf670e1 d9ff                     fcos 
2bf670e3 8bf8                     mov edi, eax
2bf670e5 897c2414                 mov dword ptr [esp + 0x14], edi
2bf670e9 dcca                     fmul st(2), st(0)
2bf670eb d9ca                     fxch st(2)
2bf670ed e8c61b0000               call 0x2bf68cb8
2bf670f2 89442418                 mov dword ptr [esp + 0x18], eax
2bf670f6 8bf0                     mov esi, eax
2bf670f8 dd056063f72b             fld qword ptr [0x2bf76360]
2bf670fe d8c9                     fmul st(1)
2bf67100 dd056863f72b             fld qword ptr [0x2bf76368]
2bf67106 d8cb                     fmul st(3)
2bf67108 d8c1                     fadd st(1)
2bf6710a e8a91b0000               call 0x2bf68cb8
2bf6710f 8944241c                 mov dword ptr [esp + 0x1c], eax
2bf67113 dd056063f72b             fld qword ptr [0x2bf76360]
2bf67119 d8cb                     fmul st(3)
2bf6711b dd056863f72b             fld qword ptr [0x2bf76368]
2bf67121 d8cb                     fmul st(3)
2bf67123 d8e9                     fsubr st(1)
2bf67125 e88e1b0000               call 0x2bf68cb8
2bf6712a 89442420                 mov dword ptr [esp + 0x20], eax
2bf6712e dd057063f72b             fld qword ptr [0x2bf76370]
2bf67134 d8cc                     fmul st(4)
2bf67136 d9c2                     fld st(2)
2bf67138 d8c1                     fadd st(1)
2bf6713a e8791b0000               call 0x2bf68cb8
2bf6713f 89442424                 mov dword ptr [esp + 0x24], eax
2bf67143 dd057063f72b             fld qword ptr [0x2bf76370]
2bf67149 d8cc                     fmul st(4)
2bf6714b d9c2                     fld st(2)
2bf6714d d8e1                     fsub st(1)
2bf6714f e8641b0000               call 0x2bf68cb8
2bf67154 89442428                 mov dword ptr [esp + 0x28], eax
2bf67158 dd057863f72b             fld qword ptr [0x2bf76378]
2bf6715e d8cd                     fmul st(5)
2bf67160 dd5c240c                 fstp qword ptr [esp + 0xc]
2bf67164 d9c9                     fxch st(1)
2bf67166 dc44240c                 fadd qword ptr [esp + 0xc]
2bf6716a e8491b0000               call 0x2bf68cb8
2bf6716f 8944242c                 mov dword ptr [esp + 0x2c], eax
2bf67173 dd057863f72b             fld qword ptr [0x2bf76378]
2bf67179 d8cd                     fmul st(5)
2bf6717b d9c0                     fld st(0)
2bf6717d d8e2                     fsub st(2)
2bf6717f e8341b0000               call 0x2bf68cb8
2bf67184 89442430                 mov dword ptr [esp + 0x30], eax
2bf67188 dd058063f72b             fld qword ptr [0x2bf76380]
2bf6718e d8ce                     fmul st(6)
2bf67190 dd542454                 fst qword ptr [esp + 0x54]
2bf67194 dc44240c                 fadd qword ptr [esp + 0xc]
2bf67198 e81b1b0000               call 0x2bf68cb8
2bf6719d 89442434                 mov dword ptr [esp + 0x34], eax
2bf671a1 dd058063f72b             fld qword ptr [0x2bf76380]
2bf671a7 d8cd                     fmul st(5)
2bf671a9 dd5c240c                 fstp qword ptr [esp + 0xc]
2bf671ad dc64240c                 fsub qword ptr [esp + 0xc]
2bf671b1 e8021b0000               call 0x2bf68cb8
2bf671b6 89442438                 mov dword ptr [esp + 0x38], eax
2bf671ba dd442454                 fld qword ptr [esp + 0x54]
2bf671be d8c3                     fadd st(3)
2bf671c0 e8f31a0000               call 0x2bf68cb8
2bf671c5 8944243c                 mov dword ptr [esp + 0x3c], eax
2bf671c9 dd44240c                 fld qword ptr [esp + 0xc]
2bf671cd d8ea                     fsubr st(2)
2bf671cf e8e41a0000               call 0x2bf68cb8
2bf671d4 d9cc                     fxch st(4)
2bf671d6 dc0d8863f72b             fmul qword ptr [0x2bf76388]
2bf671dc 89442440                 mov dword ptr [esp + 0x40], eax
2bf671e0 d8c2                     fadd st(2)
2bf671e2 e8d11a0000               call 0x2bf68cb8
2bf671e7 d9ca                     fxch st(2)
2bf671e9 dc0d8863f72b             fmul qword ptr [0x2bf76388]
2bf671ef 89442444                 mov dword ptr [esp + 0x44], eax
2bf671f3 d8ea                     fsubr st(2)
2bf671f5 e8be1a0000               call 0x2bf68cb8
2bf671fa 89442448                 mov dword ptr [esp + 0x48], eax
2bf671fe 6a02                     push 2
2bf67200 ddd8                     fstp st(0)
2bf67202 d9c9                     fxch st(1)
2bf67204 ddd8                     fstp st(0)
2bf67206 ddd8                     fstp st(0)
2bf67208 8d442418                 lea eax, [esp + 0x18]
2bf6720c 6a08                     push 8
2bf6720e 897c2454                 mov dword ptr [esp + 0x54], edi
2bf67212 50                       push eax
2bf67213 8974245c                 mov dword ptr [esp + 0x5c], esi
2bf67217 ff1514f5f72b             call dword ptr [0x2bf7f514]
2bf6721d 8b4c2460                 mov ecx, dword ptr [esp + 0x60]
2bf67221 5f                       pop edi
2bf67222 5e                       pop esi
2bf67223 5b                       pop ebx
2bf67224 8901                     mov dword ptr [ecx], eax
2bf67226 83c450                   add esp, 0x50
2bf67229 c3                       ret 

; FUNCTION 2bf67230
2bf67230 64a100000000             mov eax, dword ptr fs:[0]
2bf67236 55                       push ebp
2bf67237 8bec                     mov ebp, esp
2bf67239 6aff                     push -1
2bf6723b 68ef74f62b               push 0x2bf674ef
2bf67240 50                       push eax
2bf67241 64892500000000           mov dword ptr fs:[0], esp
2bf67248 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf6724b 83ec08                   sub esp, 8
2bf6724e 85c0                     test eax, eax
2bf67250 53                       push ebx
2bf67251 56                       push esi
2bf67252 57                       push edi
2bf67253 7420                     je 0x2bf67275
2bf67255 83f801                   cmp eax, 1
2bf67258 746e                     je 0x2bf672c8
2bf6725a b801000000               mov eax, 1
2bf6725f 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bf67262 64890d00000000           mov dword ptr fs:[0], ecx
2bf67269 8d65e0                   lea esp, [ebp - 0x20]
2bf6726c 5f                       pop edi
2bf6726d 5e                       pop esi
2bf6726e 5b                       pop ebx
2bf6726f 8be5                     mov esp, ebp
2bf67271 5d                       pop ebp
2bf67272 c20c00                   ret 0xc
2bf67275 32db                     xor bl, bl
2bf67277 33c0                     xor eax, eax
2bf67279 8ac3                     mov al, bl
2bf6727b 8d0c80                   lea ecx, [eax + eax*4]
2bf6727e 8b04cd04bbf72b           mov eax, dword ptr [ecx*8 + 0x2bf7bb04]
2bf67285 85c0                     test eax, eax
2bf67287 7409                     je 0x2bf67292
2bf67289 50                       push eax
2bf6728a e8a7bd0000               call 0x2bf73036
2bf6728f 83c404                   add esp, 4
2bf67292 fec3                     inc bl
2bf67294 80fb02                   cmp bl, 2
2bf67297 72de                     jb 0x2bf67277
2bf67299 a158bbf72b               mov eax, dword ptr [0x2bf7bb58]
2bf6729e 85c0                     test eax, eax
2bf672a0 7409                     je 0x2bf672ab
2bf672a2 50                       push eax
2bf672a3 e88ebd0000               call 0x2bf73036
2bf672a8 83c404                   add esp, 4
2bf672ab a1bc9bf72b               mov eax, dword ptr [0x2bf79bbc]
2bf672b0 85c0                     test eax, eax
2bf672b2 74a6                     je 0x2bf6725a
2bf672b4 8bc8                     mov ecx, eax
2bf672b6 8bf0                     mov esi, eax
2bf672b8 e8d9be0000               call 0x2bf73196
2bf672bd 56                       push esi
2bf672be e873bd0000               call 0x2bf73036
2bf672c3 83c404                   add esp, 4
2bf672c6 eb92                     jmp 0x2bf6725a
2bf672c8 8b4508                   mov eax, dword ptr [ebp + 8]
2bf672cb 50                       push eax
2bf672cc a3fcbaf72b               mov dword ptr [0x2bf7bafc], eax
2bf672d1 a368bbf72b               mov dword ptr [0x2bf7bb68], eax
2bf672d6 e805f9ffff               call 0x2bf66be0
2bf672db 83c404                   add esp, 4
2bf672de 8b35fcbaf72b             mov esi, dword ptr [0x2bf7bafc]
2bf672e4 e86cd80000               call 0x2bf74b55
2bf672e9 6a04                     push 4
2bf672eb 89700c                   mov dword ptr [eax + 0xc], esi
2bf672ee e811bd0000               call 0x2bf73004
2bf672f3 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf672f6 83c404                   add esp, 4
2bf672f9 c745fc00000000           mov dword ptr [ebp - 4], 0
2bf67300 8bf8                     mov edi, eax
2bf67302 b800000000               mov eax, 0
2bf67307 85ff                     test edi, edi
2bf67309 7407                     je 0x2bf67312
2bf6730b 8bcf                     mov ecx, edi
2bf6730d e8a7bd0000               call 0x2bf730b9
2bf67312 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf67319 6a40                     push 0x40
2bf6731b a3bc9bf72b               mov dword ptr [0x2bf79bbc], eax
2bf67320 e8dfbc0000               call 0x2bf73004
2bf67325 83c404                   add esp, 4
2bf67328 8bf0                     mov esi, eax
2bf6732a c645f302                 mov byte ptr [ebp - 0xd], 2
2bf6732e 8a45f3                   mov al, byte ptr [ebp - 0xd]
2bf67331 6800010000               push 0x100
2bf67336 fec8                     dec al
2bf67338 bb00000000               mov ebx, 0
2bf6733d 8845f3                   mov byte ptr [ebp - 0xd], al
2bf67340 33c0                     xor eax, eax
2bf67342 8a45f3                   mov al, byte ptr [ebp - 0xd]
2bf67345 8d0c80                   lea ecx, [eax + eax*4]
2bf67348 8d3ccd00000000           lea edi, [ecx*8]
2bf6734f c78700bbf72b28000000     mov dword ptr [edi + 0x2bf7bb00], 0x28
2bf67359 e8a6bc0000               call 0x2bf73004
2bf6735e 83c404                   add esp, 4
2bf67361 ba2a230000               mov edx, 0x232a
2bf67366 33c9                     xor ecx, ecx
2bf67368 898704bbf72b             mov dword ptr [edi + 0x2bf7bb04], eax
2bf6736e 6a40                     push 0x40
2bf67370 8a45f3                   mov al, byte ptr [ebp - 0xd]
2bf67373 56                       push esi
2bf67374 3401                     xor al, 1
2bf67376 8ac8                     mov cl, al
2bf67378 a1fcbaf72b               mov eax, dword ptr [0x2bf7bafc]
2bf6737d 2bd1                     sub edx, ecx
2bf6737f 52                       push edx
2bf67380 50                       push eax
2bf67381 ff15c8f7f72b             call dword ptr [0x2bf7f7c8]
2bf67387 85f6                     test esi, esi
2bf67389 7433                     je 0x2bf673be
2bf6738b 56                       push esi
2bf6738c ff1588f6f72b             call dword ptr [0x2bf7f688]
2bf67392 40                       inc eax
2bf67393 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf67396 8d044503000000           lea eax, [eax*2 + 3]
2bf6739d 83e0fc                   and eax, 0xfffffffc
2bf673a0 e86b190000               call 0x2bf68d10
2bf673a5 8bdc                     mov ebx, esp
2bf673a7 66c7030000               mov word ptr [ebx], 0
2bf673ac 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
2bf673af 51                       push ecx
2bf673b0 53                       push ebx
2bf673b1 6aff                     push -1
2bf673b3 56                       push esi
2bf673b4 6a00                     push 0
2bf673b6 6a00                     push 0
2bf673b8 ff1558f6f72b             call dword ptr [0x2bf7f658]
2bf673be 53                       push ebx
2bf673bf 8b8704bbf72b             mov eax, dword ptr [edi + 0x2bf7bb04]
2bf673c5 50                       push eax
2bf673c6 e815190000               call 0x2bf68ce0
2bf673cb 83c408                   add esp, 8
2bf673ce 8a45f3                   mov al, byte ptr [ebp - 0xd]
2bf673d1 c78708bbf72be035f62b     mov dword ptr [edi + 0x2bf7bb08], 0x2bf635e0
2bf673db 84c0                     test al, al
2bf673dd 750a                     jne 0x2bf673e9
2bf673df c78708bbf72b3014f62b     mov dword ptr [edi + 0x2bf7bb08], 0x2bf61430
2bf673e9 8a45f3                   mov al, byte ptr [ebp - 0xd]
2bf673ec 8b0dfcbaf72b             mov ecx, dword ptr [0x2bf7bafc]
2bf673f2 c7870cbbf72b00000000     mov dword ptr [edi + 0x2bf7bb0c], 0
2bf673fc c78710bbf72b00000000     mov dword ptr [edi + 0x2bf7bb10], 0
2bf67406 c78714bbf72b00000000     mov dword ptr [edi + 0x2bf7bb14], 0
2bf67410 c78718bbf72b00000000     mov dword ptr [edi + 0x2bf7bb18], 0
2bf6741a 3c01                     cmp al, 1
2bf6741c 1bc0                     sbb eax, eax
2bf6741e 83e0fe                   and eax, 0xfffffffe
2bf67421 056b100000               add eax, 0x106b
2bf67426 89871cbbf72b             mov dword ptr [edi + 0x2bf7bb1c], eax
2bf6742c 8a45f3                   mov al, byte ptr [ebp - 0xd]
2bf6742f c78720bbf72b00000000     mov dword ptr [edi + 0x2bf7bb20], 0
2bf67439 898f24bbf72b             mov dword ptr [edi + 0x2bf7bb24], ecx
2bf6743f 84c0                     test al, al
2bf67441 0f85e7feffff             jne 0x2bf6732e
2bf67447 c70550bbf72b14000000     mov dword ptr [0x2bf7bb50], 0x14
2bf67451 66c70554bbf72b0200       mov word ptr [0x2bf7bb54], 2
2bf6745a 6a40                     push 0x40
2bf6745c 56                       push esi
2bf6745d 6828230000               push 0x2328
2bf67462 51                       push ecx
2bf67463 bf00000000               mov edi, 0
2bf67468 ff15c8f7f72b             call dword ptr [0x2bf7f7c8]
2bf6746e 6880000000               push 0x80
2bf67473 e88cbb0000               call 0x2bf73004
2bf67478 83c404                   add esp, 4
2bf6747b a358bbf72b               mov dword ptr [0x2bf7bb58], eax
2bf67480 85f6                     test esi, esi
2bf67482 742f                     je 0x2bf674b3
2bf67484 56                       push esi
2bf67485 ff1588f6f72b             call dword ptr [0x2bf7f688]
2bf6748b 8d5801                   lea ebx, [eax + 1]
2bf6748e 8d044505000000           lea eax, [eax*2 + 5]
2bf67495 83e0fc                   and eax, 0xfffffffc
2bf67498 e873180000               call 0x2bf68d10
2bf6749d 8bfc                     mov edi, esp
2bf6749f 66c7070000               mov word ptr [edi], 0
2bf674a4 53                       push ebx
2bf674a5 57                       push edi
2bf674a6 6aff                     push -1
2bf674a8 56                       push esi
2bf674a9 6a00                     push 0
2bf674ab 6a00                     push 0
2bf674ad ff1558f6f72b             call dword ptr [0x2bf7f658]
2bf674b3 57                       push edi
2bf674b4 a158bbf72b               mov eax, dword ptr [0x2bf7bb58]
2bf674b9 50                       push eax
2bf674ba e821180000               call 0x2bf68ce0
2bf674bf 83c408                   add esp, 8
2bf674c2 85f6                     test esi, esi
2bf674c4 7409                     je 0x2bf674cf
2bf674c6 56                       push esi
2bf674c7 e86abb0000               call 0x2bf73036
2bf674cc 83c404                   add esp, 4
2bf674cf 33c0                     xor eax, eax
2bf674d1 8b0dfcbaf72b             mov ecx, dword ptr [0x2bf7bafc]
2bf674d7 51                       push ecx
2bf674d8 a35cbbf72b               mov dword ptr [0x2bf7bb5c], eax
2bf674dd a360bbf72b               mov dword ptr [0x2bf7bb60], eax
2bf674e2 e899faffff               call 0x2bf66f80
2bf674e7 83c404                   add esp, 4
2bf674ea e96bfdffff               jmp 0x2bf6725a

; FUNCTION 2bf678c0
2bf678c0 e81bafffff               call 0x2bf627e0
2bf678c5 8b4c2408                 mov ecx, dword ptr [esp + 8]
2bf678c9 a3f8baf72b               mov dword ptr [0x2bf7baf8], eax
2bf678ce c70520bbf72bf0baf72b     mov dword ptr [0x2bf7bb20], 0x2bf7baf0
2bf678d8 a3f0baf72b               mov dword ptr [0x2bf7baf0], eax
2bf678dd 33c0                     xor eax, eax
2bf678df c70100bbf72b             mov dword ptr [ecx], 0x2bf7bb00
2bf678e5 c20800                   ret 8

; FUNCTION 2bf679c0
2bf679c0 8b442408                 mov eax, dword ptr [esp + 8]
2bf679c4 b9409af72b               mov ecx, 0x2bf79a40
2bf679c9 8a10                     mov dl, byte ptr [eax]
2bf679cb 3a11                     cmp dl, byte ptr [ecx]
2bf679cd 751a                     jne 0x2bf679e9
2bf679cf 0ad2                     or dl, dl
2bf679d1 7412                     je 0x2bf679e5
2bf679d3 8a5001                   mov dl, byte ptr [eax + 1]
2bf679d6 3a5101                   cmp dl, byte ptr [ecx + 1]
2bf679d9 750e                     jne 0x2bf679e9
2bf679db 83c002                   add eax, 2
2bf679de 83c102                   add ecx, 2
2bf679e1 0ad2                     or dl, dl
2bf679e3 75e4                     jne 0x2bf679c9
2bf679e5 33c0                     xor eax, eax
2bf679e7 eb05                     jmp 0x2bf679ee
2bf679e9 1bc0                     sbb eax, eax
2bf679eb 83d8ff                   sbb eax, -1
2bf679ee 85c0                     test eax, eax
2bf679f0 750a                     jne 0x2bf679fc
2bf679f2 c705249af72b01000000     mov dword ptr [0x2bf79a24], 1
2bf679fc 33c0                     xor eax, eax
2bf679fe 8b0df8baf72b             mov ecx, dword ptr [0x2bf7baf8]
2bf67a04 66a164bbf72b             mov ax, word ptr [0x2bf7bb64]
2bf67a0a a3f4baf72b               mov dword ptr [0x2bf7baf4], eax
2bf67a0f 8b8994000000             mov ecx, dword ptr [ecx + 0x94]
2bf67a15 8d0480                   lea eax, [eax + eax*4]
2bf67a18 c1e006                   shl eax, 6
2bf67a1b 03c8                     add ecx, eax
2bf67a1d 33c0                     xor eax, eax
2bf67a1f 890d7cbaf72b             mov dword ptr [0x2bf7ba7c], ecx
2bf67a25 c3                       ret 

; FUNCTION 2bf67a26
2bf67a26 ff2534f8f72b             jmp dword ptr [0x2bf7f834]

; FUNCTION 2bf67a2c
2bf67a2c ff2538f8f72b             jmp dword ptr [0x2bf7f838]

; FUNCTION 2bf67a32
2bf67a32 ff2530f8f72b             jmp dword ptr [0x2bf7f830]

; FUNCTION 2bf67a38
2bf67a38 8b01                     mov eax, dword ptr [ecx]
2bf67a3a ffa0c8000000             jmp dword ptr [eax + 0xc8]

; FUNCTION 2bf67a40
2bf67a40 8b01                     mov eax, dword ptr [ecx]
2bf67a42 ffa0cc000000             jmp dword ptr [eax + 0xcc]

; FUNCTION 2bf68270
2bf68270 55                       push ebp
2bf68271 8b44240c                 mov eax, dword ptr [esp + 0xc]
2bf68275 8bec                     mov ebp, esp
2bf68277 83c00c                   add eax, 0xc
2bf6827a 83ec04                   sub esp, 4
2bf6827d 8945fc                   mov dword ptr [ebp - 4], eax
2bf68280 53                       push ebx
2bf68281 648b1d00000000           mov ebx, dword ptr fs:[0]
2bf68288 8b03                     mov eax, dword ptr [ebx]
2bf6828a 64a300000000             mov dword ptr fs:[0], eax
2bf68290 8b4508                   mov eax, dword ptr [ebp + 8]
2bf68293 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
2bf68296 8b63fc                   mov esp, dword ptr [ebx - 4]
2bf68299 8b6dfc                   mov ebp, dword ptr [ebp - 4]
2bf6829c ffe0                     jmp eax

; FUNCTION 2bf682b0
2bf682b0 58                       pop eax
2bf682b1 59                       pop ecx
2bf682b2 870424                   xchg dword ptr [esp], eax
2bf682b5 ffe0                     jmp eax

; FUNCTION 2bf682c0
2bf682c0 58                       pop eax
2bf682c1 59                       pop ecx
2bf682c2 870424                   xchg dword ptr [esp], eax
2bf682c5 ffe0                     jmp eax

; FUNCTION 2bf682d0
2bf682d0 58                       pop eax
2bf682d1 59                       pop ecx
2bf682d2 870424                   xchg dword ptr [esp], eax
2bf682d5 ffe0                     jmp eax

; FUNCTION 2bf68500
2bf68500 55                       push ebp
2bf68501 8bec                     mov ebp, esp
2bf68503 53                       push ebx
2bf68504 56                       push esi
2bf68505 fc                       cld 
2bf68506 8b7508                   mov esi, dword ptr [ebp + 8]
2bf68509 f6460466                 test byte ptr [esi + 4], 0x66
2bf6850d 7413                     je 0x2bf68522
2bf6850f 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf68512 5e                       pop esi
2bf68513 5b                       pop ebx
2bf68514 5d                       pop ebp
2bf68515 c7402401000000           mov dword ptr [eax + 0x24], 1
2bf6851c b801000000               mov eax, 1
2bf68521 c3                       ret 
2bf68522 6a01                     push 1
2bf68524 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf68527 8b4814                   mov ecx, dword ptr [eax + 0x14]
2bf6852a 8b5010                   mov edx, dword ptr [eax + 0x10]
2bf6852d 51                       push ecx
2bf6852e 52                       push edx
2bf6852f 8b4808                   mov ecx, dword ptr [eax + 8]
2bf68532 8b5510                   mov edx, dword ptr [ebp + 0x10]
2bf68535 51                       push ecx
2bf68536 6a00                     push 0
2bf68538 52                       push edx
2bf68539 8b480c                   mov ecx, dword ptr [eax + 0xc]
2bf6853c 51                       push ecx
2bf6853d 56                       push esi
2bf6853e e87d140000               call 0x2bf699c0
2bf68543 83c420                   add esp, 0x20
2bf68546 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
2bf68549 83792400                 cmp dword ptr [ecx + 0x24], 0
2bf6854d 7507                     jne 0x2bf68556
2bf6854f 56                       push esi
2bf68550 51                       push ecx
2bf68551 e88afdffff               call 0x2bf682e0
2bf68556 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
2bf68559 8b631c                   mov esp, dword ptr [ebx + 0x1c]
2bf6855c 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
2bf6855f ff6318                   jmp dword ptr [ebx + 0x18]

; FUNCTION 2bf68660
2bf68660 55                       push ebp
2bf68661 a108a6f72b               mov eax, dword ptr [0x2bf7a608]
2bf68666 8bec                     mov ebp, esp
2bf68668 81ec20030000             sub esp, 0x320
2bf6866e 83f801                   cmp eax, 1
2bf68671 53                       push ebx
2bf68672 56                       push esi
2bf68673 57                       push edi
2bf68674 0f84d6040000             je 0x2bf68b50
2bf6867a 85c0                     test eax, eax
2bf6867c 750d                     jne 0x2bf6868b
2bf6867e 833d0ca6f72b01           cmp dword ptr [0x2bf7a60c], 1
2bf68685 0f84c5040000             je 0x2bf68b50
2bf6868b a1c8a5f72b               mov eax, dword ptr [0x2bf7a5c8]
2bf68690 8b1dcca5f72b             mov ebx, dword ptr [0x2bf7a5cc]
2bf68696 8d8de0fcffff             lea ecx, [ebp - 0x320]
2bf6869c 8b35d0a5f72b             mov esi, dword ptr [0x2bf7a5d0]
2bf686a2 bac8a5f72b               mov edx, 0x2bf7a5c8
2bf686a7 8901                     mov dword ptr [ecx], eax
2bf686a9 8b420c                   mov eax, dword ptr [edx + 0xc]
2bf686ac 668b5210                 mov dx, word ptr [edx + 0x10]
2bf686b0 8b3da8a4f72b             mov edi, dword ptr [0x2bf7a4a8]
2bf686b6 895904                   mov dword ptr [ecx + 4], ebx
2bf686b9 897108                   mov dword ptr [ecx + 8], esi
2bf686bc 89410c                   mov dword ptr [ecx + 0xc], eax
2bf686bf 2bc0                     sub eax, eax
2bf686c1 66895110                 mov word ptr [ecx + 0x10], dx
2bf686c5 b9ffffffff               mov ecx, 0xffffffff
2bf686ca f2ae                     repne scasb al, byte ptr es:[edi]
2bf686cc f7d1                     not ecx
2bf686ce 2bf9                     sub edi, ecx
2bf686d0 8bd1                     mov edx, ecx
2bf686d2 8bf7                     mov esi, edi
2bf686d4 b9ffffffff               mov ecx, 0xffffffff
2bf686d9 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf686df 2bc0                     sub eax, eax
2bf686e1 f2ae                     repne scasb al, byte ptr es:[edi]
2bf686e3 4f                       dec edi
2bf686e4 8bca                     mov ecx, edx
2bf686e6 c1e902                   shr ecx, 2
2bf686e9 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf686eb 8bca                     mov ecx, edx
2bf686ed 83e103                   and ecx, 3
2bf686f0 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf686f2 bfbca5f72b               mov edi, 0x2bf7a5bc
2bf686f7 b9ffffffff               mov ecx, 0xffffffff
2bf686fc 2bc0                     sub eax, eax
2bf686fe f2ae                     repne scasb al, byte ptr es:[edi]
2bf68700 f7d1                     not ecx
2bf68702 2bf9                     sub edi, ecx
2bf68704 8bd1                     mov edx, ecx
2bf68706 8bf7                     mov esi, edi
2bf68708 b9ffffffff               mov ecx, 0xffffffff
2bf6870d 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68713 2bc0                     sub eax, eax
2bf68715 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68717 4f                       dec edi
2bf68718 8bca                     mov ecx, edx
2bf6871a c1e902                   shr ecx, 2
2bf6871d f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf6871f 8bca                     mov ecx, edx
2bf68721 6804010000               push 0x104
2bf68726 83e103                   and ecx, 3
2bf68729 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf6872b 8d85fcfeffff             lea eax, [ebp - 0x104]
2bf68731 50                       push eax
2bf68732 6a00                     push 0
2bf68734 ff15ccf5f72b             call dword ptr [0x2bf7f5cc]
2bf6873a 85c0                     test eax, eax
2bf6873c 7515                     jne 0x2bf68753
2bf6873e bea4a5f72b               mov esi, 0x2bf7a5a4
2bf68743 8dbdfcfeffff             lea edi, [ebp - 0x104]
2bf68749 b905000000               mov ecx, 5
2bf6874e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68750 66a5                     movsw word ptr es:[edi], word ptr [esi]
2bf68752 a4                       movsb byte ptr es:[edi], byte ptr [esi]
2bf68753 8db5fcfeffff             lea esi, [ebp - 0x104]
2bf68759 b9ffffffff               mov ecx, 0xffffffff
2bf6875e 8bfe                     mov edi, esi
2bf68760 2bc0                     sub eax, eax
2bf68762 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68764 f7d1                     not ecx
2bf68766 83c10a                   add ecx, 0xa
2bf68769 83f93c                   cmp ecx, 0x3c
2bf6876c 7626                     jbe 0x2bf68794
2bf6876e 8bfe                     mov edi, esi
2bf68770 b9ffffffff               mov ecx, 0xffffffff
2bf68775 2bc0                     sub eax, eax
2bf68777 6a03                     push 3
2bf68779 f2ae                     repne scasb al, byte ptr es:[edi]
2bf6877b f7d1                     not ecx
2bf6877d 8b15a0a4f72b             mov edx, dword ptr [0x2bf7a4a0]
2bf68783 8db429cafeffff           lea esi, [ecx + ebp - 0x136]
2bf6878a 52                       push edx
2bf6878b 56                       push esi
2bf6878c e84f260000               call 0x2bf6ade0
2bf68791 83c40c                   add esp, 0xc
2bf68794 8b15a0a4f72b             mov edx, dword ptr [0x2bf7a4a0]
2bf6879a 8bfe                     mov edi, esi
2bf6879c b9ffffffff               mov ecx, 0xffffffff
2bf687a1 2bc0                     sub eax, eax
2bf687a3 f2ae                     repne scasb al, byte ptr es:[edi]
2bf687a5 f7d1                     not ecx
2bf687a7 2bf9                     sub edi, ecx
2bf687a9 8bd9                     mov ebx, ecx
2bf687ab 8bf7                     mov esi, edi
2bf687ad b9ffffffff               mov ecx, 0xffffffff
2bf687b2 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf687b8 2bc0                     sub eax, eax
2bf687ba f2ae                     repne scasb al, byte ptr es:[edi]
2bf687bc 4f                       dec edi
2bf687bd 8bcb                     mov ecx, ebx
2bf687bf c1e902                   shr ecx, 2
2bf687c2 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf687c4 8bcb                     mov ecx, ebx
2bf687c6 83e103                   and ecx, 3
2bf687c9 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf687cb 8b3da4a4f72b             mov edi, dword ptr [0x2bf7a4a4]
2bf687d1 b9ffffffff               mov ecx, 0xffffffff
2bf687d6 2bc0                     sub eax, eax
2bf687d8 f2ae                     repne scasb al, byte ptr es:[edi]
2bf687da f7d1                     not ecx
2bf687dc 2bf9                     sub edi, ecx
2bf687de 8bd9                     mov ebx, ecx
2bf687e0 8bf7                     mov esi, edi
2bf687e2 b9ffffffff               mov ecx, 0xffffffff
2bf687e7 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf687ed 2bc0                     sub eax, eax
2bf687ef f2ae                     repne scasb al, byte ptr es:[edi]
2bf687f1 4f                       dec edi
2bf687f2 8bcb                     mov ecx, ebx
2bf687f4 c1e902                   shr ecx, 2
2bf687f7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf687f9 8bcb                     mov ecx, ebx
2bf687fb 83e103                   and ecx, 3
2bf687fe f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68800 bf9ca5f72b               mov edi, 0x2bf7a59c
2bf68805 b9ffffffff               mov ecx, 0xffffffff
2bf6880a 2bc0                     sub eax, eax
2bf6880c f2ae                     repne scasb al, byte ptr es:[edi]
2bf6880e f7d1                     not ecx
2bf68810 2bf9                     sub edi, ecx
2bf68812 8bd9                     mov ebx, ecx
2bf68814 8bf7                     mov esi, edi
2bf68816 b9ffffffff               mov ecx, 0xffffffff
2bf6881b 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68821 2bc0                     sub eax, eax
2bf68823 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68825 4f                       dec edi
2bf68826 8bcb                     mov ecx, ebx
2bf68828 c1e902                   shr ecx, 2
2bf6882b f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf6882d 8bcb                     mov ecx, ebx
2bf6882f 83e103                   and ecx, 3
2bf68832 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68834 8b750c                   mov esi, dword ptr [ebp + 0xc]
2bf68837 b9ffffffff               mov ecx, 0xffffffff
2bf6883c 8bfe                     mov edi, esi
2bf6883e 2bc0                     sub eax, eax
2bf68840 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68842 f7d1                     not ecx
2bf68844 83c107                   add ecx, 7
2bf68847 83f93c                   cmp ecx, 0x3c
2bf6884a 761d                     jbe 0x2bf68869
2bf6884c 8bfe                     mov edi, esi
2bf6884e b9ffffffff               mov ecx, 0xffffffff
2bf68853 2bc0                     sub eax, eax
2bf68855 6a03                     push 3
2bf68857 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68859 f7d1                     not ecx
2bf6885b 52                       push edx
2bf6885c 8d7431cb                 lea esi, [ecx + esi - 0x35]
2bf68860 56                       push esi
2bf68861 e87a250000               call 0x2bf6ade0
2bf68866 83c40c                   add esp, 0xc
2bf68869 8bfe                     mov edi, esi
2bf6886b b9ffffffff               mov ecx, 0xffffffff
2bf68870 2bc0                     sub eax, eax
2bf68872 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68874 f7d1                     not ecx
2bf68876 2bf9                     sub edi, ecx
2bf68878 8bd1                     mov edx, ecx
2bf6887a 8bf7                     mov esi, edi
2bf6887c b9ffffffff               mov ecx, 0xffffffff
2bf68881 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68887 2bc0                     sub eax, eax
2bf68889 f2ae                     repne scasb al, byte ptr es:[edi]
2bf6888b 4f                       dec edi
2bf6888c 8bca                     mov ecx, edx
2bf6888e c1e902                   shr ecx, 2
2bf68891 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68893 8bca                     mov ecx, edx
2bf68895 83e103                   and ecx, 3
2bf68898 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf6889a 8b3da4a4f72b             mov edi, dword ptr [0x2bf7a4a4]
2bf688a0 b9ffffffff               mov ecx, 0xffffffff
2bf688a5 2bc0                     sub eax, eax
2bf688a7 f2ae                     repne scasb al, byte ptr es:[edi]
2bf688a9 f7d1                     not ecx
2bf688ab 2bf9                     sub edi, ecx
2bf688ad 8bd1                     mov edx, ecx
2bf688af 8bf7                     mov esi, edi
2bf688b1 b9ffffffff               mov ecx, 0xffffffff
2bf688b6 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf688bc 2bc0                     sub eax, eax
2bf688be f2ae                     repne scasb al, byte ptr es:[edi]
2bf688c0 4f                       dec edi
2bf688c1 8bca                     mov ecx, edx
2bf688c3 c1e902                   shr ecx, 2
2bf688c6 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf688c8 8bca                     mov ecx, edx
2bf688ca 83e103                   and ecx, 3
2bf688cd f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf688cf bf94a5f72b               mov edi, 0x2bf7a594
2bf688d4 b9ffffffff               mov ecx, 0xffffffff
2bf688d9 2bc0                     sub eax, eax
2bf688db f2ae                     repne scasb al, byte ptr es:[edi]
2bf688dd f7d1                     not ecx
2bf688df 2bf9                     sub edi, ecx
2bf688e1 8bd1                     mov edx, ecx
2bf688e3 8bf7                     mov esi, edi
2bf688e5 b9ffffffff               mov ecx, 0xffffffff
2bf688ea 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf688f0 2bc0                     sub eax, eax
2bf688f2 f2ae                     repne scasb al, byte ptr es:[edi]
2bf688f4 4f                       dec edi
2bf688f5 8bca                     mov ecx, edx
2bf688f7 c1e902                   shr ecx, 2
2bf688fa f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf688fc 8bca                     mov ecx, edx
2bf688fe 6a0a                     push 0xa
2bf68900 83e103                   and ecx, 3
2bf68903 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68905 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf6890b b9ffffffff               mov ecx, 0xffffffff
2bf68910 2bc0                     sub eax, eax
2bf68912 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68914 f7d1                     not ecx
2bf68916 8d8429dffcffff           lea eax, [ecx + ebp - 0x321]
2bf6891d 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bf68920 50                       push eax
2bf68921 51                       push ecx
2bf68922 e819240000               call 0x2bf6ad40
2bf68927 83c40c                   add esp, 0xc
2bf6892a 8b3da8a4f72b             mov edi, dword ptr [0x2bf7a4a8]
2bf68930 b9ffffffff               mov ecx, 0xffffffff
2bf68935 2bc0                     sub eax, eax
2bf68937 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68939 f7d1                     not ecx
2bf6893b 2bf9                     sub edi, ecx
2bf6893d 8bd1                     mov edx, ecx
2bf6893f 8bf7                     mov esi, edi
2bf68941 b9ffffffff               mov ecx, 0xffffffff
2bf68946 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf6894c 2bc0                     sub eax, eax
2bf6894e f2ae                     repne scasb al, byte ptr es:[edi]
2bf68950 4f                       dec edi
2bf68951 8bca                     mov ecx, edx
2bf68953 c1e902                   shr ecx, 2
2bf68956 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68958 8bca                     mov ecx, edx
2bf6895a 83e103                   and ecx, 3
2bf6895d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf6895f bf84a5f72b               mov edi, 0x2bf7a584
2bf68964 b9ffffffff               mov ecx, 0xffffffff
2bf68969 2bc0                     sub eax, eax
2bf6896b f2ae                     repne scasb al, byte ptr es:[edi]
2bf6896d f7d1                     not ecx
2bf6896f 2bf9                     sub edi, ecx
2bf68971 8bd1                     mov edx, ecx
2bf68973 8bf7                     mov esi, edi
2bf68975 b9ffffffff               mov ecx, 0xffffffff
2bf6897a 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68980 2bc0                     sub eax, eax
2bf68982 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68984 4f                       dec edi
2bf68985 8bca                     mov ecx, edx
2bf68987 c1e902                   shr ecx, 2
2bf6898a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf6898c 8bca                     mov ecx, edx
2bf6898e 83e103                   and ecx, 3
2bf68991 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68993 8b7508                   mov esi, dword ptr [ebp + 8]
2bf68996 b9ffffffff               mov ecx, 0xffffffff
2bf6899b 8bfe                     mov edi, esi
2bf6899d 2bc0                     sub eax, eax
2bf6899f f2ae                     repne scasb al, byte ptr es:[edi]
2bf689a1 f7d1                     not ecx
2bf689a3 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf689a9 2bc0                     sub eax, eax
2bf689ab 8d59ff                   lea ebx, [ecx - 1]
2bf689ae b9ffffffff               mov ecx, 0xffffffff
2bf689b3 f2ae                     repne scasb al, byte ptr es:[edi]
2bf689b5 f7d1                     not ecx
2bf689b7 8d5419ff                 lea edx, [ecx + ebx - 1]
2bf689bb 81c2b0000000             add edx, 0xb0
2bf689c1 81fa1c020000             cmp edx, 0x21c
2bf689c7 7632                     jbe 0x2bf689fb
2bf689c9 ba6b010000               mov edx, 0x16b
2bf689ce 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf689d4 b9ffffffff               mov ecx, 0xffffffff
2bf689d9 2bc0                     sub eax, eax
2bf689db f2ae                     repne scasb al, byte ptr es:[edi]
2bf689dd f7d1                     not ecx
2bf689df 49                       dec ecx
2bf689e0 8d85e0fcffff             lea eax, [ebp - 0x320]
2bf689e6 2bd1                     sub edx, ecx
2bf689e8 52                       push edx
2bf689e9 56                       push esi
2bf689ea 50                       push eax
2bf689eb e810230000               call 0x2bf6ad00
2bf689f0 83c40c                   add esp, 0xc
2bf689f3 8b3da0a4f72b             mov edi, dword ptr [0x2bf7a4a0]
2bf689f9 eb02                     jmp 0x2bf689fd
2bf689fb 8bfe                     mov edi, esi
2bf689fd b9ffffffff               mov ecx, 0xffffffff
2bf68a02 2bc0                     sub eax, eax
2bf68a04 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68a06 f7d1                     not ecx
2bf68a08 2bf9                     sub edi, ecx
2bf68a0a 8bd1                     mov edx, ecx
2bf68a0c 8bf7                     mov esi, edi
2bf68a0e b9ffffffff               mov ecx, 0xffffffff
2bf68a13 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68a19 2bc0                     sub eax, eax
2bf68a1b f2ae                     repne scasb al, byte ptr es:[edi]
2bf68a1d 4f                       dec edi
2bf68a1e 8bca                     mov ecx, edx
2bf68a20 c1e902                   shr ecx, 2
2bf68a23 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68a25 8bca                     mov ecx, edx
2bf68a27 83e103                   and ecx, 3
2bf68a2a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68a2c 8b3da8a4f72b             mov edi, dword ptr [0x2bf7a4a8]
2bf68a32 b9ffffffff               mov ecx, 0xffffffff
2bf68a37 2bc0                     sub eax, eax
2bf68a39 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68a3b f7d1                     not ecx
2bf68a3d 2bf9                     sub edi, ecx
2bf68a3f 8bd1                     mov edx, ecx
2bf68a41 8bf7                     mov esi, edi
2bf68a43 b9ffffffff               mov ecx, 0xffffffff
2bf68a48 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68a4e 2bc0                     sub eax, eax
2bf68a50 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68a52 4f                       dec edi
2bf68a53 8bca                     mov ecx, edx
2bf68a55 c1e902                   shr ecx, 2
2bf68a58 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68a5a 8bca                     mov ecx, edx
2bf68a5c 83e103                   and ecx, 3
2bf68a5f f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68a61 bf14a5f72b               mov edi, 0x2bf7a514
2bf68a66 b9ffffffff               mov ecx, 0xffffffff
2bf68a6b 2bc0                     sub eax, eax
2bf68a6d f2ae                     repne scasb al, byte ptr es:[edi]
2bf68a6f f7d1                     not ecx
2bf68a71 2bf9                     sub edi, ecx
2bf68a73 8bd1                     mov edx, ecx
2bf68a75 8bf7                     mov esi, edi
2bf68a77 b9ffffffff               mov ecx, 0xffffffff
2bf68a7c 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68a82 2bc0                     sub eax, eax
2bf68a84 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68a86 4f                       dec edi
2bf68a87 8bca                     mov ecx, edx
2bf68a89 c1e902                   shr ecx, 2
2bf68a8c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68a8e 8bca                     mov ecx, edx
2bf68a90 83e103                   and ecx, 3
2bf68a93 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68a95 8b3da8a4f72b             mov edi, dword ptr [0x2bf7a4a8]
2bf68a9b b9ffffffff               mov ecx, 0xffffffff
2bf68aa0 2bc0                     sub eax, eax
2bf68aa2 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68aa4 f7d1                     not ecx
2bf68aa6 2bf9                     sub edi, ecx
2bf68aa8 8bd1                     mov edx, ecx
2bf68aaa 8bf7                     mov esi, edi
2bf68aac b9ffffffff               mov ecx, 0xffffffff
2bf68ab1 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68ab7 2bc0                     sub eax, eax
2bf68ab9 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68abb 4f                       dec edi
2bf68abc 8bca                     mov ecx, edx
2bf68abe c1e902                   shr ecx, 2
2bf68ac1 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68ac3 8bca                     mov ecx, edx
2bf68ac5 83e103                   and ecx, 3
2bf68ac8 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68aca bfd4a4f72b               mov edi, 0x2bf7a4d4
2bf68acf b9ffffffff               mov ecx, 0xffffffff
2bf68ad4 2bc0                     sub eax, eax
2bf68ad6 f2ae                     repne scasb al, byte ptr es:[edi]
2bf68ad8 f7d1                     not ecx
2bf68ada 2bf9                     sub edi, ecx
2bf68adc 8bd1                     mov edx, ecx
2bf68ade 8bf7                     mov esi, edi
2bf68ae0 b9ffffffff               mov ecx, 0xffffffff
2bf68ae5 8dbde0fcffff             lea edi, [ebp - 0x320]
2bf68aeb 2bc0                     sub eax, eax
2bf68aed f2ae                     repne scasb al, byte ptr es:[edi]
2bf68aef 4f                       dec edi
2bf68af0 8bca                     mov ecx, edx
2bf68af2 c1e902                   shr ecx, 2
2bf68af5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf68af7 8bca                     mov ecx, edx
2bf68af9 6812200100               push 0x12012
2bf68afe 83e103                   and ecx, 3
2bf68b01 68aca4f72b               push 0x2bf7a4ac
2bf68b06 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf68b08 8d85e0fcffff             lea eax, [ebp - 0x320]
2bf68b0e 50                       push eax
2bf68b0f e84c210000               call 0x2bf6ac60
2bf68b14 83c40c                   add esp, 0xc
2bf68b17 8bf0                     mov esi, eax
2bf68b19 83fe03                   cmp esi, 3
2bf68b1c 7514                     jne 0x2bf68b32
2bf68b1e 6a16                     push 0x16
2bf68b20 e81b1f0000               call 0x2bf6aa40
2bf68b25 83c404                   add esp, 4
2bf68b28 6a03                     push 3
2bf68b2a e8b1080000               call 0x2bf693e0
2bf68b32 83fe04                   cmp esi, 4
2bf68b35 7508                     jne 0x2bf68b3f
2bf68b37 cc                       int3 
2bf68b3f 83fe05                   cmp esi, 5
2bf68b42 745b                     je 0x2bf68b9f
2bf68b44 e8071b0000               call 0x2bf6a650
2bf68b50 f7055cacf72b0c010000     test dword ptr [0x2bf7ac5c], 0x10c
2bf68b5a 7513                     jne 0x2bf68b6f
2bf68b5c 6a00                     push 0
2bf68b5e 6a04                     push 4
2bf68b60 6a00                     push 0
2bf68b62 6850acf72b               push 0x2bf7ac50
2bf68b67 e8041e0000               call 0x2bf6a970
2bf68b6c 83c410                   add esp, 0x10
2bf68b6f 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf68b72 8b750c                   mov esi, dword ptr [ebp + 0xc]
2bf68b75 50                       push eax
2bf68b76 8b4d08                   mov ecx, dword ptr [ebp + 8]
2bf68b79 56                       push esi
2bf68b7a 51                       push ecx
2bf68b7b 6878a4f72b               push 0x2bf7a478
2bf68b80 6850acf72b               push 0x2bf7ac50
2bf68b85 e8961d0000               call 0x2bf6a920
2bf68b8a 83c414                   add esp, 0x14
2bf68b8d 6850acf72b               push 0x2bf7ac50
2bf68b92 e8d91a0000               call 0x2bf6a670
2bf68b97 83c404                   add esp, 4
2bf68b9a e8b11a0000               call 0x2bf6a650
2bf68b9f 5f                       pop edi
2bf68ba0 5e                       pop esi
2bf68ba1 5b                       pop ebx
2bf68ba2 8be5                     mov esp, ebp
2bf68ba4 5d                       pop ebp
2bf68ba5 c3                       ret 

; FUNCTION 2bf68c50
2bf68c50 e82b000000               call 0x2bf68c80
2bf68c55 e896220000               call 0x2bf6aef0
2bf68c5a a3e8a5f72b               mov dword ptr [0x2bf7a5e8], eax
2bf68c5f e81c220000               call 0x2bf6ae80
2bf68c64 dbe2                     fnclex 
2bf68c66 c3                       ret 

; FUNCTION 2bf68d10
2bf68d10 51                       push ecx
2bf68d11 3d00100000               cmp eax, 0x1000
2bf68d16 8d4c2408                 lea ecx, [esp + 8]
2bf68d1a 7214                     jb 0x2bf68d30
2bf68d1c 81e900100000             sub ecx, 0x1000
2bf68d22 2d00100000               sub eax, 0x1000
2bf68d27 8501                     test dword ptr [ecx], eax
2bf68d29 3d00100000               cmp eax, 0x1000
2bf68d2e 73ec                     jae 0x2bf68d1c
2bf68d30 2bc8                     sub ecx, eax
2bf68d32 8bc4                     mov eax, esp
2bf68d34 8501                     test dword ptr [ecx], eax
2bf68d36 8be1                     mov esp, ecx
2bf68d38 8b08                     mov ecx, dword ptr [eax]
2bf68d3a 8b4004                   mov eax, dword ptr [eax + 4]
2bf68d3d 50                       push eax
2bf68d3e c3                       ret 

; FUNCTION 2bf68d40
2bf68d40 8b442408                 mov eax, dword ptr [esp + 8]
2bf68d44 83f801                   cmp eax, 1
2bf68d47 0f85ec000000             jne 0x2bf68e39
2bf68d4d ff15ecf5f72b             call dword ptr [0x2bf7f5ec]
2bf68d53 833d0ca6f72b00           cmp dword ptr [0x2bf7a60c], 0
2bf68d5a a348a6f72b               mov dword ptr [0x2bf7a648], eax
2bf68d5f 753e                     jne 0x2bf68d9f
2bf68d61 3c03                     cmp al, 3
2bf68d63 7511                     jne 0x2bf68d76
2bf68d65 a900000080               test eax, 0x80000000
2bf68d6a 740a                     je 0x2bf68d76
2bf68d6c 6a02                     push 2
2bf68d6e e80d2f0000               call 0x2bf6bc80
2bf68d73 83c404                   add esp, 4
2bf68d76 6818a6f72b               push 0x2bf7a618
2bf68d7b ff1568f5f72b             call dword ptr [0x2bf7f568]
2bf68d81 85c0                     test eax, eax
2bf68d83 741a                     je 0x2bf68d9f
2bf68d85 6810a6f72b               push 0x2bf7a610
2bf68d8a 50                       push eax
2bf68d8b ff15e4f5f72b             call dword ptr [0x2bf7f5e4]
2bf68d91 85c0                     test eax, eax
2bf68d93 740a                     je 0x2bf68d9f
2bf68d95 6a01                     push 1
2bf68d97 e8e42e0000               call 0x2bf6bc80
2bf68d9c 83c404                   add esp, 4
2bf68d9f e86c200000               call 0x2bf6ae10
2bf68da4 33c9                     xor ecx, ecx
2bf68da6 8b1548a6f72b             mov edx, dword ptr [0x2bf7a648]
2bf68dac 8ace                     mov cl, dh
2bf68dae 8bc2                     mov eax, edx
2bf68db0 25ff000000               and eax, 0xff
2bf68db5 ff05f8a5f72b             inc dword ptr [0x2bf7a5f8]
2bf68dbb c1ea10                   shr edx, 0x10
2bf68dbe 890d54a6f72b             mov dword ptr [0x2bf7a654], ecx
2bf68dc4 a350a6f72b               mov dword ptr [0x2bf7a650], eax
2bf68dc9 891548a6f72b             mov dword ptr [0x2bf7a648], edx
2bf68dcf c1e008                   shl eax, 8
2bf68dd2 03c1                     add eax, ecx
2bf68dd4 a34ca6f72b               mov dword ptr [0x2bf7a64c], eax
2bf68dd9 e8a2160000               call 0x2bf6a480
2bf68dde 85c0                     test eax, eax
2bf68de0 750a                     jne 0x2bf68dec
2bf68de2 e849200000               call 0x2bf6ae30
2bf68de7 33c0                     xor eax, eax
2bf68de9 c20c00                   ret 0xc
2bf68dec ff1564f5f72b             call dword ptr [0x2bf7f564]
2bf68df2 a348edf72b               mov dword ptr [0x2bf7ed48], eax
2bf68df7 e8e42c0000               call 0x2bf6bae0
2bf68dfc 833d48edf72b00           cmp dword ptr [0x2bf7ed48], 0
2bf68e03 a3fca5f72b               mov dword ptr [0x2bf7a5fc], eax
2bf68e08 7425                     je 0x2bf68e2f
2bf68e0a 85c0                     test eax, eax
2bf68e0c 7421                     je 0x2bf68e2f
2bf68e0e e82d270000               call 0x2bf6b540
2bf68e13 e8880a0000               call 0x2bf698a0
2bf68e18 e8432a0000               call 0x2bf6b860
2bf68e1d e85e290000               call 0x2bf6b780
2bf68e22 e889050000               call 0x2bf693b0
2bf68e27 b801000000               mov eax, 1
2bf68e2c c20c00                   ret 0xc
2bf68e2f e8fc1f0000               call 0x2bf6ae30
2bf68e34 33c0                     xor eax, eax
2bf68e36 c20c00                   ret 0xc
2bf68e39 85c0                     test eax, eax
2bf68e3b 7539                     jne 0x2bf68e76
2bf68e3d a1f8a5f72b               mov eax, dword ptr [0x2bf7a5f8]
2bf68e42 85c0                     test eax, eax
2bf68e44 7e2b                     jle 0x2bf68e71
2bf68e46 48                       dec eax
2bf68e47 833d80a6f72b00           cmp dword ptr [0x2bf7a680], 0
2bf68e4e a3f8a5f72b               mov dword ptr [0x2bf7a5f8], eax
2bf68e53 7505                     jne 0x2bf68e5a
2bf68e55 e8a6050000               call 0x2bf69400
2bf68e5a e8c1280000               call 0x2bf6b720
2bf68e5f e87c160000               call 0x2bf6a4e0
2bf68e64 e8c71f0000               call 0x2bf6ae30
2bf68e69 b801000000               mov eax, 1
2bf68e6e c20c00                   ret 0xc
2bf68e71 33c0                     xor eax, eax
2bf68e73 c20c00                   ret 0xc
2bf68e76 83f803                   cmp eax, 3
2bf68e79 750a                     jne 0x2bf68e85
2bf68e7b 6a00                     push 0
2bf68e7d e81e170000               call 0x2bf6a5a0
2bf68e82 83c404                   add esp, 4
2bf68e85 b801000000               mov eax, 1
2bf68e8a c20c00                   ret 0xc

; FUNCTION 2bf69169
2bf69169 2e8bc0                   mov eax, eax
2bf6916c fd                       std 
2bf6916d 03f1                     add esi, ecx
2bf6916f 03f9                     add edi, ecx
2bf69171 f7c703000000             test edi, 3
2bf69177 755f                     jne 0x2bf691d8
2bf69179 8bd1                     mov edx, ecx
2bf6917b 83e203                   and edx, 3
2bf6917e 83ee04                   sub esi, 4
2bf69181 83ef04                   sub edi, 4
2bf69184 c1e902                   shr ecx, 2
2bf69187 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf69189 ff24959091f62b           jmp dword ptr [edx*4 + 0x2bf69190]
2bf691a0 668b4602                 mov ax, word ptr [esi + 2]
2bf691a4 66894702                 mov word ptr [edi + 2], ax
2bf691a8 8a4601                   mov al, byte ptr [esi + 1]
2bf691ab 884701                   mov byte ptr [edi + 1], al
2bf691ae fc                       cld 
2bf691af 8b4508                   mov eax, dword ptr [ebp + 8]
2bf691b2 5e                       pop esi
2bf691b3 5f                       pop edi
2bf691b4 c9                       leave 
2bf691b5 c3                       ret 
2bf691c8 8a4603                   mov al, byte ptr [esi + 3]
2bf691cb 884703                   mov byte ptr [edi + 3], al
2bf691ce fc                       cld 
2bf691cf 8b4508                   mov eax, dword ptr [ebp + 8]
2bf691d2 5e                       pop esi
2bf691d3 5f                       pop edi
2bf691d4 c9                       leave 
2bf691d5 c3                       ret 

; FUNCTION 2bf691d6
2bf691d6 8bc0                     mov eax, eax
2bf691d8 4e                       dec esi
2bf691d9 4f                       dec edi
2bf691da 83f90c                   cmp ecx, 0xc
2bf691dd 7625                     jbe 0x2bf69204
2bf691df f7da                     neg edx
2bf691e1 83e203                   and edx, 3
2bf691e4 2bca                     sub ecx, edx
2bf691e6 8bc1                     mov eax, ecx
2bf691e8 8bca                     mov ecx, edx
2bf691ea f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf691ec 8bc8                     mov ecx, eax
2bf691ee 83e003                   and eax, 3
2bf691f1 83ee03                   sub esi, 3
2bf691f4 83ef03                   sub edi, 3
2bf691f7 c1e902                   shr ecx, 2
2bf691fa f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf691fc ff24859091f62b           jmp dword ptr [eax*4 + 0x2bf69190]
2bf69204 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf69206 fc                       cld 
2bf69207 8b4508                   mov eax, dword ptr [ebp + 8]
2bf6920a 5e                       pop esi
2bf6920b 5f                       pop edi
2bf6920c c9                       leave 
2bf6920d c3                       ret 

; FUNCTION 2bf692b9
2bf692b9 2e8bc0                   mov eax, eax
2bf692bc fd                       std 
2bf692bd 03f1                     add esi, ecx
2bf692bf 03f9                     add edi, ecx
2bf692c1 f7c703000000             test edi, 3
2bf692c7 755f                     jne 0x2bf69328
2bf692c9 8bd1                     mov edx, ecx
2bf692cb 83e203                   and edx, 3
2bf692ce 83ee04                   sub esi, 4
2bf692d1 83ef04                   sub edi, 4
2bf692d4 c1e902                   shr ecx, 2
2bf692d7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf692d9 ff2495e092f62b           jmp dword ptr [edx*4 + 0x2bf692e0]
2bf692f0 668b4602                 mov ax, word ptr [esi + 2]
2bf692f4 66894702                 mov word ptr [edi + 2], ax
2bf692f8 8a4601                   mov al, byte ptr [esi + 1]
2bf692fb 884701                   mov byte ptr [edi + 1], al
2bf692fe fc                       cld 
2bf692ff 8b4508                   mov eax, dword ptr [ebp + 8]
2bf69302 5e                       pop esi
2bf69303 5f                       pop edi
2bf69304 c9                       leave 
2bf69305 c3                       ret 
2bf69318 8a4603                   mov al, byte ptr [esi + 3]
2bf6931b 884703                   mov byte ptr [edi + 3], al
2bf6931e fc                       cld 
2bf6931f 8b4508                   mov eax, dword ptr [ebp + 8]
2bf69322 5e                       pop esi
2bf69323 5f                       pop edi
2bf69324 c9                       leave 
2bf69325 c3                       ret 

; FUNCTION 2bf69326
2bf69326 8bc0                     mov eax, eax
2bf69328 4e                       dec esi
2bf69329 4f                       dec edi
2bf6932a 83f90c                   cmp ecx, 0xc
2bf6932d 7625                     jbe 0x2bf69354
2bf6932f f7da                     neg edx
2bf69331 83e203                   and edx, 3
2bf69334 2bca                     sub ecx, edx
2bf69336 8bc1                     mov eax, ecx
2bf69338 8bca                     mov ecx, edx
2bf6933a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf6933c 8bc8                     mov ecx, eax
2bf6933e 83e003                   and eax, 3
2bf69341 83ee03                   sub esi, 3
2bf69344 83ef03                   sub edi, 3
2bf69347 c1e902                   shr ecx, 2
2bf6934a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf6934c ff2485e092f62b           jmp dword ptr [eax*4 + 0x2bf692e0]
2bf69354 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf69356 fc                       cld 
2bf69357 8b4508                   mov eax, dword ptr [ebp + 8]
2bf6935a 5e                       pop esi
2bf6935b 5f                       pop edi
2bf6935c c9                       leave 
2bf6935d c3                       ret 

; FUNCTION 2bf69410
2bf69410 53                       push ebx
2bf69411 56                       push esi
2bf69412 e889000000               call 0x2bf694a0
2bf69417 c70580a6f72b01000000     mov dword ptr [0x2bf7a680], 1
2bf69421 837c241000               cmp dword ptr [esp + 0x10], 0
2bf69426 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
2bf6942a 881d7ca6f72b             mov byte ptr [0x2bf7a67c], bl
2bf69430 753f                     jne 0x2bf69471
2bf69432 833d44edf72b00           cmp dword ptr [0x2bf7ed44], 0
2bf69439 7424                     je 0x2bf6945f
2bf6943b 8b3540edf72b             mov esi, dword ptr [0x2bf7ed40]
2bf69441 83ee04                   sub esi, 4
2bf69444 3b3544edf72b             cmp esi, dword ptr [0x2bf7ed44]
2bf6944a 7213                     jb 0x2bf6945f
2bf6944c 8b06                     mov eax, dword ptr [esi]
2bf6944e 85c0                     test eax, eax
2bf69450 7402                     je 0x2bf69454
2bf69452 ffd0                     call eax
2bf69454 83ee04                   sub esi, 4
2bf69457 3b3544edf72b             cmp esi, dword ptr [0x2bf7ed44]
2bf6945d 73ed                     jae 0x2bf6944c
2bf6945f 68e890f72b               push 0x2bf790e8
2bf69464 68e090f72b               push 0x2bf790e0
2bf69469 e852000000               call 0x2bf694c0
2bf6946e 83c408                   add esp, 8
2bf69471 68f090f72b               push 0x2bf790f0
2bf69476 68ec90f72b               push 0x2bf790ec
2bf6947b e840000000               call 0x2bf694c0
2bf69480 83c408                   add esp, 8
2bf69483 85db                     test ebx, ebx
2bf69485 7408                     je 0x2bf6948f
2bf69487 e824000000               call 0x2bf694b0
2bf6948c 5e                       pop esi
2bf6948d 5b                       pop ebx
2bf6948e c3                       ret 
2bf6948f 8b44240c                 mov eax, dword ptr [esp + 0xc]
2bf69493 50                       push eax
2bf69494 ff1578f5f72b             call dword ptr [0x2bf7f578]

; FUNCTION 2bf69590
2bf69590 83ec18                   sub esp, 0x18
2bf69593 53                       push ebx
2bf69594 56                       push esi
2bf69595 57                       push edi
2bf69596 55                       push ebp
2bf69597 6a19                     push 0x19
2bf69599 e8c2290000               call 0x2bf6bf60
2bf6959e 8b442430                 mov eax, dword ptr [esp + 0x30]
2bf695a2 83c404                   add esp, 4
2bf695a5 50                       push eax
2bf695a6 e815020000               call 0x2bf697c0
2bf695ab 83c404                   add esp, 4
2bf695ae 8be8                     mov ebp, eax
2bf695b0 3b2d8ca7f72b             cmp ebp, dword ptr [0x2bf7a78c]
2bf695b6 7514                     jne 0x2bf695cc
2bf695b8 6a19                     push 0x19
2bf695ba e8112a0000               call 0x2bf6bfd0
2bf695bf 83c404                   add esp, 4
2bf695c2 33c0                     xor eax, eax
2bf695c4 5d                       pop ebp
2bf695c5 5f                       pop edi
2bf695c6 5e                       pop esi
2bf695c7 5b                       pop ebx
2bf695c8 83c418                   add esp, 0x18
2bf695cb c3                       ret 
2bf695cc 85ed                     test ebp, ebp
2bf695ce 7519                     jne 0x2bf695e9
2bf695d0 e89b020000               call 0x2bf69870
2bf695d5 6a19                     push 0x19
2bf695d7 e8f4290000               call 0x2bf6bfd0
2bf695dc 83c404                   add esp, 4
2bf695df 33c0                     xor eax, eax
2bf695e1 5d                       pop ebp
2bf695e2 5f                       pop edi
2bf695e3 5e                       pop esi
2bf695e4 5b                       pop ebx
2bf695e5 83c418                   add esp, 0x18
2bf695e8 c3                       ret 
2bf695e9 c744241000000000         mov dword ptr [esp + 0x10], 0
2bf695f1 b8b0a7f72b               mov eax, 0x2bf7a7b0
2bf695f6 3928                     cmp dword ptr [eax], ebp
2bf695f8 0f849b000000             je 0x2bf69699
2bf695fe 83c030                   add eax, 0x30
2bf69601 ff442410                 inc dword ptr [esp + 0x10]
2bf69605 3da0a8f72b               cmp eax, 0x2bf7a8a0
2bf6960a 72ea                     jb 0x2bf695f6
2bf6960c 8d442414                 lea eax, [esp + 0x14]
2bf69610 50                       push eax
2bf69611 55                       push ebp
2bf69612 ff157cf5f72b             call dword ptr [0x2bf7f57c]
2bf69618 83f801                   cmp eax, 1
2bf6961b 0f8559010000             jne 0x2bf6977a
2bf69621 bf88a6f72b               mov edi, 0x2bf7a688
2bf69626 33c0                     xor eax, eax
2bf69628 b940000000               mov ecx, 0x40
2bf6962d f3ab                     rep stosd dword ptr es:[edi], eax
2bf6962f aa                       stosb byte ptr es:[edi], al
2bf69630 837c241401               cmp dword ptr [esp + 0x14], 1
2bf69635 0f8610010000             jbe 0x2bf6974b
2bf6963b 8d74241a                 lea esi, [esp + 0x1a]
2bf6963f 3844241a                 cmp byte ptr [esp + 0x1a], al
2bf69643 742c                     je 0x2bf69671
2bf69645 8a4601                   mov al, byte ptr [esi + 1]
2bf69648 84c0                     test al, al
2bf6964a 7425                     je 0x2bf69671
2bf6964c 33c9                     xor ecx, ecx
2bf6964e 33d2                     xor edx, edx
2bf69650 8a0e                     mov cl, byte ptr [esi]
2bf69652 8ad0                     mov dl, al
2bf69654 3bd1                     cmp edx, ecx
2bf69656 7211                     jb 0x2bf69669
2bf69658 808989a6f72b04           or byte ptr [ecx + 0x2bf7a689], 4
2bf6965f 41                       inc ecx
2bf69660 33c0                     xor eax, eax
2bf69662 8a4601                   mov al, byte ptr [esi + 1]
2bf69665 3bc1                     cmp eax, ecx
2bf69667 73ef                     jae 0x2bf69658
2bf69669 83c602                   add esi, 2
2bf6966c 803e00                   cmp byte ptr [esi], 0
2bf6966f 75d4                     jne 0x2bf69645
2bf69671 b801000000               mov eax, 1
2bf69676 808889a6f72b08           or byte ptr [eax + 0x2bf7a689], 8
2bf6967d 40                       inc eax
2bf6967e 3dff000000               cmp eax, 0xff
2bf69683 72f1                     jb 0x2bf69676
2bf69685 55                       push ebp
2bf69686 892d8ca7f72b             mov dword ptr [0x2bf7a78c], ebp
2bf6968c e87f010000               call 0x2bf69810
2bf69691 83c404                   add esp, 4
2bf69694 e9b9000000               jmp 0x2bf69752
2bf69699 bf88a6f72b               mov edi, 0x2bf7a688
2bf6969e 33c0                     xor eax, eax
2bf696a0 b940000000               mov ecx, 0x40
2bf696a5 f3ab                     rep stosd dword ptr es:[edi], eax
2bf696a7 aa                       stosb byte ptr es:[edi], al
2bf696a8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
2bf696ac 8d1449                   lea edx, [ecx + ecx*2]
2bf696af 8d3c5500000000           lea edi, [edx*2]
2bf696b6 8d0c07                   lea ecx, [edi + eax]
2bf696b9 8d34cdc0a7f72b           lea esi, [ecx*8 + 0x2bf7a7c0]
2bf696c0 803e00                   cmp byte ptr [esi], 0
2bf696c3 7431                     je 0x2bf696f6
2bf696c5 8a4e01                   mov cl, byte ptr [esi + 1]
2bf696c8 84c9                     test cl, cl
2bf696ca 742a                     je 0x2bf696f6
2bf696cc 33d2                     xor edx, edx
2bf696ce 33db                     xor ebx, ebx
2bf696d0 8a16                     mov dl, byte ptr [esi]
2bf696d2 8ad9                     mov bl, cl
2bf696d4 3bda                     cmp ebx, edx
2bf696d6 7216                     jb 0x2bf696ee
2bf696d8 8a88a8a7f72b             mov cl, byte ptr [eax + 0x2bf7a7a8]
2bf696de 088a89a6f72b             or byte ptr [edx + 0x2bf7a689], cl
2bf696e4 42                       inc edx
2bf696e5 33db                     xor ebx, ebx
2bf696e7 8a5e01                   mov bl, byte ptr [esi + 1]
2bf696ea 3bda                     cmp ebx, edx
2bf696ec 73f0                     jae 0x2bf696de
2bf696ee 83c602                   add esi, 2
2bf696f1 803e00                   cmp byte ptr [esi], 0
2bf696f4 75cf                     jne 0x2bf696c5
2bf696f6 40                       inc eax
2bf696f7 83f804                   cmp eax, 4
2bf696fa 72ba                     jb 0x2bf696b6
2bf696fc 55                       push ebp
2bf696fd 892d8ca7f72b             mov dword ptr [0x2bf7a78c], ebp
2bf69703 e808010000               call 0x2bf69810
2bf69708 83c404                   add esp, 4
2bf6970b ba98a7f72b               mov edx, 0x2bf7a798
2bf69710 a390a7f72b               mov dword ptr [0x2bf7a790], eax
2bf69715 8b442410                 mov eax, dword ptr [esp + 0x10]
2bf69719 c1e004                   shl eax, 4
2bf6971c 8b9c40b8a7f72b           mov ebx, dword ptr [eax + eax*2 + 0x2bf7a7b8]
2bf69723 6a19                     push 0x19
2bf69725 8d8c40b4a7f72b           lea ecx, [eax + eax*2 + 0x2bf7a7b4]
2bf6972c 8b01                     mov eax, dword ptr [ecx]
2bf6972e 8b4908                   mov ecx, dword ptr [ecx + 8]
2bf69731 8902                     mov dword ptr [edx], eax
2bf69733 895a04                   mov dword ptr [edx + 4], ebx
2bf69736 894a08                   mov dword ptr [edx + 8], ecx
2bf69739 e892280000               call 0x2bf6bfd0
2bf6973e 83c404                   add esp, 4
2bf69741 33c0                     xor eax, eax
2bf69743 5d                       pop ebp
2bf69744 5f                       pop edi
2bf69745 5e                       pop esi
2bf69746 5b                       pop ebx
2bf69747 83c418                   add esp, 0x18
2bf6974a c3                       ret 
2bf6974b 33c0                     xor eax, eax
2bf6974d a38ca7f72b               mov dword ptr [0x2bf7a78c], eax
2bf69752 b998a7f72b               mov ecx, 0x2bf7a798
2bf69757 6a19                     push 0x19
2bf69759 a390a7f72b               mov dword ptr [0x2bf7a790], eax
2bf6975e 33c0                     xor eax, eax
2bf69760 8901                     mov dword ptr [ecx], eax
2bf69762 894104                   mov dword ptr [ecx + 4], eax
2bf69765 894108                   mov dword ptr [ecx + 8], eax
2bf69768 e863280000               call 0x2bf6bfd0
2bf6976d 83c404                   add esp, 4
2bf69770 33c0                     xor eax, eax
2bf69772 5d                       pop ebp
2bf69773 5f                       pop edi
2bf69774 5e                       pop esi
2bf69775 5b                       pop ebx
2bf69776 83c418                   add esp, 0x18
2bf69779 c3                       ret 
2bf6977a 833da4a7f72b00           cmp dword ptr [0x2bf7a7a4], 0
2bf69781 7419                     je 0x2bf6979c
2bf69783 e8e8000000               call 0x2bf69870
2bf69788 6a19                     push 0x19
2bf6978a e841280000               call 0x2bf6bfd0
2bf6978f 83c404                   add esp, 4
2bf69792 33c0                     xor eax, eax
2bf69794 5d                       pop ebp
2bf69795 5f                       pop edi
2bf69796 5e                       pop esi
2bf69797 5b                       pop ebx
2bf69798 83c418                   add esp, 0x18
2bf6979b c3                       ret 
2bf6979c 6a19                     push 0x19
2bf6979e e82d280000               call 0x2bf6bfd0
2bf697a3 83c404                   add esp, 4
2bf697a6 b8ffffffff               mov eax, 0xffffffff
2bf697ab 5d                       pop ebp
2bf697ac 5f                       pop edi
2bf697ad 5e                       pop esi
2bf697ae 5b                       pop ebx
2bf697af 83c418                   add esp, 0x18
2bf697b2 c3                       ret 

; FUNCTION 2bf697c0
2bf697c0 c705a4a7f72b00000000     mov dword ptr [0x2bf7a7a4], 0
2bf697ca 8b442404                 mov eax, dword ptr [esp + 4]
2bf697ce 83f8fe                   cmp eax, -2
2bf697d1 7510                     jne 0x2bf697e3
2bf697d3 c705a4a7f72b01000000     mov dword ptr [0x2bf7a7a4], 1
2bf697dd ff2584f5f72b             jmp dword ptr [0x2bf7f584]
2bf697e3 83f8fd                   cmp eax, -3
2bf697e6 7510                     jne 0x2bf697f8
2bf697e8 c705a4a7f72b01000000     mov dword ptr [0x2bf7a7a4], 1
2bf697f2 ff2580f5f72b             jmp dword ptr [0x2bf7f580]
2bf697f8 83f8fc                   cmp eax, -4
2bf697fb 750f                     jne 0x2bf6980c
2bf697fd c705a4a7f72b01000000     mov dword ptr [0x2bf7a7a4], 1
2bf69807 a138b6f72b               mov eax, dword ptr [0x2bf7b638]
2bf6980c c3                       ret 

; FUNCTION 2bf69870
2bf69870 57                       push edi
2bf69871 33c0                     xor eax, eax
2bf69873 bf88a6f72b               mov edi, 0x2bf7a688
2bf69878 b940000000               mov ecx, 0x40
2bf6987d f3ab                     rep stosd dword ptr es:[edi], eax
2bf6987f aa                       stosb byte ptr es:[edi], al
2bf69880 a398a7f72b               mov dword ptr [0x2bf7a798], eax
2bf69885 b998a7f72b               mov ecx, 0x2bf7a798
2bf6988a 5f                       pop edi
2bf6988b a38ca7f72b               mov dword ptr [0x2bf7a78c], eax
2bf69890 a390a7f72b               mov dword ptr [0x2bf7a790], eax
2bf69895 894104                   mov dword ptr [ecx + 4], eax
2bf69898 894108                   mov dword ptr [ecx + 8], eax
2bf6989b c3                       ret 

; FUNCTION 2bf69f2b
2bf69f2b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bf69f2e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf69f35 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf69f38 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
2bf69f3b 8b5008                   mov edx, dword ptr [eax + 8]
2bf69f3e 8b04ca                   mov eax, dword ptr [edx + ecx*8]
2bf69f41 8945e4                   mov dword ptr [ebp - 0x1c], eax
2bf69f44 3b4514                   cmp eax, dword ptr [ebp + 0x14]
2bf69f47 7590                     jne 0x2bf69ed9
2bf69f49 8b4514                   mov eax, dword ptr [ebp + 0x14]
2bf69f4c 3945e4                   cmp dword ptr [ebp - 0x1c], eax
2bf69f4f 7405                     je 0x2bf69f56
2bf69f51 e8fa250000               call 0x2bf6c550
2bf69f56 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
2bf69f59 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
2bf69f5c 5f                       pop edi
2bf69f5d 5e                       pop esi
2bf69f5e 5b                       pop ebx
2bf69f5f 8901                     mov dword ptr [ecx], eax
2bf69f61 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bf69f64 8be5                     mov esp, ebp
2bf69f66 64a300000000             mov dword ptr fs:[0], eax
2bf69f6c 5d                       pop ebp
2bf69f6d c3                       ret 

; FUNCTION 2bf6a120
2bf6a120 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bf6a123 33f6                     xor esi, esi
2bf6a125 8975e4                   mov dword ptr [ebp - 0x1c], esi
2bf6a128 6aff                     push -1
2bf6a12a 8d45f0                   lea eax, [ebp - 0x10]
2bf6a12d 50                       push eax
2bf6a12e e87be4ffff               call 0x2bf685ae
2bf6a133 83c408                   add esp, 8
2bf6a136 8bc6                     mov eax, esi
2bf6a138 eb03                     jmp 0x2bf6a13d

; FUNCTION 2bf6a35f
2bf6a35f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bf6a362 e869210000               call 0x2bf6c4d0
2bf6a367 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf6a36e 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bf6a371 5f                       pop edi
2bf6a372 64a300000000             mov dword ptr fs:[0], eax
2bf6a378 5e                       pop esi
2bf6a379 5b                       pop ebx
2bf6a37a 8be5                     mov esp, ebp
2bf6a37c 5d                       pop ebp
2bf6a37d c3                       ret 

; FUNCTION 2bf6a3d2
2bf6a3d2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bf6a3d5 e8f6200000               call 0x2bf6c4d0
2bf6a3da c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf6a3e1 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bf6a3e4 5f                       pop edi
2bf6a3e5 64a300000000             mov dword ptr fs:[0], eax
2bf6a3eb 5e                       pop esi
2bf6a3ec 5b                       pop ebx
2bf6a3ed 8be5                     mov esp, ebp
2bf6a3ef 5d                       pop ebp
2bf6a3f0 c3                       ret 

; FUNCTION 2bf6a430
2bf6a430 55                       push ebp
2bf6a431 8bec                     mov ebp, esp
2bf6a433 83ec04                   sub esp, 4
2bf6a436 53                       push ebx
2bf6a437 51                       push ecx
2bf6a438 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf6a43b 83c00c                   add eax, 0xc
2bf6a43e 8945fc                   mov dword ptr [ebp - 4], eax
2bf6a441 8b4508                   mov eax, dword ptr [ebp + 8]
2bf6a444 55                       push ebp
2bf6a445 ff7510                   push dword ptr [ebp + 0x10]
2bf6a448 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bf6a44b 8b6dfc                   mov ebp, dword ptr [ebp - 4]
2bf6a44e e8e6e1ffff               call 0x2bf68639
2bf6a453 ffd0                     call eax
2bf6a455 8bdd                     mov ebx, ebp
2bf6a457 5d                       pop ebp
2bf6a458 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bf6a45b 55                       push ebp
2bf6a45c 8beb                     mov ebp, ebx
2bf6a45e 81f900010000             cmp ecx, 0x100
2bf6a464 7505                     jne 0x2bf6a46b
2bf6a466 b902000000               mov ecx, 2
2bf6a46b 51                       push ecx
2bf6a46c e8c8e1ffff               call 0x2bf68639
2bf6a471 5d                       pop ebp
2bf6a472 59                       pop ecx
2bf6a473 5b                       pop ebx
2bf6a474 c9                       leave 
2bf6a475 c20c00                   ret 0xc

; FUNCTION 2bf6a650
2bf6a650 6a0a                     push 0xa
2bf6a652 e879160000               call 0x2bf6bcd0
2bf6a657 83c404                   add esp, 4
2bf6a65a 6a16                     push 0x16
2bf6a65c e8df030000               call 0x2bf6aa40
2bf6a661 83c404                   add esp, 4
2bf6a664 6a03                     push 3
2bf6a666 e875edffff               call 0x2bf693e0

; FUNCTION 2bf6a970
2bf6a970 53                       push ebx
2bf6a971 56                       push esi
2bf6a972 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
2bf6a976 57                       push edi
2bf6a977 8b7c2418                 mov edi, dword ptr [esp + 0x18]
2bf6a97b 55                       push ebp
2bf6a97c 33ed                     xor ebp, ebp
2bf6a97e 83ff04                   cmp edi, 4
2bf6a981 7420                     je 0x2bf6a9a3
2bf6a983 83fb02                   cmp ebx, 2
2bf6a986 7211                     jb 0x2bf6a999
2bf6a988 81fbffffff7f             cmp ebx, 0x7fffffff
2bf6a98e 7709                     ja 0x2bf6a999
2bf6a990 85ff                     test edi, edi
2bf6a992 740f                     je 0x2bf6a9a3
2bf6a994 83ff40                   cmp edi, 0x40
2bf6a997 740a                     je 0x2bf6a9a3
2bf6a999 b8ffffffff               mov eax, 0xffffffff
2bf6a99e 5d                       pop ebp
2bf6a99f 5f                       pop edi
2bf6a9a0 5e                       pop esi
2bf6a9a1 5b                       pop ebx
2bf6a9a2 c3                       ret 
2bf6a9a3 83e3fe                   and ebx, 0xfffffffe
2bf6a9a6 8b742414                 mov esi, dword ptr [esp + 0x14]
2bf6a9aa 56                       push esi
2bf6a9ab e840160000               call 0x2bf6bff0
2bf6a9b0 83c404                   add esp, 4
2bf6a9b3 56                       push esi
2bf6a9b4 e837fdffff               call 0x2bf6a6f0
2bf6a9b9 83c404                   add esp, 4
2bf6a9bc 56                       push esi
2bf6a9bd e8ee2c0000               call 0x2bf6d6b0
2bf6a9c2 83c404                   add esp, 4
2bf6a9c5 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
2bf6a9c8 81e1f3c2ffff             and ecx, 0xffffc2f3
2bf6a9ce f7c704000000             test edi, 4
2bf6a9d4 894e0c                   mov dword ptr [esi + 0xc], ecx
2bf6a9d7 7410                     je 0x2bf6a9e9
2bf6a9d9 83c904                   or ecx, 4
2bf6a9dc 8d4614                   lea eax, [esi + 0x14]
2bf6a9df bb02000000               mov ebx, 2
2bf6a9e4 894e0c                   mov dword ptr [esi + 0xc], ecx
2bf6a9e7 eb34                     jmp 0x2bf6aa1d
2bf6a9e9 8b442418                 mov eax, dword ptr [esp + 0x18]
2bf6a9ed 85c0                     test eax, eax
2bf6a9ef 7523                     jne 0x2bf6aa14
2bf6a9f1 53                       push ebx
2bf6a9f2 e8d9e1ffff               call 0x2bf68bd0
2bf6a9f7 83c404                   add esp, 4
2bf6a9fa 85c0                     test eax, eax
2bf6a9fc 750d                     jne 0x2bf6aa0b
2bf6a9fe bdffffffff               mov ebp, 0xffffffff
2bf6aa03 ff0590aef72b             inc dword ptr [0x2bf7ae90]
2bf6aa09 eb21                     jmp 0x2bf6aa2c
2bf6aa0b 814e0c08040000           or dword ptr [esi + 0xc], 0x408
2bf6aa12 eb09                     jmp 0x2bf6aa1d
2bf6aa14 81c900050000             or ecx, 0x500
2bf6aa1a 894e0c                   mov dword ptr [esi + 0xc], ecx
2bf6aa1d 895e18                   mov dword ptr [esi + 0x18], ebx
2bf6aa20 894608                   mov dword ptr [esi + 8], eax
2bf6aa23 8906                     mov dword ptr [esi], eax
2bf6aa25 c7460400000000           mov dword ptr [esi + 4], 0
2bf6aa2c 56                       push esi
2bf6aa2d e82e160000               call 0x2bf6c060
2bf6aa32 83c404                   add esp, 4
2bf6aa35 8bc5                     mov eax, ebp
2bf6aa37 5d                       pop ebp
2bf6aa38 5f                       pop edi
2bf6aa39 5e                       pop esi
2bf6aa3a 5b                       pop ebx
2bf6aa3b c3                       ret 

; FUNCTION 2bf6aa40
2bf6aa40 83ec0c                   sub esp, 0xc
2bf6aa43 53                       push ebx
2bf6aa44 56                       push esi
2bf6aa45 57                       push edi
2bf6aa46 33db                     xor ebx, ebx
2bf6aa48 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
2bf6aa4c 55                       push ebp
2bf6aa4d 8d47fe                   lea eax, [edi - 2]
2bf6aa50 83f814                   cmp eax, 0x14
2bf6aa53 770f                     ja 0x2bf6aa64
2bf6aa55 33c9                     xor ecx, ecx
2bf6aa57 8a8808acf62b             mov cl, byte ptr [eax + 0x2bf6ac08]
2bf6aa5d ff248de8abf62b           jmp dword ptr [ecx*4 + 0x2bf6abe8]
2bf6aa64 b8ffffffff               mov eax, 0xffffffff
2bf6aa69 5d                       pop ebp
2bf6aa6a 5f                       pop edi
2bf6aa6b 5e                       pop esi
2bf6aa6c 5b                       pop ebx
2bf6aa6d 83c40c                   add esp, 0xc
2bf6aa70 c3                       ret 
2bf6aa71 c744241094aef72b         mov dword ptr [esp + 0x10], 0x2bf7ae94
2bf6aa79 8b3594aef72b             mov esi, dword ptr [0x2bf7ae94]
2bf6aa7f eb4e                     jmp 0x2bf6aacf
2bf6aa81 e8aafaffff               call 0x2bf6a530
2bf6aa86 8be8                     mov ebp, eax
2bf6aa88 8b4050                   mov eax, dword ptr [eax + 0x50]
2bf6aa8b 50                       push eax
2bf6aa8c 57                       push edi
2bf6aa8d e88e010000               call 0x2bf6ac20
2bf6aa92 8b7008                   mov esi, dword ptr [eax + 8]
2bf6aa95 83c408                   add esp, 8
2bf6aa98 83c008                   add eax, 8
2bf6aa9b 89442410                 mov dword ptr [esp + 0x10], eax
2bf6aa9f eb37                     jmp 0x2bf6aad8
2bf6aaa1 c7442410a0aef72b         mov dword ptr [esp + 0x10], 0x2bf7aea0
2bf6aaa9 8b35a0aef72b             mov esi, dword ptr [0x2bf7aea0]
2bf6aaaf eb1e                     jmp 0x2bf6aacf
2bf6aab1 c744241098aef72b         mov dword ptr [esp + 0x10], 0x2bf7ae98
2bf6aab9 8b3598aef72b             mov esi, dword ptr [0x2bf7ae98]
2bf6aabf eb0e                     jmp 0x2bf6aacf
2bf6aac1 c74424109caef72b         mov dword ptr [esp + 0x10], 0x2bf7ae9c
2bf6aac9 8b359caef72b             mov esi, dword ptr [0x2bf7ae9c]
2bf6aacf bb01000000               mov ebx, 1
2bf6aad4 8b6c2414                 mov ebp, dword ptr [esp + 0x14]
2bf6aad8 85db                     test ebx, ebx
2bf6aada 740a                     je 0x2bf6aae6
2bf6aadc 6a01                     push 1
2bf6aade e87d140000               call 0x2bf6bf60
2bf6aae3 83c404                   add esp, 4
2bf6aae6 83fe01                   cmp esi, 1
2bf6aae9 7518                     jne 0x2bf6ab03
2bf6aaeb 85db                     test ebx, ebx
2bf6aaed 740a                     je 0x2bf6aaf9
2bf6aaef 6a01                     push 1
2bf6aaf1 e8da140000               call 0x2bf6bfd0
2bf6aaf6 83c404                   add esp, 4
2bf6aaf9 33c0                     xor eax, eax
2bf6aafb 5d                       pop ebp
2bf6aafc 5f                       pop edi
2bf6aafd 5e                       pop esi
2bf6aafe 5b                       pop ebx
2bf6aaff 83c40c                   add esp, 0xc
2bf6ab02 c3                       ret 
2bf6ab03 85f6                     test esi, esi
2bf6ab05 7518                     jne 0x2bf6ab1f
2bf6ab07 85db                     test ebx, ebx
2bf6ab09 740a                     je 0x2bf6ab15
2bf6ab0b 6a01                     push 1
2bf6ab0d e8be140000               call 0x2bf6bfd0
2bf6ab12 83c404                   add esp, 4
2bf6ab15 6a03                     push 3
2bf6ab17 e8c4e8ffff               call 0x2bf693e0
2bf6ab1f 83ff08                   cmp edi, 8
2bf6ab22 740a                     je 0x2bf6ab2e
2bf6ab24 83ff0b                   cmp edi, 0xb
2bf6ab27 7405                     je 0x2bf6ab2e
2bf6ab29 83ff04                   cmp edi, 4
2bf6ab2c 7521                     jne 0x2bf6ab4f
2bf6ab2e 8b4554                   mov eax, dword ptr [ebp + 0x54]
2bf6ab31 83ff08                   cmp edi, 8
2bf6ab34 c7455400000000           mov dword ptr [ebp + 0x54], 0
2bf6ab3b 89442414                 mov dword ptr [esp + 0x14], eax
2bf6ab3f 754b                     jne 0x2bf6ab8c
2bf6ab41 8b4558                   mov eax, dword ptr [ebp + 0x58]
2bf6ab44 c745588c000000           mov dword ptr [ebp + 0x58], 0x8c
2bf6ab4b 89442418                 mov dword ptr [esp + 0x18], eax
2bf6ab4f 83ff08                   cmp edi, 8
2bf6ab52 7538                     jne 0x2bf6ab8c
2bf6ab54 8b0df0b3f72b             mov ecx, dword ptr [0x2bf7b3f0]
2bf6ab5a a1f4b3f72b               mov eax, dword ptr [0x2bf7b3f4]
2bf6ab5f 03c1                     add eax, ecx
2bf6ab61 3bc1                     cmp eax, ecx
2bf6ab63 7e31                     jle 0x2bf6ab96
2bf6ab65 8d0449                   lea eax, [ecx + ecx*2]
2bf6ab68 c1e002                   shl eax, 2
2bf6ab6b 8b5550                   mov edx, dword ptr [ebp + 0x50]
2bf6ab6e 83c00c                   add eax, 0xc
2bf6ab71 41                       inc ecx
2bf6ab72 c74402fc00000000         mov dword ptr [edx + eax - 4], 0
2bf6ab7a 8b15f4b3f72b             mov edx, dword ptr [0x2bf7b3f4]
2bf6ab80 0315f0b3f72b             add edx, dword ptr [0x2bf7b3f0]
2bf6ab86 3bd1                     cmp edx, ecx
2bf6ab88 7fe1                     jg 0x2bf6ab6b
2bf6ab8a eb0a                     jmp 0x2bf6ab96
2bf6ab8c 8b442410                 mov eax, dword ptr [esp + 0x10]
2bf6ab90 c70000000000             mov dword ptr [eax], 0
2bf6ab96 85db                     test ebx, ebx
2bf6ab98 740a                     je 0x2bf6aba4
2bf6ab9a 6a01                     push 1
2bf6ab9c e82f140000               call 0x2bf6bfd0
2bf6aba1 83c404                   add esp, 4
2bf6aba4 83ff08                   cmp edi, 8
2bf6aba7 750d                     jne 0x2bf6abb6
2bf6aba9 8b4558                   mov eax, dword ptr [ebp + 0x58]
2bf6abac 50                       push eax
2bf6abad 6a08                     push 8
2bf6abaf ffd6                     call esi
2bf6abb1 83c408                   add esp, 8
2bf6abb4 eb06                     jmp 0x2bf6abbc
2bf6abb6 57                       push edi
2bf6abb7 ffd6                     call esi
2bf6abb9 83c404                   add esp, 4
2bf6abbc 83ff08                   cmp edi, 8
2bf6abbf 740a                     je 0x2bf6abcb
2bf6abc1 83ff0b                   cmp edi, 0xb
2bf6abc4 7405                     je 0x2bf6abcb
2bf6abc6 83ff04                   cmp edi, 4
2bf6abc9 7513                     jne 0x2bf6abde
2bf6abcb 8b442414                 mov eax, dword ptr [esp + 0x14]
2bf6abcf 83ff08                   cmp edi, 8
2bf6abd2 894554                   mov dword ptr [ebp + 0x54], eax
2bf6abd5 7507                     jne 0x2bf6abde
2bf6abd7 8b442418                 mov eax, dword ptr [esp + 0x18]
2bf6abdb 894558                   mov dword ptr [ebp + 0x58], eax
2bf6abde 33c0                     xor eax, eax
2bf6abe0 5d                       pop ebp
2bf6abe1 5f                       pop edi
2bf6abe2 5e                       pop esi
2bf6abe3 5b                       pop ebx
2bf6abe4 83c40c                   add esp, 0xc
2bf6abe7 c3                       ret 

; FUNCTION 2bf6b780
2bf6b780 83ec04                   sub esp, 4
2bf6b783 8b15fca5f72b             mov edx, dword ptr [0x2bf7a5fc]
2bf6b789 53                       push ebx
2bf6b78a 56                       push esi
2bf6b78b 57                       push edi
2bf6b78c 33f6                     xor esi, esi
2bf6b78e 55                       push ebp
2bf6b78f 803a00                   cmp byte ptr [edx], 0
2bf6b792 741a                     je 0x2bf6b7ae
2bf6b794 803a3d                   cmp byte ptr [edx], 0x3d
2bf6b797 7401                     je 0x2bf6b79a
2bf6b799 46                       inc esi
2bf6b79a 8bfa                     mov edi, edx
2bf6b79c b9ffffffff               mov ecx, 0xffffffff
2bf6b7a1 2bc0                     sub eax, eax
2bf6b7a3 f2ae                     repne scasb al, byte ptr es:[edi]
2bf6b7a5 f7d1                     not ecx
2bf6b7a7 03d1                     add edx, ecx
2bf6b7a9 803a00                   cmp byte ptr [edx], 0
2bf6b7ac 75e6                     jne 0x2bf6b794
2bf6b7ae 8d04b504000000           lea eax, [esi*4 + 4]
2bf6b7b5 50                       push eax
2bf6b7b6 e815d4ffff               call 0x2bf68bd0
2bf6b7bb a364a6f72b               mov dword ptr [0x2bf7a664], eax
2bf6b7c0 83c404                   add esp, 4
2bf6b7c3 8bd8                     mov ebx, eax
2bf6b7c5 85db                     test ebx, ebx
2bf6b7c7 750a                     jne 0x2bf6b7d3
2bf6b7c9 6a09                     push 9
2bf6b7cb e890d7ffff               call 0x2bf68f60
2bf6b7d0 83c404                   add esp, 4
2bf6b7d3 8b2dfca5f72b             mov ebp, dword ptr [0x2bf7a5fc]
2bf6b7d9 8bc5                     mov eax, ebp
2bf6b7db 807d0000                 cmp byte ptr [ebp], 0
2bf6b7df 745e                     je 0x2bf6b83f
2bf6b7e1 8bfd                     mov edi, ebp
2bf6b7e3 b9ffffffff               mov ecx, 0xffffffff
2bf6b7e8 2bc0                     sub eax, eax
2bf6b7ea f2ae                     repne scasb al, byte ptr es:[edi]
2bf6b7ec f7d1                     not ecx
2bf6b7ee 894c2410                 mov dword ptr [esp + 0x10], ecx
2bf6b7f2 807d003d                 cmp byte ptr [ebp], 0x3d
2bf6b7f6 743d                     je 0x2bf6b835
2bf6b7f8 51                       push ecx
2bf6b7f9 e8d2d3ffff               call 0x2bf68bd0
2bf6b7fe 83c404                   add esp, 4
2bf6b801 8903                     mov dword ptr [ebx], eax
2bf6b803 85c0                     test eax, eax
2bf6b805 750a                     jne 0x2bf6b811
2bf6b807 6a09                     push 9
2bf6b809 e852d7ffff               call 0x2bf68f60
2bf6b80e 83c404                   add esp, 4
2bf6b811 8bfd                     mov edi, ebp
2bf6b813 b9ffffffff               mov ecx, 0xffffffff
2bf6b818 2bc0                     sub eax, eax
2bf6b81a f2ae                     repne scasb al, byte ptr es:[edi]
2bf6b81c f7d1                     not ecx
2bf6b81e 2bf9                     sub edi, ecx
2bf6b820 8bc1                     mov eax, ecx
2bf6b822 c1e902                   shr ecx, 2
2bf6b825 8bf7                     mov esi, edi
2bf6b827 8b3b                     mov edi, dword ptr [ebx]
2bf6b829 83c304                   add ebx, 4
2bf6b82c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bf6b82e 8bc8                     mov ecx, eax
2bf6b830 83e103                   and ecx, 3
2bf6b833 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bf6b835 036c2410                 add ebp, dword ptr [esp + 0x10]
2bf6b839 807d0000                 cmp byte ptr [ebp], 0
2bf6b83d 75a2                     jne 0x2bf6b7e1
2bf6b83f a1fca5f72b               mov eax, dword ptr [0x2bf7a5fc]
2bf6b844 50                       push eax
2bf6b845 e866d3ffff               call 0x2bf68bb0
2bf6b84a 83c404                   add esp, 4
2bf6b84d c70300000000             mov dword ptr [ebx], 0
2bf6b853 5d                       pop ebp
2bf6b854 5f                       pop edi
2bf6b855 5e                       pop esi
2bf6b856 5b                       pop ebx
2bf6b857 83c404                   add esp, 4
2bf6b85a c3                       ret 

; FUNCTION 2bf6b860
2bf6b860 83ec08                   sub esp, 8
2bf6b863 56                       push esi
2bf6b864 57                       push edi
2bf6b865 6804010000               push 0x104
2bf6b86a beb8daf72b               mov esi, 0x2bf7dab8
2bf6b86f 56                       push esi
2bf6b870 6a00                     push 0
2bf6b872 ff15ccf5f72b             call dword ptr [0x2bf7f5cc]
2bf6b878 a148edf72b               mov eax, dword ptr [0x2bf7ed48]
2bf6b87d 893574a6f72b             mov dword ptr [0x2bf7a674], esi
2bf6b883 803800                   cmp byte ptr [eax], 0
2bf6b886 7406                     je 0x2bf6b88e
2bf6b888 8b3548edf72b             mov esi, dword ptr [0x2bf7ed48]
2bf6b88e 8d44240c                 lea eax, [esp + 0xc]
2bf6b892 8d4c2408                 lea ecx, [esp + 8]
2bf6b896 50                       push eax
2bf6b897 51                       push ecx
2bf6b898 6a00                     push 0
2bf6b89a 6a00                     push 0
2bf6b89c 56                       push esi
2bf6b89d e85e000000               call 0x2bf6b900
2bf6b8a2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
2bf6b8a6 83c414                   add esp, 0x14
2bf6b8a9 c1e002                   shl eax, 2
2bf6b8ac 0344240c                 add eax, dword ptr [esp + 0xc]
2bf6b8b0 50                       push eax
2bf6b8b1 e81ad3ffff               call 0x2bf68bd0
2bf6b8b6 83c404                   add esp, 4
2bf6b8b9 8bf8                     mov edi, eax
2bf6b8bb 85ff                     test edi, edi
2bf6b8bd 750a                     jne 0x2bf6b8c9
2bf6b8bf 6a08                     push 8
2bf6b8c1 e89ad6ffff               call 0x2bf68f60
2bf6b8c6 83c404                   add esp, 4
2bf6b8c9 8d44240c                 lea eax, [esp + 0xc]
2bf6b8cd 8d4c2408                 lea ecx, [esp + 8]
2bf6b8d1 8b542408                 mov edx, dword ptr [esp + 8]
2bf6b8d5 50                       push eax
2bf6b8d6 51                       push ecx
2bf6b8d7 8d0497                   lea eax, [edi + edx*4]
2bf6b8da 50                       push eax
2bf6b8db 57                       push edi
2bf6b8dc 56                       push esi
2bf6b8dd e81e000000               call 0x2bf6b900
2bf6b8e2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
2bf6b8e6 83c414                   add esp, 0x14
2bf6b8e9 48                       dec eax
2bf6b8ea 893d5ca6f72b             mov dword ptr [0x2bf7a65c], edi
2bf6b8f0 5f                       pop edi
2bf6b8f1 a358a6f72b               mov dword ptr [0x2bf7a658], eax
2bf6b8f6 5e                       pop esi
2bf6b8f7 83c408                   add esp, 8
2bf6b8fa c3                       ret 

; FUNCTION 2bf6c4d0
2bf6c4d0 64a100000000             mov eax, dword ptr fs:[0]
2bf6c4d6 55                       push ebp
2bf6c4d7 8bec                     mov ebp, esp
2bf6c4d9 6aff                     push -1
2bf6c4db 687872f72b               push 0x2bf77278
2bf6c4e0 685cc2f62b               push 0x2bf6c25c
2bf6c4e5 50                       push eax
2bf6c4e6 64892500000000           mov dword ptr fs:[0], esp
2bf6c4ed 83ec08                   sub esp, 8
2bf6c4f0 53                       push ebx
2bf6c4f1 56                       push esi
2bf6c4f2 57                       push edi
2bf6c4f3 8965e8                   mov dword ptr [ebp - 0x18], esp
2bf6c4f6 c745fc00000000           mov dword ptr [ebp - 4], 0
2bf6c4fd e82ee0ffff               call 0x2bf6a530
2bf6c502 83786000                 cmp dword ptr [eax + 0x60], 0
2bf6c506 7431                     je 0x2bf6c539
2bf6c508 c745fc01000000           mov dword ptr [ebp - 4], 1
2bf6c50f e81ce0ffff               call 0x2bf6a530
2bf6c514 ff5060                   call dword ptr [eax + 0x60]
2bf6c517 eb19                     jmp 0x2bf6c532

; FUNCTION 2bf6c52f
2bf6c52f 8b65e8                   mov esp, dword ptr [ebp - 0x18]

; FUNCTION 2bf6c532
2bf6c532 c745fc00000000           mov dword ptr [ebp - 4], 0
2bf6c539 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf6c540 681fc5f62b               push 0x2bf6c51f
2bf6c545 e906e1ffff               jmp 0x2bf6a650

; FUNCTION 2bf6c5a7
2bf6c5a7 8b65e8                   mov esp, dword ptr [ebp - 0x18]

; FUNCTION 2bf6cae0
2bf6cae0 56                       push esi
2bf6cae1 57                       push edi
2bf6cae2 8b74240c                 mov esi, dword ptr [esp + 0xc]
2bf6cae6 8b4610                   mov eax, dword ptr [esi + 0x10]
2bf6cae9 50                       push eax
2bf6caea e8611a0000               call 0x2bf6e550
2bf6caef 83c404                   add esp, 4
2bf6caf2 85c0                     test eax, eax
2bf6caf4 7505                     jne 0x2bf6cafb
2bf6caf6 33c0                     xor eax, eax
2bf6caf8 5f                       pop edi
2bf6caf9 5e                       pop esi
2bf6cafa c3                       ret 
2bf6cafb 81fe30acf72b             cmp esi, 0x2bf7ac30
2bf6cb01 7504                     jne 0x2bf6cb07
2bf6cb03 33c0                     xor eax, eax
2bf6cb05 eb0d                     jmp 0x2bf6cb14
2bf6cb07 81fe50acf72b             cmp esi, 0x2bf7ac50
2bf6cb0d 755e                     jne 0x2bf6cb6d
2bf6cb0f b801000000               mov eax, 1
2bf6cb14 ff0590aef72b             inc dword ptr [0x2bf7ae90]
2bf6cb1a f7460c0c010000           test dword ptr [esi + 0xc], 0x10c
2bf6cb21 7405                     je 0x2bf6cb28
2bf6cb23 33c0                     xor eax, eax
2bf6cb25 5f                       pop edi
2bf6cb26 5e                       pop esi
2bf6cb27 c3                       ret 
2bf6cb28 8d3c85e8b6f72b           lea edi, [eax*4 + 0x2bf7b6e8]
2bf6cb2f 833f00                   cmp dword ptr [edi], 0
2bf6cb32 7518                     jne 0x2bf6cb4c
2bf6cb34 6800100000               push 0x1000
2bf6cb39 e892c0ffff               call 0x2bf68bd0
2bf6cb3e 83c404                   add esp, 4
2bf6cb41 8907                     mov dword ptr [edi], eax
2bf6cb43 85c0                     test eax, eax
2bf6cb45 7505                     jne 0x2bf6cb4c
2bf6cb47 33c0                     xor eax, eax
2bf6cb49 5f                       pop edi
2bf6cb4a 5e                       pop esi
2bf6cb4b c3                       ret 
2bf6cb4c 8b07                     mov eax, dword ptr [edi]
2bf6cb4e 894608                   mov dword ptr [esi + 8], eax
2bf6cb51 5f                       pop edi
2bf6cb52 8906                     mov dword ptr [esi], eax
2bf6cb54 b800100000               mov eax, 0x1000
2bf6cb59 894618                   mov dword ptr [esi + 0x18], eax
2bf6cb5c 894604                   mov dword ptr [esi + 4], eax
2bf6cb5f b801000000               mov eax, 1
2bf6cb64 814e0c02110000           or dword ptr [esi + 0xc], 0x1102
2bf6cb6b 5e                       pop esi
2bf6cb6c c3                       ret 
2bf6cb6d 33c0                     xor eax, eax
2bf6cb6f 5f                       pop edi
2bf6cb70 5e                       pop esi
2bf6cb71 c3                       ret 

; FUNCTION 2bf6f8f0
2bf6f8f0 56                       push esi
2bf6f8f1 ff0590aef72b             inc dword ptr [0x2bf7ae90]
2bf6f8f7 8b742408                 mov esi, dword ptr [esp + 8]
2bf6f8fb 6800100000               push 0x1000
2bf6f900 e8cb92ffff               call 0x2bf68bd0
2bf6f905 83c404                   add esp, 4
2bf6f908 894608                   mov dword ptr [esi + 8], eax
2bf6f90b 85c0                     test eax, eax
2bf6f90d 740d                     je 0x2bf6f91c
2bf6f90f 834e0c08                 or dword ptr [esi + 0xc], 8
2bf6f913 c7461800100000           mov dword ptr [esi + 0x18], 0x1000
2bf6f91a eb11                     jmp 0x2bf6f92d
2bf6f91c 834e0c04                 or dword ptr [esi + 0xc], 4
2bf6f920 8d4614                   lea eax, [esi + 0x14]
2bf6f923 894608                   mov dword ptr [esi + 8], eax
2bf6f926 c7461802000000           mov dword ptr [esi + 0x18], 2
2bf6f92d 8b4608                   mov eax, dword ptr [esi + 8]
2bf6f930 8906                     mov dword ptr [esi], eax
2bf6f932 c7460400000000           mov dword ptr [esi + 4], 0
2bf6f939 5e                       pop esi
2bf6f93a c3                       ret 

; FUNCTION 2bf6fc6c
2bf6fc6c ff2558f5f72b             jmp dword ptr [0x2bf7f558]

; FUNCTION 2bf6fc72
2bf6fc72 ff2518f8f72b             jmp dword ptr [0x2bf7f818]

; FUNCTION 2bf6fc78
2bf6fc78 ff251cf8f72b             jmp dword ptr [0x2bf7f81c]

; FUNCTION 2bf6fc7e
2bf6fc7e ff2520f8f72b             jmp dword ptr [0x2bf7f820]

; FUNCTION 2bf70139
2bf70139 e900000000               jmp 0x2bf7013e

; FUNCTION 2bf7013e
2bf7013e 68389df72b               push 0x2bf79d38
2bf70143 ff154cf7f72b             call dword ptr [0x2bf7f74c]
2bf70149 a318d4f72b               mov dword ptr [0x2bf7d418], eax
2bf7014e c3                       ret 

; FUNCTION 2bf70f2a
2bf70f2a 83791c00                 cmp dword ptr [ecx + 0x1c], 0
2bf70f2e 8b01                     mov eax, dword ptr [ecx]
2bf70f30 7405                     je 0x2bf70f37
2bf70f32 ff505c                   call dword ptr [eax + 0x5c]
2bf70f35 eb06                     jmp 0x2bf70f3d
2bf70f37 ffa0a8000000             jmp dword ptr [eax + 0xa8]
2bf70f3d c3                       ret 

; FUNCTION 2bf714fd
2bf714fd b8b917f72b               mov eax, 0x2bf717b9
2bf71502 e8e97affff               call 0x2bf68ff0
2bf71507 81ec80000000             sub esp, 0x80
2bf7150d c745ec00000000           mov dword ptr [ebp - 0x14], 0
2bf71514 817d0811010000           cmp dword ptr [ebp + 8], 0x111
2bf7151b 53                       push ebx
2bf7151c 56                       push esi
2bf7151d 57                       push edi
2bf7151e 8bd9                     mov ebx, ecx
2bf71520 751f                     jne 0x2bf71541
2bf71522 ff7510                   push dword ptr [ebp + 0x10]
2bf71525 8b33                     mov esi, dword ptr [ebx]
2bf71527 ff750c                   push dword ptr [ebp + 0xc]
2bf7152a ff567c                   call dword ptr [esi + 0x7c]
2bf7152d 85c0                     test eax, eax
2bf7152f 0f8458010000             je 0x2bf7168d
2bf71535 c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bf7153c e95c060000               jmp 0x2bf71b9d
2bf71541 837d084e                 cmp dword ptr [ebp + 8], 0x4e
2bf71545 752d                     jne 0x2bf71574
2bf71547 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf7154a 833800                   cmp dword ptr [eax], 0
2bf7154d 0f843a010000             je 0x2bf7168d
2bf71553 8d45ec                   lea eax, [ebp - 0x14]
2bf71556 8bcb                     mov ecx, ebx
2bf71558 50                       push eax
2bf71559 8b03                     mov eax, dword ptr [ebx]
2bf7155b ff7510                   push dword ptr [ebp + 0x10]
2bf7155e ff750c                   push dword ptr [ebp + 0xc]
2bf71561 ff9080000000             call dword ptr [eax + 0x80]
2bf71567 85c0                     test eax, eax
2bf71569 0f852e060000             jne 0x2bf71b9d
2bf7156f e919010000               jmp 0x2bf7168d
2bf71574 837d0806                 cmp dword ptr [ebp + 8], 6
2bf71578 7512                     jne 0x2bf7158c
2bf7157a ff7510                   push dword ptr [ebp + 0x10]
2bf7157d e826f0ffff               call 0x2bf705a8
2bf71582 50                       push eax
2bf71583 ff750c                   push dword ptr [ebp + 0xc]
2bf71586 53                       push ebx
2bf71587 e895f2ffff               call 0x2bf70821
2bf7158c 837d0820                 cmp dword ptr [ebp + 8], 0x20
2bf71590 7525                     jne 0x2bf715b7
2bf71592 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71595 c1e810                   shr eax, 0x10
2bf71598 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bf7159c 0fb7c8                   movzx ecx, ax
2bf7159f 51                       push ecx
2bf715a0 52                       push edx
2bf715a1 53                       push ebx
2bf715a2 e8dbf2ffff               call 0x2bf70882
2bf715a7 85c0                     test eax, eax
2bf715a9 740c                     je 0x2bf715b7
2bf715ab c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bf715b2 e9e6050000               jmp 0x2bf71b9d
2bf715b7 8b03                     mov eax, dword ptr [ebx]
2bf715b9 8bcb                     mov ecx, ebx
2bf715bb ff5030                   call dword ptr [eax + 0x30]
2bf715be 6a06                     push 6
2bf715c0 8945f0                   mov dword ptr [ebp - 0x10], eax
2bf715c3 8d7de0                   lea edi, [ebp - 0x20]
2bf715c6 e8aa450000               call 0x2bf75b75
2bf715cb 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
2bf715cf 334508                   xor eax, dword ptr [ebp + 8]
2bf715d2 6a06                     push 6
2bf715d4 25ff010000               and eax, 0x1ff
2bf715d9 6bc00c                   imul eax, eax, 0xc
2bf715dc 8db018bcf72b             lea esi, [eax + 0x2bf7bc18]
2bf715e2 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bf715e3 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bf715e4 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bf715e5 e8a4460000               call 0x2bf75c8e
2bf715ea 8b4d08                   mov ecx, dword ptr [ebp + 8]
2bf715ed 8b75e4                   mov esi, dword ptr [ebp - 0x1c]
2bf715f0 394de0                   cmp dword ptr [ebp - 0x20], ecx
2bf715f3 7537                     jne 0x2bf7162c
2bf715f5 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bf715f8 3945e8                   cmp dword ptr [ebp - 0x18], eax
2bf715fb 752f                     jne 0x2bf7162c
2bf715fd 85f6                     test esi, esi
2bf715ff 0f8488000000             je 0x2bf7168d
2bf71605 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
2bf7160c 0f8378050000             jae 0x2bf71b8a
2bf71612 8b4614                   mov eax, dword ptr [esi + 0x14]
2bf71615 8945f0                   mov dword ptr [ebp - 0x10], eax
2bf71618 8b4610                   mov eax, dword ptr [esi + 0x10]
2bf7161b 48                       dec eax
2bf7161c 83f830                   cmp eax, 0x30
2bf7161f 0f8778050000             ja 0x2bf71b9d
2bf71625 ff2485b31bf72b           jmp dword ptr [eax*4 + 0x2bf71bb3]
2bf7162c 837df000                 cmp dword ptr [ebp - 0x10], 0
2bf71630 745b                     je 0x2bf7168d
2bf71632 33ff                     xor edi, edi
2bf71634 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
2bf7163b 7318                     jae 0x2bf71655
2bf7163d 57                       push edi
2bf7163e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
2bf71641 57                       push edi
2bf71642 ff7508                   push dword ptr [ebp + 8]
2bf71645 ff7104                   push dword ptr [ecx + 4]
2bf71648 e827feffff               call 0x2bf71474
2bf7164d 8bf0                     mov esi, eax
2bf7164f 85f6                     test esi, esi
2bf71651 742e                     je 0x2bf71681
2bf71653 ebbd                     jmp 0x2bf71612
2bf71655 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bf71658 8b7004                   mov esi, dword ptr [eax + 4]
2bf7165b 57                       push edi
2bf7165c 57                       push edi
2bf7165d 6800c00000               push 0xc000
2bf71662 56                       push esi
2bf71663 e80cfeffff               call 0x2bf71474
2bf71668 8bf0                     mov esi, eax
2bf7166a 85f6                     test esi, esi
2bf7166c 7413                     je 0x2bf71681
2bf7166e 8b4e10                   mov ecx, dword ptr [esi + 0x10]
2bf71671 8b4508                   mov eax, dword ptr [ebp + 8]
2bf71674 3901                     cmp dword ptr [ecx], eax
2bf71676 0f840e050000             je 0x2bf71b8a
2bf7167c 83c618                   add esi, 0x18
2bf7167f ebda                     jmp 0x2bf7165b
2bf71681 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bf71684 8b08                     mov ecx, dword ptr [eax]
2bf71686 894df0                   mov dword ptr [ebp - 0x10], ecx
2bf71689 3bcf                     cmp ecx, edi
2bf7168b 75a7                     jne 0x2bf71634
2bf7168d 33c0                     xor eax, eax
2bf7168f 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bf71692 5f                       pop edi
2bf71693 64890d00000000           mov dword ptr fs:[0], ecx
2bf7169a 5e                       pop esi
2bf7169b 5b                       pop ebx
2bf7169c 8be5                     mov esp, ebp
2bf7169e 5d                       pop ebp
2bf7169f c21000                   ret 0x10
2bf716a2 ff750c                   push dword ptr [ebp + 0xc]
2bf716a5 e844220000               call 0x2bf738ee
2bf716aa 50                       push eax
2bf716ab 8bcb                     mov ecx, ebx
2bf716ad ff55f0                   call dword ptr [ebp - 0x10]
2bf716b0 e9e5040000               jmp 0x2bf71b9a
2bf716b5 ff750c                   push dword ptr [ebp + 0xc]
2bf716b8 8bcb                     mov ecx, ebx
2bf716ba ff55f0                   call dword ptr [ebp - 0x10]
2bf716bd e9d8040000               jmp 0x2bf71b9a
2bf716c2 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf716c5 c1e810                   shr eax, 0x10
2bf716c8 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bf716cc 0fb7c8                   movzx ecx, ax
2bf716cf 51                       push ecx
2bf716d0 52                       push edx
2bf716d1 ff750c                   push dword ptr [ebp + 0xc]
2bf716d4 e8cfeeffff               call 0x2bf705a8
2bf716d9 50                       push eax
2bf716da 8bcb                     mov ecx, ebx
2bf716dc ff55f0                   call dword ptr [ebp - 0x10]
2bf716df e9b6040000               jmp 0x2bf71b9a
2bf716e4 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bf716e7 8d4dcc                   lea ecx, [ebp - 0x34]
2bf716ea 33ff                     xor edi, edi
2bf716ec e8f7200000               call 0x2bf737e8
2bf716f1 8d4d90                   lea ecx, [ebp - 0x70]
2bf716f4 897dfc                   mov dword ptr [ebp - 4], edi
2bf716f7 8b4604                   mov eax, dword ptr [esi + 4]
2bf716fa 8945d0                   mov dword ptr [ebp - 0x30], eax
2bf716fd e84debffff               call 0x2bf7024f
2bf71702 c645fc01                 mov byte ptr [ebp - 4], 1
2bf71706 8b06                     mov eax, dword ptr [esi]
2bf71708 50                       push eax
2bf71709 8945ac                   mov dword ptr [ebp - 0x54], eax
2bf7170c 8b7608                   mov esi, dword ptr [esi + 8]
2bf7170f e8beeeffff               call 0x2bf705d2
2bf71714 85c0                     test eax, eax
2bf71716 7523                     jne 0x2bf7173b
2bf71718 8b4b34                   mov ecx, dword ptr [ebx + 0x34]
2bf7171b 85c9                     test ecx, ecx
2bf7171d 7419                     je 0x2bf71738
2bf7171f 8d45e8                   lea eax, [ebp - 0x18]
2bf71722 83c120                   add ecx, 0x20
2bf71725 50                       push eax
2bf71726 ff75ac                   push dword ptr [ebp - 0x54]
2bf71729 e80ae8ffff               call 0x2bf6ff38
2bf7172e 85c0                     test eax, eax
2bf71730 7406                     je 0x2bf71738
2bf71732 8b45e8                   mov eax, dword ptr [ebp - 0x18]
2bf71735 8945c8                   mov dword ptr [ebp - 0x38], eax
2bf71738 8d4590                   lea eax, [ebp - 0x70]
2bf7173b 56                       push esi
2bf7173c 8d4dcc                   lea ecx, [ebp - 0x34]
2bf7173f 50                       push eax
2bf71740 51                       push ecx
2bf71741 8bcb                     mov ecx, ebx
2bf71743 ff55f0                   call dword ptr [ebp - 0x10]
2bf71746 33c9                     xor ecx, ecx
2bf71748 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf7174b 894dd0                   mov dword ptr [ebp - 0x30], ecx
2bf7174e 894dac                   mov dword ptr [ebp - 0x54], ecx
2bf71751 884dfc                   mov byte ptr [ebp - 4], cl
2bf71754 e811000000               call 0x2bf7176a
2bf71759 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf71760 e80d000000               call 0x2bf71772
2bf71765 e933040000               jmp 0x2bf71b9d
2bf7177a 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bf7177d 8d4ddc                   lea ecx, [ebp - 0x24]
2bf71780 e863200000               call 0x2bf737e8
2bf71785 8d55dc                   lea edx, [ebp - 0x24]
2bf71788 8bcb                     mov ecx, ebx
2bf7178a c745fc02000000           mov dword ptr [ebp - 4], 2
2bf71791 8b4604                   mov eax, dword ptr [esi + 4]
2bf71794 8945e0                   mov dword ptr [ebp - 0x20], eax
2bf71797 ff7608                   push dword ptr [esi + 8]
2bf7179a 52                       push edx
2bf7179b ff55f0                   call dword ptr [ebp - 0x10]
2bf7179e c745e000000000           mov dword ptr [ebp - 0x20], 0
2bf717a5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf717ac 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf717af e80f000000               call 0x2bf717c3
2bf717b4 e9e4030000               jmp 0x2bf71b9d
2bf717cb 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf717ce c1e810                   shr eax, 0x10
2bf717d1 0fb7c8                   movzx ecx, ax
2bf717d4 51                       push ecx
2bf717d5 ff7510                   push dword ptr [ebp + 0x10]
2bf717d8 e8cbedffff               call 0x2bf705a8
2bf717dd 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
2bf717e1 50                       push eax
2bf717e2 51                       push ecx
2bf717e3 8bcb                     mov ecx, ebx
2bf717e5 ff55f0                   call dword ptr [ebp - 0x10]
2bf717e8 e9ad030000               jmp 0x2bf71b9a
2bf717ed 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf717f0 c1e810                   shr eax, 0x10
2bf717f3 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bf717f7 0fb7c8                   movzx ecx, ax
2bf717fa 51                       push ecx
2bf717fb 52                       push edx
2bf717fc 8bcb                     mov ecx, ebx
2bf717fe ff55f0                   call dword ptr [ebp - 0x10]
2bf71801 e994030000               jmp 0x2bf71b9a
2bf71806 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71809 c1e810                   shr eax, 0x10
2bf7180c 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bf71810 0fb7c8                   movzx ecx, ax
2bf71813 51                       push ecx
2bf71814 52                       push edx
2bf71815 ff750c                   push dword ptr [ebp + 0xc]
2bf71818 e88bedffff               call 0x2bf705a8
2bf7181d 50                       push eax
2bf7181e 8bcb                     mov ecx, ebx
2bf71820 ff55f0                   call dword ptr [ebp - 0x10]
2bf71823 e972030000               jmp 0x2bf71b9a
2bf71828 ff7510                   push dword ptr [ebp + 0x10]
2bf7182b 8bcb                     mov ecx, ebx
2bf7182d ff55f0                   call dword ptr [ebp - 0x10]
2bf71830 e965030000               jmp 0x2bf71b9a
2bf71835 ff7510                   push dword ptr [ebp + 0x10]
2bf71838 ff750c                   push dword ptr [ebp + 0xc]
2bf7183b 8bcb                     mov ecx, ebx
2bf7183d ff55f0                   call dword ptr [ebp - 0x10]
2bf71840 e955030000               jmp 0x2bf71b9a
2bf71845 ff7510                   push dword ptr [ebp + 0x10]
2bf71848 e8f41e0000               call 0x2bf73741
2bf7184d 50                       push eax
2bf7184e 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf71851 c1e810                   shr eax, 0x10
2bf71854 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bf71858 0fb7c8                   movzx ecx, ax
2bf7185b 51                       push ecx
2bf7185c 52                       push edx
2bf7185d 8bcb                     mov ecx, ebx
2bf7185f ff55f0                   call dword ptr [ebp - 0x10]
2bf71862 e933030000               jmp 0x2bf71b9a
2bf71867 8bcb                     mov ecx, ebx
2bf71869 ff55f0                   call dword ptr [ebp - 0x10]
2bf7186c e92c030000               jmp 0x2bf71b9d
2bf71871 ff750c                   push dword ptr [ebp + 0xc]
2bf71874 8bcb                     mov ecx, ebx
2bf71876 ff55f0                   call dword ptr [ebp - 0x10]
2bf71879 e91f030000               jmp 0x2bf71b9d
2bf7187e ff7510                   push dword ptr [ebp + 0x10]
2bf71881 ff750c                   push dword ptr [ebp + 0xc]
2bf71884 8bcb                     mov ecx, ebx
2bf71886 ff55f0                   call dword ptr [ebp - 0x10]
2bf71889 e90f030000               jmp 0x2bf71b9d
2bf7188e 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71891 c1e810                   shr eax, 0x10
2bf71894 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bf71898 0fb7c8                   movzx ecx, ax
2bf7189b 51                       push ecx
2bf7189c 52                       push edx
2bf7189d 8bcb                     mov ecx, ebx
2bf7189f ff55f0                   call dword ptr [ebp - 0x10]
2bf718a2 e9f6020000               jmp 0x2bf71b9d
2bf718a7 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf718aa c1e810                   shr eax, 0x10
2bf718ad 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bf718b1 0fb7c8                   movzx ecx, ax
2bf718b4 51                       push ecx
2bf718b5 52                       push edx
2bf718b6 ff750c                   push dword ptr [ebp + 0xc]
2bf718b9 8bcb                     mov ecx, ebx
2bf718bb ff55f0                   call dword ptr [ebp - 0x10]
2bf718be e9da020000               jmp 0x2bf71b9d
2bf718c3 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf718c6 c1e810                   shr eax, 0x10
2bf718c9 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bf718cd 0fb7c8                   movzx ecx, ax
2bf718d0 51                       push ecx
2bf718d1 52                       push edx
2bf718d2 ff750c                   push dword ptr [ebp + 0xc]
2bf718d5 8bcb                     mov ecx, ebx
2bf718d7 ff55f0                   call dword ptr [ebp - 0x10]
2bf718da e9be020000               jmp 0x2bf71b9d
2bf718df ff7510                   push dword ptr [ebp + 0x10]
2bf718e2 ff750c                   push dword ptr [ebp + 0xc]
2bf718e5 8bcb                     mov ecx, ebx
2bf718e7 ff55f0                   call dword ptr [ebp - 0x10]
2bf718ea e9ae020000               jmp 0x2bf71b9d
2bf718ef ff750c                   push dword ptr [ebp + 0xc]
2bf718f2 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bf718f5 e8aeecffff               call 0x2bf705a8
2bf718fa 50                       push eax
2bf718fb 56                       push esi
2bf718fc e8a7ecffff               call 0x2bf705a8
2bf71901 50                       push eax
2bf71902 8b431c                   mov eax, dword ptr [ebx + 0x1c]
2bf71905 2bc6                     sub eax, esi
2bf71907 8bcb                     mov ecx, ebx
2bf71909 83f801                   cmp eax, 1
2bf7190c 1bc0                     sbb eax, eax
2bf7190e f7d8                     neg eax
2bf71910 50                       push eax
2bf71911 ff55f0                   call dword ptr [ebp - 0x10]
2bf71914 e984020000               jmp 0x2bf71b9d
2bf71919 ff750c                   push dword ptr [ebp + 0xc]
2bf7191c e8cd1f0000               call 0x2bf738ee
2bf71921 50                       push eax
2bf71922 8bcb                     mov ecx, ebx
2bf71924 ff55f0                   call dword ptr [ebp - 0x10]
2bf71927 e971020000               jmp 0x2bf71b9d
2bf7192c ff750c                   push dword ptr [ebp + 0xc]
2bf7192f e80d1e0000               call 0x2bf73741
2bf71934 50                       push eax
2bf71935 8bcb                     mov ecx, ebx
2bf71937 ff55f0                   call dword ptr [ebp - 0x10]
2bf7193a e95e020000               jmp 0x2bf71b9d
2bf7193f 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71942 c1e810                   shr eax, 0x10
2bf71945 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bf71949 0fb7c8                   movzx ecx, ax
2bf7194c 51                       push ecx
2bf7194d 52                       push edx
2bf7194e ff750c                   push dword ptr [ebp + 0xc]
2bf71951 e8eb1d0000               call 0x2bf73741
2bf71956 50                       push eax
2bf71957 8bcb                     mov ecx, ebx
2bf71959 ff55f0                   call dword ptr [ebp - 0x10]
2bf7195c e93c020000               jmp 0x2bf71b9d
2bf71961 ff750c                   push dword ptr [ebp + 0xc]
2bf71964 e83fecffff               call 0x2bf705a8
2bf71969 50                       push eax
2bf7196a 8bcb                     mov ecx, ebx
2bf7196c ff55f0                   call dword ptr [ebp - 0x10]
2bf7196f e929020000               jmp 0x2bf71b9d
2bf71974 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71977 c1e810                   shr eax, 0x10
2bf7197a 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bf7197e 0fb7c8                   movzx ecx, ax
2bf71981 51                       push ecx
2bf71982 52                       push edx
2bf71983 ff750c                   push dword ptr [ebp + 0xc]
2bf71986 e81decffff               call 0x2bf705a8
2bf7198b 50                       push eax
2bf7198c 8bcb                     mov ecx, ebx
2bf7198e ff55f0                   call dword ptr [ebp - 0x10]
2bf71991 e907020000               jmp 0x2bf71b9d
2bf71996 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71999 0fbfc8                   movsx ecx, ax
2bf7199c c1e810                   shr eax, 0x10
2bf7199f 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bf719a2 0fbfc8                   movsx ecx, ax
2bf719a5 51                       push ecx
2bf719a6 ff75e4                   push dword ptr [ebp - 0x1c]
2bf719a9 ff750c                   push dword ptr [ebp + 0xc]
2bf719ac e8f7ebffff               call 0x2bf705a8
2bf719b1 50                       push eax
2bf719b2 8bcb                     mov ecx, ebx
2bf719b4 ff55f0                   call dword ptr [ebp - 0x10]
2bf719b7 e9e1010000               jmp 0x2bf71b9d
2bf719bc ff7510                   push dword ptr [ebp + 0x10]
2bf719bf ff750c                   push dword ptr [ebp + 0xc]
2bf719c2 e8e1ebffff               call 0x2bf705a8
2bf719c7 50                       push eax
2bf719c8 8bcb                     mov ecx, ebx
2bf719ca ff55f0                   call dword ptr [ebp - 0x10]
2bf719cd e9cb010000               jmp 0x2bf71b9d
2bf719d2 ff7510                   push dword ptr [ebp + 0x10]
2bf719d5 e8ceebffff               call 0x2bf705a8
2bf719da 50                       push eax
2bf719db 8bcb                     mov ecx, ebx
2bf719dd ff750c                   push dword ptr [ebp + 0xc]
2bf719e0 ff55f0                   call dword ptr [ebp - 0x10]
2bf719e3 e9b5010000               jmp 0x2bf71b9d
2bf719e8 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf719eb c1e810                   shr eax, 0x10
2bf719ee 0fb7c8                   movzx ecx, ax
2bf719f1 51                       push ecx
2bf719f2 ff7510                   push dword ptr [ebp + 0x10]
2bf719f5 e8aeebffff               call 0x2bf705a8
2bf719fa 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
2bf719fe 50                       push eax
2bf719ff 51                       push ecx
2bf71a00 8bcb                     mov ecx, ebx
2bf71a02 ff55f0                   call dword ptr [ebp - 0x10]
2bf71a05 e993010000               jmp 0x2bf71b9d
2bf71a0a 0fbf450c                 movsx eax, word ptr [ebp + 0xc]
2bf71a0e 8945e8                   mov dword ptr [ebp - 0x18], eax
2bf71a11 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf71a14 c1e810                   shr eax, 0x10
2bf71a17 813d60d8f72b33030000     cmp dword ptr [0x2bf7d860], 0x333
2bf71a21 0fbff8                   movsx edi, ax
2bf71a24 7276                     jb 0x2bf71a9c
2bf71a26 837de805                 cmp dword ptr [ebp - 0x18], 5
2bf71a2a 7406                     je 0x2bf71a32
2bf71a2c 837de804                 cmp dword ptr [ebp - 0x18], 4
2bf71a30 756a                     jne 0x2bf71a9c
2bf71a32 c745c802000000           mov dword ptr [ebp - 0x38], 2
2bf71a39 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71a3c 8945d8                   mov dword ptr [ebp - 0x28], eax
2bf71a3f 85c0                     test eax, eax
2bf71a41 7518                     jne 0x2bf71a5b
2bf71a43 8b431c                   mov eax, dword ptr [ebx + 0x1c]
2bf71a46 8945d8                   mov dword ptr [ebp - 0x28], eax
2bf71a49 8b4508                   mov eax, dword ptr [ebp + 8]
2bf71a4c 2d15010000               sub eax, 0x115
2bf71a51 83f801                   cmp eax, 1
2bf71a54 1bc0                     sbb eax, eax
2bf71a56 f7d8                     neg eax
2bf71a58 8945c8                   mov dword ptr [ebp - 0x38], eax
2bf71a5b 837dc802                 cmp dword ptr [ebp - 0x38], 2
2bf71a5f 7511                     jne 0x2bf71a72
2bf71a61 68d06cf72b               push 0x2bf76cd0
2bf71a66 ff75d8                   push dword ptr [ebp - 0x28]
2bf71a69 e872240000               call 0x2bf73ee0
2bf71a6e 85c0                     test eax, eax
2bf71a70 742a                     je 0x2bf71a9c
2bf71a72 c78574ffffff1c000000     mov dword ptr [ebp - 0x8c], 0x1c
2bf71a7c c78578ffffff10000000     mov dword ptr [ebp - 0x88], 0x10
2bf71a86 8d8574ffffff             lea eax, [ebp - 0x8c]
2bf71a8c 50                       push eax
2bf71a8d ff75c8                   push dword ptr [ebp - 0x38]
2bf71a90 ff75d8                   push dword ptr [ebp - 0x28]
2bf71a93 ff15e0f6f72b             call dword ptr [0x2bf7f6e0]
2bf71a99 8b7d8c                   mov edi, dword ptr [ebp - 0x74]
2bf71a9c 837e101d                 cmp dword ptr [esi + 0x10], 0x1d
2bf71aa0 7517                     jne 0x2bf71ab9
2bf71aa2 ff7510                   push dword ptr [ebp + 0x10]
2bf71aa5 e8feeaffff               call 0x2bf705a8
2bf71aaa 50                       push eax
2bf71aab 8bcb                     mov ecx, ebx
2bf71aad 57                       push edi
2bf71aae ff75e8                   push dword ptr [ebp - 0x18]
2bf71ab1 ff55f0                   call dword ptr [ebp - 0x10]
2bf71ab4 e9e4000000               jmp 0x2bf71b9d
2bf71ab9 57                       push edi
2bf71aba 8bcb                     mov ecx, ebx
2bf71abc ff75e8                   push dword ptr [ebp - 0x18]
2bf71abf ff55f0                   call dword ptr [ebp - 0x10]
2bf71ac2 e9d6000000               jmp 0x2bf71b9d
2bf71ac7 ff7510                   push dword ptr [ebp + 0x10]
2bf71aca 8bcb                     mov ecx, ebx
2bf71acc ff55f0                   call dword ptr [ebp - 0x10]
2bf71acf e9c9000000               jmp 0x2bf71b9d
2bf71ad4 ff7510                   push dword ptr [ebp + 0x10]
2bf71ad7 ff750c                   push dword ptr [ebp + 0xc]
2bf71ada 8bcb                     mov ecx, ebx
2bf71adc ff55f0                   call dword ptr [ebp - 0x10]
2bf71adf c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bf71ae6 e9b2000000               jmp 0x2bf71b9d
2bf71aeb ff7510                   push dword ptr [ebp + 0x10]
2bf71aee ff750c                   push dword ptr [ebp + 0xc]
2bf71af1 8bcb                     mov ecx, ebx
2bf71af3 ff55f0                   call dword ptr [ebp - 0x10]
2bf71af6 e99f000000               jmp 0x2bf71b9a
2bf71afb 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71afe 0fbfc8                   movsx ecx, ax
2bf71b01 c1e810                   shr eax, 0x10
2bf71b04 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bf71b07 0fbfc8                   movsx ecx, ax
2bf71b0a 51                       push ecx
2bf71b0b 8bcb                     mov ecx, ebx
2bf71b0d ff75e4                   push dword ptr [ebp - 0x1c]
2bf71b10 ff55f0                   call dword ptr [ebp - 0x10]
2bf71b13 e982000000               jmp 0x2bf71b9a
2bf71b18 8bcb                     mov ecx, ebx
2bf71b1a ff55f0                   call dword ptr [ebp - 0x10]
2bf71b1d eb7b                     jmp 0x2bf71b9a
2bf71b1f ff7510                   push dword ptr [ebp + 0x10]
2bf71b22 8bcb                     mov ecx, ebx
2bf71b24 ff55f0                   call dword ptr [ebp - 0x10]
2bf71b27 eb74                     jmp 0x2bf71b9d
2bf71b29 ff7510                   push dword ptr [ebp + 0x10]
2bf71b2c ff750c                   push dword ptr [ebp + 0xc]
2bf71b2f 8bcb                     mov ecx, ebx
2bf71b31 ff55f0                   call dword ptr [ebp - 0x10]
2bf71b34 eb67                     jmp 0x2bf71b9d
2bf71b36 ff7510                   push dword ptr [ebp + 0x10]
2bf71b39 8bcb                     mov ecx, ebx
2bf71b3b ff55f0                   call dword ptr [ebp - 0x10]
2bf71b3e eb5a                     jmp 0x2bf71b9a
2bf71b40 ff7510                   push dword ptr [ebp + 0x10]
2bf71b43 ff750c                   push dword ptr [ebp + 0xc]
2bf71b46 8bcb                     mov ecx, ebx
2bf71b48 ff55f0                   call dword ptr [ebp - 0x10]
2bf71b4b c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bf71b52 eb49                     jmp 0x2bf71b9d
2bf71b54 ff7510                   push dword ptr [ebp + 0x10]
2bf71b57 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bf71b5a c1e810                   shr eax, 0x10
2bf71b5d 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bf71b61 0fb7c8                   movzx ecx, ax
2bf71b64 51                       push ecx
2bf71b65 52                       push edx
2bf71b66 8bcb                     mov ecx, ebx
2bf71b68 ff55f0                   call dword ptr [ebp - 0x10]
2bf71b6b eb30                     jmp 0x2bf71b9d
2bf71b6d 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bf71b70 0fbfc8                   movsx ecx, ax
2bf71b73 c1e810                   shr eax, 0x10
2bf71b76 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bf71b79 0fbfc8                   movsx ecx, ax
2bf71b7c 51                       push ecx
2bf71b7d 8bcb                     mov ecx, ebx
2bf71b7f ff75e4                   push dword ptr [ebp - 0x1c]
2bf71b82 ff750c                   push dword ptr [ebp + 0xc]
2bf71b85 ff55f0                   call dword ptr [ebp - 0x10]
2bf71b88 eb13                     jmp 0x2bf71b9d
2bf71b8a 8b4614                   mov eax, dword ptr [esi + 0x14]
2bf71b8d 8bcb                     mov ecx, ebx
2bf71b8f ff7510                   push dword ptr [ebp + 0x10]
2bf71b92 ff750c                   push dword ptr [ebp + 0xc]
2bf71b95 8945f0                   mov dword ptr [ebp - 0x10], eax
2bf71b98 ffd0                     call eax
2bf71b9a 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf71b9d 8b4514                   mov eax, dword ptr [ebp + 0x14]
2bf71ba0 85c0                     test eax, eax
2bf71ba2 7405                     je 0x2bf71ba9
2bf71ba4 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
2bf71ba7 8908                     mov dword ptr [eax], ecx
2bf71ba9 b801000000               mov eax, 1
2bf71bae e9dcfaffff               jmp 0x2bf7168f

; FUNCTION 2bf72946
2bf72946 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bf72949 85c0                     test eax, eax
2bf7294b 750d                     jne 0x2bf7295a
2bf7294d 6af0                     push -0x10
2bf7294f ff711c                   push dword ptr [ecx + 0x1c]
2bf72952 ff15e4f7f72b             call dword ptr [0x2bf7f7e4]
2bf72958 eb07                     jmp 0x2bf72961
2bf7295a 8b10                     mov edx, dword ptr [eax]
2bf7295c 8bc8                     mov ecx, eax
2bf7295e ff6274                   jmp dword ptr [edx + 0x74]
2bf72961 c3                       ret 

; FUNCTION 2bf72962
2bf72962 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bf72965 85c0                     test eax, eax
2bf72967 750d                     jne 0x2bf72976
2bf72969 6aec                     push -0x14
2bf7296b ff711c                   push dword ptr [ecx + 0x1c]
2bf7296e ff15e4f7f72b             call dword ptr [0x2bf7f7e4]
2bf72974 eb07                     jmp 0x2bf7297d
2bf72976 8b10                     mov edx, dword ptr [eax]
2bf72978 8bc8                     mov ecx, eax
2bf7297a ff6278                   jmp dword ptr [edx + 0x78]
2bf7297d c3                       ret 

; FUNCTION 2bf729d2
2bf729d2 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bf729d5 85c0                     test eax, eax
2bf729d7 750b                     jne 0x2bf729e4
2bf729d9 ff711c                   push dword ptr [ecx + 0x1c]
2bf729dc ff1554f7f72b             call dword ptr [0x2bf7f754]
2bf729e2 eb0a                     jmp 0x2bf729ee
2bf729e4 8b10                     mov edx, dword ptr [eax]
2bf729e6 8bc8                     mov ecx, eax
2bf729e8 ffa2a8000000             jmp dword ptr [edx + 0xa8]
2bf729ee c3                       ret 

; FUNCTION 2bf72a12
2bf72a12 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bf72a15 85c0                     test eax, eax
2bf72a17 7511                     jne 0x2bf72a2a
2bf72a19 ff711c                   push dword ptr [ecx + 0x1c]
2bf72a1c ff1594f7f72b             call dword ptr [0x2bf7f794]
2bf72a22 50                       push eax
2bf72a23 e880dbffff               call 0x2bf705a8
2bf72a28 eb0a                     jmp 0x2bf72a34
2bf72a2a 8b10                     mov edx, dword ptr [eax]
2bf72a2c 8bc8                     mov ecx, eax
2bf72a2e ffa2b0000000             jmp dword ptr [edx + 0xb0]
2bf72a34 c3                       ret 

; FUNCTION 2bf74bd7
2bf74bd7 b8434cf72b               mov eax, 0x2bf74c43
2bf74bdc e80f44ffff               call 0x2bf68ff0
2bf74be1 56                       push esi
2bf74be2 b9c0d4f72b               mov ecx, 0x2bf7d4c0
2bf74be7 33f6                     xor esi, esi
2bf74be9 56                       push esi
2bf74bea e802e7ffff               call 0x2bf732f1
2bf74bef b8ffffffff               mov eax, 0xffffffff
2bf74bf4 8975fc                   mov dword ptr [ebp - 4], esi
2bf74bf7 8935ccd4f72b             mov dword ptr [0x2bf7d4cc], esi
2bf74bfd 8935d0d4f72b             mov dword ptr [0x2bf7d4d0], esi
2bf74c03 c705c0d4f72bfc6ff72b     mov dword ptr [0x2bf7d4c0], 0x2bf76ffc
2bf74c0d c745fc01000000           mov dword ptr [ebp - 4], 1
2bf74c14 5e                       pop esi
2bf74c15 8945fc                   mov dword ptr [ebp - 4], eax
2bf74c18 c705c0d4f72bdc6ff72b     mov dword ptr [0x2bf7d4c0], 0x2bf76fdc
2bf74c22 c70554d5f72b22f00000     mov dword ptr [0x2bf7d554], 0xf022
2bf74c2c 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf74c2f 8be5                     mov esp, ebp
2bf74c31 64a300000000             mov dword ptr fs:[0], eax
2bf74c37 5d                       pop ebp
2bf74c38 c3                       ret 

; FUNCTION 2bf74c65
2bf74c65 b8924cf72b               mov eax, 0x2bf74c92
2bf74c6a e88143ffff               call 0x2bf68ff0
2bf74c6f c705c0d4f72bdc6ff72b     mov dword ptr [0x2bf7d4c0], 0x2bf76fdc
2bf74c79 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf74c80 e817000000               call 0x2bf74c9c
2bf74c85 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf74c88 8be5                     mov esp, ebp
2bf74c8a 64a300000000             mov dword ptr fs:[0], eax
2bf74c90 5d                       pop ebp
2bf74c91 c3                       ret 

; FUNCTION 2bf74ccb
2bf74ccb b8374df72b               mov eax, 0x2bf74d37
2bf74cd0 e81b43ffff               call 0x2bf68ff0
2bf74cd5 56                       push esi
2bf74cd6 b968d5f72b               mov ecx, 0x2bf7d568
2bf74cdb 33f6                     xor esi, esi
2bf74cdd 56                       push esi
2bf74cde e80ee6ffff               call 0x2bf732f1
2bf74ce3 b8ffffffff               mov eax, 0xffffffff
2bf74ce8 8975fc                   mov dword ptr [ebp - 4], esi
2bf74ceb 893574d5f72b             mov dword ptr [0x2bf7d574], esi
2bf74cf1 893578d5f72b             mov dword ptr [0x2bf7d578], esi
2bf74cf7 c70568d5f72bfc6ff72b     mov dword ptr [0x2bf7d568], 0x2bf76ffc
2bf74d01 c745fc01000000           mov dword ptr [ebp - 4], 1
2bf74d08 5e                       pop esi
2bf74d09 8945fc                   mov dword ptr [ebp - 4], eax
2bf74d0c c70568d5f72b1c70f72b     mov dword ptr [0x2bf7d568], 0x2bf7701c
2bf74d16 c705fcd5f72b24f00000     mov dword ptr [0x2bf7d5fc], 0xf024
2bf74d20 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf74d23 8be5                     mov esp, ebp
2bf74d25 64a300000000             mov dword ptr fs:[0], eax
2bf74d2b 5d                       pop ebp
2bf74d2c c3                       ret 

; FUNCTION 2bf74d59
2bf74d59 b8864df72b               mov eax, 0x2bf74d86
2bf74d5e e88d42ffff               call 0x2bf68ff0
2bf74d63 c70568d5f72b1c70f72b     mov dword ptr [0x2bf7d568], 0x2bf7701c
2bf74d6d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf74d74 e817000000               call 0x2bf74d90
2bf74d79 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf74d7c 8be5                     mov esp, ebp
2bf74d7e 64a300000000             mov dword ptr fs:[0], eax
2bf74d84 5d                       pop ebp
2bf74d85 c3                       ret 

; FUNCTION 2bf74f9d
2bf74f9d b80950f72b               mov eax, 0x2bf75009
2bf74fa2 e84940ffff               call 0x2bf68ff0
2bf74fa7 56                       push esi
2bf74fa8 b928d6f72b               mov ecx, 0x2bf7d628
2bf74fad 33f6                     xor esi, esi
2bf74faf 56                       push esi
2bf74fb0 e83ce3ffff               call 0x2bf732f1
2bf74fb5 b8ffffffff               mov eax, 0xffffffff
2bf74fba 8975fc                   mov dword ptr [ebp - 4], esi
2bf74fbd 893534d6f72b             mov dword ptr [0x2bf7d634], esi
2bf74fc3 893538d6f72b             mov dword ptr [0x2bf7d638], esi
2bf74fc9 c70528d6f72bfc6ff72b     mov dword ptr [0x2bf7d628], 0x2bf76ffc
2bf74fd3 c745fc01000000           mov dword ptr [ebp - 4], 1
2bf74fda 5e                       pop esi
2bf74fdb 8945fc                   mov dword ptr [ebp - 4], eax
2bf74fde c70528d6f72b5c70f72b     mov dword ptr [0x2bf7d628], 0x2bf7705c
2bf74fe8 c705bcd6f72b23f00000     mov dword ptr [0x2bf7d6bc], 0xf023
2bf74ff2 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf74ff5 8be5                     mov esp, ebp
2bf74ff7 64a300000000             mov dword ptr fs:[0], eax
2bf74ffd 5d                       pop ebp
2bf74ffe c3                       ret 

; FUNCTION 2bf7502b
2bf7502b b85850f72b               mov eax, 0x2bf75058
2bf75030 e8bb3fffff               call 0x2bf68ff0
2bf75035 c70528d6f72b5c70f72b     mov dword ptr [0x2bf7d628], 0x2bf7705c
2bf7503f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf75046 e817000000               call 0x2bf75062
2bf7504b 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf7504e 8be5                     mov esp, ebp
2bf75050 64a300000000             mov dword ptr fs:[0], eax
2bf75056 5d                       pop ebp
2bf75057 c3                       ret 

; FUNCTION 2bf75091
2bf75091 b8fd50f72b               mov eax, 0x2bf750fd
2bf75096 e8553fffff               call 0x2bf68ff0
2bf7509b 56                       push esi
2bf7509c b9c0d6f72b               mov ecx, 0x2bf7d6c0
2bf750a1 33f6                     xor esi, esi
2bf750a3 56                       push esi
2bf750a4 e848e2ffff               call 0x2bf732f1
2bf750a9 b8ffffffff               mov eax, 0xffffffff
2bf750ae 8975fc                   mov dword ptr [ebp - 4], esi
2bf750b1 8935ccd6f72b             mov dword ptr [0x2bf7d6cc], esi
2bf750b7 8935d0d6f72b             mov dword ptr [0x2bf7d6d0], esi
2bf750bd c705c0d6f72bfc6ff72b     mov dword ptr [0x2bf7d6c0], 0x2bf76ffc
2bf750c7 c745fc01000000           mov dword ptr [ebp - 4], 1
2bf750ce 5e                       pop esi
2bf750cf 8945fc                   mov dword ptr [ebp - 4], eax
2bf750d2 c705c0d6f72b7c70f72b     mov dword ptr [0x2bf7d6c0], 0x2bf7707c
2bf750dc c70554d7f72b21f00000     mov dword ptr [0x2bf7d754], 0xf021
2bf750e6 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf750e9 8be5                     mov esp, ebp
2bf750eb 64a300000000             mov dword ptr fs:[0], eax
2bf750f1 5d                       pop ebp
2bf750f2 c3                       ret 

; FUNCTION 2bf7511f
2bf7511f b84c51f72b               mov eax, 0x2bf7514c
2bf75124 e8c73effff               call 0x2bf68ff0
2bf75129 c705c0d6f72b7c70f72b     mov dword ptr [0x2bf7d6c0], 0x2bf7707c
2bf75133 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf7513a e817000000               call 0x2bf75156
2bf7513f 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bf75142 8be5                     mov esp, ebp
2bf75144 64a300000000             mov dword ptr fs:[0], eax
2bf7514a 5d                       pop ebp
2bf7514b c3                       ret 

; FUNCTION 2bf75555
2bf75555 53                       push ebx
2bf75556 56                       push esi
2bf75557 57                       push edi
2bf75558 8bf9                     mov edi, ecx
2bf7555a ff15f0f5f72b             call dword ptr [0x2bf7f5f0]
2bf75560 8bf0                     mov esi, eax
2bf75562 833f00                   cmp dword ptr [edi], 0
2bf75565 7537                     jne 0x2bf7559e
2bf75567 833d9cd7f72b00           cmp dword ptr [0x2bf7d79c], 0
2bf7556e 7521                     jne 0x2bf75591
2bf75570 b9a0d7f72b               mov ecx, 0x2bf7d7a0
2bf75575 85c9                     test ecx, ecx
2bf75577 740e                     je 0x2bf75587
2bf75579 6a01                     push 1
2bf7557b e83efcffff               call 0x2bf751be
2bf75580 a39cd7f72b               mov dword ptr [0x2bf7d79c], eax
2bf75585 eb0a                     jmp 0x2bf75591
2bf75587 c7059cd7f72b00000000     mov dword ptr [0x2bf7d79c], 0
2bf75591 8b0d9cd7f72b             mov ecx, dword ptr [0x2bf7d79c]
2bf75597 e874fcffff               call 0x2bf75210
2bf7559c 8907                     mov dword ptr [edi], eax
2bf7559e ff37                     push dword ptr [edi]
2bf755a0 8b0d9cd7f72b             mov ecx, dword ptr [0x2bf7d79c]
2bf755a6 e8c4fdffff               call 0x2bf7536f
2bf755ab 8bd8                     mov ebx, eax
2bf755ad 85db                     test ebx, ebx
2bf755af 7514                     jne 0x2bf755c5
2bf755b1 ff542410                 call dword ptr [esp + 0x10]
2bf755b5 50                       push eax
2bf755b6 8bd8                     mov ebx, eax
2bf755b8 ff37                     push dword ptr [edi]
2bf755ba 8b0d9cd7f72b             mov ecx, dword ptr [0x2bf7d79c]
2bf755c0 e8f0fdffff               call 0x2bf753b5
2bf755c5 56                       push esi
2bf755c6 ff15f4f5f72b             call dword ptr [0x2bf7f5f4]
2bf755cc 8bc3                     mov eax, ebx
2bf755ce 5f                       pop edi
2bf755cf 5e                       pop esi
2bf755d0 5b                       pop ebx
2bf755d1 c20400                   ret 4

; FUNCTION 2bf755fa
2bf755fa b8f956f72b               mov eax, 0x2bf756f9
2bf755ff e8ec39ffff               call 0x2bf68ff0
2bf75604 83ec10                   sub esp, 0x10
2bf75607 53                       push ebx
2bf75608 56                       push esi
2bf75609 57                       push edi
2bf7560a 8bf1                     mov esi, ecx
2bf7560c 8965f0                   mov dword ptr [ebp - 0x10], esp
2bf7560f ff15f0f5f72b             call dword ptr [0x2bf7f5f0]
2bf75615 833dd8d7f72b00           cmp dword ptr [0x2bf7d7d8], 0
2bf7561c 8945e8                   mov dword ptr [ebp - 0x18], eax
2bf7561f 7538                     jne 0x2bf75659
2bf75621 ff15ecf5f72b             call dword ptr [0x2bf7f5ec]
2bf75627 a900000080               test eax, 0x80000000
2bf7562c 7409                     je 0x2bf75637
2bf7562e 3c04                     cmp al, 4
2bf75630 b801000000               mov eax, 1
2bf75635 7202                     jb 0x2bf75639
2bf75637 33c0                     xor eax, eax
2bf75639 b960d7f72b               mov ecx, 0x2bf7d760
2bf7563e 85c9                     test ecx, ecx
2bf75640 740d                     je 0x2bf7564f
2bf75642 50                       push eax
2bf75643 e876fbffff               call 0x2bf751be
2bf75648 a3d8d7f72b               mov dword ptr [0x2bf7d7d8], eax
2bf7564d eb0a                     jmp 0x2bf75659
2bf7564f c705d8d7f72b00000000     mov dword ptr [0x2bf7d7d8], 0
2bf75659 33ff                     xor edi, edi
2bf7565b 897dfc                   mov dword ptr [ebp - 4], edi
2bf7565e a1d8d7f72b               mov eax, dword ptr [0x2bf7d7d8]
2bf75663 83c020                   add eax, 0x20
2bf75666 50                       push eax
2bf75667 ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf7566d 393e                     cmp dword ptr [esi], edi
2bf7566f 750d                     jne 0x2bf7567e
2bf75671 8b0dd8d7f72b             mov ecx, dword ptr [0x2bf7d7d8]
2bf75677 e894fbffff               call 0x2bf75210
2bf7567c 8906                     mov dword ptr [esi], eax
2bf7567e ff36                     push dword ptr [esi]
2bf75680 8b0dd8d7f72b             mov ecx, dword ptr [0x2bf7d7d8]
2bf75686 e8e4fcffff               call 0x2bf7536f
2bf7568b 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf7568e 85c0                     test eax, eax
2bf75690 7514                     jne 0x2bf756a6
2bf75692 ff5508                   call dword ptr [ebp + 8]
2bf75695 8945ec                   mov dword ptr [ebp - 0x14], eax
2bf75698 50                       push eax
2bf75699 ff36                     push dword ptr [esi]
2bf7569b 8b0dd8d7f72b             mov ecx, dword ptr [0x2bf7d7d8]
2bf756a1 e80ffdffff               call 0x2bf753b5
2bf756a6 a1d8d7f72b               mov eax, dword ptr [0x2bf7d7d8]
2bf756ab 83c020                   add eax, 0x20
2bf756ae 50                       push eax
2bf756af ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf756b5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bf756bc ff75e8                   push dword ptr [ebp - 0x18]
2bf756bf ff15f4f5f72b             call dword ptr [0x2bf7f5f4]
2bf756c5 8b45ec                   mov eax, dword ptr [ebp - 0x14]
2bf756c8 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bf756cb 64890d00000000           mov dword ptr fs:[0], ecx
2bf756d2 5f                       pop edi
2bf756d3 5e                       pop esi
2bf756d4 5b                       pop ebx
2bf756d5 8be5                     mov esp, ebp
2bf756d7 5d                       pop ebp
2bf756d8 c20400                   ret 4

; FUNCTION 2bf75929
2bf75929 833d68d8f72b00           cmp dword ptr [0x2bf7d868], 0
2bf75930 7426                     je 0x2bf75958
2bf75932 6a02                     push 2
2bf75934 ff1558f7f72b             call dword ptr [0x2bf7f758]
2bf7593a 40                       inc eax
2bf7593b 6a03                     push 3
2bf7593d a3f0d7f72b               mov dword ptr [0x2bf7d7f0], eax
2bf75942 ff1558f7f72b             call dword ptr [0x2bf7f758]
2bf75948 c70578d8f72b01000000     mov dword ptr [0x2bf7d878], 1
2bf75952 40                       inc eax
2bf75953 a3f4d7f72b               mov dword ptr [0x2bf7d7f4], eax
2bf75958 c3                       ret 

; FUNCTION 2bf75959
2bf75959 6a02                     push 2
2bf7595b ff1558f7f72b             call dword ptr [0x2bf7f758]
2bf75961 6a03                     push 3
2bf75963 a3f0d7f72b               mov dword ptr [0x2bf7d7f0], eax
2bf75968 ff1558f7f72b             call dword ptr [0x2bf7f758]
2bf7596e c70578d8f72b00000000     mov dword ptr [0x2bf7d878], 0
2bf75978 a3f4d7f72b               mov dword ptr [0x2bf7d7f4], eax
2bf7597d c3                       ret 

; FUNCTION 2bf75b75
2bf75b75 833d38daf72b00           cmp dword ptr [0x2bf7da38], 0
2bf75b7c 56                       push esi
2bf75b7d 57                       push edi
2bf75b7e 7505                     jne 0x2bf75b85
2bf75b80 e879ffffff               call 0x2bf75afe
2bf75b85 833d58daf72b00           cmp dword ptr [0x2bf7da58], 0
2bf75b8c 0f85f7000000             jne 0x2bf75c89
2bf75b92 8b7c240c                 mov edi, dword ptr [esp + 0xc]
2bf75b96 83ffff                   cmp edi, -1
2bf75b99 7550                     jne 0x2bf75beb
2bf75b9b ff1548f6f72b             call dword ptr [0x2bf7f648]
2bf75ba1 3b055cdaf72b             cmp eax, dword ptr [0x2bf7da5c]
2bf75ba7 750b                     jne 0x2bf75bb4
2bf75ba9 ff051cdaf72b             inc dword ptr [0x2bf7da1c]
2bf75baf e9d5000000               jmp 0x2bf75c89
2bf75bb4 be40daf72b               mov esi, 0x2bf7da40
2bf75bb9 56                       push esi
2bf75bba ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75bc0 6aff                     push -1
2bf75bc2 a118daf72b               mov eax, dword ptr [0x2bf7da18]
2bf75bc7 50                       push eax
2bf75bc8 ff1538f6f72b             call dword ptr [0x2bf7f638]
2bf75bce 56                       push esi
2bf75bcf ff051cdaf72b             inc dword ptr [0x2bf7da1c]
2bf75bd5 ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf75bdb ff1548f6f72b             call dword ptr [0x2bf7f648]
2bf75be1 a35cdaf72b               mov dword ptr [0x2bf7da5c], eax
2bf75be6 e99e000000               jmp 0x2bf75c89
2bf75beb ff1548f6f72b             call dword ptr [0x2bf7f648]
2bf75bf1 3b055cdaf72b             cmp eax, dword ptr [0x2bf7da5c]
2bf75bf7 7446                     je 0x2bf75c3f
2bf75bf9 6880d8f72b               push 0x2bf7d880
2bf75bfe ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75c04 ff0560daf72b             inc dword ptr [0x2bf7da60]
2bf75c0a 833d60daf72b01           cmp dword ptr [0x2bf7da60], 1
2bf75c11 7521                     jne 0x2bf75c34
2bf75c13 be40daf72b               mov esi, 0x2bf7da40
2bf75c18 56                       push esi
2bf75c19 ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75c1f 6aff                     push -1
2bf75c21 a118daf72b               mov eax, dword ptr [0x2bf7da18]
2bf75c26 50                       push eax
2bf75c27 ff1538f6f72b             call dword ptr [0x2bf7f638]
2bf75c2d 56                       push esi
2bf75c2e ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf75c34 6880d8f72b               push 0x2bf7d880
2bf75c39 ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf75c3f 8d34bd68daf72b           lea esi, [edi*4 + 0x2bf7da68]
2bf75c46 833e00                   cmp dword ptr [esi], 0
2bf75c49 752e                     jne 0x2bf75c79
2bf75c4b 6820daf72b               push 0x2bf7da20
2bf75c50 ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75c56 833e00                   cmp dword ptr [esi], 0
2bf75c59 7513                     jne 0x2bf75c6e
2bf75c5b 8bc7                     mov eax, edi
2bf75c5d 6bc018                   imul eax, eax, 0x18
2bf75c60 05b0d8f72b               add eax, 0x2bf7d8b0
2bf75c65 50                       push eax
2bf75c66 ff1524f6f72b             call dword ptr [0x2bf7f624]
2bf75c6c ff06                     inc dword ptr [esi]
2bf75c6e 6820daf72b               push 0x2bf7da20
2bf75c73 ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf75c79 6bff18                   imul edi, edi, 0x18
2bf75c7c 81c7b0d8f72b             add edi, 0x2bf7d8b0
2bf75c82 57                       push edi
2bf75c83 ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75c89 5f                       pop edi
2bf75c8a 5e                       pop esi
2bf75c8b c20400                   ret 4

; FUNCTION 2bf75c8e
2bf75c8e 56                       push esi
2bf75c8f 33f6                     xor esi, esi
2bf75c91 393558daf72b             cmp dword ptr [0x2bf7da58], esi
2bf75c97 757e                     jne 0x2bf75d17
2bf75c99 837c2408ff               cmp dword ptr [esp + 8], -1
2bf75c9e 752c                     jne 0x2bf75ccc
2bf75ca0 6898d8f72b               push 0x2bf7d898
2bf75ca5 ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75cab ff0d1cdaf72b             dec dword ptr [0x2bf7da1c]
2bf75cb1 7512                     jne 0x2bf75cc5
2bf75cb3 a118daf72b               mov eax, dword ptr [0x2bf7da18]
2bf75cb8 89355cdaf72b             mov dword ptr [0x2bf7da5c], esi
2bf75cbe 50                       push eax
2bf75cbf ff153cf6f72b             call dword ptr [0x2bf7f63c]
2bf75cc5 6898d8f72b               push 0x2bf7d898
2bf75cca eb45                     jmp 0x2bf75d11
2bf75ccc 8b442408                 mov eax, dword ptr [esp + 8]
2bf75cd0 6bc018                   imul eax, eax, 0x18
2bf75cd3 05b0d8f72b               add eax, 0x2bf7d8b0
2bf75cd8 50                       push eax
2bf75cd9 ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf75cdf ff1548f6f72b             call dword ptr [0x2bf7f648]
2bf75ce5 3b055cdaf72b             cmp eax, dword ptr [0x2bf7da5c]
2bf75ceb 742a                     je 0x2bf75d17
2bf75ced 6880d8f72b               push 0x2bf7d880
2bf75cf2 ff1504f6f72b             call dword ptr [0x2bf7f604]
2bf75cf8 ff0d60daf72b             dec dword ptr [0x2bf7da60]
2bf75cfe 750c                     jne 0x2bf75d0c
2bf75d00 a118daf72b               mov eax, dword ptr [0x2bf7da18]
2bf75d05 50                       push eax
2bf75d06 ff153cf6f72b             call dword ptr [0x2bf7f63c]
2bf75d0c 6880d8f72b               push 0x2bf7d880
2bf75d11 ff150cf6f72b             call dword ptr [0x2bf7f60c]
2bf75d17 5e                       pop esi
2bf75d18 c20400                   ret 4
