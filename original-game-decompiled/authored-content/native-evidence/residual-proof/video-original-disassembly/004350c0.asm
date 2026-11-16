004350c0 6aff                     push -1
004350c2 680bb47e00               push 0x7eb40b
004350c7 64a100000000             mov eax, dword ptr fs:[0]
004350cd 50                       push eax
004350ce 64892500000000           mov dword ptr fs:[0], esp
004350d5 51                       push ecx
004350d6 53                       push ebx
004350d7 8bd9                     mov ebx, ecx
004350d9 57                       push edi
004350da b908000000               mov ecx, 8
004350df 8dbb10040000             lea edi, [ebx + 0x410]
004350e5 33c0                     xor eax, eax
004350e7 f3ab                     rep stosd dword ptr es:[edi], eax
004350e9 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
004350ef 8b8880020000             mov ecx, dword ptr [eax + 0x280]
004350f5 8b148dd04f8000           mov edx, dword ptr [ecx*4 + 0x804fd0]
004350fc 8bcb                     mov ecx, ebx
004350fe 52                       push edx
004350ff e87cc4ffff               call 0x431580
00435104 898334040000             mov dword ptr [ebx + 0x434], eax
0043510a 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00435110 8b0c85b04f8000           mov ecx, dword ptr [eax*4 + 0x804fb0]
00435117 51                       push ecx
00435118 8bcb                     mov ecx, ebx
0043511a e861c4ffff               call 0x431580
0043511f 8b9300040000             mov edx, dword ptr [ebx + 0x400]
00435125 89849310040000           mov dword ptr [ebx + edx*4 + 0x410], eax
0043512c 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00435132 8b8c8310040000           mov ecx, dword ptr [ebx + eax*4 + 0x410]
00435139 51                       push ecx
0043513a 8bcb                     mov ecx, ebx
0043513c e8cfc5ffff               call 0x431710
00435141 b828000000               mov eax, 0x28
00435146 66898328030000           mov word ptr [ebx + 0x328], ax
0043514d 6689832a030000           mov word ptr [ebx + 0x32a], ax
00435154 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0043515a 05e4000000               add eax, 0xe4
0043515f 8b00                     mov eax, dword ptr [eax]
00435161 85c0                     test eax, eax
00435163 7505                     jne 0x43516a
00435165 b8d4988000               mov eax, 0x8098d4
0043516a 8bf8                     mov edi, eax
0043516c 83c9ff                   or ecx, 0xffffffff
0043516f 33c0                     xor eax, eax
00435171 55                       push ebp
00435172 f2ae                     repne scasb al, byte ptr es:[edi]
00435174 f7d1                     not ecx
00435176 2bf9                     sub edi, ecx
00435178 56                       push esi
00435179 8bc1                     mov eax, ecx
0043517b 8d93cc010000             lea edx, [ebx + 0x1cc]
00435181 8bf7                     mov esi, edi
00435183 8bfa                     mov edi, edx
00435185 c1e902                   shr ecx, 2
00435188 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0043518a 8bc8                     mov ecx, eax
0043518c 33c0                     xor eax, eax
0043518e 83e103                   and ecx, 3
00435191 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00435193 83c9ff                   or ecx, 0xffffffff
00435196 bf08458000               mov edi, 0x804508
0043519b f2ae                     repne scasb al, byte ptr es:[edi]
0043519d f7d1                     not ecx
0043519f 2bf9                     sub edi, ecx
004351a1 8bf7                     mov esi, edi
004351a3 8be9                     mov ebp, ecx
004351a5 83c9ff                   or ecx, 0xffffffff
004351a8 8bfa                     mov edi, edx
004351aa f2ae                     repne scasb al, byte ptr es:[edi]
004351ac 8bcd                     mov ecx, ebp
004351ae 4f                       dec edi
004351af c1e902                   shr ecx, 2
004351b2 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004351b4 8bcd                     mov ecx, ebp
004351b6 8dab50020000             lea ebp, [ebx + 0x250]
004351bc 83e103                   and ecx, 3
004351bf f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004351c1 8bfa                     mov edi, edx
004351c3 83c9ff                   or ecx, 0xffffffff
004351c6 f2ae                     repne scasb al, byte ptr es:[edi]
004351c8 f7d1                     not ecx
004351ca 2bf9                     sub edi, ecx
004351cc 8bd1                     mov edx, ecx
004351ce 8bf7                     mov esi, edi
004351d0 8bfd                     mov edi, ebp
004351d2 c1e902                   shr ecx, 2
004351d5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004351d7 8bca                     mov ecx, edx
004351d9 83e103                   and ecx, 3
004351dc f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004351de bf74568000               mov edi, 0x805674
004351e3 83c9ff                   or ecx, 0xffffffff
004351e6 f2ae                     repne scasb al, byte ptr es:[edi]
004351e8 f7d1                     not ecx
004351ea 2bf9                     sub edi, ecx
004351ec 8bf7                     mov esi, edi
004351ee 8bd1                     mov edx, ecx
004351f0 8bfd                     mov edi, ebp
004351f2 83c9ff                   or ecx, 0xffffffff
004351f5 f2ae                     repne scasb al, byte ptr es:[edi]
004351f7 8bca                     mov ecx, edx
004351f9 4f                       dec edi
004351fa c1e902                   shr ecx, 2
004351fd f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004351ff 8bca                     mov ecx, edx
00435201 8d83dc020000             lea eax, [ebx + 0x2dc]
00435207 83e103                   and ecx, 3
0043520a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043520c bf01000000               mov edi, 1
00435211 b906000000               mov ecx, 6
00435216 89bbe0030000             mov dword ptr [ebx + 0x3e0], edi
0043521c 33f6                     xor esi, esi
0043521e 897004                   mov dword ptr [eax + 4], esi
00435221 8930                     mov dword ptr [eax], esi
00435223 8970fc                   mov dword ptr [eax - 4], esi
00435226 83c00c                   add eax, 0xc
00435229 49                       dec ecx
0043522a 75f2                     jne 0x43521e
0043522c 8bcb                     mov ecx, ebx
0043522e e8cd2f0000               call 0x438200
00435233 8bcb                     mov ecx, ebx
00435235 e8863a0000               call 0x438cc0
0043523a 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00435240 83f802                   cmp eax, 2
00435243 751b                     jne 0x435260
00435245 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0043524b 39b030030000             cmp dword ptr [eax + 0x330], esi
00435251 7504                     jne 0x435257
00435253 6a3a                     push 0x3a
00435255 eb29                     jmp 0x435280
00435257 6689bb40030000           mov word ptr [ebx + 0x340], di
0043525e eb2e                     jmp 0x43528e
00435260 83f804                   cmp eax, 4
00435263 7529                     jne 0x43528e
00435265 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0043526b 6639b002040000           cmp word ptr [eax + 0x402], si
00435272 741a                     je 0x43528e
00435274 6689b002040000           mov word ptr [eax + 0x402], si
0043527b 68cc010000               push 0x1cc
00435280 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00435286 83c114                   add ecx, 0x14
00435289 e89253feff               call 0x41a620
0043528e 6639b3fa000000           cmp word ptr [ebx + 0xfa], si
00435295 745b                     je 0x4352f2
00435297 686c940000               push 0x946c
0043529c e84a873a00               call 0x7dd9eb
004352a1 83c404                   add esp, 4
004352a4 89442410                 mov dword ptr [esp + 0x10], eax
004352a8 3bc6                     cmp eax, esi
004352aa 8974241c                 mov dword ptr [esp + 0x1c], esi
004352ae 740a                     je 0x4352ba
004352b0 57                       push edi
004352b1 8bc8                     mov ecx, eax
004352b3 e8e8110400               call 0x4764a0
004352b8 eb02                     jmp 0x4352bc
004352ba 33c0                     xor eax, eax
004352bc 898330040000             mov dword ptr [ebx + 0x430], eax
004352c2 8b10                     mov edx, dword ptr [eax]
004352c4 6800010000               push 0x100
004352c9 8bc8                     mov ecx, eax
004352cb c7442420ffffffff         mov dword ptr [esp + 0x20], 0xffffffff
004352d3 ff5220                   call dword ptr [edx + 0x20]
004352d6 e8a5740300               call 0x46c780
004352db 8b10                     mov edx, dword ptr [eax]
004352dd 8bc8                     mov ecx, eax
004352df ff5210                   call dword ptr [edx + 0x10]
004352e2 8b8b30040000             mov ecx, dword ptr [ebx + 0x430]
004352e8 8b10                     mov edx, dword ptr [eax]
004352ea 51                       push ecx
004352eb 8bc8                     mov ecx, eax
004352ed ff5208                   call dword ptr [edx + 8]
004352f0 eb0f                     jmp 0x435301
004352f2 8b15e49e8000             mov edx, dword ptr [0x809ee4]
004352f8 8b4214                   mov eax, dword ptr [edx + 0x14]
004352fb 898330040000             mov dword ptr [ebx + 0x430], eax
00435301 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00435307 6639b1f6030000           cmp word ptr [ecx + 0x3f6], si
0043530e 7413                     je 0x435323
00435310 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
00435316 a174478000               mov eax, dword ptr [0x804774]
0043531b 898204010000             mov dword ptr [edx + 0x104], eax
00435321 eb10                     jmp 0x435333
00435323 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00435329 c7810401000008000000     mov dword ptr [ecx + 0x104], 8
00435333 68f0000000               push 0xf0
00435338 6840010000               push 0x140
0043533d e82edbfeff               call 0x422e70
00435342 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00435348 83c408                   add esp, 8
0043534b 3bc6                     cmp eax, esi
0043534d 5e                       pop esi
0043534e 5d                       pop ebp
0043534f 7507                     jne 0x435358
00435351 6689bb3e030000           mov word ptr [ebx + 0x33e], di
00435358 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
0043535c 5f                       pop edi
0043535d 5b                       pop ebx
0043535e 64890d00000000           mov dword ptr fs:[0], ecx
00435365 83c410                   add esp, 0x10
00435368 c3                       ret 
