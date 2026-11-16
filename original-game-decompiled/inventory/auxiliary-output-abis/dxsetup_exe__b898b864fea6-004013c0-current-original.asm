004013c0 81ec74020000             sub esp, 0x274
004013c6 8d442400                 lea eax, [esp]
004013ca 53                       push ebx
004013cb 8b8c247c020000           mov ecx, dword ptr [esp + 0x27c]
004013d2 56                       push esi
004013d3 55                       push ebp
004013d4 6a00                     push 0
004013d6 50                       push eax
004013d7 51                       push ecx
004013d8 ff152c704000             call dword ptr [0x40702c]
004013de 85c0                     test eax, eax
004013e0 0f8500010000             jne 0x4014e6
004013e6 8d442410                 lea eax, [esp + 0x10]
004013ea 686c010000               push 0x16c
004013ef 50                       push eax
004013f0 ff1580924000             call dword ptr [0x409280]
004013f6 8d4c2410                 lea ecx, [esp + 0x10]
004013fa 6a00                     push 0
004013fc 8b442410                 mov eax, dword ptr [esp + 0x10]
00401400 51                       push ecx
00401401 c7442418ac000000         mov dword ptr [esp + 0x18], 0xac
00401409 50                       push eax
0040140a 8b18                     mov ebx, dword ptr [eax]
0040140c ff532c                   call dword ptr [ebx + 0x2c]
0040140f 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
00401413 51                       push ecx
00401414 8b01                     mov eax, dword ptr [ecx]
00401416 ff5008                   call dword ptr [eax + 8]
00401419 8b8c2488020000           mov ecx, dword ptr [esp + 0x288]
00401420 8bb42490020000           mov esi, dword ptr [esp + 0x290]
00401427 51                       push ecx
00401428 6a00                     push 0
0040142a 56                       push esi
0040142b e840feffff               call 0x401270
00401430 8b8424bc000000           mov eax, dword ptr [esp + 0xbc]
00401437 83c40c                   add esp, 0xc
0040143a 25ffff0000               and eax, 0xffff
0040143f 50                       push eax
00401440 8b8424b4000000           mov eax, dword ptr [esp + 0xb4]
00401447 c1e810                   shr eax, 0x10
0040144a 25ffff0000               and eax, 0xffff
0040144f 50                       push eax
00401450 8b8424bc000000           mov eax, dword ptr [esp + 0xbc]
00401457 25ffff0000               and eax, 0xffff
0040145c 50                       push eax
0040145d 8b8424c0000000           mov eax, dword ptr [esp + 0xc0]
00401464 c1e810                   shr eax, 0x10
00401467 25ffff0000               and eax, 0xffff
0040146c 50                       push eax
0040146d 683c604000               push 0x40603c
00401472 6a01                     push 1
00401474 56                       push esi
00401475 e8f6fdffff               call 0x401270
0040147a 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
0040147e 83c41c                   add esp, 0x1c
00401481 f7c100000002             test ecx, 0x2000000
00401487 7414                     je 0x40149d
00401489 8d84247c010000           lea eax, [esp + 0x17c]
00401490 6804010000               push 0x104
00401495 50                       push eax
00401496 68cb000000               push 0xcb
0040149b eb25                     jmp 0x4014c2
0040149d 8b442418                 mov eax, dword ptr [esp + 0x18]
004014a1 a801                     test al, 1
004014a3 7441                     je 0x4014e6
004014a5 8b8424b4000000           mov eax, dword ptr [esp + 0xb4]
004014ac 85c0                     test eax, eax
004014ae 7436                     je 0x4014e6
004014b0 8d84247c010000           lea eax, [esp + 0x17c]
004014b7 6804010000               push 0x104
004014bc 50                       push eax
004014bd 68c9000000               push 0xc9
004014c2 6a00                     push 0
004014c4 ff158c924000             call dword ptr [0x40928c]
004014ca 50                       push eax
004014cb 8b2d24934000             mov ebp, dword ptr [0x409324]
004014d1 ffd5                     call ebp
004014d3 8d84247c010000           lea eax, [esp + 0x17c]
004014da 50                       push eax
004014db 6a02                     push 2
004014dd 56                       push esi
004014de e88dfdffff               call 0x401270
004014e3 83c40c                   add esp, 0xc
004014e6 b801000000               mov eax, 1
004014eb 5d                       pop ebp
004014ec 5e                       pop esi
004014ed 5b                       pop ebx
004014ee 81c474020000             add esp, 0x274
004014f4 c21000                   ret 0x10
