00439ac0 81ec90000000             sub esp, 0x90
00439ac6 53                       push ebx
00439ac7 8bd9                     mov ebx, ecx
00439ac9 6683bb9c04000000         cmp word ptr [ebx + 0x49c], 0
00439ad1 0f8471020000             je 0x439d48
00439ad7 66c7837c0600000000       mov word ptr [ebx + 0x67c], 0
00439ae0 e89d433a00               call 0x7dde82
00439ae5 99                       cdq 
00439ae6 b903000000               mov ecx, 3
00439aeb f7f9                     idiv ecx
00439aed 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00439af3 89542404                 mov dword ptr [esp + 4], edx
00439af7 8d0c42                   lea ecx, [edx + eax*2]
00439afa 03c1                     add eax, ecx
00439afc 8b0c85e0508000           mov ecx, dword ptr [eax*4 + 0x8050e0]
00439b03 803900                   cmp byte ptr [ecx], 0
00439b06 8d0485e0508000           lea eax, [eax*4 + 0x8050e0]
00439b0d 7518                     jne 0x439b27
00439b0f 85d2                     test edx, edx
00439b11 0f842d020000             je 0x439d44
00439b17 8b48fc                   mov ecx, dword ptr [eax - 4]
00439b1a 83e804                   sub eax, 4
00439b1d 4a                       dec edx
00439b1e 803900                   cmp byte ptr [ecx], 0
00439b21 74ec                     je 0x439b0f
00439b23 89542404                 mov dword ptr [esp + 4], edx
00439b27 e856433a00               call 0x7dde82
00439b2c 2501000080               and eax, 0x80000001
00439b31 7905                     jns 0x439b38
00439b33 48                       dec eax
00439b34 83c8fe                   or eax, 0xfffffffe
00439b37 40                       inc eax
00439b38 740c                     je 0x439b46
00439b3a c7838806000001000000     mov dword ptr [ebx + 0x688], 1
00439b44 eb0a                     jmp 0x439b50
00439b46 c78388060000ffffffff     mov dword ptr [ebx + 0x688], 0xffffffff
00439b50 55                       push ebp
00439b51 8d9370060000             lea edx, [ebx + 0x670]
00439b57 56                       push esi
00439b58 57                       push edi
00439b59 c744241840518000         mov dword ptr [esp + 0x18], 0x805140
00439b61 89542414                 mov dword ptr [esp + 0x14], edx
00439b65 83c9ff                   or ecx, 0xffffffff
00439b68 8dbbcc010000             lea edi, [ebx + 0x1cc]
00439b6e 33c0                     xor eax, eax
00439b70 8d54241c                 lea edx, [esp + 0x1c]
00439b74 f2ae                     repne scasb al, byte ptr es:[edi]
00439b76 f7d1                     not ecx
00439b78 2bf9                     sub edi, ecx
00439b7a 8bc1                     mov eax, ecx
00439b7c 8bf7                     mov esi, edi
00439b7e c1e902                   shr ecx, 2
00439b81 8bfa                     mov edi, edx
00439b83 8d54241c                 lea edx, [esp + 0x1c]
00439b87 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439b89 8bc8                     mov ecx, eax
00439b8b 33c0                     xor eax, eax
00439b8d 83e103                   and ecx, 3
00439b90 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439b92 83c9ff                   or ecx, 0xffffffff
00439b95 bf58588000               mov edi, 0x805858
00439b9a f2ae                     repne scasb al, byte ptr es:[edi]
00439b9c f7d1                     not ecx
00439b9e 2bf9                     sub edi, ecx
00439ba0 8be9                     mov ebp, ecx
00439ba2 8bf7                     mov esi, edi
00439ba4 83c9ff                   or ecx, 0xffffffff
00439ba7 8bfa                     mov edi, edx
00439ba9 f2ae                     repne scasb al, byte ptr es:[edi]
00439bab 8bcd                     mov ecx, ebp
00439bad 4f                       dec edi
00439bae c1e902                   shr ecx, 2
00439bb1 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439bb3 8bcd                     mov ecx, ebp
00439bb5 8b9300040000             mov edx, dword ptr [ebx + 0x400]
00439bbb 83e103                   and ecx, 3
00439bbe 8d6c241c                 lea ebp, [esp + 0x1c]
00439bc2 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439bc4 8b3c95c0508000           mov edi, dword ptr [edx*4 + 0x8050c0]
00439bcb 83c9ff                   or ecx, 0xffffffff
00439bce f2ae                     repne scasb al, byte ptr es:[edi]
00439bd0 f7d1                     not ecx
00439bd2 2bf9                     sub edi, ecx
00439bd4 8bf7                     mov esi, edi
00439bd6 8bfd                     mov edi, ebp
00439bd8 8be9                     mov ebp, ecx
00439bda 83c9ff                   or ecx, 0xffffffff
00439bdd f2ae                     repne scasb al, byte ptr es:[edi]
00439bdf 8bcd                     mov ecx, ebp
00439be1 4f                       dec edi
00439be2 c1e902                   shr ecx, 2
00439be5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439be7 8b442410                 mov eax, dword ptr [esp + 0x10]
00439beb 8bcd                     mov ecx, ebp
00439bed 83e103                   and ecx, 3
00439bf0 8d6c241c                 lea ebp, [esp + 0x1c]
00439bf4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439bf6 8d0c50                   lea ecx, [eax + edx*2]
00439bf9 33c0                     xor eax, eax
00439bfb 03d1                     add edx, ecx
00439bfd 83c9ff                   or ecx, 0xffffffff
00439c00 8b3c95e0508000           mov edi, dword ptr [edx*4 + 0x8050e0]
00439c07 f2ae                     repne scasb al, byte ptr es:[edi]
00439c09 f7d1                     not ecx
00439c0b 2bf9                     sub edi, ecx
00439c0d 8bf7                     mov esi, edi
00439c0f 8bd1                     mov edx, ecx
00439c11 8bfd                     mov edi, ebp
00439c13 83c9ff                   or ecx, 0xffffffff
00439c16 f2ae                     repne scasb al, byte ptr es:[edi]
00439c18 8bca                     mov ecx, edx
00439c1a 4f                       dec edi
00439c1b c1e902                   shr ecx, 2
00439c1e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439c20 8bca                     mov ecx, edx
00439c22 8b6c2418                 mov ebp, dword ptr [esp + 0x18]
00439c26 83e103                   and ecx, 3
00439c29 8d54241c                 lea edx, [esp + 0x1c]
00439c2d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439c2f 8b7d00                   mov edi, dword ptr [ebp]
00439c32 83c9ff                   or ecx, 0xffffffff
00439c35 f2ae                     repne scasb al, byte ptr es:[edi]
00439c37 f7d1                     not ecx
00439c39 2bf9                     sub edi, ecx
00439c3b 8bf7                     mov esi, edi
00439c3d 8bfa                     mov edi, edx
00439c3f 8bd1                     mov edx, ecx
00439c41 83c9ff                   or ecx, 0xffffffff
00439c44 f2ae                     repne scasb al, byte ptr es:[edi]
00439c46 8bca                     mov ecx, edx
00439c48 4f                       dec edi
00439c49 c1e902                   shr ecx, 2
00439c4c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439c4e 8b8388060000             mov eax, dword ptr [ebx + 0x688]
00439c54 8bca                     mov ecx, edx
00439c56 83e103                   and ecx, 3
00439c59 83f801                   cmp eax, 1
00439c5c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439c5e 752e                     jne 0x439c8e
00439c60 bf54588000               mov edi, 0x805854
00439c65 83c9ff                   or ecx, 0xffffffff
00439c68 33c0                     xor eax, eax
00439c6a 8d54241c                 lea edx, [esp + 0x1c]
00439c6e f2ae                     repne scasb al, byte ptr es:[edi]
00439c70 f7d1                     not ecx
00439c72 2bf9                     sub edi, ecx
00439c74 8bf7                     mov esi, edi
00439c76 8bfa                     mov edi, edx
00439c78 8bd1                     mov edx, ecx
00439c7a 83c9ff                   or ecx, 0xffffffff
00439c7d f2ae                     repne scasb al, byte ptr es:[edi]
00439c7f 8bca                     mov ecx, edx
00439c81 4f                       dec edi
00439c82 c1e902                   shr ecx, 2
00439c85 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439c87 8bca                     mov ecx, edx
00439c89 83e103                   and ecx, 3
00439c8c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439c8e bf24588000               mov edi, 0x805824
00439c93 83c9ff                   or ecx, 0xffffffff
00439c96 33c0                     xor eax, eax
00439c98 8d54241c                 lea edx, [esp + 0x1c]
00439c9c f2ae                     repne scasb al, byte ptr es:[edi]
00439c9e f7d1                     not ecx
00439ca0 2bf9                     sub edi, ecx
00439ca2 8bf7                     mov esi, edi
00439ca4 8bfa                     mov edi, edx
00439ca6 8bd1                     mov edx, ecx
00439ca8 83c9ff                   or ecx, 0xffffffff
00439cab f2ae                     repne scasb al, byte ptr es:[edi]
00439cad 8bca                     mov ecx, edx
00439caf 4f                       dec edi
00439cb0 c1e902                   shr ecx, 2
00439cb3 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439cb5 8bca                     mov ecx, edx
00439cb7 8d54241c                 lea edx, [esp + 0x1c]
00439cbb 83e103                   and ecx, 3
00439cbe 52                       push edx
00439cbf f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439cc1 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00439cc7 8b01                     mov eax, dword ptr [ecx]
00439cc9 ff5004                   call dword ptr [eax + 4]
00439ccc 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00439cd0 85c0                     test eax, eax
00439cd2 8901                     mov dword ptr [ecx], eax
00439cd4 742c                     je 0x439d02
00439cd6 83c504                   add ebp, 4
00439cd9 83c104                   add ecx, 4
00439cdc 81fd48518000             cmp ebp, 0x805148
00439ce2 896c2418                 mov dword ptr [esp + 0x18], ebp
00439ce6 894c2414                 mov dword ptr [esp + 0x14], ecx
00439cea 0f8e75feffff             jle 0x439b65
00439cf0 8bcb                     mov ecx, ebx
00439cf2 e859000000               call 0x439d50
00439cf7 5f                       pop edi
00439cf8 5e                       pop esi
00439cf9 5d                       pop ebp
00439cfa 5b                       pop ebx
00439cfb 81c490000000             add esp, 0x90
00439d01 c3                       ret 
00439d02 8b3510027f00             mov esi, dword ptr [0x7f0210]
00439d08 68d0028000               push 0x8002d0
00439d0d ffd6                     call esi
00439d0f 6868078000               push 0x800768
00439d14 ffd6                     call esi
00439d16 8d54241c                 lea edx, [esp + 0x1c]
00439d1a 52                       push edx
00439d1b ffd6                     call esi
00439d1d 6868078000               push 0x800768
00439d22 ffd6                     call esi
00439d24 68d0028000               push 0x8002d0
00439d29 ffd6                     call esi
00439d2b 68d0028000               push 0x8002d0
00439d30 ffd6                     call esi
00439d32 8bcb                     mov ecx, ebx
00439d34 e817000000               call 0x439d50
00439d39 5f                       pop edi
00439d3a 5e                       pop esi
00439d3b 5d                       pop ebp
00439d3c 5b                       pop ebx
00439d3d 81c490000000             add esp, 0x90
00439d43 c3                       ret 
00439d44 89542404                 mov dword ptr [esp + 4], edx
00439d48 5b                       pop ebx
00439d49 81c490000000             add esp, 0x90
00439d4f c3                       ret 
