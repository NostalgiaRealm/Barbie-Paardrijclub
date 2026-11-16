0044c060 6aff                     push -1
0044c062 68c6bb7e00               push 0x7ebbc6
0044c067 64a100000000             mov eax, dword ptr fs:[0]
0044c06d 50                       push eax
0044c06e 64892500000000           mov dword ptr fs:[0], esp
0044c075 83ec08                   sub esp, 8
0044c078 8b81d0000000             mov eax, dword ptr [ecx + 0xd0]
0044c07e 53                       push ebx
0044c07f 55                       push ebp
0044c080 56                       push esi
0044c081 85c0                     test eax, eax
0044c083 57                       push edi
0044c084 894c2414                 mov dword ptr [esp + 0x14], ecx
0044c088 7507                     jne 0x44c091
0044c08a 33c0                     xor eax, eax
0044c08c e9f6010000               jmp 0x44c287
0044c091 8b742428                 mov esi, dword ptr [esp + 0x28]
0044c095 56                       push esi
0044c096 e8a5060000               call 0x44c740
0044c09b 85c0                     test eax, eax
0044c09d 7415                     je 0x44c0b4
0044c09f 66837c242c00             cmp word ptr [esp + 0x2c], 0
0044c0a5 0f84dc010000             je 0x44c287
0044c0ab 66ff4004                 inc word ptr [eax + 4]
0044c0af e9d3010000               jmp 0x44c287
0044c0b4 66837c243000             cmp word ptr [esp + 0x30], 0
0044c0ba 7423                     je 0x44c0df
0044c0bc 6a38                     push 0x38
0044c0be e828193900               call 0x7dd9eb
0044c0c3 83c404                   add esp, 4
0044c0c6 89442430                 mov dword ptr [esp + 0x30], eax
0044c0ca 85c0                     test eax, eax
0044c0cc c744242000000000         mov dword ptr [esp + 0x20], 0
0044c0d4 742c                     je 0x44c102
0044c0d6 8bc8                     mov ecx, eax
0044c0d8 e843350000               call 0x44f620
0044c0dd eb25                     jmp 0x44c104
0044c0df 6a30                     push 0x30
0044c0e1 e805193900               call 0x7dd9eb
0044c0e6 83c404                   add esp, 4
0044c0e9 89442430                 mov dword ptr [esp + 0x30], eax
0044c0ed 85c0                     test eax, eax
0044c0ef c744242001000000         mov dword ptr [esp + 0x20], 1
0044c0f7 7409                     je 0x44c102
0044c0f9 8bc8                     mov ecx, eax
0044c0fb e840300000               call 0x44f140
0044c100 eb02                     jmp 0x44c104
0044c102 33c0                     xor eax, eax
0044c104 8bd8                     mov ebx, eax
0044c106 8bfe                     mov edi, esi
0044c108 83c9ff                   or ecx, 0xffffffff
0044c10b 33c0                     xor eax, eax
0044c10d f2ae                     repne scasb al, byte ptr es:[edi]
0044c10f f7d1                     not ecx
0044c111 49                       dec ecx
0044c112 8d6b0c                   lea ebp, [ebx + 0xc]
0044c115 894c2430                 mov dword ptr [esp + 0x30], ecx
0044c119 41                       inc ecx
0044c11a 51                       push ecx
0044c11b 8bcd                     mov ecx, ebp
0044c11d c7442424ffffffff         mov dword ptr [esp + 0x24], 0xffffffff
0044c125 e8f62e0100               call 0x45f020
0044c12a 8bfe                     mov edi, esi
0044c12c 83c9ff                   or ecx, 0xffffffff
0044c12f 33c0                     xor eax, eax
0044c131 f2ae                     repne scasb al, byte ptr es:[edi]
0044c133 f7d1                     not ecx
0044c135 2bf9                     sub edi, ecx
0044c137 8bc1                     mov eax, ecx
0044c139 8bf7                     mov esi, edi
0044c13b 8b7d00                   mov edi, dword ptr [ebp]
0044c13e c1e902                   shr ecx, 2
0044c141 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044c143 8bc8                     mov ecx, eax
0044c145 83e103                   and ecx, 3
0044c148 66837c242c00             cmp word ptr [esp + 0x2c], 0
0044c14e f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044c150 668b4c2430               mov cx, word ptr [esp + 0x30]
0044c155 66894d04                 mov word ptr [ebp + 4], cx
0044c159 7404                     je 0x44c15f
0044c15b 66ff4304                 inc word ptr [ebx + 4]
0044c15f 8b6c2428                 mov ebp, dword ptr [esp + 0x28]
0044c163 8b7c2414                 mov edi, dword ptr [esp + 0x14]
0044c167 8d542410                 lea edx, [esp + 0x10]
0044c16b 8bcf                     mov ecx, edi
0044c16d 52                       push edx
0044c16e 55                       push ebp
0044c16f 6845564157               push 0x57415645
0044c174 e887180000               call 0x44da00
0044c179 8bf0                     mov esi, eax
0044c17b 85f6                     test esi, esi
0044c17d 7537                     jne 0x44c1b6
0044c17f 55                       push ebp
0044c180 68a46e8000               push 0x806ea4
0044c185 6800198000               push 0x801900
0044c18a 68d4988000               push 0x8098d4
0044c18f 687f030000               push 0x37f
0044c194 681c6d8000               push 0x806d1c
0044c199 6a04                     push 4
0044c19b e890d5fcff               call 0x419730
0044c1a0 83c41c                   add esp, 0x1c
0044c1a3 85db                     test ebx, ebx
0044c1a5 746e                     je 0x44c215
0044c1a7 8b03                     mov eax, dword ptr [ebx]
0044c1a9 6a01                     push 1
0044c1ab 8bcb                     mov ecx, ebx
0044c1ad ff10                     call dword ptr [eax]
0044c1af 33c0                     xor eax, eax
0044c1b1 e9d1000000               jmp 0x44c287
0044c1b6 8b442410                 mov eax, dword ptr [esp + 0x10]
0044c1ba 8b5610                   mov edx, dword ptr [esi + 0x10]
0044c1bd 8d4e10                   lea ecx, [esi + 0x10]
0044c1c0 50                       push eax
0044c1c1 6845564157               push 0x57415645
0044c1c6 ff521c                   call dword ptr [edx + 0x1c]
0044c1c9 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0044c1cd 8b2b                     mov ebp, dword ptr [ebx]
0044c1cf 51                       push ecx
0044c1d0 56                       push esi
0044c1d1 57                       push edi
0044c1d2 8bcb                     mov ecx, ebx
0044c1d4 ff5528                   call dword ptr [ebp + 0x28]
0044c1d7 85c0                     test eax, eax
0044c1d9 753e                     jne 0x44c219
0044c1db ff156c037f00             call dword ptr [0x7f036c]
0044c1e1 8b542428                 mov edx, dword ptr [esp + 0x28]
0044c1e5 50                       push eax
0044c1e6 52                       push edx
0044c1e7 687c6e8000               push 0x806e7c
0044c1ec 6800198000               push 0x801900
0044c1f1 68d4988000               push 0x8098d4
0044c1f6 6886030000               push 0x386
0044c1fb 681c6d8000               push 0x806d1c
0044c200 6a04                     push 4
0044c202 e829d5fcff               call 0x419730
0044c207 83c420                   add esp, 0x20
0044c20a 85db                     test ebx, ebx
0044c20c 7407                     je 0x44c215
0044c20e 6a01                     push 1
0044c210 8bcb                     mov ecx, ebx
0044c212 ff5500                   call dword ptr [ebp]
0044c215 33c0                     xor eax, eax
0044c217 eb6e                     jmp 0x44c287
0044c219 a190a38000               mov eax, dword ptr [0x80a390]
0044c21e 8d7748                   lea esi, [edi + 0x48]
0044c221 85c0                     test eax, eax
0044c223 8b3e                     mov edi, dword ptr [esi]
0044c225 740a                     je 0x44c231
0044c227 8b08                     mov ecx, dword ptr [eax]
0044c229 890d90a38000             mov dword ptr [0x80a390], ecx
0044c22f eb27                     jmp 0x44c258
0044c231 8b0d8ca38000             mov ecx, dword ptr [0x80a38c]
0044c237 a188a38000               mov eax, dword ptr [0x80a388]
0044c23c 3bc8                     cmp ecx, eax
0044c23e 750d                     jne 0x44c24d
0044c240 8bce                     mov ecx, esi
0044c242 e8393b0000               call 0x44fd80
0044c247 8b0d8ca38000             mov ecx, dword ptr [0x80a38c]
0044c24d 8bc1                     mov eax, ecx
0044c24f 83c10c                   add ecx, 0xc
0044c252 890d8ca38000             mov dword ptr [0x80a38c], ecx
0044c258 8d4808                   lea ecx, [eax + 8]
0044c25b 85c9                     test ecx, ecx
0044c25d 7402                     je 0x44c261
0044c25f 8919                     mov dword ptr [ecx], ebx
0044c261 8938                     mov dword ptr [eax], edi
0044c263 8b5704                   mov edx, dword ptr [edi + 4]
0044c266 895004                   mov dword ptr [eax + 4], edx
0044c269 8b4f04                   mov ecx, dword ptr [edi + 4]
0044c26c 8901                     mov dword ptr [ecx], eax
0044c26e 894704                   mov dword ptr [edi + 4], eax
0044c271 8b4604                   mov eax, dword ptr [esi + 4]
0044c274 40                       inc eax
0044c275 894604                   mov dword ptr [esi + 4], eax
0044c278 8b16                     mov edx, dword ptr [esi]
0044c27a 8bc2                     mov eax, edx
0044c27c 895314                   mov dword ptr [ebx + 0x14], edx
0044c27f 8b4804                   mov ecx, dword ptr [eax + 4]
0044c282 8bc3                     mov eax, ebx
0044c284 894b14                   mov dword ptr [ebx + 0x14], ecx
0044c287 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044c28b 5f                       pop edi
0044c28c 5e                       pop esi
0044c28d 5d                       pop ebp
0044c28e 64890d00000000           mov dword ptr fs:[0], ecx
0044c295 5b                       pop ebx
0044c296 83c414                   add esp, 0x14
0044c299 c20c00                   ret 0xc
