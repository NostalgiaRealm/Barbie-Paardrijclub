; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047ceb0; retained body ranges 0047ceb0-0047cece
; range 0047ceb0-0047cece
0047ceb0 56                       push esi
0047ceb1 57                       push edi
0047ceb2 8bf9                     mov edi, ecx
0047ceb4 8b7724                   mov esi, dword ptr [edi + 0x24]
0047ceb7 85f6                     test esi, esi
0047ceb9 740e                     je 0x47cec9
0047cebb 8b06                     mov eax, dword ptr [esi]
0047cebd 8bce                     mov ecx, esi
0047cebf ff5078                   call dword ptr [eax + 0x78]
0047cec2 6685c0                   test ax, ax
0047cec5 8bc6                     mov eax, esi
0047cec7 7503                     jne 0x47cecc
0047cec9 8b472c                   mov eax, dword ptr [edi + 0x2c]
0047cecc 5f                       pop edi
0047cecd 5e                       pop esi
0047cece c3                       ret 
