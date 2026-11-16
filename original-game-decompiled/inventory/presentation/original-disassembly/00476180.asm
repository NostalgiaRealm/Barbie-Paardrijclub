; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00476180; retained body ranges 00476180-00476271
; range 00476180-00476271
00476180 83ec10                   sub esp, 0x10
00476183 56                       push esi
00476184 8bf1                     mov esi, ecx
00476186 8b4648                   mov eax, dword ptr [esi + 0x48]
00476189 85c0                     test eax, eax
0047618b 741f                     je 0x4761ac
0047618d 6683be9200000000         cmp word ptr [esi + 0x92], 0
00476195 7415                     je 0x4761ac
00476197 8b464c                   mov eax, dword ptr [esi + 0x4c]
0047619a 8b4e50                   mov ecx, dword ptr [esi + 0x50]
0047619d 89463c                   mov dword ptr [esi + 0x3c], eax
004761a0 894e40                   mov dword ptr [esi + 0x40], ecx
004761a3 66c786920000000000       mov word ptr [esi + 0x92], 0
004761ac 8b4640                   mov eax, dword ptr [esi + 0x40]
004761af 50                       push eax
004761b0 8b10                     mov edx, dword ptr [eax]
004761b2 ff526c                   call dword ptr [edx + 0x6c]
004761b5 85c0                     test eax, eax
004761b7 7578                     jne 0x476231
004761b9 66394662                 cmp word ptr [esi + 0x62], ax
004761bd 7409                     je 0x4761c8
004761bf 8b463c                   mov eax, dword ptr [esi + 0x3c]
004761c2 50                       push eax
004761c3 8b08                     mov ecx, dword ptr [eax]
004761c5 ff516c                   call dword ptr [ecx + 0x6c]
004761c8 85c0                     test eax, eax
004761ca 7565                     jne 0x476231
004761cc 8b4e44                   mov ecx, dword ptr [esi + 0x44]
004761cf 85c9                     test ecx, ecx
004761d1 7406                     je 0x4761d9
004761d3 8b11                     mov edx, dword ptr [ecx]
004761d5 51                       push ecx
004761d6 ff526c                   call dword ptr [edx + 0x6c]
004761d9 85c0                     test eax, eax
004761db 7554                     jne 0x476231
004761dd 8b4648                   mov eax, dword ptr [esi + 0x48]
004761e0 85c0                     test eax, eax
004761e2 743e                     je 0x476222
004761e4 0fbf5658                 movsx edx, word ptr [esi + 0x58]
004761e8 0fbf4e56                 movsx ecx, word ptr [esi + 0x56]
004761ec 8b763c                   mov esi, dword ptr [esi + 0x3c]
004761ef 89542410                 mov dword ptr [esp + 0x10], edx
004761f3 8d542404                 lea edx, [esp + 4]
004761f7 6a10                     push 0x10
004761f9 52                       push edx
004761fa 50                       push eax
004761fb 894c2418                 mov dword ptr [esp + 0x18], ecx
004761ff 8b0e                     mov ecx, dword ptr [esi]
00476201 6a00                     push 0
00476203 6a00                     push 0
00476205 56                       push esi
00476206 c744241c00000000         mov dword ptr [esp + 0x1c], 0
0047620e c744242000000000         mov dword ptr [esp + 0x20], 0
00476216 ff511c                   call dword ptr [ecx + 0x1c]
00476219 66b80100                 mov ax, 1
0047621d 5e                       pop esi
0047621e 83c410                   add esp, 0x10
00476221 c3                       ret 
00476222 66816638fdff             and word ptr [esi + 0x38], 0xfffd
00476228 66b80100                 mov ax, 1
0047622c 5e                       pop esi
0047622d 83c410                   add esp, 0x10
00476230 c3                       ret 
00476231 8b4648                   mov eax, dword ptr [esi + 0x48]
00476234 85c0                     test eax, eax
00476236 742e                     je 0x476266
00476238 6683be9200000000         cmp word ptr [esi + 0x92], 0
00476240 751b                     jne 0x47625d
00476242 8b4e3c                   mov ecx, dword ptr [esi + 0x3c]
00476245 8b5640                   mov edx, dword ptr [esi + 0x40]
00476248 894e4c                   mov dword ptr [esi + 0x4c], ecx
0047624b 895650                   mov dword ptr [esi + 0x50], edx
0047624e 894640                   mov dword ptr [esi + 0x40], eax
00476251 89463c                   mov dword ptr [esi + 0x3c], eax
00476254 66c786920000000100       mov word ptr [esi + 0x92], 1
0047625d 66b80100                 mov ax, 1
00476261 5e                       pop esi
00476262 83c410                   add esp, 0x10
00476265 c3                       ret 
00476266 804e3802                 or byte ptr [esi + 0x38], 2
0047626a 6633c0                   xor ax, ax
0047626d 5e                       pop esi
0047626e 83c410                   add esp, 0x10
00476271 c3                       ret 
