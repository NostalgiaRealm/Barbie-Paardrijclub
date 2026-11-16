00411be0 6aff                     push -1
00411be2 683ba07e00               push 0x7ea03b
00411be7 64a100000000             mov eax, dword ptr fs:[0]
00411bed 50                       push eax
00411bee 64892500000000           mov dword ptr fs:[0], esp
00411bf5 51                       push ecx
00411bf6 56                       push esi
00411bf7 8bf1                     mov esi, ecx
00411bf9 8b86b4010000             mov eax, dword ptr [esi + 0x1b4]
00411bff 85c0                     test eax, eax
00411c01 7425                     je 0x411c28
00411c03 8b88f8000000             mov ecx, dword ptr [eax + 0xf8]
00411c09 85c9                     test ecx, ecx
00411c0b 0f84c4000000             je 0x411cd5
00411c11 8b8eac010000             mov ecx, dword ptr [esi + 0x1ac]
00411c17 6a01                     push 1
00411c19 68d0267f00               push 0x7f26d0
00411c1e 8b01                     mov eax, dword ptr [ecx]
00411c20 ff5044                   call dword ptr [eax + 0x44]
00411c23 e9ad000000               jmp 0x411cd5
00411c28 6824010000               push 0x124
00411c2d e8b9bd3c00               call 0x7dd9eb
00411c32 83c404                   add esp, 4
00411c35 89442404                 mov dword ptr [esp + 4], eax
00411c39 85c0                     test eax, eax
00411c3b c744241000000000         mov dword ptr [esp + 0x10], 0
00411c43 740d                     je 0x411c52
00411c45 8d4ef4                   lea ecx, [esi - 0xc]
00411c48 51                       push ecx
00411c49 8bc8                     mov ecx, eax
00411c4b e8b0e60300               call 0x450300
00411c50 eb02                     jmp 0x411c54
00411c52 33c0                     xor eax, eax
00411c54 6a01                     push 1
00411c56 6a00                     push 0
00411c58 6a01                     push 1
00411c5a 6a01                     push 1
00411c5c 8986b4010000             mov dword ptr [esi + 0x1b4], eax
00411c62 8b10                     mov edx, dword ptr [eax]
00411c64 6a00                     push 0
00411c66 6a00                     push 0
00411c68 68c0198000               push 0x8019c0
00411c6d 8bc8                     mov ecx, eax
00411c6f c744242cffffffff         mov dword ptr [esp + 0x2c], 0xffffffff
00411c77 ff92a0000000             call dword ptr [edx + 0xa0]
00411c7d 85c0                     test eax, eax
00411c7f 751b                     jne 0x411c9c
00411c81 6810108000               push 0x801010
00411c86 ff1510027f00             call dword ptr [0x7f0210]
00411c8c 5e                       pop esi
00411c8d 8b4c2404                 mov ecx, dword ptr [esp + 4]
00411c91 64890d00000000           mov dword ptr fs:[0], ecx
00411c98 83c410                   add esp, 0x10
00411c9b c3                       ret 
00411c9c 8b8eb4010000             mov ecx, dword ptr [esi + 0x1b4]
00411ca2 6800a00c46               push 0x460ca000
00411ca7 6800004042               push 0x42400000
00411cac 6800008042               push 0x42800000
00411cb1 8b01                     mov eax, dword ptr [ecx]
00411cb3 ff5004                   call dword ptr [eax + 4]
00411cb6 8b8eb4010000             mov ecx, dword ptr [esi + 0x1b4]
00411cbc 8d46f4                   lea eax, [esi - 0xc]
00411cbf 50                       push eax
00411cc0 8b11                     mov edx, dword ptr [ecx]
00411cc2 ff5258                   call dword ptr [edx + 0x58]
00411cc5 8b8eb4010000             mov ecx, dword ptr [esi + 0x1b4]
00411ccb c781f000000000000000     mov dword ptr [ecx + 0xf0], 0
00411cd5 8bce                     mov ecx, esi
00411cd7 e8e4ad0000               call 0x41cac0
00411cdc 8b4c2408                 mov ecx, dword ptr [esp + 8]
00411ce0 5e                       pop esi
00411ce1 64890d00000000           mov dword ptr fs:[0], ecx
00411ce8 83c410                   add esp, 0x10
00411ceb c3                       ret 
