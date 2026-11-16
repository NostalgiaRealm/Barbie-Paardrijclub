; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047a840; retained body ranges 0047a840-0047a855
; range 0047a840-0047a855
0047a840 8b81a0000000             mov eax, dword ptr [ecx + 0xa0]
0047a846 85c0                     test eax, eax
0047a848 740b                     je 0x47a855
0047a84a 8b89a8000000             mov ecx, dword ptr [ecx + 0xa8]
0047a850 8b01                     mov eax, dword ptr [ecx]
0047a852 ff6004                   jmp dword ptr [eax + 4]
0047a855 c3                       ret 
