0041e980 6aff                     push -1
0041e982 682ba97e00               push 0x7ea92b
0041e987 64a100000000             mov eax, dword ptr fs:[0]
0041e98d 50                       push eax
0041e98e 64892500000000           mov dword ptr fs:[0], esp
0041e995 83ec0c                   sub esp, 0xc
0041e998 8b442420                 mov eax, dword ptr [esp + 0x20]
0041e99c 53                       push ebx
0041e99d 55                       push ebp
0041e99e 8be9                     mov ebp, ecx
0041e9a0 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
0041e9a4 56                       push esi
0041e9a5 57                       push edi
0041e9a6 50                       push eax
0041e9a7 51                       push ecx
0041e9a8 8bcd                     mov ecx, ebp
0041e9aa 896c2418                 mov dword ptr [esp + 0x18], ebp
0041e9ae e84dcdffff               call 0x41b700
0041e9b3 8d7518                   lea esi, [ebp + 0x18]
0041e9b6 33db                     xor ebx, ebx
0041e9b8 6a14                     push 0x14
0041e9ba 895c2428                 mov dword ptr [esp + 0x28], ebx
0041e9be c745004c207f00           mov dword ptr [ebp], 0x7f204c
0041e9c5 c7450c44207f00           mov dword ptr [ebp + 0xc], 0x7f2044
0041e9cc c70638207f00             mov dword ptr [esi], 0x7f2038
0041e9d2 c7456c30207f00           mov dword ptr [ebp + 0x6c], 0x7f2030
0041e9d9 c7457c20207f00           mov dword ptr [ebp + 0x7c], 0x7f2020
0041e9e0 e806f03b00               call 0x7dd9eb
0041e9e5 8bf8                     mov edi, eax
0041e9e7 83c404                   add esp, 4
0041e9ea 897c2430                 mov dword ptr [esp + 0x30], edi
0041e9ee 3bfb                     cmp edi, ebx
0041e9f0 c644242401               mov byte ptr [esp + 0x24], 1
0041e9f5 740e                     je 0x41ea05
0041e9f7 55                       push ebp
0041e9f8 8bcf                     mov ecx, edi
0041e9fa e8d1d20400               call 0x46bcd0
0041e9ff c7070c157f00             mov dword ptr [edi], 0x7f150c
0041ea05 8b1500a58000             mov edx, dword ptr [0x80a500]
0041ea0b 8bc5                     mov eax, ebp
0041ea0d f7d8                     neg eax
0041ea0f 1bc0                     sbb eax, eax
0041ea11 8d4a0c                   lea ecx, [edx + 0xc]
0041ea14 23c6                     and eax, esi
0041ea16 c644242400               mov byte ptr [esp + 0x24], 0
0041ea1b 8b11                     mov edx, dword ptr [ecx]
0041ea1d 50                       push eax
0041ea1e ff5208                   call dword ptr [edx + 8]
0041ea21 895c2414                 mov dword ptr [esp + 0x14], ebx
0041ea25 66895c2418               mov word ptr [esp + 0x18], bx
0041ea2a a16ca38000               mov eax, dword ptr [0x80a36c]
0041ea2f c644242402               mov byte ptr [esp + 0x24], 2
0041ea34 8b80dc000000             mov eax, dword ptr [eax + 0xdc]
0041ea3a 3bc3                     cmp eax, ebx
0041ea3c 8bf0                     mov esi, eax
0041ea3e 7505                     jne 0x41ea45
0041ea40 bed4988000               mov esi, 0x8098d4
0041ea45 8bfe                     mov edi, esi
0041ea47 83c9ff                   or ecx, 0xffffffff
0041ea4a 33c0                     xor eax, eax
0041ea4c f2ae                     repne scasb al, byte ptr es:[edi]
0041ea4e f7d1                     not ecx
0041ea50 49                       dec ecx
0041ea51 8bd9                     mov ebx, ecx
0041ea53 895c2430                 mov dword ptr [esp + 0x30], ebx
0041ea57 8d4b01                   lea ecx, [ebx + 1]
0041ea5a 51                       push ecx
0041ea5b 8d4c2418                 lea ecx, [esp + 0x18]
0041ea5f e8bc050400               call 0x45f020
0041ea64 8bfe                     mov edi, esi
0041ea66 83c9ff                   or ecx, 0xffffffff
0041ea69 33c0                     xor eax, eax
0041ea6b f2ae                     repne scasb al, byte ptr es:[edi]
0041ea6d f7d1                     not ecx
0041ea6f 2bf9                     sub edi, ecx
0041ea71 8bd1                     mov edx, ecx
0041ea73 8bf7                     mov esi, edi
0041ea75 8b7c2414                 mov edi, dword ptr [esp + 0x14]
0041ea79 c1e902                   shr ecx, 2
0041ea7c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0041ea7e 8bca                     mov ecx, edx
0041ea80 83e103                   and ecx, 3
0041ea83 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0041ea85 bf5c2d8000               mov edi, 0x802d5c
0041ea8a 83c9ff                   or ecx, 0xffffffff
0041ea8d f2ae                     repne scasb al, byte ptr es:[edi]
0041ea8f 8b442430                 mov eax, dword ptr [esp + 0x30]
0041ea93 66895c2418               mov word ptr [esp + 0x18], bx
0041ea98 f7d1                     not ecx
0041ea9a 49                       dec ecx
0041ea9b 8bd9                     mov ebx, ecx
0041ea9d 8d4c2414                 lea ecx, [esp + 0x14]
0041eaa1 03d8                     add ebx, eax
0041eaa3 8d4301                   lea eax, [ebx + 1]
0041eaa6 50                       push eax
0041eaa7 e874050400               call 0x45f020
0041eaac bf5c2d8000               mov edi, 0x802d5c
0041eab1 83c9ff                   or ecx, 0xffffffff
0041eab4 33c0                     xor eax, eax
0041eab6 f2ae                     repne scasb al, byte ptr es:[edi]
0041eab8 f7d1                     not ecx
0041eaba 2bf9                     sub edi, ecx
0041eabc 8bf7                     mov esi, edi
0041eabe 8b7c2414                 mov edi, dword ptr [esp + 0x14]
0041eac2 8bd1                     mov edx, ecx
0041eac4 83c9ff                   or ecx, 0xffffffff
0041eac7 f2ae                     repne scasb al, byte ptr es:[edi]
0041eac9 8bca                     mov ecx, edx
0041eacb 4f                       dec edi
0041eacc c1e902                   shr ecx, 2
0041eacf f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0041ead1 8bca                     mov ecx, edx
0041ead3 83e103                   and ecx, 3
0041ead6 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0041ead8 8b442414                 mov eax, dword ptr [esp + 0x14]
0041eadc 33f6                     xor esi, esi
0041eade 3bc6                     cmp eax, esi
0041eae0 66895c2418               mov word ptr [esp + 0x18], bx
0041eae5 7505                     jne 0x41eaec
0041eae7 b8d4988000               mov eax, 0x8098d4
0041eaec 682c2d8000               push 0x802d2c
0041eaf1 50                       push eax
0041eaf2 e8f9f63b00               call 0x7de1f0
0041eaf7 83c408                   add esp, 8
0041eafa 3bc6                     cmp eax, esi
0041eafc 7414                     je 0x41eb12
0041eafe 50                       push eax
0041eaff e844f63b00               call 0x7de148
0041eb04 83c404                   add esp, 4
0041eb07 66c785c00100000100       mov word ptr [ebp + 0x1c0], 1
0041eb10 eb07                     jmp 0x41eb19
0041eb12 6689b5c0010000           mov word ptr [ebp + 0x1c0], si
0041eb19 6a02                     push 2
0041eb1b 8bcd                     mov ecx, ebp
0041eb1d 6689b5c4000000           mov word ptr [ebp + 0xc4], si
0041eb24 89b5c4010000             mov dword ptr [ebp + 0x1c4], esi
0041eb2a e8e1df0300               call 0x45cb10
0041eb2f e84cdc0400               call 0x46c780
0041eb34 8b10                     mov edx, dword ptr [eax]
0041eb36 56                       push esi
0041eb37 8bc8                     mov ecx, eax
0041eb39 ff5214                   call dword ptr [edx + 0x14]
0041eb3c 6a64                     push 0x64
0041eb3e 8bcd                     mov ecx, ebp
0041eb40 e8ebe40300               call 0x45d030
0041eb45 56                       push esi
0041eb46 8bcd                     mov ecx, ebp
0041eb48 e8a3e40300               call 0x45cff0
0041eb4d 8b442414                 mov eax, dword ptr [esp + 0x14]
0041eb51 c644242400               mov byte ptr [esp + 0x24], 0
0041eb56 50                       push eax
0041eb57 e884ee3b00               call 0x7dd9e0
0041eb5c 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0041eb60 83c404                   add esp, 4
0041eb63 8bc5                     mov eax, ebp
0041eb65 64890d00000000           mov dword ptr fs:[0], ecx
0041eb6c 5f                       pop edi
0041eb6d 5e                       pop esi
0041eb6e 5d                       pop ebp
0041eb6f 5b                       pop ebx
0041eb70 83c418                   add esp, 0x18
0041eb73 c20800                   ret 8
