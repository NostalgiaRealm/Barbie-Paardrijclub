; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004c49e0; retained body ranges 004c49e0-004c49f7
; range 004c49e0-004c49f7
004c49e0 56                       push esi
004c49e1 8bf1                     mov esi, ecx
004c49e3 e89847fdff               call 0x499180
004c49e8 c70600697f00             mov dword ptr [esi], 0x7f6900
004c49ee 66c746040100             mov word ptr [esi + 4], 1
004c49f4 8bc6                     mov eax, esi
004c49f6 5e                       pop esi
004c49f7 c3                       ret 
