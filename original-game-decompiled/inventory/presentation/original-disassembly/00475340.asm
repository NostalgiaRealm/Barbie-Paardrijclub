; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475340; retained body ranges 00475340-00475383
; range 00475340-00475383
00475340 8b8184000000             mov eax, dword ptr [ecx + 0x84]
00475346 8b9180000000             mov edx, dword ptr [ecx + 0x80]
0047534c 2bc2                     sub eax, edx
0047534e a9fcffffff               test eax, 0xfffffffc
00475353 7424                     je 0x475379
00475355 8b9184000000             mov edx, dword ptr [ecx + 0x84]
0047535b 8b8180000000             mov eax, dword ptr [ecx + 0x80]
00475361 2bd0                     sub edx, eax
00475363 c1fa02                   sar edx, 2
00475366 8b4490fc                 mov eax, dword ptr [eax + edx*4 - 4]
0047536a 48                       dec eax
0047536b 7412                     je 0x47537f
0047536d 48                       dec eax
0047536e 740a                     je 0x47537a
00475370 66c781900000000100       mov word ptr [ecx + 0x90], 1
00475379 c3                       ret 
0047537a e981ffffff               jmp 0x475300
0047537f e90cfeffff               jmp 0x475190
