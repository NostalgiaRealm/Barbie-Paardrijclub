; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00474f90; retained body ranges 00474f90-0047501e
; range 00474f90-0047501e
00474f90 56                       push esi
00474f91 8bf1                     mov esi, ecx
00474f93 57                       push edi
00474f94 8b7e18                   mov edi, dword ptr [esi + 0x18]
00474f97 4f                       dec edi
00474f98 897e18                   mov dword ptr [esi + 0x18], edi
00474f9b 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474fa1 8b9680000000             mov edx, dword ptr [esi + 0x80]
00474fa7 2bc2                     sub eax, edx
00474fa9 8bca                     mov ecx, edx
00474fab c1f802                   sar eax, 2
00474fae 8d5481fc                 lea edx, [ecx + eax*4 - 4]
00474fb2 8b8e84000000             mov ecx, dword ptr [esi + 0x84]
00474fb8 8d4204                   lea eax, [edx + 4]
00474fbb 3bc1                     cmp eax, ecx
00474fbd 740e                     je 0x474fcd
00474fbf 2bd0                     sub edx, eax
00474fc1 8b38                     mov edi, dword ptr [eax]
00474fc3 893c10                   mov dword ptr [eax + edx], edi
00474fc6 83c004                   add eax, 4
00474fc9 3bc1                     cmp eax, ecx
00474fcb 75f4                     jne 0x474fc1
00474fcd 8b9684000000             mov edx, dword ptr [esi + 0x84]
00474fd3 83c2fc                   add edx, -4
00474fd6 899684000000             mov dword ptr [esi + 0x84], edx
00474fdc 8b8e80000000             mov ecx, dword ptr [esi + 0x80]
00474fe2 2bd1                     sub edx, ecx
00474fe4 f7c2fcffffff             test edx, 0xfffffffc
00474fea 750a                     jne 0x474ff6
00474fec 8bce                     mov ecx, esi
00474fee e80d030000               call 0x475300
00474ff3 5f                       pop edi
00474ff4 5e                       pop esi
00474ff5 c3                       ret 
00474ff6 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474ffc 8b8e80000000             mov ecx, dword ptr [esi + 0x80]
00475002 2bc1                     sub eax, ecx
00475004 c1f802                   sar eax, 2
00475007 837c81fc01               cmp dword ptr [ecx + eax*4 - 4], 1
0047500c 750e                     jne 0x47501c
0047500e 8bce                     mov ecx, esi
00475010 e8eb020000               call 0x475300
00475015 8bce                     mov ecx, esi
00475017 e804000000               call 0x475020
0047501c 5f                       pop edi
0047501d 5e                       pop esi
0047501e c3                       ret 
