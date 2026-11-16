0042f950 64a100000000             mov eax, dword ptr fs:[0]
0042f956 6aff                     push -1
0042f958 685eb27e00               push 0x7eb25e
0042f95d 50                       push eax
0042f95e 64892500000000           mov dword ptr fs:[0], esp
0042f965 81ec88000000             sub esp, 0x88
0042f96b 53                       push ebx
0042f96c 8bd9                     mov ebx, ecx
0042f96e 56                       push esi
0042f96f 57                       push edi
0042f970 8b93b8010000             mov edx, dword ptr [ebx + 0x1b8]
0042f976 8b82e4000000             mov eax, dword ptr [edx + 0xe4]
0042f97c 85c0                     test eax, eax
0042f97e 7505                     jne 0x42f985
0042f980 b8d4988000               mov eax, 0x8098d4
0042f985 8bf8                     mov edi, eax
0042f987 83c9ff                   or ecx, 0xffffffff
0042f98a 33c0                     xor eax, eax
0042f98c 55                       push ebp
0042f98d f2ae                     repne scasb al, byte ptr es:[edi]
0042f98f f7d1                     not ecx
0042f991 2bf9                     sub edi, ecx
0042f993 8d6c2414                 lea ebp, [esp + 0x14]
0042f997 8bc1                     mov eax, ecx
0042f999 8bf7                     mov esi, edi
0042f99b 8bfd                     mov edi, ebp
0042f99d 8d6c2414                 lea ebp, [esp + 0x14]
0042f9a1 c1e902                   shr ecx, 2
0042f9a4 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042f9a6 8bc8                     mov ecx, eax
0042f9a8 33c0                     xor eax, eax
0042f9aa 83e103                   and ecx, 3
0042f9ad f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042f9af bf08458000               mov edi, 0x804508
0042f9b4 83c9ff                   or ecx, 0xffffffff
0042f9b7 f2ae                     repne scasb al, byte ptr es:[edi]
0042f9b9 f7d1                     not ecx
0042f9bb 2bf9                     sub edi, ecx
0042f9bd 8bf7                     mov esi, edi
0042f9bf 8bfd                     mov edi, ebp
0042f9c1 8be9                     mov ebp, ecx
0042f9c3 83c9ff                   or ecx, 0xffffffff
0042f9c6 f2ae                     repne scasb al, byte ptr es:[edi]
0042f9c8 8bcd                     mov ecx, ebp
0042f9ca 4f                       dec edi
0042f9cb c1e902                   shr ecx, 2
0042f9ce f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042f9d0 8bcd                     mov ecx, ebp
0042f9d2 83e103                   and ecx, 3
0042f9d5 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042f9d7 8b9280020000             mov edx, dword ptr [edx + 0x280]
0042f9dd 83fa03                   cmp edx, 3
0042f9e0 7728                     ja 0x42fa0a
0042f9e2 ff24955cfb4200           jmp dword ptr [edx*4 + 0x42fb5c]
0042f9e9 8d542414                 lea edx, [esp + 0x14]
0042f9ed bff0448000               mov edi, 0x8044f0
0042f9f2 eb1f                     jmp 0x42fa13
0042f9f4 8d542414                 lea edx, [esp + 0x14]
0042f9f8 bfdc448000               mov edi, 0x8044dc
0042f9fd eb14                     jmp 0x42fa13
0042f9ff 8d542414                 lea edx, [esp + 0x14]
0042fa03 bfc8448000               mov edi, 0x8044c8
0042fa08 eb09                     jmp 0x42fa13
0042fa0a 8d542414                 lea edx, [esp + 0x14]
0042fa0e bfb0448000               mov edi, 0x8044b0
0042fa13 83c9ff                   or ecx, 0xffffffff
0042fa16 33c0                     xor eax, eax
0042fa18 f2ae                     repne scasb al, byte ptr es:[edi]
0042fa1a f7d1                     not ecx
0042fa1c 2bf9                     sub edi, ecx
0042fa1e 8bf7                     mov esi, edi
0042fa20 8be9                     mov ebp, ecx
0042fa22 8bfa                     mov edi, edx
0042fa24 83c9ff                   or ecx, 0xffffffff
0042fa27 f2ae                     repne scasb al, byte ptr es:[edi]
0042fa29 8bcd                     mov ecx, ebp
0042fa2b 4f                       dec edi
0042fa2c c1e902                   shr ecx, 2
0042fa2f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042fa31 8b8368020000             mov eax, dword ptr [ebx + 0x268]
0042fa37 8bcd                     mov ecx, ebp
0042fa39 83e103                   and ecx, 3
0042fa3c 5d                       pop ebp
0042fa3d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042fa3f 33f6                     xor esi, esi
0042fa41 bf01000000               mov edi, 1
0042fa46 3bc6                     cmp eax, esi
0042fa48 7579                     jne 0x42fac3
0042fa4a 6814010000               push 0x114
0042fa4f e897df3a00               call 0x7dd9eb
0042fa54 83c404                   add esp, 4
0042fa57 8944240c                 mov dword ptr [esp + 0xc], eax
0042fa5b 3bc6                     cmp eax, esi
0042fa5d 89b4249c000000           mov dword ptr [esp + 0x9c], esi
0042fa64 740c                     je 0x42fa72
0042fa66 57                       push edi
0042fa67 6a0a                     push 0xa
0042fa69 8bc8                     mov ecx, eax
0042fa6b e8a0a8feff               call 0x41a310
0042fa70 eb02                     jmp 0x42fa74
0042fa72 33c0                     xor eax, eax
0042fa74 8d4c2410                 lea ecx, [esp + 0x10]
0042fa78 898368020000             mov dword ptr [ebx + 0x268], eax
0042fa7e 8b10                     mov edx, dword ptr [eax]
0042fa80 57                       push edi
0042fa81 51                       push ecx
0042fa82 8bc8                     mov ecx, eax
0042fa84 c78424a4000000ffffffff   mov dword ptr [esp + 0xa4], 0xffffffff
0042fa8f ff92a4000000             call dword ptr [edx + 0xa4]
0042fa95 6685c0                   test ax, ax
0042fa98 7510                     jne 0x42faaa
0042fa9a 6810108000               push 0x801010
0042fa9f ff1510027f00             call dword ptr [0x7f0210]
0042faa5 e997000000               jmp 0x42fb41
0042faaa 8b8b68020000             mov ecx, dword ptr [ebx + 0x268]
0042fab0 53                       push ebx
0042fab1 8b11                     mov edx, dword ptr [ecx]
0042fab3 ff5258                   call dword ptr [edx + 0x58]
0042fab6 8b8368020000             mov eax, dword ptr [ebx + 0x268]
0042fabc 6689b0ec000000           mov word ptr [eax + 0xec], si
0042fac3 8b8b68020000             mov ecx, dword ptr [ebx + 0x268]
0042fac9 397148                   cmp dword ptr [ecx + 0x48], esi
0042facc 7409                     je 0x42fad7
0042face 8b11                     mov edx, dword ptr [ecx]
0042fad0 56                       push esi
0042fad1 897948                   mov dword ptr [ecx + 0x48], edi
0042fad4 ff5230                   call dword ptr [edx + 0x30]
0042fad7 8b9394000000             mov edx, dword ptr [ebx + 0x94]
0042fadd 8b8b68020000             mov ecx, dword ptr [ebx + 0x268]
0042fae3 6800401c47               push 0x471c4000
0042fae8 56                       push esi
0042fae9 d94240                   fld dword ptr [edx + 0x40]
0042faec 8b01                     mov eax, dword ptr [ecx]
0042faee 51                       push ecx
0042faef d91c24                   fstp dword ptr [esp]
0042faf2 ff5004                   call dword ptr [eax + 4]
0042faf5 8b8b68020000             mov ecx, dword ptr [ebx + 0x268]
0042fafb 57                       push edi
0042fafc e81fabfeff               call 0x41a620
0042fb01 8b8368020000             mov eax, dword ptr [ebx + 0x268]
0042fb07 8bcb                     mov ecx, ebx
0042fb09 6689b0ea000000           mov word ptr [eax + 0xea], si
0042fb10 e8fbf6ffff               call 0x42f210
0042fb15 b9a8448000               mov ecx, 0x8044a8
0042fb1a 89bb90020000             mov dword ptr [ebx + 0x290], edi
0042fb20 85c9                     test ecx, ecx
0042fb22 741d                     je 0x42fb41
0042fb24 8b15f81e7f00             mov edx, dword ptr [0x7f1ef8]
0042fb2a 56                       push esi
0042fb2b 56                       push esi
0042fb2c 6aff                     push -1
0042fb2e 52                       push edx
0042fb2f 56                       push esi
0042fb30 57                       push edi
0042fb31 56                       push esi
0042fb32 56                       push esi
0042fb33 6aff                     push -1
0042fb35 51                       push ecx
0042fb36 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
0042fb3c e85fc70100               call 0x44c2a0
0042fb41 8b8c2494000000           mov ecx, dword ptr [esp + 0x94]
0042fb48 5f                       pop edi
0042fb49 5e                       pop esi
0042fb4a 5b                       pop ebx
0042fb4b 64890d00000000           mov dword ptr fs:[0], ecx
0042fb52 81c494000000             add esp, 0x94
0042fb58 c20400                   ret 4
