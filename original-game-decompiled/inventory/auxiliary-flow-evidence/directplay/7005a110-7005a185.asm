7005a110 83ec04               sub esp, 4
7005a113 8d442400             lea eax, [esp]
7005a117 53                   push ebx
7005a118 56                   push esi
7005a119 6a04                 push 4
7005a11b 50                   push eax
7005a11c ff1560820670         call dword ptr [0x70068260]
7005a122 8d4c2408             lea ecx, [esp + 8]
7005a126 8b442410             mov eax, dword ptr [esp + 0x10]
7005a12a 51                   push ecx
7005a12b 6a01                 push 1
7005a12d 50                   push eax
7005a12e e8cdfeffff           call 0x7005a000
7005a133 83c40c               add esp, 0xc
7005a136 85c0                 test eax, eax
7005a138 7d04                 jge 0x7005a13e
7005a13a 8bf0                 mov esi, eax
7005a13c eb33                 jmp 0x7005a171
7005a13e a1c8760670           mov eax, dword ptr [0x700676c8]
7005a143 8b4c2414             mov ecx, dword ptr [esp + 0x14]
7005a147 85c0                 test eax, eax
7005a149 8b442408             mov eax, dword ptr [esp + 8]
7005a14d 50                   push eax
7005a14e 51                   push ecx
7005a14f 7410                 je 0x7005a161
7005a151 e8dab2feff           call 0x70045430
7005a156 83c408               add esp, 8
7005a159 8bf0                 mov esi, eax
7005a15b 85f6                 test esi, esi
7005a15d 7d10                 jge 0x7005a16f
7005a15f eb10                 jmp 0x7005a171
7005a161 e8daa7feff           call 0x70044940
7005a166 83c408               add esp, 8
7005a169 8bf0                 mov esi, eax
7005a16b 85f6                 test esi, esi
7005a16d 7c02                 jl 0x7005a171
7005a16f 33f6                 xor esi, esi
7005a171 8b442408             mov eax, dword ptr [esp + 8]
7005a175 50                   push eax
7005a176 e8c5fdffff           call 0x70059f40
7005a17b 83c404               add esp, 4
7005a17e 8bc6                 mov eax, esi
7005a180 5e                   pop esi
7005a181 5b                   pop ebx
7005a182 83c404               add esp, 4
7005a185 c3                   ret 
