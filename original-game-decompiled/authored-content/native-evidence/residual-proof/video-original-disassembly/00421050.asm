00421050 6aff                     push -1
00421052 68b9aa7e00               push 0x7eaab9
00421057 64a100000000             mov eax, dword ptr fs:[0]
0042105d 50                       push eax
0042105e 64892500000000           mov dword ptr fs:[0], esp
00421065 81ec8c000000             sub esp, 0x8c
0042106b 8b8424a0000000           mov eax, dword ptr [esp + 0xa0]
00421072 53                       push ebx
00421073 55                       push ebp
00421074 8be9                     mov ebp, ecx
00421076 8b8c24a4000000           mov ecx, dword ptr [esp + 0xa4]
0042107d 56                       push esi
0042107e 50                       push eax
0042107f 51                       push ecx
00421080 8bcd                     mov ecx, ebp
00421082 896c2418                 mov dword ptr [esp + 0x18], ebp
00421086 e875a6ffff               call 0x41b700
0042108b 8b85b8010000             mov eax, dword ptr [ebp + 0x1b8]
00421091 8d7518                   lea esi, [ebp + 0x18]
00421094 33db                     xor ebx, ebx
00421096 c74500fc337f00           mov dword ptr [ebp], 0x7f33fc
0042109d c7450cf4337f00           mov dword ptr [ebp + 0xc], 0x7f33f4
004210a4 c706e8337f00             mov dword ptr [esi], 0x7f33e8
004210aa c7456ce0337f00           mov dword ptr [ebp + 0x6c], 0x7f33e0
004210b1 c7457cd0337f00           mov dword ptr [ebp + 0x7c], 0x7f33d0
004210b8 899dc0010000             mov dword ptr [ebp + 0x1c0], ebx
004210be 8b15609a8000             mov edx, dword ptr [0x809a60]
004210c4 0570020000               add eax, 0x270
004210c9 52                       push edx
004210ca 50                       push eax
004210cb 899c24a8000000           mov dword ptr [esp + 0xa8], ebx
004210d2 e8790cfeff               call 0x401d50
004210d7 8b0d00a58000             mov ecx, dword ptr [0x80a500]
004210dd 8bc5                     mov eax, ebp
004210df 83c408                   add esp, 8
004210e2 8b510c                   mov edx, dword ptr [ecx + 0xc]
004210e5 f7d8                     neg eax
004210e7 1bc0                     sbb eax, eax
004210e9 83c10c                   add ecx, 0xc
004210ec 23c6                     and eax, esi
004210ee 50                       push eax
004210ef ff5208                   call dword ptr [edx + 8]
004210f2 8b85b8010000             mov eax, dword ptr [ebp + 0x1b8]
004210f8 05e4000000               add eax, 0xe4
004210fd 8b00                     mov eax, dword ptr [eax]
004210ff 3bc3                     cmp eax, ebx
00421101 7505                     jne 0x421108
00421103 b8d4988000               mov eax, 0x8098d4
00421108 57                       push edi
00421109 8bf8                     mov edi, eax
0042110b 83c9ff                   or ecx, 0xffffffff
0042110e 33c0                     xor eax, eax
00421110 f2ae                     repne scasb al, byte ptr es:[edi]
00421112 f7d1                     not ecx
00421114 2bf9                     sub edi, ecx
00421116 8d542418                 lea edx, [esp + 0x18]
0042111a 8bc1                     mov eax, ecx
0042111c 8bf7                     mov esi, edi
0042111e 8bfa                     mov edi, edx
00421120 8d542418                 lea edx, [esp + 0x18]
00421124 c1e902                   shr ecx, 2
00421127 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00421129 8bc8                     mov ecx, eax
0042112b 33c0                     xor eax, eax
0042112d 83e103                   and ecx, 3
00421130 6814010000               push 0x114
00421135 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00421137 bf50178000               mov edi, 0x801750
0042113c 83c9ff                   or ecx, 0xffffffff
0042113f f2ae                     repne scasb al, byte ptr es:[edi]
00421141 f7d1                     not ecx
00421143 2bf9                     sub edi, ecx
00421145 8bf7                     mov esi, edi
00421147 8bfa                     mov edi, edx
00421149 8bd1                     mov edx, ecx
0042114b 83c9ff                   or ecx, 0xffffffff
0042114e f2ae                     repne scasb al, byte ptr es:[edi]
00421150 8bca                     mov ecx, edx
00421152 4f                       dec edi
00421153 c1e902                   shr ecx, 2
00421156 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00421158 8bca                     mov ecx, edx
0042115a 83e103                   and ecx, 3
0042115d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042115f e887c83b00               call 0x7dd9eb
00421164 83c404                   add esp, 4
00421167 89442410                 mov dword ptr [esp + 0x10], eax
0042116b 3bc3                     cmp eax, ebx
0042116d c68424a400000001         mov byte ptr [esp + 0xa4], 1
00421175 5f                       pop edi
00421176 740d                     je 0x421185
00421178 6a01                     push 1
0042117a 6a0c                     push 0xc
0042117c 8bc8                     mov ecx, eax
0042117e e88d91ffff               call 0x41a310
00421183 eb02                     jmp 0x421187
00421185 33c0                     xor eax, eax
00421187 8d4c2414                 lea ecx, [esp + 0x14]
0042118b 8985c0010000             mov dword ptr [ebp + 0x1c0], eax
00421191 8b10                     mov edx, dword ptr [eax]
00421193 6a01                     push 1
00421195 51                       push ecx
00421196 8bc8                     mov ecx, eax
00421198 889c24a8000000           mov byte ptr [esp + 0xa8], bl
0042119f ff92a4000000             call dword ptr [edx + 0xa4]
004211a5 6685c0                   test ax, ax
004211a8 7510                     jne 0x4211ba
004211aa 6810108000               push 0x801010
004211af ff1510027f00             call dword ptr [0x7f0210]
004211b5 e997000000               jmp 0x421251
004211ba 8b8dc0010000             mov ecx, dword ptr [ebp + 0x1c0]
004211c0 55                       push ebp
004211c1 8b11                     mov edx, dword ptr [ecx]
004211c3 ff5258                   call dword ptr [edx + 0x58]
004211c6 8b85c0010000             mov eax, dword ptr [ebp + 0x1c0]
004211cc 668998ec000000           mov word ptr [eax + 0xec], bx
004211d3 8b8dc0010000             mov ecx, dword ptr [ebp + 0x1c0]
004211d9 395948                   cmp dword ptr [ecx + 0x48], ebx
004211dc 740d                     je 0x4211eb
004211de 8b11                     mov edx, dword ptr [ecx]
004211e0 53                       push ebx
004211e1 c7414801000000           mov dword ptr [ecx + 0x48], 1
004211e8 ff5230                   call dword ptr [edx + 0x30]
004211eb 8b9594000000             mov edx, dword ptr [ebp + 0x94]
004211f1 8b8dc0010000             mov ecx, dword ptr [ebp + 0x1c0]
004211f7 6800409c45               push 0x459c4000
004211fc 53                       push ebx
004211fd d94240                   fld dword ptr [edx + 0x40]
00421200 8b01                     mov eax, dword ptr [ecx]
00421202 51                       push ecx
00421203 d91c24                   fstp dword ptr [esp]
00421206 ff5004                   call dword ptr [eax + 4]
00421209 8b8dc0010000             mov ecx, dword ptr [ebp + 0x1c0]
0042120f 6a01                     push 1
00421211 e80a94ffff               call 0x41a620
00421216 8b85c0010000             mov eax, dword ptr [ebp + 0x1c0]
0042121c b904338000               mov ecx, 0x803304
00421221 85c9                     test ecx, ecx
00421223 668998ea000000           mov word ptr [eax + 0xea], bx
0042122a 741e                     je 0x42124a
0042122c 8b15f81e7f00             mov edx, dword ptr [0x7f1ef8]
00421232 53                       push ebx
00421233 53                       push ebx
00421234 6aff                     push -1
00421236 52                       push edx
00421237 53                       push ebx
00421238 6a01                     push 1
0042123a 53                       push ebx
0042123b 53                       push ebx
0042123c 6aff                     push -1
0042123e 51                       push ecx
0042123f 8b8db8010000             mov ecx, dword ptr [ebp + 0x1b8]
00421245 e856b00200               call 0x44c2a0
0042124a 66899dc4000000           mov word ptr [ebp + 0xc4], bx
00421251 8b8c2498000000           mov ecx, dword ptr [esp + 0x98]
00421258 8bc5                     mov eax, ebp
0042125a 5e                       pop esi
0042125b 5d                       pop ebp
0042125c 5b                       pop ebx
0042125d 64890d00000000           mov dword ptr fs:[0], ecx
00421264 81c498000000             add esp, 0x98
0042126a c20800                   ret 8
