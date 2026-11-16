; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0045d270; retained body ranges 0045d270-0045d2f1
; range 0045d270-0045d2f1
0045d270 53                       push ebx
0045d271 668b5c2408               mov bx, word ptr [esp + 8]
0045d276 56                       push esi
0045d277 57                       push edi
0045d278 6685db                   test bx, bx
0045d27b 8bf1                     mov esi, ecx
0045d27d 7406                     je 0x45d285
0045d27f 66c7464c0100             mov word ptr [esi + 0x4c], 1
0045d285 8b4628                   mov eax, dword ptr [esi + 0x28]
0045d288 8b38                     mov edi, dword ptr [eax]
0045d28a 3bf8                     cmp edi, eax
0045d28c 7411                     je 0x45d29f
0045d28e 8b4f08                   mov ecx, dword ptr [edi + 8]
0045d291 8b01                     mov eax, dword ptr [ecx]
0045d293 ff5014                   call dword ptr [eax + 0x14]
0045d296 8b3f                     mov edi, dword ptr [edi]
0045d298 8b4628                   mov eax, dword ptr [esi + 0x28]
0045d29b 3bf8                     cmp edi, eax
0045d29d 75ef                     jne 0x45d28e
0045d29f 8b4648                   mov eax, dword ptr [esi + 0x48]
0045d2a2 85c0                     test eax, eax
0045d2a4 751a                     jne 0x45d2c0
0045d2a6 8b4604                   mov eax, dword ptr [esi + 4]
0045d2a9 8b3e                     mov edi, dword ptr [esi]
0045d2ab 50                       push eax
0045d2ac 8b08                     mov ecx, dword ptr [eax]
0045d2ae 51                       push ecx
0045d2af 8bce                     mov ecx, esi
0045d2b1 ff5738                   call dword ptr [edi + 0x38]
0045d2b4 8bce                     mov ecx, esi
0045d2b6 ff5720                   call dword ptr [edi + 0x20]
0045d2b9 8b4648                   mov eax, dword ptr [esi + 0x48]
0045d2bc 85c0                     test eax, eax
0045d2be 7405                     je 0x45d2c5
0045d2c0 6685db                   test bx, bx
0045d2c3 7421                     je 0x45d2e6
0045d2c5 8b4628                   mov eax, dword ptr [esi + 0x28]
0045d2c8 8b38                     mov edi, dword ptr [eax]
0045d2ca 3bf8                     cmp edi, eax
0045d2cc 7411                     je 0x45d2df
0045d2ce 8b4f08                   mov ecx, dword ptr [edi + 8]
0045d2d1 8b11                     mov edx, dword ptr [ecx]
0045d2d3 ff5218                   call dword ptr [edx + 0x18]
0045d2d6 8b3f                     mov edi, dword ptr [edi]
0045d2d8 8b4628                   mov eax, dword ptr [esi + 0x28]
0045d2db 3bf8                     cmp edi, eax
0045d2dd 75ef                     jne 0x45d2ce
0045d2df 8b06                     mov eax, dword ptr [esi]
0045d2e1 8bce                     mov ecx, esi
0045d2e3 ff5040                   call dword ptr [eax + 0x40]
0045d2e6 66c7464c0000             mov word ptr [esi + 0x4c], 0
0045d2ec 5f                       pop edi
0045d2ed 5e                       pop esi
0045d2ee 5b                       pop ebx
0045d2ef c20400                   ret 4
