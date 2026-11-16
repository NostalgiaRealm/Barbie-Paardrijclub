0044d080 81ec90000000             sub esp, 0x90
0044d086 53                       push ebx
0044d087 55                       push ebp
0044d088 56                       push esi
0044d089 8bb1dc000000             mov esi, dword ptr [ecx + 0xdc]
0044d08f 85f6                     test esi, esi
0044d091 57                       push edi
0044d092 894c2410                 mov dword ptr [esp + 0x10], ecx
0044d096 7505                     jne 0x44d09d
0044d098 bed4988000               mov esi, 0x8098d4
0044d09d 8bfe                     mov edi, esi
0044d09f 83c9ff                   or ecx, 0xffffffff
0044d0a2 33c0                     xor eax, eax
0044d0a4 8b9c24a8000000           mov ebx, dword ptr [esp + 0xa8]
0044d0ab f2ae                     repne scasb al, byte ptr es:[edi]
0044d0ad f7d1                     not ecx
0044d0af 49                       dec ecx
0044d0b0 8be9                     mov ebp, ecx
0044d0b2 8bcb                     mov ecx, ebx
0044d0b4 896c2414                 mov dword ptr [esp + 0x14], ebp
0044d0b8 8d4501                   lea eax, [ebp + 1]
0044d0bb 50                       push eax
0044d0bc e85f1f0100               call 0x45f020
0044d0c1 8bfe                     mov edi, esi
0044d0c3 83c9ff                   or ecx, 0xffffffff
0044d0c6 33c0                     xor eax, eax
0044d0c8 f2ae                     repne scasb al, byte ptr es:[edi]
0044d0ca f7d1                     not ecx
0044d0cc 2bf9                     sub edi, ecx
0044d0ce 8bd1                     mov edx, ecx
0044d0d0 8bf7                     mov esi, edi
0044d0d2 8b3b                     mov edi, dword ptr [ebx]
0044d0d4 c1e902                   shr ecx, 2
0044d0d7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d0d9 8bca                     mov ecx, edx
0044d0db 83e103                   and ecx, 3
0044d0de f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d0e0 8bb424a4000000           mov esi, dword ptr [esp + 0xa4]
0044d0e7 83c9ff                   or ecx, 0xffffffff
0044d0ea 8bfe                     mov edi, esi
0044d0ec 66896b04                 mov word ptr [ebx + 4], bp
0044d0f0 f2ae                     repne scasb al, byte ptr es:[edi]
0044d0f2 8b442414                 mov eax, dword ptr [esp + 0x14]
0044d0f6 f7d1                     not ecx
0044d0f8 49                       dec ecx
0044d0f9 8be9                     mov ebp, ecx
0044d0fb 8bcb                     mov ecx, ebx
0044d0fd 03e8                     add ebp, eax
0044d0ff 8d4501                   lea eax, [ebp + 1]
0044d102 50                       push eax
0044d103 e8181f0100               call 0x45f020
0044d108 8bfe                     mov edi, esi
0044d10a 83c9ff                   or ecx, 0xffffffff
0044d10d 33c0                     xor eax, eax
0044d10f f2ae                     repne scasb al, byte ptr es:[edi]
0044d111 f7d1                     not ecx
0044d113 2bf9                     sub edi, ecx
0044d115 8bf7                     mov esi, edi
0044d117 8b3b                     mov edi, dword ptr [ebx]
0044d119 8bd1                     mov edx, ecx
0044d11b 83c9ff                   or ecx, 0xffffffff
0044d11e f2ae                     repne scasb al, byte ptr es:[edi]
0044d120 8bca                     mov ecx, edx
0044d122 4f                       dec edi
0044d123 c1e902                   shr ecx, 2
0044d126 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d128 8bca                     mov ecx, edx
0044d12a 83e103                   and ecx, 3
0044d12d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d12f 8b03                     mov eax, dword ptr [ebx]
0044d131 66896b04                 mov word ptr [ebx + 4], bp
0044d135 85c0                     test eax, eax
0044d137 7505                     jne 0x44d13e
0044d139 b8d4988000               mov eax, 0x8098d4
0044d13e 8d4c2418                 lea ecx, [esp + 0x18]
0044d142 6800400000               push 0x4000
0044d147 51                       push ecx
0044d148 50                       push eax
0044d149 ff1538017f00             call dword ptr [0x7f0138]
0044d14f 83f8ff                   cmp eax, -1
0044d152 7412                     je 0x44d166
0044d154 b801000000               mov eax, 1
0044d159 5f                       pop edi
0044d15a 5e                       pop esi
0044d15b 5d                       pop ebp
0044d15c 5b                       pop ebx
0044d15d 81c490000000             add esp, 0x90
0044d163 c20800                   ret 8
0044d166 8b542410                 mov edx, dword ptr [esp + 0x10]
0044d16a 8bb2e4000000             mov esi, dword ptr [edx + 0xe4]
0044d170 85f6                     test esi, esi
0044d172 7505                     jne 0x44d179
0044d174 bed4988000               mov esi, 0x8098d4
0044d179 8bfe                     mov edi, esi
0044d17b 83c9ff                   or ecx, 0xffffffff
0044d17e 33c0                     xor eax, eax
0044d180 f2ae                     repne scasb al, byte ptr es:[edi]
0044d182 f7d1                     not ecx
0044d184 49                       dec ecx
0044d185 8be9                     mov ebp, ecx
0044d187 8bcb                     mov ecx, ebx
0044d189 896c2410                 mov dword ptr [esp + 0x10], ebp
0044d18d 8d4501                   lea eax, [ebp + 1]
0044d190 50                       push eax
0044d191 e88a1e0100               call 0x45f020
0044d196 8bfe                     mov edi, esi
0044d198 83c9ff                   or ecx, 0xffffffff
0044d19b 33c0                     xor eax, eax
0044d19d f2ae                     repne scasb al, byte ptr es:[edi]
0044d19f f7d1                     not ecx
0044d1a1 2bf9                     sub edi, ecx
0044d1a3 8bd1                     mov edx, ecx
0044d1a5 8bf7                     mov esi, edi
0044d1a7 8b3b                     mov edi, dword ptr [ebx]
0044d1a9 c1e902                   shr ecx, 2
0044d1ac f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d1ae 8bca                     mov ecx, edx
0044d1b0 83e103                   and ecx, 3
0044d1b3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d1b5 8bbc24a4000000           mov edi, dword ptr [esp + 0xa4]
0044d1bc 83c9ff                   or ecx, 0xffffffff
0044d1bf 66896b04                 mov word ptr [ebx + 4], bp
0044d1c3 f2ae                     repne scasb al, byte ptr es:[edi]
0044d1c5 8b442410                 mov eax, dword ptr [esp + 0x10]
0044d1c9 f7d1                     not ecx
0044d1cb 49                       dec ecx
0044d1cc 8be9                     mov ebp, ecx
0044d1ce 8bcb                     mov ecx, ebx
0044d1d0 03e8                     add ebp, eax
0044d1d2 8d4501                   lea eax, [ebp + 1]
0044d1d5 50                       push eax
0044d1d6 e8451e0100               call 0x45f020
0044d1db 8bbc24a4000000           mov edi, dword ptr [esp + 0xa4]
0044d1e2 83c9ff                   or ecx, 0xffffffff
0044d1e5 33c0                     xor eax, eax
0044d1e7 f2ae                     repne scasb al, byte ptr es:[edi]
0044d1e9 f7d1                     not ecx
0044d1eb 2bf9                     sub edi, ecx
0044d1ed 8bf7                     mov esi, edi
0044d1ef 8b3b                     mov edi, dword ptr [ebx]
0044d1f1 8bd1                     mov edx, ecx
0044d1f3 83c9ff                   or ecx, 0xffffffff
0044d1f6 f2ae                     repne scasb al, byte ptr es:[edi]
0044d1f8 8bca                     mov ecx, edx
0044d1fa 4f                       dec edi
0044d1fb c1e902                   shr ecx, 2
0044d1fe f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d200 8bca                     mov ecx, edx
0044d202 83e103                   and ecx, 3
0044d205 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d207 8b03                     mov eax, dword ptr [ebx]
0044d209 66896b04                 mov word ptr [ebx + 4], bp
0044d20d 85c0                     test eax, eax
0044d20f 7505                     jne 0x44d216
0044d211 b8d4988000               mov eax, 0x8098d4
0044d216 8d4c2418                 lea ecx, [esp + 0x18]
0044d21a 6800400000               push 0x4000
0044d21f 51                       push ecx
0044d220 50                       push eax
0044d221 ff1538017f00             call dword ptr [0x7f0138]
0044d227 83f8ff                   cmp eax, -1
0044d22a 7412                     je 0x44d23e
0044d22c b801000000               mov eax, 1
0044d231 5f                       pop edi
0044d232 5e                       pop esi
0044d233 5d                       pop ebp
0044d234 5b                       pop ebx
0044d235 81c490000000             add esp, 0x90
0044d23b c20800                   ret 8
0044d23e bfd4988000               mov edi, 0x8098d4
0044d243 83c9ff                   or ecx, 0xffffffff
0044d246 33c0                     xor eax, eax
0044d248 f2ae                     repne scasb al, byte ptr es:[edi]
0044d24a f7d1                     not ecx
0044d24c 49                       dec ecx
0044d24d 8be9                     mov ebp, ecx
0044d24f 8bcb                     mov ecx, ebx
0044d251 8d5501                   lea edx, [ebp + 1]
0044d254 52                       push edx
0044d255 e8c61d0100               call 0x45f020
0044d25a bfd4988000               mov edi, 0x8098d4
0044d25f 83c9ff                   or ecx, 0xffffffff
0044d262 33c0                     xor eax, eax
0044d264 f2ae                     repne scasb al, byte ptr es:[edi]
0044d266 f7d1                     not ecx
0044d268 2bf9                     sub edi, ecx
0044d26a 8bc1                     mov eax, ecx
0044d26c 8bf7                     mov esi, edi
0044d26e 8b3b                     mov edi, dword ptr [ebx]
0044d270 c1e902                   shr ecx, 2
0044d273 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d275 8bc8                     mov ecx, eax
0044d277 83e103                   and ecx, 3
0044d27a 33c0                     xor eax, eax
0044d27c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d27e 5f                       pop edi
0044d27f 66896b04                 mov word ptr [ebx + 4], bp
0044d283 5e                       pop esi
0044d284 5d                       pop ebp
0044d285 5b                       pop ebx
0044d286 81c490000000             add esp, 0x90
0044d28c c20800                   ret 8
