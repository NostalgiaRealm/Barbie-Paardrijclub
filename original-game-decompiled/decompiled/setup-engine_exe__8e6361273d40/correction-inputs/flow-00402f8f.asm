00402f65  8b7c2428             mov edi, dword ptr [esp + 0x28]
00402f69  e8d2040000           call 0x403440
00402f6e  ffb000000000         push dword ptr [eax]
00402f74  89a000000000         mov dword ptr [eax], esp
00402f7a  8b6f08               mov ebp, dword ptr [edi + 8]
00402f7d  8b5f04               mov ebx, dword ptr [edi + 4]
00402f80  c74704912f4000       mov dword ptr [edi + 4], 0x402f91
00402f87  83c305               add ebx, 5
00402f8a  e8cdfeffff           call 0x402e5c
00402f8f  ffe3                 jmp ebx
00402f91  e952010000           jmp 0x4030e8
