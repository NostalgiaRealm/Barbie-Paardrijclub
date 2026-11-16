00401770 81ec68010000             sub esp, 0x168
00401776 8d442400                 lea eax, [esp]
0040177a 53                       push ebx
0040177b 8b8c2470010000           mov ecx, dword ptr [esp + 0x170]
00401782 56                       push esi
00401783 55                       push ebp
00401784 6a00                     push 0
00401786 50                       push eax
00401787 51                       push ecx
00401788 ff1538714000             call dword ptr [0x407138]
0040178e 85c0                     test eax, eax
00401790 0f85d9000000             jne 0x40186f
00401796 8d442410                 lea eax, [esp + 0x10]
0040179a 6a60                     push 0x60
0040179c 50                       push eax
0040179d ff1580924000             call dword ptr [0x409280]
004017a3 8d4c2410                 lea ecx, [esp + 0x10]
004017a7 8b44240c                 mov eax, dword ptr [esp + 0xc]
004017ab c744241060000000         mov dword ptr [esp + 0x10], 0x60
004017b3 51                       push ecx
004017b4 8b18                     mov ebx, dword ptr [eax]
004017b6 50                       push eax
004017b7 ff5310                   call dword ptr [ebx + 0x10]
004017ba 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
004017be 51                       push ecx
004017bf 8b01                     mov eax, dword ptr [ecx]
004017c1 ff5008                   call dword ptr [eax + 8]
004017c4 8b8c247c010000           mov ecx, dword ptr [esp + 0x17c]
004017cb 8bb42484010000           mov esi, dword ptr [esp + 0x184]
004017d2 51                       push ecx
004017d3 6a00                     push 0
004017d5 56                       push esi
004017d6 e895faffff               call 0x401270
004017db 8b442474                 mov eax, dword ptr [esp + 0x74]
004017df 83c40c                   add esp, 0xc
004017e2 25ffff0000               and eax, 0xffff
004017e7 50                       push eax
004017e8 8b44246c                 mov eax, dword ptr [esp + 0x6c]
004017ec c1e810                   shr eax, 0x10
004017ef 25ffff0000               and eax, 0xffff
004017f4 50                       push eax
004017f5 8b442474                 mov eax, dword ptr [esp + 0x74]
004017f9 25ffff0000               and eax, 0xffff
004017fe 50                       push eax
004017ff 8b442478                 mov eax, dword ptr [esp + 0x78]
00401803 c1e810                   shr eax, 0x10
00401806 25ffff0000               and eax, 0xffff
0040180b 50                       push eax
0040180c 683c604000               push 0x40603c
00401811 6a01                     push 1
00401813 56                       push esi
00401814 e857faffff               call 0x401270
00401819 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
0040181d 83c41c                   add esp, 0x1c
00401820 85c9                     test ecx, ecx
00401822 741b                     je 0x40183f
00401824 f6c120                   test cl, 0x20
00401827 7516                     jne 0x40183f
00401829 f6c140                   test cl, 0x40
0040182c 7441                     je 0x40186f
0040182e 8d442470                 lea eax, [esp + 0x70]
00401832 6804010000               push 0x104
00401837 50                       push eax
00401838 68c9000000               push 0xc9
0040183d eb0f                     jmp 0x40184e
0040183f 8d442470                 lea eax, [esp + 0x70]
00401843 6804010000               push 0x104
00401848 50                       push eax
00401849 68cb000000               push 0xcb
0040184e 6a00                     push 0
00401850 ff158c924000             call dword ptr [0x40928c]
00401856 50                       push eax
00401857 8b2d24934000             mov ebp, dword ptr [0x409324]
0040185d ffd5                     call ebp
0040185f 8d442470                 lea eax, [esp + 0x70]
00401863 50                       push eax
00401864 6a02                     push 2
00401866 56                       push esi
00401867 e804faffff               call 0x401270
0040186c 83c40c                   add esp, 0xc
0040186f b801000000               mov eax, 1
00401874 5d                       pop ebp
00401875 5e                       pop esi
00401876 5b                       pop ebx
00401877 81c468010000             add esp, 0x168
0040187d c21000                   ret 0x10
