0042b210 668b442408               mov ax, word ptr [esp + 8]
0042b215 83ec20                   sub esp, 0x20
0042b218 663d5400                 cmp ax, 0x54
0042b21c 53                       push ebx
0042b21d 8bd9                     mov ebx, ecx
0042b21f 7c36                     jl 0x42b257
0042b221 663d7200                 cmp ax, 0x72
0042b225 7f30                     jg 0x42b257
0042b227 8b8b04020000             mov ecx, dword ptr [ebx + 0x204]
0042b22d 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b233 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b239 8d0c49                   lea ecx, [ecx + ecx*2]
0042b23c d1e1                     shl ecx, 1
0042b23e 898c9088020000           mov dword ptr [eax + edx*4 + 0x288], ecx
0042b245 b8483f8000               mov eax, 0x803f48
0042b24a 85c0                     test eax, eax
0042b24c 0f8457010000             je 0x42b3a9
0042b252 e92b010000               jmp 0x42b382
0042b257 663d7800                 cmp ax, 0x78
0042b25b 7c38                     jl 0x42b295
0042b25d 663d9600                 cmp ax, 0x96
0042b261 7f32                     jg 0x42b295
0042b263 8b8b04020000             mov ecx, dword ptr [ebx + 0x204]
0042b269 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b26f 8d1449                   lea edx, [ecx + ecx*2]
0042b272 8d4c1201                 lea ecx, [edx + edx + 1]
0042b276 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b27c 898c9088020000           mov dword ptr [eax + edx*4 + 0x288], ecx
0042b283 b8483f8000               mov eax, 0x803f48
0042b288 85c0                     test eax, eax
0042b28a 0f8419010000             je 0x42b3a9
0042b290 e9ed000000               jmp 0x42b382
0042b295 663d9b00                 cmp ax, 0x9b
0042b299 7c38                     jl 0x42b2d3
0042b29b 663db900                 cmp ax, 0xb9
0042b29f 7f32                     jg 0x42b2d3
0042b2a1 8b8b04020000             mov ecx, dword ptr [ebx + 0x204]
0042b2a7 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b2ad 8d1449                   lea edx, [ecx + ecx*2]
0042b2b0 8d4c1202                 lea ecx, [edx + edx + 2]
0042b2b4 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b2ba 898c9088020000           mov dword ptr [eax + edx*4 + 0x288], ecx
0042b2c1 b8483f8000               mov eax, 0x803f48
0042b2c6 85c0                     test eax, eax
0042b2c8 0f84db000000             je 0x42b3a9
0042b2ce e9af000000               jmp 0x42b382
0042b2d3 663dc000                 cmp ax, 0xc0
0042b2d7 7c35                     jl 0x42b30e
0042b2d9 663dde00                 cmp ax, 0xde
0042b2dd 7f2f                     jg 0x42b30e
0042b2df 8b8b04020000             mov ecx, dword ptr [ebx + 0x204]
0042b2e5 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b2eb 8d1449                   lea edx, [ecx + ecx*2]
0042b2ee 8d4c1203                 lea ecx, [edx + edx + 3]
0042b2f2 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b2f8 898c9088020000           mov dword ptr [eax + edx*4 + 0x288], ecx
0042b2ff b8483f8000               mov eax, 0x803f48
0042b304 85c0                     test eax, eax
0042b306 0f849d000000             je 0x42b3a9
0042b30c eb74                     jmp 0x42b382
0042b30e 663de200                 cmp ax, 0xe2
0042b312 7c31                     jl 0x42b345
0042b314 663d0001                 cmp ax, 0x100
0042b318 7f2b                     jg 0x42b345
0042b31a 8b8b04020000             mov ecx, dword ptr [ebx + 0x204]
0042b320 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b326 8d1449                   lea edx, [ecx + ecx*2]
0042b329 8d4c1204                 lea ecx, [edx + edx + 4]
0042b32d 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b333 898c9088020000           mov dword ptr [eax + edx*4 + 0x288], ecx
0042b33a b8483f8000               mov eax, 0x803f48
0042b33f 85c0                     test eax, eax
0042b341 7466                     je 0x42b3a9
0042b343 eb3d                     jmp 0x42b382
0042b345 663d0401                 cmp ax, 0x104
0042b349 0f8c71010000             jl 0x42b4c0
0042b34f 663d2201                 cmp ax, 0x122
0042b353 0f8f67010000             jg 0x42b4c0
0042b359 8b8b04020000             mov ecx, dword ptr [ebx + 0x204]
0042b35f 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b365 8d1449                   lea edx, [ecx + ecx*2]
0042b368 8d4c1205                 lea ecx, [edx + edx + 5]
0042b36c 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b372 898c9088020000           mov dword ptr [eax + edx*4 + 0x288], ecx
0042b379 b8483f8000               mov eax, 0x803f48
0042b37e 85c0                     test eax, eax
0042b380 7427                     je 0x42b3a9
0042b382 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
0042b388 6a00                     push 0
0042b38a 6a00                     push 0
0042b38c 6aff                     push -1
0042b38e 51                       push ecx
0042b38f 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
0042b395 6a00                     push 0
0042b397 6a01                     push 1
0042b399 6a00                     push 0
0042b39b 6a00                     push 0
0042b39d 6aff                     push -1
0042b39f 68483f8000               push 0x803f48
0042b3a4 e8f70e0200               call 0x44c2a0
0042b3a9 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b3af 56                       push esi
0042b3b0 57                       push edi
0042b3b1 8b9080020000             mov edx, dword ptr [eax + 0x280]
0042b3b7 83bc9088020000ff         cmp dword ptr [eax + edx*4 + 0x288], -1
0042b3bf 7441                     je 0x42b402
0042b3c1 8b8bfc010000             mov ecx, dword ptr [ebx + 0x1fc]
0042b3c7 6a00                     push 0
0042b3c9 8b01                     mov eax, dword ptr [ecx]
0042b3cb ff5030                   call dword ptr [eax + 0x30]
0042b3ce 8b83fc010000             mov eax, dword ptr [ebx + 0x1fc]
0042b3d4 8d88c4000000             lea ecx, [eax + 0xc4]
0042b3da 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b3e0 8bb080020000             mov esi, dword ptr [eax + 0x280]
0042b3e6 8b11                     mov edx, dword ptr [ecx]
0042b3e8 8b84b088020000           mov eax, dword ptr [eax + esi*4 + 0x288]
0042b3ef 50                       push eax
0042b3f0 6a00                     push 0
0042b3f2 ff5208                   call dword ptr [edx + 8]
0042b3f5 8b8bfc010000             mov ecx, dword ptr [ebx + 0x1fc]
0042b3fb 6a01                     push 1
0042b3fd 8b11                     mov edx, dword ptr [ecx]
0042b3ff ff5238                   call dword ptr [edx + 0x38]
0042b402 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0042b408 8b8880020000             mov ecx, dword ptr [eax + 0x280]
0042b40e 8b848888020000           mov eax, dword ptr [eax + ecx*4 + 0x288]
0042b415 8d70f6                   lea esi, [eax - 0xa]
0042b418 83fe1d                   cmp esi, 0x1d
0042b41b 7732                     ja 0x42b44f
0042b41d 33d2                     xor edx, edx
0042b41f 8a96e4b44200             mov dl, byte ptr [esi + 0x42b4e4]
0042b425 ff2495ccb44200           jmp dword ptr [edx*4 + 0x42b4cc]
0042b42c b807080000               mov eax, 0x807
0042b431 eb2d                     jmp 0x42b460
0042b433 b806080000               mov eax, 0x806
0042b438 eb26                     jmp 0x42b460
0042b43a b89c020000               mov eax, 0x29c
0042b43f eb1f                     jmp 0x42b460
0042b441 b89d020000               mov eax, 0x29d
0042b446 eb18                     jmp 0x42b460
0042b448 b89e020000               mov eax, 0x29e
0042b44d eb11                     jmp 0x42b460
0042b44f 83f80b                   cmp eax, 0xb
0042b452 7c07                     jl 0x42b45b
0042b454 0578020000               add eax, 0x278
0042b459 eb05                     jmp 0x42b460
0042b45b 0577020000               add eax, 0x277
0042b460 50                       push eax
0042b461 8d442410                 lea eax, [esp + 0x10]
0042b465 68882c8000               push 0x802c88
0042b46a 50                       push eax
0042b46b e82e2c3b00               call 0x7de09e
0042b470 8d7c2418                 lea edi, [esp + 0x18]
0042b474 83c9ff                   or ecx, 0xffffffff
0042b477 33c0                     xor eax, eax
0042b479 83c40c                   add esp, 0xc
0042b47c f2ae                     repne scasb al, byte ptr es:[edi]
0042b47e f7d1                     not ecx
0042b480 2bf9                     sub edi, ecx
0042b482 8d9338010000             lea edx, [ebx + 0x138]
0042b488 8bc1                     mov eax, ecx
0042b48a 8bf7                     mov esi, edi
0042b48c 8bfa                     mov edi, edx
0042b48e c1e902                   shr ecx, 2
0042b491 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042b493 8bc8                     mov ecx, eax
0042b495 83e103                   and ecx, 3
0042b498 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042b49a 8d4c240c                 lea ecx, [esp + 0xc]
0042b49e 51                       push ecx
0042b49f 8bcb                     mov ecx, ebx
0042b4a1 e8ea1cffff               call 0x41d190
0042b4a6 68541f8000               push 0x801f54
0042b4ab 8bcb                     mov ecx, ebx
0042b4ad e89e1dffff               call 0x41d250
0042b4b2 5f                       pop edi
0042b4b3 5e                       pop esi
0042b4b4 b801000000               mov eax, 1
0042b4b9 5b                       pop ebx
0042b4ba 83c420                   add esp, 0x20
0042b4bd c20800                   ret 8
0042b4c0 33c0                     xor eax, eax
0042b4c2 5b                       pop ebx
0042b4c3 83c420                   add esp, 0x20
0042b4c6 c20800                   ret 8
