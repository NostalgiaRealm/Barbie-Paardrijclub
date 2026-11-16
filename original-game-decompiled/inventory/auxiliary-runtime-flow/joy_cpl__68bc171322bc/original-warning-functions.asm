; FUNCTION 2bfd1030
2bfd1030 64a100000000             mov eax, dword ptr fs:[0]
2bfd1036 55                       push ebp
2bfd1037 8bec                     mov ebp, esp
2bfd1039 b9507ffe2b               mov ecx, 0x2bfe7f50
2bfd103e 6aff                     push -1
2bfd1040 687710fd2b               push 0x2bfd1077
2bfd1045 50                       push eax
2bfd1046 64892500000000           mov dword ptr fs:[0], esp
2bfd104d e83cad0000               call 0x2bfdbd8e
2bfd1052 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfd1059 c705507ffe2b4c2bfe2b     mov dword ptr [0x2bfe7f50], 0x2bfe2b4c
2bfd1063 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd106a 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfd106d 8be5                     mov esp, ebp
2bfd106f 64a300000000             mov dword ptr fs:[0], eax
2bfd1075 5d                       pop ebp
2bfd1076 c3                       ret 

; FUNCTION 2bfd26e0
2bfd26e0 64a100000000             mov eax, dword ptr fs:[0]
2bfd26e6 55                       push ebp
2bfd26e7 8bec                     mov ebp, esp
2bfd26e9 b91880fe2b               mov ecx, 0x2bfe8018
2bfd26ee 6aff                     push -1
2bfd26f0 682727fd2b               push 0x2bfd2727
2bfd26f5 50                       push eax
2bfd26f6 64892500000000           mov dword ptr fs:[0], esp
2bfd26fd e88c960000               call 0x2bfdbd8e
2bfd2702 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfd2709 c7051880fe2b2c32fe2b     mov dword ptr [0x2bfe8018], 0x2bfe322c
2bfd2713 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd271a 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfd271d 8be5                     mov esp, ebp
2bfd271f 64a300000000             mov dword ptr fs:[0], eax
2bfd2725 5d                       pop ebp
2bfd2726 c3                       ret 

; FUNCTION 2bfd2760
2bfd2760 64a100000000             mov eax, dword ptr fs:[0]
2bfd2766 55                       push ebp
2bfd2767 8bec                     mov ebp, esp
2bfd2769 b9d87ffe2b               mov ecx, 0x2bfe7fd8
2bfd276e 6aff                     push -1
2bfd2770 68a727fd2b               push 0x2bfd27a7
2bfd2775 50                       push eax
2bfd2776 64892500000000           mov dword ptr fs:[0], esp
2bfd277d e80c960000               call 0x2bfdbd8e
2bfd2782 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfd2789 c705d87ffe2b2c32fe2b     mov dword ptr [0x2bfe7fd8], 0x2bfe322c
2bfd2793 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd279a 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfd279d 8be5                     mov esp, ebp
2bfd279f 64a300000000             mov dword ptr fs:[0], eax
2bfd27a5 5d                       pop ebp
2bfd27a6 c3                       ret 

; FUNCTION 2bfd2e30
2bfd2e30 83ec10                   sub esp, 0x10
2bfd2e33 b81880fe2b               mov eax, 0x2bfe8018
2bfd2e38 85c0                     test eax, eax
2bfd2e3a 90                       nop 
2bfd2e3b 53                       push ebx
2bfd2e3c 56                       push esi
2bfd2e3d 8b74241c                 mov esi, dword ptr [esp + 0x1c]
2bfd2e41 57                       push edi
2bfd2e42 55                       push ebp
2bfd2e43 750a                     jne 0x2bfd2e4f
2bfd2e45 85f6                     test esi, esi
2bfd2e47 0f85a2000000             jne 0x2bfd2eef
2bfd2e4d eb0d                     jmp 0x2bfd2e5c
2bfd2e4f a13480fe2b               mov eax, dword ptr [0x2bfe8034]
2bfd2e54 3bc6                     cmp eax, esi
2bfd2e56 0f8593000000             jne 0x2bfd2eef
2bfd2e5c 8d442410                 lea eax, [esp + 0x10]
2bfd2e60 50                       push eax
2bfd2e61 ff1538c7fe2b             call dword ptr [0x2bfec738]
2bfd2e67 b91880fe2b               mov ecx, 0x2bfe8018
2bfd2e6c b800000000               mov eax, 0
2bfd2e71 85c9                     test ecx, ecx
2bfd2e73 7405                     je 0x2bfd2e7a
2bfd2e75 a13480fe2b               mov eax, dword ptr [0x2bfe8034]
2bfd2e7a 8d4c2410                 lea ecx, [esp + 0x10]
2bfd2e7e 51                       push ecx
2bfd2e7f 50                       push eax
2bfd2e80 ff153cc7fe2b             call dword ptr [0x2bfec73c]
2bfd2e86 8d4c241c                 lea ecx, [esp + 0x1c]
2bfd2e8a 8b542410                 mov edx, dword ptr [esp + 0x10]
2bfd2e8e 8b442414                 mov eax, dword ptr [esp + 0x14]
2bfd2e92 51                       push ecx
2bfd2e93 83ec08                   sub esp, 8
2bfd2e96 89642424                 mov dword ptr [esp + 0x24], esp
2bfd2e9a 50                       push eax
2bfd2e9b 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
2bfd2e9f 52                       push edx
2bfd2ea0 e8bbe9ffff               call 0x2bfd1860
2bfd2ea5 b91880fe2b               mov ecx, 0x2bfe8018
2bfd2eaa e8d7cf0000               call 0x2bfdfe86
2bfd2eaf 6a00                     push 0
2bfd2eb1 8b153480fe2b             mov edx, dword ptr [0x2bfe8034]
2bfd2eb7 0fbfc8                   movsx ecx, ax
2bfd2eba 51                       push ecx
2bfd2ebb 6886010000               push 0x186
2bfd2ec0 52                       push edx
2bfd2ec1 ff154cc7fe2b             call dword ptr [0x2bfec74c]
2bfd2ec7 6805200000               push 0x2005
2bfd2ecc 8b0d907ffe2b             mov ecx, dword ptr [0x2bfe7f90]
2bfd2ed2 51                       push ecx
2bfd2ed3 ff1548c7fe2b             call dword ptr [0x2bfec748]
2bfd2ed9 50                       push eax
2bfd2eda 8b2decc6fe2b             mov ebp, dword ptr [0x2bfec6ec]
2bfd2ee0 ffd5                     call ebp
2bfd2ee2 e809050000               call 0x2bfd33f0
2bfd2ee7 5d                       pop ebp
2bfd2ee8 5f                       pop edi
2bfd2ee9 5e                       pop esi
2bfd2eea 5b                       pop ebx
2bfd2eeb 83c410                   add esp, 0x10
2bfd2eee c3                       ret 
2bfd2eef 66c74424102000           mov word ptr [esp + 0x10], 0x20
2bfd2ef6 6a20                     push 0x20
2bfd2ef8 e846bc0000               call 0x2bfdeb43
2bfd2efd 83c404                   add esp, 4
2bfd2f00 8bf8                     mov edi, eax
2bfd2f02 8d442410                 lea eax, [esp + 0x10]
2bfd2f06 50                       push eax
2bfd2f07 57                       push edi
2bfd2f08 e8e3260000               call 0x2bfd55f0
2bfd2f0d 83c408                   add esp, 8
2bfd2f10 680821fe2b               push 0x2bfe2108
2bfd2f15 6a0a                     push 0xa
2bfd2f17 57                       push edi
2bfd2f18 56                       push esi
2bfd2f19 ff152cc7fe2b             call dword ptr [0x2bfec72c]
2bfd2f1f 85ff                     test edi, edi
2bfd2f21 7409                     je 0x2bfd2f2c
2bfd2f23 57                       push edi
2bfd2f24 e84cbc0000               call 0x2bfdeb75
2bfd2f29 83c404                   add esp, 4
2bfd2f2c 5d                       pop ebp
2bfd2f2d 5f                       pop edi
2bfd2f2e 5e                       pop esi
2bfd2f2f 5b                       pop ebx
2bfd2f30 83c410                   add esp, 0x10
2bfd2f33 c3                       ret 

; FUNCTION 2bfd3de0
2bfd3de0 64a100000000             mov eax, dword ptr fs:[0]
2bfd3de6 55                       push ebp
2bfd3de7 8bec                     mov ebp, esp
2bfd3de9 b96080fe2b               mov ecx, 0x2bfe8060
2bfd3dee 6aff                     push -1
2bfd3df0 68273efd2b               push 0x2bfd3e27
2bfd3df5 50                       push eax
2bfd3df6 64892500000000           mov dword ptr fs:[0], esp
2bfd3dfd e88c7f0000               call 0x2bfdbd8e
2bfd3e02 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfd3e09 c7056080fe2b4c2bfe2b     mov dword ptr [0x2bfe8060], 0x2bfe2b4c
2bfd3e13 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd3e1a 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfd3e1d 8be5                     mov esp, ebp
2bfd3e1f 64a300000000             mov dword ptr fs:[0], eax
2bfd3e25 5d                       pop ebp
2bfd3e26 c3                       ret 

; FUNCTION 2bfd4b00
2bfd4b00 83ec04                   sub esp, 4
2bfd4b03 b86080fe2b               mov eax, 0x2bfe8060
2bfd4b08 85c0                     test eax, eax
2bfd4b0a 90                       nop 
2bfd4b0b 56                       push esi
2bfd4b0c 57                       push edi
2bfd4b0d 8b742410                 mov esi, dword ptr [esp + 0x10]
2bfd4b11 750a                     jne 0x2bfd4b1d
2bfd4b13 85f6                     test esi, esi
2bfd4b15 750f                     jne 0x2bfd4b26
2bfd4b17 5f                       pop edi
2bfd4b18 5e                       pop esi
2bfd4b19 83c404                   add esp, 4
2bfd4b1c c3                       ret 
2bfd4b1d a17c80fe2b               mov eax, dword ptr [0x2bfe807c]
2bfd4b22 3bc6                     cmp eax, esi
2bfd4b24 743d                     je 0x2bfd4b63
2bfd4b26 66c744240a2000           mov word ptr [esp + 0xa], 0x20
2bfd4b2d 6a20                     push 0x20
2bfd4b2f e80fa00000               call 0x2bfdeb43
2bfd4b34 83c404                   add esp, 4
2bfd4b37 8bf8                     mov edi, eax
2bfd4b39 8d44240a                 lea eax, [esp + 0xa]
2bfd4b3d 50                       push eax
2bfd4b3e 57                       push edi
2bfd4b3f e8ac0a0000               call 0x2bfd55f0
2bfd4b44 83c408                   add esp, 8
2bfd4b47 681029fe2b               push 0x2bfe2910
2bfd4b4c 6a0a                     push 0xa
2bfd4b4e 57                       push edi
2bfd4b4f 56                       push esi
2bfd4b50 ff152cc7fe2b             call dword ptr [0x2bfec72c]
2bfd4b56 85ff                     test edi, edi
2bfd4b58 7409                     je 0x2bfd4b63
2bfd4b5a 57                       push edi
2bfd4b5b e815a00000               call 0x2bfdeb75
2bfd4b60 83c404                   add esp, 4
2bfd4b63 5f                       pop edi
2bfd4b64 5e                       pop esi
2bfd4b65 83c404                   add esp, 4
2bfd4b68 c3                       ret 

; FUNCTION 2bfd6695
2bfd6695 8b01                     mov eax, dword ptr [ecx]
2bfd6697 ffa0c8000000             jmp dword ptr [eax + 0xc8]

; FUNCTION 2bfd669d
2bfd669d 8b01                     mov eax, dword ptr [ecx]
2bfd669f ffa0cc000000             jmp dword ptr [eax + 0xcc]

; FUNCTION 2bfd6e40
2bfd6e40 55                       push ebp
2bfd6e41 8b44240c                 mov eax, dword ptr [esp + 0xc]
2bfd6e45 8bec                     mov ebp, esp
2bfd6e47 83c00c                   add eax, 0xc
2bfd6e4a 83ec04                   sub esp, 4
2bfd6e4d 8945fc                   mov dword ptr [ebp - 4], eax
2bfd6e50 53                       push ebx
2bfd6e51 648b1d00000000           mov ebx, dword ptr fs:[0]
2bfd6e58 8b03                     mov eax, dword ptr [ebx]
2bfd6e5a 64a300000000             mov dword ptr fs:[0], eax
2bfd6e60 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd6e63 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
2bfd6e66 8b63fc                   mov esp, dword ptr [ebx - 4]
2bfd6e69 8b6dfc                   mov ebp, dword ptr [ebp - 4]
2bfd6e6c ffe0                     jmp eax

; FUNCTION 2bfd6e80
2bfd6e80 58                       pop eax
2bfd6e81 59                       pop ecx
2bfd6e82 870424                   xchg dword ptr [esp], eax
2bfd6e85 ffe0                     jmp eax

; FUNCTION 2bfd6e90
2bfd6e90 58                       pop eax
2bfd6e91 59                       pop ecx
2bfd6e92 870424                   xchg dword ptr [esp], eax
2bfd6e95 ffe0                     jmp eax

; FUNCTION 2bfd6ea0
2bfd6ea0 58                       pop eax
2bfd6ea1 59                       pop ecx
2bfd6ea2 870424                   xchg dword ptr [esp], eax
2bfd6ea5 ffe0                     jmp eax

; FUNCTION 2bfd70d0
2bfd70d0 55                       push ebp
2bfd70d1 8bec                     mov ebp, esp
2bfd70d3 53                       push ebx
2bfd70d4 56                       push esi
2bfd70d5 fc                       cld 
2bfd70d6 8b7508                   mov esi, dword ptr [ebp + 8]
2bfd70d9 f6460466                 test byte ptr [esi + 4], 0x66
2bfd70dd 7413                     je 0x2bfd70f2
2bfd70df 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfd70e2 5e                       pop esi
2bfd70e3 5b                       pop ebx
2bfd70e4 5d                       pop ebp
2bfd70e5 c7402401000000           mov dword ptr [eax + 0x24], 1
2bfd70ec b801000000               mov eax, 1
2bfd70f1 c3                       ret 
2bfd70f2 6a01                     push 1
2bfd70f4 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfd70f7 8b4814                   mov ecx, dword ptr [eax + 0x14]
2bfd70fa 8b5010                   mov edx, dword ptr [eax + 0x10]
2bfd70fd 51                       push ecx
2bfd70fe 52                       push edx
2bfd70ff 8b4808                   mov ecx, dword ptr [eax + 8]
2bfd7102 8b5510                   mov edx, dword ptr [ebp + 0x10]
2bfd7105 51                       push ecx
2bfd7106 6a00                     push 0
2bfd7108 52                       push edx
2bfd7109 8b480c                   mov ecx, dword ptr [eax + 0xc]
2bfd710c 51                       push ecx
2bfd710d 56                       push esi
2bfd710e e8dd0e0000               call 0x2bfd7ff0
2bfd7113 83c420                   add esp, 0x20
2bfd7116 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
2bfd7119 83792400                 cmp dword ptr [ecx + 0x24], 0
2bfd711d 7507                     jne 0x2bfd7126
2bfd711f 56                       push esi
2bfd7120 51                       push ecx
2bfd7121 e88afdffff               call 0x2bfd6eb0
2bfd7126 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
2bfd7129 8b631c                   mov esp, dword ptr [ebx + 0x1c]
2bfd712c 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
2bfd712f ff6318                   jmp dword ptr [ebx + 0x18]

; FUNCTION 2bfd7260
2bfd7260 51                       push ecx
2bfd7261 3d00100000               cmp eax, 0x1000
2bfd7266 8d4c2408                 lea ecx, [esp + 8]
2bfd726a 7214                     jb 0x2bfd7280
2bfd726c 81e900100000             sub ecx, 0x1000
2bfd7272 2d00100000               sub eax, 0x1000
2bfd7277 8501                     test dword ptr [ecx], eax
2bfd7279 3d00100000               cmp eax, 0x1000
2bfd727e 73ec                     jae 0x2bfd726c
2bfd7280 2bc8                     sub ecx, eax
2bfd7282 8bc4                     mov eax, esp
2bfd7284 8501                     test dword ptr [ecx], eax
2bfd7286 8be1                     mov esp, ecx
2bfd7288 8b08                     mov ecx, dword ptr [eax]
2bfd728a 8b4004                   mov eax, dword ptr [eax + 4]
2bfd728d 50                       push eax
2bfd728e c3                       ret 

; FUNCTION 2bfd72b0
2bfd72b0 8b442408                 mov eax, dword ptr [esp + 8]
2bfd72b4 83f801                   cmp eax, 1
2bfd72b7 0f85ec000000             jne 0x2bfd73a9
2bfd72bd ff1570c5fe2b             call dword ptr [0x2bfec570]
2bfd72c3 833d146efe2b00           cmp dword ptr [0x2bfe6e14], 0
2bfd72ca a3506efe2b               mov dword ptr [0x2bfe6e50], eax
2bfd72cf 753e                     jne 0x2bfd730f
2bfd72d1 3c03                     cmp al, 3
2bfd72d3 7511                     jne 0x2bfd72e6
2bfd72d5 a900000080               test eax, 0x80000000
2bfd72da 740a                     je 0x2bfd72e6
2bfd72dc 6a02                     push 2
2bfd72de e80d210000               call 0x2bfd93f0
2bfd72e3 83c404                   add esp, 4
2bfd72e6 68206efe2b               push 0x2bfe6e20
2bfd72eb ff1510c5fe2b             call dword ptr [0x2bfec510]
2bfd72f1 85c0                     test eax, eax
2bfd72f3 741a                     je 0x2bfd730f
2bfd72f5 68186efe2b               push 0x2bfe6e18
2bfd72fa 50                       push eax
2bfd72fb ff1568c5fe2b             call dword ptr [0x2bfec568]
2bfd7301 85c0                     test eax, eax
2bfd7303 740a                     je 0x2bfd730f
2bfd7305 6a01                     push 1
2bfd7307 e8e4200000               call 0x2bfd93f0
2bfd730c 83c404                   add esp, 4
2bfd730f e86c190000               call 0x2bfd8c80
2bfd7314 33c9                     xor ecx, ecx
2bfd7316 8b15506efe2b             mov edx, dword ptr [0x2bfe6e50]
2bfd731c 8ace                     mov cl, dh
2bfd731e 8bc2                     mov eax, edx
2bfd7320 25ff000000               and eax, 0xff
2bfd7325 ff05006efe2b             inc dword ptr [0x2bfe6e00]
2bfd732b c1ea10                   shr edx, 0x10
2bfd732e 890d5c6efe2b             mov dword ptr [0x2bfe6e5c], ecx
2bfd7334 a3586efe2b               mov dword ptr [0x2bfe6e58], eax
2bfd7339 8915506efe2b             mov dword ptr [0x2bfe6e50], edx
2bfd733f c1e008                   shl eax, 8
2bfd7342 03c1                     add eax, ecx
2bfd7344 a3546efe2b               mov dword ptr [0x2bfe6e54], eax
2bfd7349 e862170000               call 0x2bfd8ab0
2bfd734e 85c0                     test eax, eax
2bfd7350 750a                     jne 0x2bfd735c
2bfd7352 e849190000               call 0x2bfd8ca0
2bfd7357 33c0                     xor eax, eax
2bfd7359 c20c00                   ret 0xc
2bfd735c ff1548c5fe2b             call dword ptr [0x2bfec548]
2bfd7362 a3d0b2fe2b               mov dword ptr [0x2bfeb2d0], eax
2bfd7367 e8e41e0000               call 0x2bfd9250
2bfd736c 833dd0b2fe2b00           cmp dword ptr [0x2bfeb2d0], 0
2bfd7373 a3046efe2b               mov dword ptr [0x2bfe6e04], eax
2bfd7378 7425                     je 0x2bfd739f
2bfd737a 85c0                     test eax, eax
2bfd737c 7421                     je 0x2bfd739f
2bfd737e e82d190000               call 0x2bfd8cb0
2bfd7383 e8480b0000               call 0x2bfd7ed0
2bfd7388 e8431c0000               call 0x2bfd8fd0
2bfd738d e85e1b0000               call 0x2bfd8ef0
2bfd7392 e849060000               call 0x2bfd79e0
2bfd7397 b801000000               mov eax, 1
2bfd739c c20c00                   ret 0xc
2bfd739f e8fc180000               call 0x2bfd8ca0
2bfd73a4 33c0                     xor eax, eax
2bfd73a6 c20c00                   ret 0xc
2bfd73a9 85c0                     test eax, eax
2bfd73ab 7539                     jne 0x2bfd73e6
2bfd73ad a1006efe2b               mov eax, dword ptr [0x2bfe6e00]
2bfd73b2 85c0                     test eax, eax
2bfd73b4 7e2b                     jle 0x2bfd73e1
2bfd73b6 48                       dec eax
2bfd73b7 833d886efe2b00           cmp dword ptr [0x2bfe6e88], 0
2bfd73be a3006efe2b               mov dword ptr [0x2bfe6e00], eax
2bfd73c3 7505                     jne 0x2bfd73ca
2bfd73c5 e866060000               call 0x2bfd7a30
2bfd73ca e8c11a0000               call 0x2bfd8e90
2bfd73cf e83c170000               call 0x2bfd8b10
2bfd73d4 e8c7180000               call 0x2bfd8ca0
2bfd73d9 b801000000               mov eax, 1
2bfd73de c20c00                   ret 0xc
2bfd73e1 33c0                     xor eax, eax
2bfd73e3 c20c00                   ret 0xc
2bfd73e6 83f803                   cmp eax, 3
2bfd73e9 750a                     jne 0x2bfd73f5
2bfd73eb 6a00                     push 0
2bfd73ed e8de170000               call 0x2bfd8bd0
2bfd73f2 83c404                   add esp, 4
2bfd73f5 b801000000               mov eax, 1
2bfd73fa c20c00                   ret 0xc

; FUNCTION 2bfd7799
2bfd7799 2e8bc0                   mov eax, eax
2bfd779c fd                       std 
2bfd779d 03f1                     add esi, ecx
2bfd779f 03f9                     add edi, ecx
2bfd77a1 f7c703000000             test edi, 3
2bfd77a7 755f                     jne 0x2bfd7808
2bfd77a9 8bd1                     mov edx, ecx
2bfd77ab 83e203                   and edx, 3
2bfd77ae 83ee04                   sub esi, 4
2bfd77b1 83ef04                   sub edi, 4
2bfd77b4 c1e902                   shr ecx, 2
2bfd77b7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfd77b9 ff2495c077fd2b           jmp dword ptr [edx*4 + 0x2bfd77c0]
2bfd77d0 668b4602                 mov ax, word ptr [esi + 2]
2bfd77d4 66894702                 mov word ptr [edi + 2], ax
2bfd77d8 8a4601                   mov al, byte ptr [esi + 1]
2bfd77db 884701                   mov byte ptr [edi + 1], al
2bfd77de fc                       cld 
2bfd77df 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd77e2 5e                       pop esi
2bfd77e3 5f                       pop edi
2bfd77e4 c9                       leave 
2bfd77e5 c3                       ret 
2bfd77f8 8a4603                   mov al, byte ptr [esi + 3]
2bfd77fb 884703                   mov byte ptr [edi + 3], al
2bfd77fe fc                       cld 
2bfd77ff 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd7802 5e                       pop esi
2bfd7803 5f                       pop edi
2bfd7804 c9                       leave 
2bfd7805 c3                       ret 

; FUNCTION 2bfd7806
2bfd7806 8bc0                     mov eax, eax
2bfd7808 4e                       dec esi
2bfd7809 4f                       dec edi
2bfd780a 83f90c                   cmp ecx, 0xc
2bfd780d 7625                     jbe 0x2bfd7834
2bfd780f f7da                     neg edx
2bfd7811 83e203                   and edx, 3
2bfd7814 2bca                     sub ecx, edx
2bfd7816 8bc1                     mov eax, ecx
2bfd7818 8bca                     mov ecx, edx
2bfd781a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfd781c 8bc8                     mov ecx, eax
2bfd781e 83e003                   and eax, 3
2bfd7821 83ee03                   sub esi, 3
2bfd7824 83ef03                   sub edi, 3
2bfd7827 c1e902                   shr ecx, 2
2bfd782a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfd782c ff2485c077fd2b           jmp dword ptr [eax*4 + 0x2bfd77c0]
2bfd7834 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfd7836 fc                       cld 
2bfd7837 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd783a 5e                       pop esi
2bfd783b 5f                       pop edi
2bfd783c c9                       leave 
2bfd783d c3                       ret 

; FUNCTION 2bfd78e9
2bfd78e9 2e8bc0                   mov eax, eax
2bfd78ec fd                       std 
2bfd78ed 03f1                     add esi, ecx
2bfd78ef 03f9                     add edi, ecx
2bfd78f1 f7c703000000             test edi, 3
2bfd78f7 755f                     jne 0x2bfd7958
2bfd78f9 8bd1                     mov edx, ecx
2bfd78fb 83e203                   and edx, 3
2bfd78fe 83ee04                   sub esi, 4
2bfd7901 83ef04                   sub edi, 4
2bfd7904 c1e902                   shr ecx, 2
2bfd7907 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfd7909 ff24951079fd2b           jmp dword ptr [edx*4 + 0x2bfd7910]
2bfd7920 668b4602                 mov ax, word ptr [esi + 2]
2bfd7924 66894702                 mov word ptr [edi + 2], ax
2bfd7928 8a4601                   mov al, byte ptr [esi + 1]
2bfd792b 884701                   mov byte ptr [edi + 1], al
2bfd792e fc                       cld 
2bfd792f 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd7932 5e                       pop esi
2bfd7933 5f                       pop edi
2bfd7934 c9                       leave 
2bfd7935 c3                       ret 
2bfd7948 8a4603                   mov al, byte ptr [esi + 3]
2bfd794b 884703                   mov byte ptr [edi + 3], al
2bfd794e fc                       cld 
2bfd794f 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd7952 5e                       pop esi
2bfd7953 5f                       pop edi
2bfd7954 c9                       leave 
2bfd7955 c3                       ret 

; FUNCTION 2bfd7956
2bfd7956 8bc0                     mov eax, eax
2bfd7958 4e                       dec esi
2bfd7959 4f                       dec edi
2bfd795a 83f90c                   cmp ecx, 0xc
2bfd795d 7625                     jbe 0x2bfd7984
2bfd795f f7da                     neg edx
2bfd7961 83e203                   and edx, 3
2bfd7964 2bca                     sub ecx, edx
2bfd7966 8bc1                     mov eax, ecx
2bfd7968 8bca                     mov ecx, edx
2bfd796a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfd796c 8bc8                     mov ecx, eax
2bfd796e 83e003                   and eax, 3
2bfd7971 83ee03                   sub esi, 3
2bfd7974 83ef03                   sub edi, 3
2bfd7977 c1e902                   shr ecx, 2
2bfd797a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfd797c ff24851079fd2b           jmp dword ptr [eax*4 + 0x2bfd7910]
2bfd7984 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfd7986 fc                       cld 
2bfd7987 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd798a 5e                       pop esi
2bfd798b 5f                       pop edi
2bfd798c c9                       leave 
2bfd798d c3                       ret 

; FUNCTION 2bfd7a40
2bfd7a40 53                       push ebx
2bfd7a41 56                       push esi
2bfd7a42 e889000000               call 0x2bfd7ad0
2bfd7a47 c705886efe2b01000000     mov dword ptr [0x2bfe6e88], 1
2bfd7a51 837c241000               cmp dword ptr [esp + 0x10], 0
2bfd7a56 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
2bfd7a5a 881d846efe2b             mov byte ptr [0x2bfe6e84], bl
2bfd7a60 753f                     jne 0x2bfd7aa1
2bfd7a62 833dccb2fe2b00           cmp dword ptr [0x2bfeb2cc], 0
2bfd7a69 7424                     je 0x2bfd7a8f
2bfd7a6b 8b35c4b2fe2b             mov esi, dword ptr [0x2bfeb2c4]
2bfd7a71 83ee04                   sub esi, 4
2bfd7a74 3b35ccb2fe2b             cmp esi, dword ptr [0x2bfeb2cc]
2bfd7a7a 7213                     jb 0x2bfd7a8f
2bfd7a7c 8b06                     mov eax, dword ptr [esi]
2bfd7a7e 85c0                     test eax, eax
2bfd7a80 7402                     je 0x2bfd7a84
2bfd7a82 ffd0                     call eax
2bfd7a84 83ee04                   sub esi, 4
2bfd7a87 3b35ccb2fe2b             cmp esi, dword ptr [0x2bfeb2cc]
2bfd7a8d 73ed                     jae 0x2bfd7a7c
2bfd7a8f 683061fe2b               push 0x2bfe6130
2bfd7a94 682861fe2b               push 0x2bfe6128
2bfd7a99 e852000000               call 0x2bfd7af0
2bfd7a9e 83c408                   add esp, 8
2bfd7aa1 683861fe2b               push 0x2bfe6138
2bfd7aa6 683461fe2b               push 0x2bfe6134
2bfd7aab e840000000               call 0x2bfd7af0
2bfd7ab0 83c408                   add esp, 8
2bfd7ab3 85db                     test ebx, ebx
2bfd7ab5 7408                     je 0x2bfd7abf
2bfd7ab7 e824000000               call 0x2bfd7ae0
2bfd7abc 5e                       pop esi
2bfd7abd 5b                       pop ebx
2bfd7abe c3                       ret 
2bfd7abf 8b44240c                 mov eax, dword ptr [esp + 0xc]
2bfd7ac3 50                       push eax
2bfd7ac4 ff15d4c4fe2b             call dword ptr [0x2bfec4d4]

; FUNCTION 2bfd7bc0
2bfd7bc0 83ec18                   sub esp, 0x18
2bfd7bc3 53                       push ebx
2bfd7bc4 56                       push esi
2bfd7bc5 57                       push edi
2bfd7bc6 55                       push ebp
2bfd7bc7 6a19                     push 0x19
2bfd7bc9 e8021b0000               call 0x2bfd96d0
2bfd7bce 8b442430                 mov eax, dword ptr [esp + 0x30]
2bfd7bd2 83c404                   add esp, 4
2bfd7bd5 50                       push eax
2bfd7bd6 e815020000               call 0x2bfd7df0
2bfd7bdb 83c404                   add esp, 4
2bfd7bde 8be8                     mov ebp, eax
2bfd7be0 3b2d946ffe2b             cmp ebp, dword ptr [0x2bfe6f94]
2bfd7be6 7514                     jne 0x2bfd7bfc
2bfd7be8 6a19                     push 0x19
2bfd7bea e8511b0000               call 0x2bfd9740
2bfd7bef 83c404                   add esp, 4
2bfd7bf2 33c0                     xor eax, eax
2bfd7bf4 5d                       pop ebp
2bfd7bf5 5f                       pop edi
2bfd7bf6 5e                       pop esi
2bfd7bf7 5b                       pop ebx
2bfd7bf8 83c418                   add esp, 0x18
2bfd7bfb c3                       ret 
2bfd7bfc 85ed                     test ebp, ebp
2bfd7bfe 7519                     jne 0x2bfd7c19
2bfd7c00 e89b020000               call 0x2bfd7ea0
2bfd7c05 6a19                     push 0x19
2bfd7c07 e8341b0000               call 0x2bfd9740
2bfd7c0c 83c404                   add esp, 4
2bfd7c0f 33c0                     xor eax, eax
2bfd7c11 5d                       pop ebp
2bfd7c12 5f                       pop edi
2bfd7c13 5e                       pop esi
2bfd7c14 5b                       pop ebx
2bfd7c15 83c418                   add esp, 0x18
2bfd7c18 c3                       ret 
2bfd7c19 c744241000000000         mov dword ptr [esp + 0x10], 0
2bfd7c21 b8b86ffe2b               mov eax, 0x2bfe6fb8
2bfd7c26 3928                     cmp dword ptr [eax], ebp
2bfd7c28 0f849b000000             je 0x2bfd7cc9
2bfd7c2e 83c030                   add eax, 0x30
2bfd7c31 ff442410                 inc dword ptr [esp + 0x10]
2bfd7c35 3da870fe2b               cmp eax, 0x2bfe70a8
2bfd7c3a 72ea                     jb 0x2bfd7c26
2bfd7c3c 8d442414                 lea eax, [esp + 0x14]
2bfd7c40 50                       push eax
2bfd7c41 55                       push ebp
2bfd7c42 ff15d8c4fe2b             call dword ptr [0x2bfec4d8]
2bfd7c48 83f801                   cmp eax, 1
2bfd7c4b 0f8559010000             jne 0x2bfd7daa
2bfd7c51 bf906efe2b               mov edi, 0x2bfe6e90
2bfd7c56 33c0                     xor eax, eax
2bfd7c58 b940000000               mov ecx, 0x40
2bfd7c5d f3ab                     rep stosd dword ptr es:[edi], eax
2bfd7c5f aa                       stosb byte ptr es:[edi], al
2bfd7c60 837c241401               cmp dword ptr [esp + 0x14], 1
2bfd7c65 0f8610010000             jbe 0x2bfd7d7b
2bfd7c6b 8d74241a                 lea esi, [esp + 0x1a]
2bfd7c6f 3844241a                 cmp byte ptr [esp + 0x1a], al
2bfd7c73 742c                     je 0x2bfd7ca1
2bfd7c75 8a4601                   mov al, byte ptr [esi + 1]
2bfd7c78 84c0                     test al, al
2bfd7c7a 7425                     je 0x2bfd7ca1
2bfd7c7c 33c9                     xor ecx, ecx
2bfd7c7e 33d2                     xor edx, edx
2bfd7c80 8a0e                     mov cl, byte ptr [esi]
2bfd7c82 8ad0                     mov dl, al
2bfd7c84 3bd1                     cmp edx, ecx
2bfd7c86 7211                     jb 0x2bfd7c99
2bfd7c88 8089916efe2b04           or byte ptr [ecx + 0x2bfe6e91], 4
2bfd7c8f 41                       inc ecx
2bfd7c90 33c0                     xor eax, eax
2bfd7c92 8a4601                   mov al, byte ptr [esi + 1]
2bfd7c95 3bc1                     cmp eax, ecx
2bfd7c97 73ef                     jae 0x2bfd7c88
2bfd7c99 83c602                   add esi, 2
2bfd7c9c 803e00                   cmp byte ptr [esi], 0
2bfd7c9f 75d4                     jne 0x2bfd7c75
2bfd7ca1 b801000000               mov eax, 1
2bfd7ca6 8088916efe2b08           or byte ptr [eax + 0x2bfe6e91], 8
2bfd7cad 40                       inc eax
2bfd7cae 3dff000000               cmp eax, 0xff
2bfd7cb3 72f1                     jb 0x2bfd7ca6
2bfd7cb5 55                       push ebp
2bfd7cb6 892d946ffe2b             mov dword ptr [0x2bfe6f94], ebp
2bfd7cbc e87f010000               call 0x2bfd7e40
2bfd7cc1 83c404                   add esp, 4
2bfd7cc4 e9b9000000               jmp 0x2bfd7d82
2bfd7cc9 bf906efe2b               mov edi, 0x2bfe6e90
2bfd7cce 33c0                     xor eax, eax
2bfd7cd0 b940000000               mov ecx, 0x40
2bfd7cd5 f3ab                     rep stosd dword ptr es:[edi], eax
2bfd7cd7 aa                       stosb byte ptr es:[edi], al
2bfd7cd8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
2bfd7cdc 8d1449                   lea edx, [ecx + ecx*2]
2bfd7cdf 8d3c5500000000           lea edi, [edx*2]
2bfd7ce6 8d0c07                   lea ecx, [edi + eax]
2bfd7ce9 8d34cdc86ffe2b           lea esi, [ecx*8 + 0x2bfe6fc8]
2bfd7cf0 803e00                   cmp byte ptr [esi], 0
2bfd7cf3 7431                     je 0x2bfd7d26
2bfd7cf5 8a4e01                   mov cl, byte ptr [esi + 1]
2bfd7cf8 84c9                     test cl, cl
2bfd7cfa 742a                     je 0x2bfd7d26
2bfd7cfc 33d2                     xor edx, edx
2bfd7cfe 33db                     xor ebx, ebx
2bfd7d00 8a16                     mov dl, byte ptr [esi]
2bfd7d02 8ad9                     mov bl, cl
2bfd7d04 3bda                     cmp ebx, edx
2bfd7d06 7216                     jb 0x2bfd7d1e
2bfd7d08 8a88b06ffe2b             mov cl, byte ptr [eax + 0x2bfe6fb0]
2bfd7d0e 088a916efe2b             or byte ptr [edx + 0x2bfe6e91], cl
2bfd7d14 42                       inc edx
2bfd7d15 33db                     xor ebx, ebx
2bfd7d17 8a5e01                   mov bl, byte ptr [esi + 1]
2bfd7d1a 3bda                     cmp ebx, edx
2bfd7d1c 73f0                     jae 0x2bfd7d0e
2bfd7d1e 83c602                   add esi, 2
2bfd7d21 803e00                   cmp byte ptr [esi], 0
2bfd7d24 75cf                     jne 0x2bfd7cf5
2bfd7d26 40                       inc eax
2bfd7d27 83f804                   cmp eax, 4
2bfd7d2a 72ba                     jb 0x2bfd7ce6
2bfd7d2c 55                       push ebp
2bfd7d2d 892d946ffe2b             mov dword ptr [0x2bfe6f94], ebp
2bfd7d33 e808010000               call 0x2bfd7e40
2bfd7d38 83c404                   add esp, 4
2bfd7d3b baa06ffe2b               mov edx, 0x2bfe6fa0
2bfd7d40 a3986ffe2b               mov dword ptr [0x2bfe6f98], eax
2bfd7d45 8b442410                 mov eax, dword ptr [esp + 0x10]
2bfd7d49 c1e004                   shl eax, 4
2bfd7d4c 8b9c40c06ffe2b           mov ebx, dword ptr [eax + eax*2 + 0x2bfe6fc0]
2bfd7d53 6a19                     push 0x19
2bfd7d55 8d8c40bc6ffe2b           lea ecx, [eax + eax*2 + 0x2bfe6fbc]
2bfd7d5c 8b01                     mov eax, dword ptr [ecx]
2bfd7d5e 8b4908                   mov ecx, dword ptr [ecx + 8]
2bfd7d61 8902                     mov dword ptr [edx], eax
2bfd7d63 895a04                   mov dword ptr [edx + 4], ebx
2bfd7d66 894a08                   mov dword ptr [edx + 8], ecx
2bfd7d69 e8d2190000               call 0x2bfd9740
2bfd7d6e 83c404                   add esp, 4
2bfd7d71 33c0                     xor eax, eax
2bfd7d73 5d                       pop ebp
2bfd7d74 5f                       pop edi
2bfd7d75 5e                       pop esi
2bfd7d76 5b                       pop ebx
2bfd7d77 83c418                   add esp, 0x18
2bfd7d7a c3                       ret 
2bfd7d7b 33c0                     xor eax, eax
2bfd7d7d a3946ffe2b               mov dword ptr [0x2bfe6f94], eax
2bfd7d82 b9a06ffe2b               mov ecx, 0x2bfe6fa0
2bfd7d87 6a19                     push 0x19
2bfd7d89 a3986ffe2b               mov dword ptr [0x2bfe6f98], eax
2bfd7d8e 33c0                     xor eax, eax
2bfd7d90 8901                     mov dword ptr [ecx], eax
2bfd7d92 894104                   mov dword ptr [ecx + 4], eax
2bfd7d95 894108                   mov dword ptr [ecx + 8], eax
2bfd7d98 e8a3190000               call 0x2bfd9740
2bfd7d9d 83c404                   add esp, 4
2bfd7da0 33c0                     xor eax, eax
2bfd7da2 5d                       pop ebp
2bfd7da3 5f                       pop edi
2bfd7da4 5e                       pop esi
2bfd7da5 5b                       pop ebx
2bfd7da6 83c418                   add esp, 0x18
2bfd7da9 c3                       ret 
2bfd7daa 833dac6ffe2b00           cmp dword ptr [0x2bfe6fac], 0
2bfd7db1 7419                     je 0x2bfd7dcc
2bfd7db3 e8e8000000               call 0x2bfd7ea0
2bfd7db8 6a19                     push 0x19
2bfd7dba e881190000               call 0x2bfd9740
2bfd7dbf 83c404                   add esp, 4
2bfd7dc2 33c0                     xor eax, eax
2bfd7dc4 5d                       pop ebp
2bfd7dc5 5f                       pop edi
2bfd7dc6 5e                       pop esi
2bfd7dc7 5b                       pop ebx
2bfd7dc8 83c418                   add esp, 0x18
2bfd7dcb c3                       ret 
2bfd7dcc 6a19                     push 0x19
2bfd7dce e86d190000               call 0x2bfd9740
2bfd7dd3 83c404                   add esp, 4
2bfd7dd6 b8ffffffff               mov eax, 0xffffffff
2bfd7ddb 5d                       pop ebp
2bfd7ddc 5f                       pop edi
2bfd7ddd 5e                       pop esi
2bfd7dde 5b                       pop ebx
2bfd7ddf 83c418                   add esp, 0x18
2bfd7de2 c3                       ret 

; FUNCTION 2bfd7df0
2bfd7df0 c705ac6ffe2b00000000     mov dword ptr [0x2bfe6fac], 0
2bfd7dfa 8b442404                 mov eax, dword ptr [esp + 4]
2bfd7dfe 83f8fe                   cmp eax, -2
2bfd7e01 7510                     jne 0x2bfd7e13
2bfd7e03 c705ac6ffe2b01000000     mov dword ptr [0x2bfe6fac], 1
2bfd7e0d ff2508c5fe2b             jmp dword ptr [0x2bfec508]
2bfd7e13 83f8fd                   cmp eax, -3
2bfd7e16 7510                     jne 0x2bfd7e28
2bfd7e18 c705ac6ffe2b01000000     mov dword ptr [0x2bfe6fac], 1
2bfd7e22 ff25dcc4fe2b             jmp dword ptr [0x2bfec4dc]
2bfd7e28 83f8fc                   cmp eax, -4
2bfd7e2b 750f                     jne 0x2bfd7e3c
2bfd7e2d c705ac6ffe2b01000000     mov dword ptr [0x2bfe6fac], 1
2bfd7e37 a1287bfe2b               mov eax, dword ptr [0x2bfe7b28]
2bfd7e3c c3                       ret 

; FUNCTION 2bfd7ea0
2bfd7ea0 57                       push edi
2bfd7ea1 33c0                     xor eax, eax
2bfd7ea3 bf906efe2b               mov edi, 0x2bfe6e90
2bfd7ea8 b940000000               mov ecx, 0x40
2bfd7ead f3ab                     rep stosd dword ptr es:[edi], eax
2bfd7eaf aa                       stosb byte ptr es:[edi], al
2bfd7eb0 a3a06ffe2b               mov dword ptr [0x2bfe6fa0], eax
2bfd7eb5 b9a06ffe2b               mov ecx, 0x2bfe6fa0
2bfd7eba 5f                       pop edi
2bfd7ebb a3946ffe2b               mov dword ptr [0x2bfe6f94], eax
2bfd7ec0 a3986ffe2b               mov dword ptr [0x2bfe6f98], eax
2bfd7ec5 894104                   mov dword ptr [ecx + 4], eax
2bfd7ec8 894108                   mov dword ptr [ecx + 8], eax
2bfd7ecb c3                       ret 

; FUNCTION 2bfd855b
2bfd855b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfd855e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd8565 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfd8568 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
2bfd856b 8b5008                   mov edx, dword ptr [eax + 8]
2bfd856e 8b04ca                   mov eax, dword ptr [edx + ecx*8]
2bfd8571 8945e4                   mov dword ptr [ebp - 0x1c], eax
2bfd8574 3b4514                   cmp eax, dword ptr [ebp + 0x14]
2bfd8577 7590                     jne 0x2bfd8509
2bfd8579 8b4514                   mov eax, dword ptr [ebp + 0x14]
2bfd857c 3945e4                   cmp dword ptr [ebp - 0x1c], eax
2bfd857f 7405                     je 0x2bfd8586
2bfd8581 e87a170000               call 0x2bfd9d00
2bfd8586 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
2bfd8589 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
2bfd858c 5f                       pop edi
2bfd858d 5e                       pop esi
2bfd858e 5b                       pop ebx
2bfd858f 8901                     mov dword ptr [ecx], eax
2bfd8591 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfd8594 8be5                     mov esp, ebp
2bfd8596 64a300000000             mov dword ptr fs:[0], eax
2bfd859c 5d                       pop ebp
2bfd859d c3                       ret 

; FUNCTION 2bfd8750
2bfd8750 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfd8753 33f6                     xor esi, esi
2bfd8755 8975e4                   mov dword ptr [ebp - 0x1c], esi
2bfd8758 6aff                     push -1
2bfd875a 8d45f0                   lea eax, [ebp - 0x10]
2bfd875d 50                       push eax
2bfd875e e81beaffff               call 0x2bfd717e
2bfd8763 83c408                   add esp, 8
2bfd8766 8bc6                     mov eax, esi
2bfd8768 eb03                     jmp 0x2bfd876d

; FUNCTION 2bfd898f
2bfd898f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfd8992 e8e9120000               call 0x2bfd9c80
2bfd8997 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd899e 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfd89a1 5f                       pop edi
2bfd89a2 64a300000000             mov dword ptr fs:[0], eax
2bfd89a8 5e                       pop esi
2bfd89a9 5b                       pop ebx
2bfd89aa 8be5                     mov esp, ebp
2bfd89ac 5d                       pop ebp
2bfd89ad c3                       ret 

; FUNCTION 2bfd8a02
2bfd8a02 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfd8a05 e876120000               call 0x2bfd9c80
2bfd8a0a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd8a11 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfd8a14 5f                       pop edi
2bfd8a15 64a300000000             mov dword ptr fs:[0], eax
2bfd8a1b 5e                       pop esi
2bfd8a1c 5b                       pop ebx
2bfd8a1d 8be5                     mov esp, ebp
2bfd8a1f 5d                       pop ebp
2bfd8a20 c3                       ret 

; FUNCTION 2bfd8a60
2bfd8a60 55                       push ebp
2bfd8a61 8bec                     mov ebp, esp
2bfd8a63 83ec04                   sub esp, 4
2bfd8a66 53                       push ebx
2bfd8a67 51                       push ecx
2bfd8a68 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfd8a6b 83c00c                   add eax, 0xc
2bfd8a6e 8945fc                   mov dword ptr [ebp - 4], eax
2bfd8a71 8b4508                   mov eax, dword ptr [ebp + 8]
2bfd8a74 55                       push ebp
2bfd8a75 ff7510                   push dword ptr [ebp + 0x10]
2bfd8a78 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bfd8a7b 8b6dfc                   mov ebp, dword ptr [ebp - 4]
2bfd8a7e e886e7ffff               call 0x2bfd7209
2bfd8a83 ffd0                     call eax
2bfd8a85 8bdd                     mov ebx, ebp
2bfd8a87 5d                       pop ebp
2bfd8a88 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bfd8a8b 55                       push ebp
2bfd8a8c 8beb                     mov ebp, ebx
2bfd8a8e 81f900010000             cmp ecx, 0x100
2bfd8a94 7505                     jne 0x2bfd8a9b
2bfd8a96 b902000000               mov ecx, 2
2bfd8a9b 51                       push ecx
2bfd8a9c e868e7ffff               call 0x2bfd7209
2bfd8aa1 5d                       pop ebp
2bfd8aa2 59                       pop ecx
2bfd8aa3 5b                       pop ebx
2bfd8aa4 c9                       leave 
2bfd8aa5 c20c00                   ret 0xc

; FUNCTION 2bfd8ef0
2bfd8ef0 83ec04                   sub esp, 4
2bfd8ef3 8b15046efe2b             mov edx, dword ptr [0x2bfe6e04]
2bfd8ef9 53                       push ebx
2bfd8efa 56                       push esi
2bfd8efb 57                       push edi
2bfd8efc 33f6                     xor esi, esi
2bfd8efe 55                       push ebp
2bfd8eff 803a00                   cmp byte ptr [edx], 0
2bfd8f02 741a                     je 0x2bfd8f1e
2bfd8f04 803a3d                   cmp byte ptr [edx], 0x3d
2bfd8f07 7401                     je 0x2bfd8f0a
2bfd8f09 46                       inc esi
2bfd8f0a 8bfa                     mov edi, edx
2bfd8f0c b9ffffffff               mov ecx, 0xffffffff
2bfd8f11 2bc0                     sub eax, eax
2bfd8f13 f2ae                     repne scasb al, byte ptr es:[edi]
2bfd8f15 f7d1                     not ecx
2bfd8f17 03d1                     add edx, ecx
2bfd8f19 803a00                   cmp byte ptr [edx], 0
2bfd8f1c 75e6                     jne 0x2bfd8f04
2bfd8f1e 8d04b504000000           lea eax, [esi*4 + 4]
2bfd8f25 50                       push eax
2bfd8f26 e825e7ffff               call 0x2bfd7650
2bfd8f2b a36c6efe2b               mov dword ptr [0x2bfe6e6c], eax
2bfd8f30 83c404                   add esp, 4
2bfd8f33 8bd8                     mov ebx, eax
2bfd8f35 85db                     test ebx, ebx
2bfd8f37 750a                     jne 0x2bfd8f43
2bfd8f39 6a09                     push 9
2bfd8f3b e890e5ffff               call 0x2bfd74d0
2bfd8f40 83c404                   add esp, 4
2bfd8f43 8b2d046efe2b             mov ebp, dword ptr [0x2bfe6e04]
2bfd8f49 8bc5                     mov eax, ebp
2bfd8f4b 807d0000                 cmp byte ptr [ebp], 0
2bfd8f4f 745e                     je 0x2bfd8faf
2bfd8f51 8bfd                     mov edi, ebp
2bfd8f53 b9ffffffff               mov ecx, 0xffffffff
2bfd8f58 2bc0                     sub eax, eax
2bfd8f5a f2ae                     repne scasb al, byte ptr es:[edi]
2bfd8f5c f7d1                     not ecx
2bfd8f5e 894c2410                 mov dword ptr [esp + 0x10], ecx
2bfd8f62 807d003d                 cmp byte ptr [ebp], 0x3d
2bfd8f66 743d                     je 0x2bfd8fa5
2bfd8f68 51                       push ecx
2bfd8f69 e8e2e6ffff               call 0x2bfd7650
2bfd8f6e 83c404                   add esp, 4
2bfd8f71 8903                     mov dword ptr [ebx], eax
2bfd8f73 85c0                     test eax, eax
2bfd8f75 750a                     jne 0x2bfd8f81
2bfd8f77 6a09                     push 9
2bfd8f79 e852e5ffff               call 0x2bfd74d0
2bfd8f7e 83c404                   add esp, 4
2bfd8f81 8bfd                     mov edi, ebp
2bfd8f83 b9ffffffff               mov ecx, 0xffffffff
2bfd8f88 2bc0                     sub eax, eax
2bfd8f8a f2ae                     repne scasb al, byte ptr es:[edi]
2bfd8f8c f7d1                     not ecx
2bfd8f8e 2bf9                     sub edi, ecx
2bfd8f90 8bc1                     mov eax, ecx
2bfd8f92 c1e902                   shr ecx, 2
2bfd8f95 8bf7                     mov esi, edi
2bfd8f97 8b3b                     mov edi, dword ptr [ebx]
2bfd8f99 83c304                   add ebx, 4
2bfd8f9c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfd8f9e 8bc8                     mov ecx, eax
2bfd8fa0 83e103                   and ecx, 3
2bfd8fa3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfd8fa5 036c2410                 add ebp, dword ptr [esp + 0x10]
2bfd8fa9 807d0000                 cmp byte ptr [ebp], 0
2bfd8fad 75a2                     jne 0x2bfd8f51
2bfd8faf a1046efe2b               mov eax, dword ptr [0x2bfe6e04]
2bfd8fb4 50                       push eax
2bfd8fb5 e816e7ffff               call 0x2bfd76d0
2bfd8fba 83c404                   add esp, 4
2bfd8fbd c70300000000             mov dword ptr [ebx], 0
2bfd8fc3 5d                       pop ebp
2bfd8fc4 5f                       pop edi
2bfd8fc5 5e                       pop esi
2bfd8fc6 5b                       pop ebx
2bfd8fc7 83c404                   add esp, 4
2bfd8fca c3                       ret 

; FUNCTION 2bfd8fd0
2bfd8fd0 83ec08                   sub esp, 8
2bfd8fd3 56                       push esi
2bfd8fd4 57                       push edi
2bfd8fd5 6804010000               push 0x104
2bfd8fda be30a0fe2b               mov esi, 0x2bfea030
2bfd8fdf 56                       push esi
2bfd8fe0 6a00                     push 0
2bfd8fe2 ff1550c5fe2b             call dword ptr [0x2bfec550]
2bfd8fe8 a1d0b2fe2b               mov eax, dword ptr [0x2bfeb2d0]
2bfd8fed 89357c6efe2b             mov dword ptr [0x2bfe6e7c], esi
2bfd8ff3 803800                   cmp byte ptr [eax], 0
2bfd8ff6 7406                     je 0x2bfd8ffe
2bfd8ff8 8b35d0b2fe2b             mov esi, dword ptr [0x2bfeb2d0]
2bfd8ffe 8d44240c                 lea eax, [esp + 0xc]
2bfd9002 8d4c2408                 lea ecx, [esp + 8]
2bfd9006 50                       push eax
2bfd9007 51                       push ecx
2bfd9008 6a00                     push 0
2bfd900a 6a00                     push 0
2bfd900c 56                       push esi
2bfd900d e85e000000               call 0x2bfd9070
2bfd9012 8b44241c                 mov eax, dword ptr [esp + 0x1c]
2bfd9016 83c414                   add esp, 0x14
2bfd9019 c1e002                   shl eax, 2
2bfd901c 0344240c                 add eax, dword ptr [esp + 0xc]
2bfd9020 50                       push eax
2bfd9021 e82ae6ffff               call 0x2bfd7650
2bfd9026 83c404                   add esp, 4
2bfd9029 8bf8                     mov edi, eax
2bfd902b 85ff                     test edi, edi
2bfd902d 750a                     jne 0x2bfd9039
2bfd902f 6a08                     push 8
2bfd9031 e89ae4ffff               call 0x2bfd74d0
2bfd9036 83c404                   add esp, 4
2bfd9039 8d44240c                 lea eax, [esp + 0xc]
2bfd903d 8d4c2408                 lea ecx, [esp + 8]
2bfd9041 8b542408                 mov edx, dword ptr [esp + 8]
2bfd9045 50                       push eax
2bfd9046 51                       push ecx
2bfd9047 8d0497                   lea eax, [edi + edx*4]
2bfd904a 50                       push eax
2bfd904b 57                       push edi
2bfd904c 56                       push esi
2bfd904d e81e000000               call 0x2bfd9070
2bfd9052 8b44241c                 mov eax, dword ptr [esp + 0x1c]
2bfd9056 83c414                   add esp, 0x14
2bfd9059 48                       dec eax
2bfd905a 893d646efe2b             mov dword ptr [0x2bfe6e64], edi
2bfd9060 5f                       pop edi
2bfd9061 a3606efe2b               mov dword ptr [0x2bfe6e60], eax
2bfd9066 5e                       pop esi
2bfd9067 83c408                   add esp, 8
2bfd906a c3                       ret 

; FUNCTION 2bfd9c80
2bfd9c80 64a100000000             mov eax, dword ptr fs:[0]
2bfd9c86 55                       push ebp
2bfd9c87 8bec                     mov ebp, esp
2bfd9c89 6aff                     push -1
2bfd9c8b 682836fe2b               push 0x2bfe3628
2bfd9c90 68ac9afd2b               push 0x2bfd9aac
2bfd9c95 50                       push eax
2bfd9c96 64892500000000           mov dword ptr fs:[0], esp
2bfd9c9d 83ec08                   sub esp, 8
2bfd9ca0 53                       push ebx
2bfd9ca1 56                       push esi
2bfd9ca2 57                       push edi
2bfd9ca3 8965e8                   mov dword ptr [ebp - 0x18], esp
2bfd9ca6 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfd9cad e8aeeeffff               call 0x2bfd8b60
2bfd9cb2 83786000                 cmp dword ptr [eax + 0x60], 0
2bfd9cb6 7431                     je 0x2bfd9ce9
2bfd9cb8 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfd9cbf e89ceeffff               call 0x2bfd8b60
2bfd9cc4 ff5060                   call dword ptr [eax + 0x60]
2bfd9cc7 eb19                     jmp 0x2bfd9ce2

; FUNCTION 2bfd9cdf
2bfd9cdf 8b65e8                   mov esp, dword ptr [ebp - 0x18]

; FUNCTION 2bfd9ce2
2bfd9ce2 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfd9ce9 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfd9cf0 68cf9cfd2b               push 0x2bfd9ccf
2bfd9cf5 e976060000               jmp 0x2bfda370

; FUNCTION 2bfd9d57
2bfd9d57 8b65e8                   mov esp, dword ptr [ebp - 0x18]

; FUNCTION 2bfda370
2bfda370 6a0a                     push 0xa
2bfda372 e8c9f0ffff               call 0x2bfd9440
2bfda377 83c404                   add esp, 4
2bfda37a 6a16                     push 0x16
2bfda37c e81f030000               call 0x2bfda6a0
2bfda381 83c404                   add esp, 4
2bfda384 6a03                     push 3
2bfda386 e885d6ffff               call 0x2bfd7a10

; FUNCTION 2bfda6a0
2bfda6a0 83ec0c                   sub esp, 0xc
2bfda6a3 53                       push ebx
2bfda6a4 56                       push esi
2bfda6a5 57                       push edi
2bfda6a6 33db                     xor ebx, ebx
2bfda6a8 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
2bfda6ac 55                       push ebp
2bfda6ad 8d47fe                   lea eax, [edi - 2]
2bfda6b0 83f814                   cmp eax, 0x14
2bfda6b3 770f                     ja 0x2bfda6c4
2bfda6b5 33c9                     xor ecx, ecx
2bfda6b7 8a8868a8fd2b             mov cl, byte ptr [eax + 0x2bfda868]
2bfda6bd ff248d48a8fd2b           jmp dword ptr [ecx*4 + 0x2bfda848]
2bfda6c4 b8ffffffff               mov eax, 0xffffffff
2bfda6c9 5d                       pop ebp
2bfda6ca 5f                       pop edi
2bfda6cb 5e                       pop esi
2bfda6cc 5b                       pop ebx
2bfda6cd 83c40c                   add esp, 0xc
2bfda6d0 c3                       ret 
2bfda6d1 c7442410ec7efe2b         mov dword ptr [esp + 0x10], 0x2bfe7eec
2bfda6d9 8b35ec7efe2b             mov esi, dword ptr [0x2bfe7eec]
2bfda6df eb4e                     jmp 0x2bfda72f
2bfda6e1 e87ae4ffff               call 0x2bfd8b60
2bfda6e6 8be8                     mov ebp, eax
2bfda6e8 8b4050                   mov eax, dword ptr [eax + 0x50]
2bfda6eb 50                       push eax
2bfda6ec 57                       push edi
2bfda6ed e88e010000               call 0x2bfda880
2bfda6f2 8b7008                   mov esi, dword ptr [eax + 8]
2bfda6f5 83c408                   add esp, 8
2bfda6f8 83c008                   add eax, 8
2bfda6fb 89442410                 mov dword ptr [esp + 0x10], eax
2bfda6ff eb37                     jmp 0x2bfda738
2bfda701 c7442410f87efe2b         mov dword ptr [esp + 0x10], 0x2bfe7ef8
2bfda709 8b35f87efe2b             mov esi, dword ptr [0x2bfe7ef8]
2bfda70f eb1e                     jmp 0x2bfda72f
2bfda711 c7442410f07efe2b         mov dword ptr [esp + 0x10], 0x2bfe7ef0
2bfda719 8b35f07efe2b             mov esi, dword ptr [0x2bfe7ef0]
2bfda71f eb0e                     jmp 0x2bfda72f
2bfda721 c7442410f47efe2b         mov dword ptr [esp + 0x10], 0x2bfe7ef4
2bfda729 8b35f47efe2b             mov esi, dword ptr [0x2bfe7ef4]
2bfda72f bb01000000               mov ebx, 1
2bfda734 8b6c2414                 mov ebp, dword ptr [esp + 0x14]
2bfda738 85db                     test ebx, ebx
2bfda73a 740a                     je 0x2bfda746
2bfda73c 6a01                     push 1
2bfda73e e88defffff               call 0x2bfd96d0
2bfda743 83c404                   add esp, 4
2bfda746 83fe01                   cmp esi, 1
2bfda749 7518                     jne 0x2bfda763
2bfda74b 85db                     test ebx, ebx
2bfda74d 740a                     je 0x2bfda759
2bfda74f 6a01                     push 1
2bfda751 e8eaefffff               call 0x2bfd9740
2bfda756 83c404                   add esp, 4
2bfda759 33c0                     xor eax, eax
2bfda75b 5d                       pop ebp
2bfda75c 5f                       pop edi
2bfda75d 5e                       pop esi
2bfda75e 5b                       pop ebx
2bfda75f 83c40c                   add esp, 0xc
2bfda762 c3                       ret 
2bfda763 85f6                     test esi, esi
2bfda765 7518                     jne 0x2bfda77f
2bfda767 85db                     test ebx, ebx
2bfda769 740a                     je 0x2bfda775
2bfda76b 6a01                     push 1
2bfda76d e8ceefffff               call 0x2bfd9740
2bfda772 83c404                   add esp, 4
2bfda775 6a03                     push 3
2bfda777 e894d2ffff               call 0x2bfd7a10
2bfda77f 83ff08                   cmp edi, 8
2bfda782 740a                     je 0x2bfda78e
2bfda784 83ff0b                   cmp edi, 0xb
2bfda787 7405                     je 0x2bfda78e
2bfda789 83ff04                   cmp edi, 4
2bfda78c 7521                     jne 0x2bfda7af
2bfda78e 8b4554                   mov eax, dword ptr [ebp + 0x54]
2bfda791 83ff08                   cmp edi, 8
2bfda794 c7455400000000           mov dword ptr [ebp + 0x54], 0
2bfda79b 89442414                 mov dword ptr [esp + 0x14], eax
2bfda79f 754b                     jne 0x2bfda7ec
2bfda7a1 8b4558                   mov eax, dword ptr [ebp + 0x58]
2bfda7a4 c745588c000000           mov dword ptr [ebp + 0x58], 0x8c
2bfda7ab 89442418                 mov dword ptr [esp + 0x18], eax
2bfda7af 83ff08                   cmp edi, 8
2bfda7b2 7538                     jne 0x2bfda7ec
2bfda7b4 8b0df87afe2b             mov ecx, dword ptr [0x2bfe7af8]
2bfda7ba a1fc7afe2b               mov eax, dword ptr [0x2bfe7afc]
2bfda7bf 03c1                     add eax, ecx
2bfda7c1 3bc1                     cmp eax, ecx
2bfda7c3 7e31                     jle 0x2bfda7f6
2bfda7c5 8d0449                   lea eax, [ecx + ecx*2]
2bfda7c8 c1e002                   shl eax, 2
2bfda7cb 8b5550                   mov edx, dword ptr [ebp + 0x50]
2bfda7ce 83c00c                   add eax, 0xc
2bfda7d1 41                       inc ecx
2bfda7d2 c74402fc00000000         mov dword ptr [edx + eax - 4], 0
2bfda7da 8b15fc7afe2b             mov edx, dword ptr [0x2bfe7afc]
2bfda7e0 0315f87afe2b             add edx, dword ptr [0x2bfe7af8]
2bfda7e6 3bd1                     cmp edx, ecx
2bfda7e8 7fe1                     jg 0x2bfda7cb
2bfda7ea eb0a                     jmp 0x2bfda7f6
2bfda7ec 8b442410                 mov eax, dword ptr [esp + 0x10]
2bfda7f0 c70000000000             mov dword ptr [eax], 0
2bfda7f6 85db                     test ebx, ebx
2bfda7f8 740a                     je 0x2bfda804
2bfda7fa 6a01                     push 1
2bfda7fc e83fefffff               call 0x2bfd9740
2bfda801 83c404                   add esp, 4
2bfda804 83ff08                   cmp edi, 8
2bfda807 750d                     jne 0x2bfda816
2bfda809 8b4558                   mov eax, dword ptr [ebp + 0x58]
2bfda80c 50                       push eax
2bfda80d 6a08                     push 8
2bfda80f ffd6                     call esi
2bfda811 83c408                   add esp, 8
2bfda814 eb06                     jmp 0x2bfda81c
2bfda816 57                       push edi
2bfda817 ffd6                     call esi
2bfda819 83c404                   add esp, 4
2bfda81c 83ff08                   cmp edi, 8
2bfda81f 740a                     je 0x2bfda82b
2bfda821 83ff0b                   cmp edi, 0xb
2bfda824 7405                     je 0x2bfda82b
2bfda826 83ff04                   cmp edi, 4
2bfda829 7513                     jne 0x2bfda83e
2bfda82b 8b442414                 mov eax, dword ptr [esp + 0x14]
2bfda82f 83ff08                   cmp edi, 8
2bfda832 894554                   mov dword ptr [ebp + 0x54], eax
2bfda835 7507                     jne 0x2bfda83e
2bfda837 8b442418                 mov eax, dword ptr [esp + 0x18]
2bfda83b 894558                   mov dword ptr [ebp + 0x58], eax
2bfda83e 33c0                     xor eax, eax
2bfda840 5d                       pop ebp
2bfda841 5f                       pop edi
2bfda842 5e                       pop esi
2bfda843 5b                       pop ebx
2bfda844 83c40c                   add esp, 0xc
2bfda847 c3                       ret 

; FUNCTION 2bfdb5dc
2bfdb5dc ff254cc5fe2b             jmp dword ptr [0x2bfec54c]

; FUNCTION 2bfdb5e2
2bfdb5e2 ff2578c7fe2b             jmp dword ptr [0x2bfec778]

; FUNCTION 2bfdb5e8
2bfdb5e8 ff2574c7fe2b             jmp dword ptr [0x2bfec774]

; FUNCTION 2bfdb5ee
2bfdb5ee ff2570c7fe2b             jmp dword ptr [0x2bfec770]

; FUNCTION 2bfdbc78
2bfdbc78 e900000000               jmp 0x2bfdbc7d

; FUNCTION 2bfdbc7d
2bfdbc7d 685066fe2b               push 0x2bfe6650
2bfdbc82 ff15acc6fe2b             call dword ptr [0x2bfec6ac]
2bfdbc88 a37899fe2b               mov dword ptr [0x2bfe9978], eax
2bfdbc8d c3                       ret 

; FUNCTION 2bfdca69
2bfdca69 83791c00                 cmp dword ptr [ecx + 0x1c], 0
2bfdca6d 8b01                     mov eax, dword ptr [ecx]
2bfdca6f 7405                     je 0x2bfdca76
2bfdca71 ff505c                   call dword ptr [eax + 0x5c]
2bfdca74 eb06                     jmp 0x2bfdca7c
2bfdca76 ffa0a8000000             jmp dword ptr [eax + 0xa8]
2bfdca7c c3                       ret 

; FUNCTION 2bfdd03c
2bfdd03c b8f8d2fd2b               mov eax, 0x2bfdd2f8
2bfdd041 e81aa5ffff               call 0x2bfd7560
2bfdd046 81ec80000000             sub esp, 0x80
2bfdd04c c745ec00000000           mov dword ptr [ebp - 0x14], 0
2bfdd053 817d0811010000           cmp dword ptr [ebp + 8], 0x111
2bfdd05a 53                       push ebx
2bfdd05b 56                       push esi
2bfdd05c 57                       push edi
2bfdd05d 8bd9                     mov ebx, ecx
2bfdd05f 751f                     jne 0x2bfdd080
2bfdd061 ff7510                   push dword ptr [ebp + 0x10]
2bfdd064 8b33                     mov esi, dword ptr [ebx]
2bfdd066 ff750c                   push dword ptr [ebp + 0xc]
2bfdd069 ff567c                   call dword ptr [esi + 0x7c]
2bfdd06c 85c0                     test eax, eax
2bfdd06e 0f8458010000             je 0x2bfdd1cc
2bfdd074 c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfdd07b e95c060000               jmp 0x2bfdd6dc
2bfdd080 837d084e                 cmp dword ptr [ebp + 8], 0x4e
2bfdd084 752d                     jne 0x2bfdd0b3
2bfdd086 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd089 833800                   cmp dword ptr [eax], 0
2bfdd08c 0f843a010000             je 0x2bfdd1cc
2bfdd092 8d45ec                   lea eax, [ebp - 0x14]
2bfdd095 8bcb                     mov ecx, ebx
2bfdd097 50                       push eax
2bfdd098 8b03                     mov eax, dword ptr [ebx]
2bfdd09a ff7510                   push dword ptr [ebp + 0x10]
2bfdd09d ff750c                   push dword ptr [ebp + 0xc]
2bfdd0a0 ff9080000000             call dword ptr [eax + 0x80]
2bfdd0a6 85c0                     test eax, eax
2bfdd0a8 0f852e060000             jne 0x2bfdd6dc
2bfdd0ae e919010000               jmp 0x2bfdd1cc
2bfdd0b3 837d0806                 cmp dword ptr [ebp + 8], 6
2bfdd0b7 7512                     jne 0x2bfdd0cb
2bfdd0b9 ff7510                   push dword ptr [ebp + 0x10]
2bfdd0bc e826f0ffff               call 0x2bfdc0e7
2bfdd0c1 50                       push eax
2bfdd0c2 ff750c                   push dword ptr [ebp + 0xc]
2bfdd0c5 53                       push ebx
2bfdd0c6 e895f2ffff               call 0x2bfdc360
2bfdd0cb 837d0820                 cmp dword ptr [ebp + 8], 0x20
2bfdd0cf 7525                     jne 0x2bfdd0f6
2bfdd0d1 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd0d4 c1e810                   shr eax, 0x10
2bfdd0d7 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bfdd0db 0fb7c8                   movzx ecx, ax
2bfdd0de 51                       push ecx
2bfdd0df 52                       push edx
2bfdd0e0 53                       push ebx
2bfdd0e1 e8dbf2ffff               call 0x2bfdc3c1
2bfdd0e6 85c0                     test eax, eax
2bfdd0e8 740c                     je 0x2bfdd0f6
2bfdd0ea c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfdd0f1 e9e6050000               jmp 0x2bfdd6dc
2bfdd0f6 8b03                     mov eax, dword ptr [ebx]
2bfdd0f8 8bcb                     mov ecx, ebx
2bfdd0fa ff5030                   call dword ptr [eax + 0x30]
2bfdd0fd 6a06                     push 6
2bfdd0ff 8945f0                   mov dword ptr [ebp - 0x10], eax
2bfdd102 8d7de0                   lea edi, [ebp - 0x20]
2bfdd105 e86c480000               call 0x2bfe1976
2bfdd10a 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
2bfdd10e 334508                   xor eax, dword ptr [ebp + 8]
2bfdd111 6a06                     push 6
2bfdd113 25ff010000               and eax, 0x1ff
2bfdd118 6bc00c                   imul eax, eax, 0xc
2bfdd11b 8db07881fe2b             lea esi, [eax + 0x2bfe8178]
2bfdd121 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bfdd122 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bfdd123 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bfdd124 e866490000               call 0x2bfe1a8f
2bfdd129 8b4d08                   mov ecx, dword ptr [ebp + 8]
2bfdd12c 8b75e4                   mov esi, dword ptr [ebp - 0x1c]
2bfdd12f 394de0                   cmp dword ptr [ebp - 0x20], ecx
2bfdd132 7537                     jne 0x2bfdd16b
2bfdd134 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfdd137 3945e8                   cmp dword ptr [ebp - 0x18], eax
2bfdd13a 752f                     jne 0x2bfdd16b
2bfdd13c 85f6                     test esi, esi
2bfdd13e 0f8488000000             je 0x2bfdd1cc
2bfdd144 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
2bfdd14b 0f8378050000             jae 0x2bfdd6c9
2bfdd151 8b4614                   mov eax, dword ptr [esi + 0x14]
2bfdd154 8945f0                   mov dword ptr [ebp - 0x10], eax
2bfdd157 8b4610                   mov eax, dword ptr [esi + 0x10]
2bfdd15a 48                       dec eax
2bfdd15b 83f830                   cmp eax, 0x30
2bfdd15e 0f8778050000             ja 0x2bfdd6dc
2bfdd164 ff2485f2d6fd2b           jmp dword ptr [eax*4 + 0x2bfdd6f2]
2bfdd16b 837df000                 cmp dword ptr [ebp - 0x10], 0
2bfdd16f 745b                     je 0x2bfdd1cc
2bfdd171 33ff                     xor edi, edi
2bfdd173 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
2bfdd17a 7318                     jae 0x2bfdd194
2bfdd17c 57                       push edi
2bfdd17d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
2bfdd180 57                       push edi
2bfdd181 ff7508                   push dword ptr [ebp + 8]
2bfdd184 ff7104                   push dword ptr [ecx + 4]
2bfdd187 e827feffff               call 0x2bfdcfb3
2bfdd18c 8bf0                     mov esi, eax
2bfdd18e 85f6                     test esi, esi
2bfdd190 742e                     je 0x2bfdd1c0
2bfdd192 ebbd                     jmp 0x2bfdd151
2bfdd194 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfdd197 8b7004                   mov esi, dword ptr [eax + 4]
2bfdd19a 57                       push edi
2bfdd19b 57                       push edi
2bfdd19c 6800c00000               push 0xc000
2bfdd1a1 56                       push esi
2bfdd1a2 e80cfeffff               call 0x2bfdcfb3
2bfdd1a7 8bf0                     mov esi, eax
2bfdd1a9 85f6                     test esi, esi
2bfdd1ab 7413                     je 0x2bfdd1c0
2bfdd1ad 8b4e10                   mov ecx, dword ptr [esi + 0x10]
2bfdd1b0 8b4508                   mov eax, dword ptr [ebp + 8]
2bfdd1b3 3901                     cmp dword ptr [ecx], eax
2bfdd1b5 0f840e050000             je 0x2bfdd6c9
2bfdd1bb 83c618                   add esi, 0x18
2bfdd1be ebda                     jmp 0x2bfdd19a
2bfdd1c0 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfdd1c3 8b08                     mov ecx, dword ptr [eax]
2bfdd1c5 894df0                   mov dword ptr [ebp - 0x10], ecx
2bfdd1c8 3bcf                     cmp ecx, edi
2bfdd1ca 75a7                     jne 0x2bfdd173
2bfdd1cc 33c0                     xor eax, eax
2bfdd1ce 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bfdd1d1 5f                       pop edi
2bfdd1d2 64890d00000000           mov dword ptr fs:[0], ecx
2bfdd1d9 5e                       pop esi
2bfdd1da 5b                       pop ebx
2bfdd1db 8be5                     mov esp, ebp
2bfdd1dd 5d                       pop ebp
2bfdd1de c21000                   ret 0x10
2bfdd1e1 ff750c                   push dword ptr [ebp + 0xc]
2bfdd1e4 e808230000               call 0x2bfdf4f1
2bfdd1e9 50                       push eax
2bfdd1ea 8bcb                     mov ecx, ebx
2bfdd1ec ff55f0                   call dword ptr [ebp - 0x10]
2bfdd1ef e9e5040000               jmp 0x2bfdd6d9
2bfdd1f4 ff750c                   push dword ptr [ebp + 0xc]
2bfdd1f7 8bcb                     mov ecx, ebx
2bfdd1f9 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd1fc e9d8040000               jmp 0x2bfdd6d9
2bfdd201 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd204 c1e810                   shr eax, 0x10
2bfdd207 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bfdd20b 0fb7c8                   movzx ecx, ax
2bfdd20e 51                       push ecx
2bfdd20f 52                       push edx
2bfdd210 ff750c                   push dword ptr [ebp + 0xc]
2bfdd213 e8cfeeffff               call 0x2bfdc0e7
2bfdd218 50                       push eax
2bfdd219 8bcb                     mov ecx, ebx
2bfdd21b ff55f0                   call dword ptr [ebp - 0x10]
2bfdd21e e9b6040000               jmp 0x2bfdd6d9
2bfdd223 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bfdd226 8d4dcc                   lea ecx, [ebp - 0x34]
2bfdd229 33ff                     xor edi, edi
2bfdd22b e8bb210000               call 0x2bfdf3eb
2bfdd230 8d4d90                   lea ecx, [ebp - 0x70]
2bfdd233 897dfc                   mov dword ptr [ebp - 4], edi
2bfdd236 8b4604                   mov eax, dword ptr [esi + 4]
2bfdd239 8945d0                   mov dword ptr [ebp - 0x30], eax
2bfdd23c e84debffff               call 0x2bfdbd8e
2bfdd241 c645fc01                 mov byte ptr [ebp - 4], 1
2bfdd245 8b06                     mov eax, dword ptr [esi]
2bfdd247 50                       push eax
2bfdd248 8945ac                   mov dword ptr [ebp - 0x54], eax
2bfdd24b 8b7608                   mov esi, dword ptr [esi + 8]
2bfdd24e e8beeeffff               call 0x2bfdc111
2bfdd253 85c0                     test eax, eax
2bfdd255 7523                     jne 0x2bfdd27a
2bfdd257 8b4b34                   mov ecx, dword ptr [ebx + 0x34]
2bfdd25a 85c9                     test ecx, ecx
2bfdd25c 7419                     je 0x2bfdd277
2bfdd25e 8d45e8                   lea eax, [ebp - 0x18]
2bfdd261 83c120                   add ecx, 0x20
2bfdd264 50                       push eax
2bfdd265 ff75ac                   push dword ptr [ebp - 0x54]
2bfdd268 e80ae8ffff               call 0x2bfdba77
2bfdd26d 85c0                     test eax, eax
2bfdd26f 7406                     je 0x2bfdd277
2bfdd271 8b45e8                   mov eax, dword ptr [ebp - 0x18]
2bfdd274 8945c8                   mov dword ptr [ebp - 0x38], eax
2bfdd277 8d4590                   lea eax, [ebp - 0x70]
2bfdd27a 56                       push esi
2bfdd27b 8d4dcc                   lea ecx, [ebp - 0x34]
2bfdd27e 50                       push eax
2bfdd27f 51                       push ecx
2bfdd280 8bcb                     mov ecx, ebx
2bfdd282 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd285 33c9                     xor ecx, ecx
2bfdd287 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfdd28a 894dd0                   mov dword ptr [ebp - 0x30], ecx
2bfdd28d 894dac                   mov dword ptr [ebp - 0x54], ecx
2bfdd290 884dfc                   mov byte ptr [ebp - 4], cl
2bfdd293 e811000000               call 0x2bfdd2a9
2bfdd298 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfdd29f e80d000000               call 0x2bfdd2b1
2bfdd2a4 e933040000               jmp 0x2bfdd6dc
2bfdd2b9 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bfdd2bc 8d4ddc                   lea ecx, [ebp - 0x24]
2bfdd2bf e827210000               call 0x2bfdf3eb
2bfdd2c4 8d55dc                   lea edx, [ebp - 0x24]
2bfdd2c7 8bcb                     mov ecx, ebx
2bfdd2c9 c745fc02000000           mov dword ptr [ebp - 4], 2
2bfdd2d0 8b4604                   mov eax, dword ptr [esi + 4]
2bfdd2d3 8945e0                   mov dword ptr [ebp - 0x20], eax
2bfdd2d6 ff7608                   push dword ptr [esi + 8]
2bfdd2d9 52                       push edx
2bfdd2da ff55f0                   call dword ptr [ebp - 0x10]
2bfdd2dd c745e000000000           mov dword ptr [ebp - 0x20], 0
2bfdd2e4 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfdd2eb 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfdd2ee e80f000000               call 0x2bfdd302
2bfdd2f3 e9e4030000               jmp 0x2bfdd6dc
2bfdd30a 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfdd30d c1e810                   shr eax, 0x10
2bfdd310 0fb7c8                   movzx ecx, ax
2bfdd313 51                       push ecx
2bfdd314 ff7510                   push dword ptr [ebp + 0x10]
2bfdd317 e8cbedffff               call 0x2bfdc0e7
2bfdd31c 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
2bfdd320 50                       push eax
2bfdd321 51                       push ecx
2bfdd322 8bcb                     mov ecx, ebx
2bfdd324 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd327 e9ad030000               jmp 0x2bfdd6d9
2bfdd32c 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfdd32f c1e810                   shr eax, 0x10
2bfdd332 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bfdd336 0fb7c8                   movzx ecx, ax
2bfdd339 51                       push ecx
2bfdd33a 52                       push edx
2bfdd33b 8bcb                     mov ecx, ebx
2bfdd33d ff55f0                   call dword ptr [ebp - 0x10]
2bfdd340 e994030000               jmp 0x2bfdd6d9
2bfdd345 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd348 c1e810                   shr eax, 0x10
2bfdd34b 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bfdd34f 0fb7c8                   movzx ecx, ax
2bfdd352 51                       push ecx
2bfdd353 52                       push edx
2bfdd354 ff750c                   push dword ptr [ebp + 0xc]
2bfdd357 e88bedffff               call 0x2bfdc0e7
2bfdd35c 50                       push eax
2bfdd35d 8bcb                     mov ecx, ebx
2bfdd35f ff55f0                   call dword ptr [ebp - 0x10]
2bfdd362 e972030000               jmp 0x2bfdd6d9
2bfdd367 ff7510                   push dword ptr [ebp + 0x10]
2bfdd36a 8bcb                     mov ecx, ebx
2bfdd36c ff55f0                   call dword ptr [ebp - 0x10]
2bfdd36f e965030000               jmp 0x2bfdd6d9
2bfdd374 ff7510                   push dword ptr [ebp + 0x10]
2bfdd377 ff750c                   push dword ptr [ebp + 0xc]
2bfdd37a 8bcb                     mov ecx, ebx
2bfdd37c ff55f0                   call dword ptr [ebp - 0x10]
2bfdd37f e955030000               jmp 0x2bfdd6d9
2bfdd384 ff7510                   push dword ptr [ebp + 0x10]
2bfdd387 e85b1f0000               call 0x2bfdf2e7
2bfdd38c 50                       push eax
2bfdd38d 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfdd390 c1e810                   shr eax, 0x10
2bfdd393 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bfdd397 0fb7c8                   movzx ecx, ax
2bfdd39a 51                       push ecx
2bfdd39b 52                       push edx
2bfdd39c 8bcb                     mov ecx, ebx
2bfdd39e ff55f0                   call dword ptr [ebp - 0x10]
2bfdd3a1 e933030000               jmp 0x2bfdd6d9
2bfdd3a6 8bcb                     mov ecx, ebx
2bfdd3a8 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd3ab e92c030000               jmp 0x2bfdd6dc
2bfdd3b0 ff750c                   push dword ptr [ebp + 0xc]
2bfdd3b3 8bcb                     mov ecx, ebx
2bfdd3b5 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd3b8 e91f030000               jmp 0x2bfdd6dc
2bfdd3bd ff7510                   push dword ptr [ebp + 0x10]
2bfdd3c0 ff750c                   push dword ptr [ebp + 0xc]
2bfdd3c3 8bcb                     mov ecx, ebx
2bfdd3c5 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd3c8 e90f030000               jmp 0x2bfdd6dc
2bfdd3cd 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd3d0 c1e810                   shr eax, 0x10
2bfdd3d3 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfdd3d7 0fb7c8                   movzx ecx, ax
2bfdd3da 51                       push ecx
2bfdd3db 52                       push edx
2bfdd3dc 8bcb                     mov ecx, ebx
2bfdd3de ff55f0                   call dword ptr [ebp - 0x10]
2bfdd3e1 e9f6020000               jmp 0x2bfdd6dc
2bfdd3e6 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd3e9 c1e810                   shr eax, 0x10
2bfdd3ec 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfdd3f0 0fb7c8                   movzx ecx, ax
2bfdd3f3 51                       push ecx
2bfdd3f4 52                       push edx
2bfdd3f5 ff750c                   push dword ptr [ebp + 0xc]
2bfdd3f8 8bcb                     mov ecx, ebx
2bfdd3fa ff55f0                   call dword ptr [ebp - 0x10]
2bfdd3fd e9da020000               jmp 0x2bfdd6dc
2bfdd402 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd405 c1e810                   shr eax, 0x10
2bfdd408 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfdd40c 0fb7c8                   movzx ecx, ax
2bfdd40f 51                       push ecx
2bfdd410 52                       push edx
2bfdd411 ff750c                   push dword ptr [ebp + 0xc]
2bfdd414 8bcb                     mov ecx, ebx
2bfdd416 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd419 e9be020000               jmp 0x2bfdd6dc
2bfdd41e ff7510                   push dword ptr [ebp + 0x10]
2bfdd421 ff750c                   push dword ptr [ebp + 0xc]
2bfdd424 8bcb                     mov ecx, ebx
2bfdd426 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd429 e9ae020000               jmp 0x2bfdd6dc
2bfdd42e ff750c                   push dword ptr [ebp + 0xc]
2bfdd431 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bfdd434 e8aeecffff               call 0x2bfdc0e7
2bfdd439 50                       push eax
2bfdd43a 56                       push esi
2bfdd43b e8a7ecffff               call 0x2bfdc0e7
2bfdd440 50                       push eax
2bfdd441 8b431c                   mov eax, dword ptr [ebx + 0x1c]
2bfdd444 2bc6                     sub eax, esi
2bfdd446 8bcb                     mov ecx, ebx
2bfdd448 83f801                   cmp eax, 1
2bfdd44b 1bc0                     sbb eax, eax
2bfdd44d f7d8                     neg eax
2bfdd44f 50                       push eax
2bfdd450 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd453 e984020000               jmp 0x2bfdd6dc
2bfdd458 ff750c                   push dword ptr [ebp + 0xc]
2bfdd45b e891200000               call 0x2bfdf4f1
2bfdd460 50                       push eax
2bfdd461 8bcb                     mov ecx, ebx
2bfdd463 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd466 e971020000               jmp 0x2bfdd6dc
2bfdd46b ff750c                   push dword ptr [ebp + 0xc]
2bfdd46e e8741e0000               call 0x2bfdf2e7
2bfdd473 50                       push eax
2bfdd474 8bcb                     mov ecx, ebx
2bfdd476 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd479 e95e020000               jmp 0x2bfdd6dc
2bfdd47e 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd481 c1e810                   shr eax, 0x10
2bfdd484 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfdd488 0fb7c8                   movzx ecx, ax
2bfdd48b 51                       push ecx
2bfdd48c 52                       push edx
2bfdd48d ff750c                   push dword ptr [ebp + 0xc]
2bfdd490 e8521e0000               call 0x2bfdf2e7
2bfdd495 50                       push eax
2bfdd496 8bcb                     mov ecx, ebx
2bfdd498 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd49b e93c020000               jmp 0x2bfdd6dc
2bfdd4a0 ff750c                   push dword ptr [ebp + 0xc]
2bfdd4a3 e83fecffff               call 0x2bfdc0e7
2bfdd4a8 50                       push eax
2bfdd4a9 8bcb                     mov ecx, ebx
2bfdd4ab ff55f0                   call dword ptr [ebp - 0x10]
2bfdd4ae e929020000               jmp 0x2bfdd6dc
2bfdd4b3 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd4b6 c1e810                   shr eax, 0x10
2bfdd4b9 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfdd4bd 0fb7c8                   movzx ecx, ax
2bfdd4c0 51                       push ecx
2bfdd4c1 52                       push edx
2bfdd4c2 ff750c                   push dword ptr [ebp + 0xc]
2bfdd4c5 e81decffff               call 0x2bfdc0e7
2bfdd4ca 50                       push eax
2bfdd4cb 8bcb                     mov ecx, ebx
2bfdd4cd ff55f0                   call dword ptr [ebp - 0x10]
2bfdd4d0 e907020000               jmp 0x2bfdd6dc
2bfdd4d5 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd4d8 0fbfc8                   movsx ecx, ax
2bfdd4db c1e810                   shr eax, 0x10
2bfdd4de 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bfdd4e1 0fbfc8                   movsx ecx, ax
2bfdd4e4 51                       push ecx
2bfdd4e5 ff75e4                   push dword ptr [ebp - 0x1c]
2bfdd4e8 ff750c                   push dword ptr [ebp + 0xc]
2bfdd4eb e8f7ebffff               call 0x2bfdc0e7
2bfdd4f0 50                       push eax
2bfdd4f1 8bcb                     mov ecx, ebx
2bfdd4f3 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd4f6 e9e1010000               jmp 0x2bfdd6dc
2bfdd4fb ff7510                   push dword ptr [ebp + 0x10]
2bfdd4fe ff750c                   push dword ptr [ebp + 0xc]
2bfdd501 e8e1ebffff               call 0x2bfdc0e7
2bfdd506 50                       push eax
2bfdd507 8bcb                     mov ecx, ebx
2bfdd509 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd50c e9cb010000               jmp 0x2bfdd6dc
2bfdd511 ff7510                   push dword ptr [ebp + 0x10]
2bfdd514 e8ceebffff               call 0x2bfdc0e7
2bfdd519 50                       push eax
2bfdd51a 8bcb                     mov ecx, ebx
2bfdd51c ff750c                   push dword ptr [ebp + 0xc]
2bfdd51f ff55f0                   call dword ptr [ebp - 0x10]
2bfdd522 e9b5010000               jmp 0x2bfdd6dc
2bfdd527 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfdd52a c1e810                   shr eax, 0x10
2bfdd52d 0fb7c8                   movzx ecx, ax
2bfdd530 51                       push ecx
2bfdd531 ff7510                   push dword ptr [ebp + 0x10]
2bfdd534 e8aeebffff               call 0x2bfdc0e7
2bfdd539 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
2bfdd53d 50                       push eax
2bfdd53e 51                       push ecx
2bfdd53f 8bcb                     mov ecx, ebx
2bfdd541 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd544 e993010000               jmp 0x2bfdd6dc
2bfdd549 0fbf450c                 movsx eax, word ptr [ebp + 0xc]
2bfdd54d 8945e8                   mov dword ptr [ebp - 0x18], eax
2bfdd550 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfdd553 c1e810                   shr eax, 0x10
2bfdd556 813de09dfe2b33030000     cmp dword ptr [0x2bfe9de0], 0x333
2bfdd560 0fbff8                   movsx edi, ax
2bfdd563 7276                     jb 0x2bfdd5db
2bfdd565 837de805                 cmp dword ptr [ebp - 0x18], 5
2bfdd569 7406                     je 0x2bfdd571
2bfdd56b 837de804                 cmp dword ptr [ebp - 0x18], 4
2bfdd56f 756a                     jne 0x2bfdd5db
2bfdd571 c745c802000000           mov dword ptr [ebp - 0x38], 2
2bfdd578 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd57b 8945d8                   mov dword ptr [ebp - 0x28], eax
2bfdd57e 85c0                     test eax, eax
2bfdd580 7518                     jne 0x2bfdd59a
2bfdd582 8b431c                   mov eax, dword ptr [ebx + 0x1c]
2bfdd585 8945d8                   mov dword ptr [ebp - 0x28], eax
2bfdd588 8b4508                   mov eax, dword ptr [ebp + 8]
2bfdd58b 2d15010000               sub eax, 0x115
2bfdd590 83f801                   cmp eax, 1
2bfdd593 1bc0                     sbb eax, eax
2bfdd595 f7d8                     neg eax
2bfdd597 8945c8                   mov dword ptr [ebp - 0x38], eax
2bfdd59a 837dc802                 cmp dword ptr [ebp - 0x38], 2
2bfdd59e 7511                     jne 0x2bfdd5b1
2bfdd5a0 68f82ffe2b               push 0x2bfe2ff8
2bfdd5a5 ff75d8                   push dword ptr [ebp - 0x28]
2bfdd5a8 e836250000               call 0x2bfdfae3
2bfdd5ad 85c0                     test eax, eax
2bfdd5af 742a                     je 0x2bfdd5db
2bfdd5b1 c78574ffffff1c000000     mov dword ptr [ebp - 0x8c], 0x1c
2bfdd5bb c78578ffffff10000000     mov dword ptr [ebp - 0x88], 0x10
2bfdd5c5 8d8574ffffff             lea eax, [ebp - 0x8c]
2bfdd5cb 50                       push eax
2bfdd5cc ff75c8                   push dword ptr [ebp - 0x38]
2bfdd5cf ff75d8                   push dword ptr [ebp - 0x28]
2bfdd5d2 ff1550c6fe2b             call dword ptr [0x2bfec650]
2bfdd5d8 8b7d8c                   mov edi, dword ptr [ebp - 0x74]
2bfdd5db 837e101d                 cmp dword ptr [esi + 0x10], 0x1d
2bfdd5df 7517                     jne 0x2bfdd5f8
2bfdd5e1 ff7510                   push dword ptr [ebp + 0x10]
2bfdd5e4 e8feeaffff               call 0x2bfdc0e7
2bfdd5e9 50                       push eax
2bfdd5ea 8bcb                     mov ecx, ebx
2bfdd5ec 57                       push edi
2bfdd5ed ff75e8                   push dword ptr [ebp - 0x18]
2bfdd5f0 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd5f3 e9e4000000               jmp 0x2bfdd6dc
2bfdd5f8 57                       push edi
2bfdd5f9 8bcb                     mov ecx, ebx
2bfdd5fb ff75e8                   push dword ptr [ebp - 0x18]
2bfdd5fe ff55f0                   call dword ptr [ebp - 0x10]
2bfdd601 e9d6000000               jmp 0x2bfdd6dc
2bfdd606 ff7510                   push dword ptr [ebp + 0x10]
2bfdd609 8bcb                     mov ecx, ebx
2bfdd60b ff55f0                   call dword ptr [ebp - 0x10]
2bfdd60e e9c9000000               jmp 0x2bfdd6dc
2bfdd613 ff7510                   push dword ptr [ebp + 0x10]
2bfdd616 ff750c                   push dword ptr [ebp + 0xc]
2bfdd619 8bcb                     mov ecx, ebx
2bfdd61b ff55f0                   call dword ptr [ebp - 0x10]
2bfdd61e c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfdd625 e9b2000000               jmp 0x2bfdd6dc
2bfdd62a ff7510                   push dword ptr [ebp + 0x10]
2bfdd62d ff750c                   push dword ptr [ebp + 0xc]
2bfdd630 8bcb                     mov ecx, ebx
2bfdd632 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd635 e99f000000               jmp 0x2bfdd6d9
2bfdd63a 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd63d 0fbfc8                   movsx ecx, ax
2bfdd640 c1e810                   shr eax, 0x10
2bfdd643 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bfdd646 0fbfc8                   movsx ecx, ax
2bfdd649 51                       push ecx
2bfdd64a 8bcb                     mov ecx, ebx
2bfdd64c ff75e4                   push dword ptr [ebp - 0x1c]
2bfdd64f ff55f0                   call dword ptr [ebp - 0x10]
2bfdd652 e982000000               jmp 0x2bfdd6d9
2bfdd657 8bcb                     mov ecx, ebx
2bfdd659 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd65c eb7b                     jmp 0x2bfdd6d9
2bfdd65e ff7510                   push dword ptr [ebp + 0x10]
2bfdd661 8bcb                     mov ecx, ebx
2bfdd663 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd666 eb74                     jmp 0x2bfdd6dc
2bfdd668 ff7510                   push dword ptr [ebp + 0x10]
2bfdd66b ff750c                   push dword ptr [ebp + 0xc]
2bfdd66e 8bcb                     mov ecx, ebx
2bfdd670 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd673 eb67                     jmp 0x2bfdd6dc
2bfdd675 ff7510                   push dword ptr [ebp + 0x10]
2bfdd678 8bcb                     mov ecx, ebx
2bfdd67a ff55f0                   call dword ptr [ebp - 0x10]
2bfdd67d eb5a                     jmp 0x2bfdd6d9
2bfdd67f ff7510                   push dword ptr [ebp + 0x10]
2bfdd682 ff750c                   push dword ptr [ebp + 0xc]
2bfdd685 8bcb                     mov ecx, ebx
2bfdd687 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd68a c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfdd691 eb49                     jmp 0x2bfdd6dc
2bfdd693 ff7510                   push dword ptr [ebp + 0x10]
2bfdd696 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfdd699 c1e810                   shr eax, 0x10
2bfdd69c 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bfdd6a0 0fb7c8                   movzx ecx, ax
2bfdd6a3 51                       push ecx
2bfdd6a4 52                       push edx
2bfdd6a5 8bcb                     mov ecx, ebx
2bfdd6a7 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd6aa eb30                     jmp 0x2bfdd6dc
2bfdd6ac 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfdd6af 0fbfc8                   movsx ecx, ax
2bfdd6b2 c1e810                   shr eax, 0x10
2bfdd6b5 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bfdd6b8 0fbfc8                   movsx ecx, ax
2bfdd6bb 51                       push ecx
2bfdd6bc 8bcb                     mov ecx, ebx
2bfdd6be ff75e4                   push dword ptr [ebp - 0x1c]
2bfdd6c1 ff750c                   push dword ptr [ebp + 0xc]
2bfdd6c4 ff55f0                   call dword ptr [ebp - 0x10]
2bfdd6c7 eb13                     jmp 0x2bfdd6dc
2bfdd6c9 8b4614                   mov eax, dword ptr [esi + 0x14]
2bfdd6cc 8bcb                     mov ecx, ebx
2bfdd6ce ff7510                   push dword ptr [ebp + 0x10]
2bfdd6d1 ff750c                   push dword ptr [ebp + 0xc]
2bfdd6d4 8945f0                   mov dword ptr [ebp - 0x10], eax
2bfdd6d7 ffd0                     call eax
2bfdd6d9 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfdd6dc 8b4514                   mov eax, dword ptr [ebp + 0x14]
2bfdd6df 85c0                     test eax, eax
2bfdd6e1 7405                     je 0x2bfdd6e8
2bfdd6e3 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
2bfdd6e6 8908                     mov dword ptr [eax], ecx
2bfdd6e8 b801000000               mov eax, 1
2bfdd6ed e9dcfaffff               jmp 0x2bfdd1ce

; FUNCTION 2bfde485
2bfde485 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfde488 85c0                     test eax, eax
2bfde48a 750d                     jne 0x2bfde499
2bfde48c 6af0                     push -0x10
2bfde48e ff711c                   push dword ptr [ecx + 0x1c]
2bfde491 ff15c0c6fe2b             call dword ptr [0x2bfec6c0]
2bfde497 eb07                     jmp 0x2bfde4a0
2bfde499 8b10                     mov edx, dword ptr [eax]
2bfde49b 8bc8                     mov ecx, eax
2bfde49d ff6274                   jmp dword ptr [edx + 0x74]
2bfde4a0 c3                       ret 

; FUNCTION 2bfde4a1
2bfde4a1 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfde4a4 85c0                     test eax, eax
2bfde4a6 750d                     jne 0x2bfde4b5
2bfde4a8 6aec                     push -0x14
2bfde4aa ff711c                   push dword ptr [ecx + 0x1c]
2bfde4ad ff15c0c6fe2b             call dword ptr [0x2bfec6c0]
2bfde4b3 eb07                     jmp 0x2bfde4bc
2bfde4b5 8b10                     mov edx, dword ptr [eax]
2bfde4b7 8bc8                     mov ecx, eax
2bfde4b9 ff6278                   jmp dword ptr [edx + 0x78]
2bfde4bc c3                       ret 

; FUNCTION 2bfde511
2bfde511 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfde514 85c0                     test eax, eax
2bfde516 750b                     jne 0x2bfde523
2bfde518 ff711c                   push dword ptr [ecx + 0x1c]
2bfde51b ff15ccc6fe2b             call dword ptr [0x2bfec6cc]
2bfde521 eb0a                     jmp 0x2bfde52d
2bfde523 8b10                     mov edx, dword ptr [eax]
2bfde525 8bc8                     mov ecx, eax
2bfde527 ffa2a8000000             jmp dword ptr [edx + 0xa8]
2bfde52d c3                       ret 

; FUNCTION 2bfde551
2bfde551 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfde554 85c0                     test eax, eax
2bfde556 7511                     jne 0x2bfde569
2bfde558 ff711c                   push dword ptr [ecx + 0x1c]
2bfde55b ff15ecc6fe2b             call dword ptr [0x2bfec6ec]
2bfde561 50                       push eax
2bfde562 e880dbffff               call 0x2bfdc0e7
2bfde567 eb0a                     jmp 0x2bfde573
2bfde569 8b10                     mov edx, dword ptr [eax]
2bfde56b 8bc8                     mov ecx, eax
2bfde56d ffa2b0000000             jmp dword ptr [edx + 0xb0]
2bfde573 c3                       ret 

; FUNCTION 2bfe02b0
2bfe02b0 b81c03fe2b               mov eax, 0x2bfe031c
2bfe02b5 e8a672ffff               call 0x2bfd7560
2bfe02ba 56                       push esi
2bfe02bb b9309afe2b               mov ecx, 0x2bfe9a30
2bfe02c0 33f6                     xor esi, esi
2bfe02c2 56                       push esi
2bfe02c3 e8c6ebffff               call 0x2bfdee8e
2bfe02c8 b8ffffffff               mov eax, 0xffffffff
2bfe02cd 8975fc                   mov dword ptr [ebp - 4], esi
2bfe02d0 89353c9afe2b             mov dword ptr [0x2bfe9a3c], esi
2bfe02d6 8935409afe2b             mov dword ptr [0x2bfe9a40], esi
2bfe02dc c705309afe2ba433fe2b     mov dword ptr [0x2bfe9a30], 0x2bfe33a4
2bfe02e6 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfe02ed 5e                       pop esi
2bfe02ee 8945fc                   mov dword ptr [ebp - 4], eax
2bfe02f1 c705309afe2b8433fe2b     mov dword ptr [0x2bfe9a30], 0x2bfe3384
2bfe02fb c705c49afe2b22f00000     mov dword ptr [0x2bfe9ac4], 0xf022
2bfe0305 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0308 8be5                     mov esp, ebp
2bfe030a 64a300000000             mov dword ptr fs:[0], eax
2bfe0310 5d                       pop ebp
2bfe0311 c3                       ret 

; FUNCTION 2bfe033e
2bfe033e b86b03fe2b               mov eax, 0x2bfe036b
2bfe0343 e81872ffff               call 0x2bfd7560
2bfe0348 c705309afe2b8433fe2b     mov dword ptr [0x2bfe9a30], 0x2bfe3384
2bfe0352 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfe0359 e817000000               call 0x2bfe0375
2bfe035e 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0361 8be5                     mov esp, ebp
2bfe0363 64a300000000             mov dword ptr fs:[0], eax
2bfe0369 5d                       pop ebp
2bfe036a c3                       ret 

; FUNCTION 2bfe03a4
2bfe03a4 b81004fe2b               mov eax, 0x2bfe0410
2bfe03a9 e8b271ffff               call 0x2bfd7560
2bfe03ae 56                       push esi
2bfe03af b9d89afe2b               mov ecx, 0x2bfe9ad8
2bfe03b4 33f6                     xor esi, esi
2bfe03b6 56                       push esi
2bfe03b7 e8d2eaffff               call 0x2bfdee8e
2bfe03bc b8ffffffff               mov eax, 0xffffffff
2bfe03c1 8975fc                   mov dword ptr [ebp - 4], esi
2bfe03c4 8935e49afe2b             mov dword ptr [0x2bfe9ae4], esi
2bfe03ca 8935e89afe2b             mov dword ptr [0x2bfe9ae8], esi
2bfe03d0 c705d89afe2ba433fe2b     mov dword ptr [0x2bfe9ad8], 0x2bfe33a4
2bfe03da c745fc01000000           mov dword ptr [ebp - 4], 1
2bfe03e1 5e                       pop esi
2bfe03e2 8945fc                   mov dword ptr [ebp - 4], eax
2bfe03e5 c705d89afe2bc433fe2b     mov dword ptr [0x2bfe9ad8], 0x2bfe33c4
2bfe03ef c7056c9bfe2b24f00000     mov dword ptr [0x2bfe9b6c], 0xf024
2bfe03f9 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe03fc 8be5                     mov esp, ebp
2bfe03fe 64a300000000             mov dword ptr fs:[0], eax
2bfe0404 5d                       pop ebp
2bfe0405 c3                       ret 

; FUNCTION 2bfe0432
2bfe0432 b85f04fe2b               mov eax, 0x2bfe045f
2bfe0437 e82471ffff               call 0x2bfd7560
2bfe043c c705d89afe2bc433fe2b     mov dword ptr [0x2bfe9ad8], 0x2bfe33c4
2bfe0446 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfe044d e817000000               call 0x2bfe0469
2bfe0452 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0455 8be5                     mov esp, ebp
2bfe0457 64a300000000             mov dword ptr fs:[0], eax
2bfe045d 5d                       pop ebp
2bfe045e c3                       ret 

; FUNCTION 2bfe0d89
2bfe0d89 b8f50dfe2b               mov eax, 0x2bfe0df5
2bfe0d8e e8cd67ffff               call 0x2bfd7560
2bfe0d93 56                       push esi
2bfe0d94 b9a89bfe2b               mov ecx, 0x2bfe9ba8
2bfe0d99 33f6                     xor esi, esi
2bfe0d9b 56                       push esi
2bfe0d9c e8ede0ffff               call 0x2bfdee8e
2bfe0da1 b8ffffffff               mov eax, 0xffffffff
2bfe0da6 8975fc                   mov dword ptr [ebp - 4], esi
2bfe0da9 8935b49bfe2b             mov dword ptr [0x2bfe9bb4], esi
2bfe0daf 8935b89bfe2b             mov dword ptr [0x2bfe9bb8], esi
2bfe0db5 c705a89bfe2ba433fe2b     mov dword ptr [0x2bfe9ba8], 0x2bfe33a4
2bfe0dbf c745fc01000000           mov dword ptr [ebp - 4], 1
2bfe0dc6 5e                       pop esi
2bfe0dc7 8945fc                   mov dword ptr [ebp - 4], eax
2bfe0dca c705a89bfe2b2c34fe2b     mov dword ptr [0x2bfe9ba8], 0x2bfe342c
2bfe0dd4 c7053c9cfe2b23f00000     mov dword ptr [0x2bfe9c3c], 0xf023
2bfe0dde 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0de1 8be5                     mov esp, ebp
2bfe0de3 64a300000000             mov dword ptr fs:[0], eax
2bfe0de9 5d                       pop ebp
2bfe0dea c3                       ret 

; FUNCTION 2bfe0e17
2bfe0e17 b8440efe2b               mov eax, 0x2bfe0e44
2bfe0e1c e83f67ffff               call 0x2bfd7560
2bfe0e21 c705a89bfe2b2c34fe2b     mov dword ptr [0x2bfe9ba8], 0x2bfe342c
2bfe0e2b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfe0e32 e817000000               call 0x2bfe0e4e
2bfe0e37 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0e3a 8be5                     mov esp, ebp
2bfe0e3c 64a300000000             mov dword ptr fs:[0], eax
2bfe0e42 5d                       pop ebp
2bfe0e43 c3                       ret 

; FUNCTION 2bfe0e7d
2bfe0e7d b8e90efe2b               mov eax, 0x2bfe0ee9
2bfe0e82 e8d966ffff               call 0x2bfd7560
2bfe0e87 56                       push esi
2bfe0e88 b9409cfe2b               mov ecx, 0x2bfe9c40
2bfe0e8d 33f6                     xor esi, esi
2bfe0e8f 56                       push esi
2bfe0e90 e8f9dfffff               call 0x2bfdee8e
2bfe0e95 b8ffffffff               mov eax, 0xffffffff
2bfe0e9a 8975fc                   mov dword ptr [ebp - 4], esi
2bfe0e9d 89354c9cfe2b             mov dword ptr [0x2bfe9c4c], esi
2bfe0ea3 8935509cfe2b             mov dword ptr [0x2bfe9c50], esi
2bfe0ea9 c705409cfe2ba433fe2b     mov dword ptr [0x2bfe9c40], 0x2bfe33a4
2bfe0eb3 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfe0eba 5e                       pop esi
2bfe0ebb 8945fc                   mov dword ptr [ebp - 4], eax
2bfe0ebe c705409cfe2b4c34fe2b     mov dword ptr [0x2bfe9c40], 0x2bfe344c
2bfe0ec8 c705d49cfe2b21f00000     mov dword ptr [0x2bfe9cd4], 0xf021
2bfe0ed2 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0ed5 8be5                     mov esp, ebp
2bfe0ed7 64a300000000             mov dword ptr fs:[0], eax
2bfe0edd 5d                       pop ebp
2bfe0ede c3                       ret 

; FUNCTION 2bfe0f0b
2bfe0f0b b8380ffe2b               mov eax, 0x2bfe0f38
2bfe0f10 e84b66ffff               call 0x2bfd7560
2bfe0f15 c705409cfe2b4c34fe2b     mov dword ptr [0x2bfe9c40], 0x2bfe344c
2bfe0f1f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfe0f26 e817000000               call 0x2bfe0f42
2bfe0f2b 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfe0f2e 8be5                     mov esp, ebp
2bfe0f30 64a300000000             mov dword ptr fs:[0], eax
2bfe0f36 5d                       pop ebp
2bfe0f37 c3                       ret 

; FUNCTION 2bfe1356
2bfe1356 53                       push ebx
2bfe1357 56                       push esi
2bfe1358 57                       push edi
2bfe1359 8bf9                     mov edi, ecx
2bfe135b ff15f0c5fe2b             call dword ptr [0x2bfec5f0]
2bfe1361 8bf0                     mov esi, eax
2bfe1363 833f00                   cmp dword ptr [edi], 0
2bfe1366 7537                     jne 0x2bfe139f
2bfe1368 833d1c9dfe2b00           cmp dword ptr [0x2bfe9d1c], 0
2bfe136f 7521                     jne 0x2bfe1392
2bfe1371 b9209dfe2b               mov ecx, 0x2bfe9d20
2bfe1376 85c9                     test ecx, ecx
2bfe1378 740e                     je 0x2bfe1388
2bfe137a 6a01                     push 1
2bfe137c e83efcffff               call 0x2bfe0fbf
2bfe1381 a31c9dfe2b               mov dword ptr [0x2bfe9d1c], eax
2bfe1386 eb0a                     jmp 0x2bfe1392
2bfe1388 c7051c9dfe2b00000000     mov dword ptr [0x2bfe9d1c], 0
2bfe1392 8b0d1c9dfe2b             mov ecx, dword ptr [0x2bfe9d1c]
2bfe1398 e874fcffff               call 0x2bfe1011
2bfe139d 8907                     mov dword ptr [edi], eax
2bfe139f ff37                     push dword ptr [edi]
2bfe13a1 8b0d1c9dfe2b             mov ecx, dword ptr [0x2bfe9d1c]
2bfe13a7 e8c4fdffff               call 0x2bfe1170
2bfe13ac 8bd8                     mov ebx, eax
2bfe13ae 85db                     test ebx, ebx
2bfe13b0 7514                     jne 0x2bfe13c6
2bfe13b2 ff542410                 call dword ptr [esp + 0x10]
2bfe13b6 50                       push eax
2bfe13b7 8bd8                     mov ebx, eax
2bfe13b9 ff37                     push dword ptr [edi]
2bfe13bb 8b0d1c9dfe2b             mov ecx, dword ptr [0x2bfe9d1c]
2bfe13c1 e8f0fdffff               call 0x2bfe11b6
2bfe13c6 56                       push esi
2bfe13c7 ff1574c5fe2b             call dword ptr [0x2bfec574]
2bfe13cd 8bc3                     mov eax, ebx
2bfe13cf 5f                       pop edi
2bfe13d0 5e                       pop esi
2bfe13d1 5b                       pop ebx
2bfe13d2 c20400                   ret 4

; FUNCTION 2bfe13fb
2bfe13fb b8fa14fe2b               mov eax, 0x2bfe14fa
2bfe1400 e85b61ffff               call 0x2bfd7560
2bfe1405 83ec10                   sub esp, 0x10
2bfe1408 53                       push ebx
2bfe1409 56                       push esi
2bfe140a 57                       push edi
2bfe140b 8bf1                     mov esi, ecx
2bfe140d 8965f0                   mov dword ptr [ebp - 0x10], esp
2bfe1410 ff15f0c5fe2b             call dword ptr [0x2bfec5f0]
2bfe1416 833d589dfe2b00           cmp dword ptr [0x2bfe9d58], 0
2bfe141d 8945e8                   mov dword ptr [ebp - 0x18], eax
2bfe1420 7538                     jne 0x2bfe145a
2bfe1422 ff1570c5fe2b             call dword ptr [0x2bfec570]
2bfe1428 a900000080               test eax, 0x80000000
2bfe142d 7409                     je 0x2bfe1438
2bfe142f 3c04                     cmp al, 4
2bfe1431 b801000000               mov eax, 1
2bfe1436 7202                     jb 0x2bfe143a
2bfe1438 33c0                     xor eax, eax
2bfe143a b9e09cfe2b               mov ecx, 0x2bfe9ce0
2bfe143f 85c9                     test ecx, ecx
2bfe1441 740d                     je 0x2bfe1450
2bfe1443 50                       push eax
2bfe1444 e876fbffff               call 0x2bfe0fbf
2bfe1449 a3589dfe2b               mov dword ptr [0x2bfe9d58], eax
2bfe144e eb0a                     jmp 0x2bfe145a
2bfe1450 c705589dfe2b00000000     mov dword ptr [0x2bfe9d58], 0
2bfe145a 33ff                     xor edi, edi
2bfe145c 897dfc                   mov dword ptr [ebp - 4], edi
2bfe145f a1589dfe2b               mov eax, dword ptr [0x2bfe9d58]
2bfe1464 83c020                   add eax, 0x20
2bfe1467 50                       push eax
2bfe1468 ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe146e 393e                     cmp dword ptr [esi], edi
2bfe1470 750d                     jne 0x2bfe147f
2bfe1472 8b0d589dfe2b             mov ecx, dword ptr [0x2bfe9d58]
2bfe1478 e894fbffff               call 0x2bfe1011
2bfe147d 8906                     mov dword ptr [esi], eax
2bfe147f ff36                     push dword ptr [esi]
2bfe1481 8b0d589dfe2b             mov ecx, dword ptr [0x2bfe9d58]
2bfe1487 e8e4fcffff               call 0x2bfe1170
2bfe148c 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfe148f 85c0                     test eax, eax
2bfe1491 7514                     jne 0x2bfe14a7
2bfe1493 ff5508                   call dword ptr [ebp + 8]
2bfe1496 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfe1499 50                       push eax
2bfe149a ff36                     push dword ptr [esi]
2bfe149c 8b0d589dfe2b             mov ecx, dword ptr [0x2bfe9d58]
2bfe14a2 e80ffdffff               call 0x2bfe11b6
2bfe14a7 a1589dfe2b               mov eax, dword ptr [0x2bfe9d58]
2bfe14ac 83c020                   add eax, 0x20
2bfe14af 50                       push eax
2bfe14b0 ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe14b6 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfe14bd ff75e8                   push dword ptr [ebp - 0x18]
2bfe14c0 ff1574c5fe2b             call dword ptr [0x2bfec574]
2bfe14c6 8b45ec                   mov eax, dword ptr [ebp - 0x14]
2bfe14c9 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bfe14cc 64890d00000000           mov dword ptr fs:[0], ecx
2bfe14d3 5f                       pop edi
2bfe14d4 5e                       pop esi
2bfe14d5 5b                       pop ebx
2bfe14d6 8be5                     mov esp, ebp
2bfe14d8 5d                       pop ebp
2bfe14d9 c20400                   ret 4

; FUNCTION 2bfe172a
2bfe172a 833de89dfe2b00           cmp dword ptr [0x2bfe9de8], 0
2bfe1731 7426                     je 0x2bfe1759
2bfe1733 6a02                     push 2
2bfe1735 ff15b4c6fe2b             call dword ptr [0x2bfec6b4]
2bfe173b 40                       inc eax
2bfe173c 6a03                     push 3
2bfe173e a3709dfe2b               mov dword ptr [0x2bfe9d70], eax
2bfe1743 ff15b4c6fe2b             call dword ptr [0x2bfec6b4]
2bfe1749 c705f89dfe2b01000000     mov dword ptr [0x2bfe9df8], 1
2bfe1753 40                       inc eax
2bfe1754 a3749dfe2b               mov dword ptr [0x2bfe9d74], eax
2bfe1759 c3                       ret 

; FUNCTION 2bfe175a
2bfe175a 6a02                     push 2
2bfe175c ff15b4c6fe2b             call dword ptr [0x2bfec6b4]
2bfe1762 6a03                     push 3
2bfe1764 a3709dfe2b               mov dword ptr [0x2bfe9d70], eax
2bfe1769 ff15b4c6fe2b             call dword ptr [0x2bfec6b4]
2bfe176f c705f89dfe2b00000000     mov dword ptr [0x2bfe9df8], 0
2bfe1779 a3749dfe2b               mov dword ptr [0x2bfe9d74], eax
2bfe177e c3                       ret 

; FUNCTION 2bfe1976
2bfe1976 833db89ffe2b00           cmp dword ptr [0x2bfe9fb8], 0
2bfe197d 56                       push esi
2bfe197e 57                       push edi
2bfe197f 7505                     jne 0x2bfe1986
2bfe1981 e879ffffff               call 0x2bfe18ff
2bfe1986 833dd89ffe2b00           cmp dword ptr [0x2bfe9fd8], 0
2bfe198d 0f85f7000000             jne 0x2bfe1a8a
2bfe1993 8b7c240c                 mov edi, dword ptr [esp + 0xc]
2bfe1997 83ffff                   cmp edi, -1
2bfe199a 7550                     jne 0x2bfe19ec
2bfe199c ff1538c5fe2b             call dword ptr [0x2bfec538]
2bfe19a2 3b05dc9ffe2b             cmp eax, dword ptr [0x2bfe9fdc]
2bfe19a8 750b                     jne 0x2bfe19b5
2bfe19aa ff059c9ffe2b             inc dword ptr [0x2bfe9f9c]
2bfe19b0 e9d5000000               jmp 0x2bfe1a8a
2bfe19b5 bec09ffe2b               mov esi, 0x2bfe9fc0
2bfe19ba 56                       push esi
2bfe19bb ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe19c1 6aff                     push -1
2bfe19c3 a1989ffe2b               mov eax, dword ptr [0x2bfe9f98]
2bfe19c8 50                       push eax
2bfe19c9 ff15b8c5fe2b             call dword ptr [0x2bfec5b8]
2bfe19cf 56                       push esi
2bfe19d0 ff059c9ffe2b             inc dword ptr [0x2bfe9f9c]
2bfe19d6 ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe19dc ff1538c5fe2b             call dword ptr [0x2bfec538]
2bfe19e2 a3dc9ffe2b               mov dword ptr [0x2bfe9fdc], eax
2bfe19e7 e99e000000               jmp 0x2bfe1a8a
2bfe19ec ff1538c5fe2b             call dword ptr [0x2bfec538]
2bfe19f2 3b05dc9ffe2b             cmp eax, dword ptr [0x2bfe9fdc]
2bfe19f8 7446                     je 0x2bfe1a40
2bfe19fa 68009efe2b               push 0x2bfe9e00
2bfe19ff ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe1a05 ff05e09ffe2b             inc dword ptr [0x2bfe9fe0]
2bfe1a0b 833de09ffe2b01           cmp dword ptr [0x2bfe9fe0], 1
2bfe1a12 7521                     jne 0x2bfe1a35
2bfe1a14 bec09ffe2b               mov esi, 0x2bfe9fc0
2bfe1a19 56                       push esi
2bfe1a1a ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe1a20 6aff                     push -1
2bfe1a22 a1989ffe2b               mov eax, dword ptr [0x2bfe9f98]
2bfe1a27 50                       push eax
2bfe1a28 ff15b8c5fe2b             call dword ptr [0x2bfec5b8]
2bfe1a2e 56                       push esi
2bfe1a2f ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe1a35 68009efe2b               push 0x2bfe9e00
2bfe1a3a ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe1a40 8d34bde89ffe2b           lea esi, [edi*4 + 0x2bfe9fe8]
2bfe1a47 833e00                   cmp dword ptr [esi], 0
2bfe1a4a 752e                     jne 0x2bfe1a7a
2bfe1a4c 68a09ffe2b               push 0x2bfe9fa0
2bfe1a51 ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe1a57 833e00                   cmp dword ptr [esi], 0
2bfe1a5a 7513                     jne 0x2bfe1a6f
2bfe1a5c 8bc7                     mov eax, edi
2bfe1a5e 6bc018                   imul eax, eax, 0x18
2bfe1a61 05309efe2b               add eax, 0x2bfe9e30
2bfe1a66 50                       push eax
2bfe1a67 ff15a4c5fe2b             call dword ptr [0x2bfec5a4]
2bfe1a6d ff06                     inc dword ptr [esi]
2bfe1a6f 68a09ffe2b               push 0x2bfe9fa0
2bfe1a74 ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe1a7a 6bff18                   imul edi, edi, 0x18
2bfe1a7d 81c7309efe2b             add edi, 0x2bfe9e30
2bfe1a83 57                       push edi
2bfe1a84 ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe1a8a 5f                       pop edi
2bfe1a8b 5e                       pop esi
2bfe1a8c c20400                   ret 4

; FUNCTION 2bfe1a8f
2bfe1a8f 56                       push esi
2bfe1a90 33f6                     xor esi, esi
2bfe1a92 3935d89ffe2b             cmp dword ptr [0x2bfe9fd8], esi
2bfe1a98 757e                     jne 0x2bfe1b18
2bfe1a9a 837c2408ff               cmp dword ptr [esp + 8], -1
2bfe1a9f 752c                     jne 0x2bfe1acd
2bfe1aa1 68189efe2b               push 0x2bfe9e18
2bfe1aa6 ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe1aac ff0d9c9ffe2b             dec dword ptr [0x2bfe9f9c]
2bfe1ab2 7512                     jne 0x2bfe1ac6
2bfe1ab4 a1989ffe2b               mov eax, dword ptr [0x2bfe9f98]
2bfe1ab9 8935dc9ffe2b             mov dword ptr [0x2bfe9fdc], esi
2bfe1abf 50                       push eax
2bfe1ac0 ff15bcc5fe2b             call dword ptr [0x2bfec5bc]
2bfe1ac6 68189efe2b               push 0x2bfe9e18
2bfe1acb eb45                     jmp 0x2bfe1b12
2bfe1acd 8b442408                 mov eax, dword ptr [esp + 8]
2bfe1ad1 6bc018                   imul eax, eax, 0x18
2bfe1ad4 05309efe2b               add eax, 0x2bfe9e30
2bfe1ad9 50                       push eax
2bfe1ada ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe1ae0 ff1538c5fe2b             call dword ptr [0x2bfec538]
2bfe1ae6 3b05dc9ffe2b             cmp eax, dword ptr [0x2bfe9fdc]
2bfe1aec 742a                     je 0x2bfe1b18
2bfe1aee 68009efe2b               push 0x2bfe9e00
2bfe1af3 ff1584c5fe2b             call dword ptr [0x2bfec584]
2bfe1af9 ff0de09ffe2b             dec dword ptr [0x2bfe9fe0]
2bfe1aff 750c                     jne 0x2bfe1b0d
2bfe1b01 a1989ffe2b               mov eax, dword ptr [0x2bfe9f98]
2bfe1b06 50                       push eax
2bfe1b07 ff15bcc5fe2b             call dword ptr [0x2bfec5bc]
2bfe1b0d 68009efe2b               push 0x2bfe9e00
2bfe1b12 ff1590c5fe2b             call dword ptr [0x2bfec590]
2bfe1b18 5e                       pop esi
2bfe1b19 c20400                   ret 4
