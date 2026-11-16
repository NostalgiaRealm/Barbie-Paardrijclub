004106a0 6aff                     push -1
004106a2 68fb9e7e00               push 0x7e9efb
004106a7 64a100000000             mov eax, dword ptr fs:[0]
004106ad 50                       push eax
004106ae 64892500000000           mov dword ptr fs:[0], esp
004106b5 51                       push ecx
004106b6 56                       push esi
004106b7 6a00                     push 0
004106b9 6a00                     push 0
004106bb 6aff                     push -1
004106bd 6aff                     push -1
004106bf 6a00                     push 0
004106c1 680f270000               push 0x270f
004106c6 8bf1                     mov esi, ecx
004106c8 6a00                     push 0
004106ca 6a00                     push 0
004106cc 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004106d2 6a0d                     push 0xd
004106d4 682c168000               push 0x80162c
004106d9 e8c2bb0300               call 0x44c2a0
004106de 68d4168000               push 0x8016d4
004106e3 8bce                     mov ecx, esi
004106e5 e8a6ca0000               call 0x41d190
004106ea 8b86f8010000             mov eax, dword ptr [esi + 0x1f8]
004106f0 85c0                     test eax, eax
004106f2 0f85ac000000             jne 0x4107a4
004106f8 6824010000               push 0x124
004106fd e8e9d23c00               call 0x7dd9eb
00410702 83c404                   add esp, 4
00410705 89442404                 mov dword ptr [esp + 4], eax
00410709 85c0                     test eax, eax
0041070b c744241000000000         mov dword ptr [esp + 0x10], 0
00410713 740a                     je 0x41071f
00410715 56                       push esi
00410716 8bc8                     mov ecx, eax
00410718 e8e3fb0300               call 0x450300
0041071d eb02                     jmp 0x410721
0041071f 33c0                     xor eax, eax
00410721 6a01                     push 1
00410723 6a00                     push 0
00410725 6a01                     push 1
00410727 6a00                     push 0
00410729 8986f8010000             mov dword ptr [esi + 0x1f8], eax
0041072f 8b10                     mov edx, dword ptr [eax]
00410731 6a00                     push 0
00410733 6a00                     push 0
00410735 68c0168000               push 0x8016c0
0041073a 8bc8                     mov ecx, eax
0041073c c744242cffffffff         mov dword ptr [esp + 0x2c], 0xffffffff
00410744 ff92a0000000             call dword ptr [edx + 0xa0]
0041074a 85c0                     test eax, eax
0041074c 751b                     jne 0x410769
0041074e 6810108000               push 0x801010
00410753 ff1510027f00             call dword ptr [0x7f0210]
00410759 5e                       pop esi
0041075a 8b4c2404                 mov ecx, dword ptr [esp + 4]
0041075e 64890d00000000           mov dword ptr fs:[0], ecx
00410765 83c410                   add esp, 0x10
00410768 c3                       ret 
00410769 8b9694000000             mov edx, dword ptr [esi + 0x94]
0041076f 8b8ef8010000             mov ecx, dword ptr [esi + 0x1f8]
00410775 680000fa44               push 0x44fa0000
0041077a 6a00                     push 0
0041077c d94240                   fld dword ptr [edx + 0x40]
0041077f 8b01                     mov eax, dword ptr [ecx]
00410781 51                       push ecx
00410782 d91c24                   fstp dword ptr [esp]
00410785 ff5004                   call dword ptr [eax + 4]
00410788 8b8ef8010000             mov ecx, dword ptr [esi + 0x1f8]
0041078e 56                       push esi
0041078f 8b01                     mov eax, dword ptr [ecx]
00410791 ff5058                   call dword ptr [eax + 0x58]
00410794 8b8ef8010000             mov ecx, dword ptr [esi + 0x1f8]
0041079a c781f000000000000000     mov dword ptr [ecx + 0xf0], 0
004107a4 8b4c2408                 mov ecx, dword ptr [esp + 8]
004107a8 5e                       pop esi
004107a9 64890d00000000           mov dword ptr fs:[0], ecx
004107b0 83c410                   add esp, 0x10
004107b3 c3                       ret 
