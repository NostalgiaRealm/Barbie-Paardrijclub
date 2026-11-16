0041f0c0 6aff                     push -1
0041f0c2 686ba97e00               push 0x7ea96b
0041f0c7 64a100000000             mov eax, dword ptr fs:[0]
0041f0cd 50                       push eax
0041f0ce 64892500000000           mov dword ptr fs:[0], esp
0041f0d5 51                       push ecx
0041f0d6 56                       push esi
0041f0d7 8bf1                     mov esi, ecx
0041f0d9 6824010000               push 0x124
0041f0de e808e93b00               call 0x7dd9eb
0041f0e3 83c404                   add esp, 4
0041f0e6 89442404                 mov dword ptr [esp + 4], eax
0041f0ea 85c0                     test eax, eax
0041f0ec c744241000000000         mov dword ptr [esp + 0x10], 0
0041f0f4 740a                     je 0x41f100
0041f0f6 56                       push esi
0041f0f7 8bc8                     mov ecx, eax
0041f0f9 e802120300               call 0x450300
0041f0fe eb02                     jmp 0x41f102
0041f100 33c0                     xor eax, eax
0041f102 6a01                     push 1
0041f104 6a00                     push 0
0041f106 6a01                     push 1
0041f108 6a00                     push 0
0041f10a 8986c4010000             mov dword ptr [esi + 0x1c4], eax
0041f110 8b10                     mov edx, dword ptr [eax]
0041f112 6a00                     push 0
0041f114 6a00                     push 0
0041f116 68902e8000               push 0x802e90
0041f11b 8bc8                     mov ecx, eax
0041f11d c744242cffffffff         mov dword ptr [esp + 0x2c], 0xffffffff
0041f125 ff92a0000000             call dword ptr [edx + 0xa0]
0041f12b 85c0                     test eax, eax
0041f12d 751b                     jne 0x41f14a
0041f12f 6810108000               push 0x801010
0041f134 ff1510027f00             call dword ptr [0x7f0210]
0041f13a 5e                       pop esi
0041f13b 8b4c2404                 mov ecx, dword ptr [esp + 4]
0041f13f 64890d00000000           mov dword ptr fs:[0], ecx
0041f146 83c410                   add esp, 0x10
0041f149 c3                       ret 
0041f14a 8b8ec4010000             mov ecx, dword ptr [esi + 0x1c4]
0041f150 6800a00c46               push 0x460ca000
0041f155 6800004042               push 0x42400000
0041f15a 6800008042               push 0x42800000
0041f15f 8b01                     mov eax, dword ptr [ecx]
0041f161 ff5004                   call dword ptr [eax + 4]
0041f164 8b8ec4010000             mov ecx, dword ptr [esi + 0x1c4]
0041f16a 56                       push esi
0041f16b 8b11                     mov edx, dword ptr [ecx]
0041f16d ff5258                   call dword ptr [edx + 0x58]
0041f170 8b86c4010000             mov eax, dword ptr [esi + 0x1c4]
0041f176 c780f000000000000000     mov dword ptr [eax + 0xf0], 0
0041f180 8b8ec4010000             mov ecx, dword ptr [esi + 0x1c4]
0041f186 5e                       pop esi
0041f187 66c781800000000100       mov word ptr [ecx + 0x80], 1
0041f190 8b4c2404                 mov ecx, dword ptr [esp + 4]
0041f194 64890d00000000           mov dword ptr fs:[0], ecx
0041f19b 83c410                   add esp, 0x10
0041f19e c3                       ret 
