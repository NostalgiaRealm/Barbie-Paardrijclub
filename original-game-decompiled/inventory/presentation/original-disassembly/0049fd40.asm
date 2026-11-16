; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0049fd40; retained body ranges 0049fd40-0049fd58
; range 0049fd40-0049fd58
0049fd40 668b442404               mov ax, word ptr [esp + 4]
0049fd45 6689411c                 mov word ptr [ecx + 0x1c], ax
0049fd49 8b4910                   mov ecx, dword ptr [ecx + 0x10]
0049fd4c 85c9                     test ecx, ecx
0049fd4e 7406                     je 0x49fd56
0049fd50 66c7415e0100             mov word ptr [ecx + 0x5e], 1
0049fd56 c20400                   ret 4
