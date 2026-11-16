; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475d80; retained body ranges 00475d80-00475d92
; range 00475d80-00475d92
00475d80 6683795a00               cmp word ptr [ecx + 0x5a], 0
00475d85 7409                     je 0x475d90
00475d87 668b442404               mov ax, word ptr [esp + 4]
00475d8c 6689415c                 mov word ptr [ecx + 0x5c], ax
00475d90 c20400                   ret 4
