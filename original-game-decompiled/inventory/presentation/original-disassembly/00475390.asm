; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475390; retained body ranges 00475390-004753ca
; range 00475390-004753ca
00475390 8b8184000000             mov eax, dword ptr [ecx + 0x84]
00475396 8b9180000000             mov edx, dword ptr [ecx + 0x80]
0047539c 2bc2                     sub eax, edx
0047539e a9fcffffff               test eax, 0xfffffffc
004753a3 7425                     je 0x4753ca
004753a5 8b9184000000             mov edx, dword ptr [ecx + 0x84]
004753ab 8b8180000000             mov eax, dword ptr [ecx + 0x80]
004753b1 2bd0                     sub edx, eax
004753b3 c1fa02                   sar edx, 2
004753b6 8b4490fc                 mov eax, dword ptr [eax + edx*4 - 4]
004753ba 48                       dec eax
004753bb 7408                     je 0x4753c5
004753bd 48                       dec eax
004753be 750a                     jne 0x4753ca
004753c0 e9fbfdffff               jmp 0x4751c0
004753c5 e956fcffff               jmp 0x475020
004753ca c3                       ret 
