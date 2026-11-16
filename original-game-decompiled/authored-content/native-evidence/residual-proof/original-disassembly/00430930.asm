00430930 a170468000               mov eax, dword ptr [0x804670]
00430935 56                       push esi
00430936 83f810                   cmp eax, 0x10
00430939 8bf1                     mov esi, ecx
0043093b 0f8497000000             je 0x4309d8
00430941 b83c3b7f00               mov eax, 0x7f3b3c
00430946 85c0                     test eax, eax
00430948 0f848a000000             je 0x4309d8
0043094e 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00430954 ba05000000               mov edx, 5
00430959 8b81d0030000             mov eax, dword ptr [ecx + 0x3d0]
0043095f 8b0dfc3c7f00             mov ecx, dword ptr [0x7f3cfc]
00430965 83f802                   cmp eax, 2
00430968 7510                     jne 0x43097a
0043096a 399600040000             cmp dword ptr [esi + 0x400], edx
00430970 7566                     jne 0x4309d8
00430972 398eb8060000             cmp dword ptr [esi + 0x6b8], ecx
00430978 745e                     je 0x4309d8
0043097a 85c0                     test eax, eax
0043097c 7510                     jne 0x43098e
0043097e 399600040000             cmp dword ptr [esi + 0x400], edx
00430984 7508                     jne 0x43098e
00430986 398eb8060000             cmp dword ptr [esi + 0x6b8], ecx
0043098c 744a                     je 0x4309d8
0043098e e8efd43a00               call 0x7dde82
00430993 99                       cdq 
00430994 b909000000               mov ecx, 9
00430999 f7f9                     idiv ecx
0043099b 83ea00                   sub edx, 0
0043099e 742c                     je 0x4309cc
004309a0 4a                       dec edx
004309a1 741b                     je 0x4309be
004309a3 8b1570468000             mov edx, dword ptr [0x804670]
004309a9 8b04953c3b7f00           mov eax, dword ptr [edx*4 + 0x7f3b3c]
004309b0 85c0                     test eax, eax
004309b2 7424                     je 0x4309d8
004309b4 50                       push eax
004309b5 8bce                     mov ecx, esi
004309b7 e874c8feff               call 0x41d230
004309bc 5e                       pop esi
004309bd c3                       ret 
004309be 6890468000               push 0x804690
004309c3 8bce                     mov ecx, esi
004309c5 e866c8feff               call 0x41d230
004309ca 5e                       pop esi
004309cb c3                       ret 
004309cc 6844458000               push 0x804544
004309d1 8bce                     mov ecx, esi
004309d3 e858c8feff               call 0x41d230
004309d8 5e                       pop esi
004309d9 c3                       ret 
