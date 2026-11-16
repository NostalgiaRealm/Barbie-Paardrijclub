; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475da0; retained body ranges 00475da0-00475db6
; range 00475da0-00475db6
00475da0 8b413c                   mov eax, dword ptr [ecx + 0x3c]
00475da3 8b5140                   mov edx, dword ptr [ecx + 0x40]
00475da6 3bd0                     cmp edx, eax
00475da8 740a                     je 0x475db4
00475daa 85c0                     test eax, eax
00475dac 7406                     je 0x475db4
00475dae b801000000               mov eax, 1
00475db3 c3                       ret 
00475db4 33c0                     xor eax, eax
00475db6 c3                       ret 
