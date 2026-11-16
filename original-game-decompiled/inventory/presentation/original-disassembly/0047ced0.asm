; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047ced0; retained body ranges 0047ced0-0047cee9
; range 0047ced0-0047cee9
0047ced0 8b4924                   mov ecx, dword ptr [ecx + 0x24]
0047ced3 85c9                     test ecx, ecx
0047ced5 7410                     je 0x47cee7
0047ced7 8b01                     mov eax, dword ptr [ecx]
0047ced9 ff5078                   call dword ptr [eax + 0x78]
0047cedc 6685c0                   test ax, ax
0047cedf 7406                     je 0x47cee7
0047cee1 b801000000               mov eax, 1
0047cee6 c3                       ret 
0047cee7 33c0                     xor eax, eax
0047cee9 c3                       ret 
