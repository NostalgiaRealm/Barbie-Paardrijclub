00410d50 6aff                     push -1
00410d52 683b9f7e00               push 0x7e9f3b
00410d57 64a100000000             mov eax, dword ptr fs:[0]
00410d5d 50                       push eax
00410d5e 64892500000000           mov dword ptr fs:[0], esp
00410d65 51                       push ecx
00410d66 56                       push esi
00410d67 8bf1                     mov esi, ecx
00410d69 8b86f8010000             mov eax, dword ptr [esi + 0x1f8]
00410d6f 85c0                     test eax, eax
00410d71 0f85ac000000             jne 0x410e23
00410d77 6824010000               push 0x124
00410d7c e86acc3c00               call 0x7dd9eb
00410d81 83c404                   add esp, 4
00410d84 89442404                 mov dword ptr [esp + 4], eax
00410d88 85c0                     test eax, eax
00410d8a c744241000000000         mov dword ptr [esp + 0x10], 0
00410d92 740a                     je 0x410d9e
00410d94 56                       push esi
00410d95 8bc8                     mov ecx, eax
00410d97 e864f50300               call 0x450300
00410d9c eb02                     jmp 0x410da0
00410d9e 33c0                     xor eax, eax
00410da0 6a01                     push 1
00410da2 6a00                     push 0
00410da4 6a01                     push 1
00410da6 6a00                     push 0
00410da8 8986f8010000             mov dword ptr [esi + 0x1f8], eax
00410dae 8b10                     mov edx, dword ptr [eax]
00410db0 6a00                     push 0
00410db2 6a01                     push 1
00410db4 6850178000               push 0x801750
00410db9 8bc8                     mov ecx, eax
00410dbb c744242cffffffff         mov dword ptr [esp + 0x2c], 0xffffffff
00410dc3 ff92a0000000             call dword ptr [edx + 0xa0]
00410dc9 85c0                     test eax, eax
00410dcb 751b                     jne 0x410de8
00410dcd 6810108000               push 0x801010
00410dd2 ff1510027f00             call dword ptr [0x7f0210]
00410dd8 5e                       pop esi
00410dd9 8b4c2404                 mov ecx, dword ptr [esp + 4]
00410ddd 64890d00000000           mov dword ptr fs:[0], ecx
00410de4 83c410                   add esp, 0x10
00410de7 c3                       ret 
00410de8 8b9694000000             mov edx, dword ptr [esi + 0x94]
00410dee 8b8ef8010000             mov ecx, dword ptr [esi + 0x1f8]
00410df4 6800007a45               push 0x457a0000
00410df9 6a00                     push 0
00410dfb d94240                   fld dword ptr [edx + 0x40]
00410dfe 8b01                     mov eax, dword ptr [ecx]
00410e00 51                       push ecx
00410e01 d91c24                   fstp dword ptr [esp]
00410e04 ff5004                   call dword ptr [eax + 4]
00410e07 8b8ef8010000             mov ecx, dword ptr [esi + 0x1f8]
00410e0d 56                       push esi
00410e0e 8b01                     mov eax, dword ptr [ecx]
00410e10 ff5058                   call dword ptr [eax + 0x58]
00410e13 8b8ef8010000             mov ecx, dword ptr [esi + 0x1f8]
00410e19 c781f000000000000000     mov dword ptr [ecx + 0xf0], 0
00410e23 8b4c2408                 mov ecx, dword ptr [esp + 8]
00410e27 c7860002000002000000     mov dword ptr [esi + 0x200], 2
00410e31 66c786c40000000000       mov word ptr [esi + 0xc4], 0
00410e3a 5e                       pop esi
00410e3b 64890d00000000           mov dword ptr fs:[0], ecx
00410e42 83c410                   add esp, 0x10
00410e45 c3                       ret 
