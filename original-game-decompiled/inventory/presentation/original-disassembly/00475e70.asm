; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475e70; retained body ranges 00475e70-00475eef
; range 00475e70-00475eef
00475e70 56                       push esi
00475e71 8bf1                     mov esi, ecx
00475e73 66837e5a00               cmp word ptr [esi + 0x5a], 0
00475e78 7410                     je 0x475e8a
00475e7a 66833db853820000         cmp word ptr [0x8253b8], 0
00475e82 7406                     je 0x475e8a
00475e84 66b80100                 mov ax, 1
00475e88 5e                       pop esi
00475e89 c3                       ret 
00475e8a 8b06                     mov eax, dword ptr [esi]
00475e8c 8bce                     mov ecx, esi
00475e8e ff5078                   call dword ptr [eax + 0x78]
00475e91 6685c0                   test ax, ax
00475e94 7506                     jne 0x475e9c
00475e96 66b80100                 mov ax, 1
00475e9a 5e                       pop esi
00475e9b c3                       ret 
00475e9c 66837e6200               cmp word ptr [esi + 0x62], 0
00475ea1 7406                     je 0x475ea9
00475ea3 66b80100                 mov ax, 1
00475ea7 5e                       pop esi
00475ea8 c3                       ret 
00475ea9 8b4640                   mov eax, dword ptr [esi + 0x40]
00475eac 6a02                     push 2
00475eae 50                       push eax
00475eaf 8b08                     mov ecx, dword ptr [eax]
00475eb1 ff5148                   call dword ptr [ecx + 0x48]
00475eb4 3dc2017688               cmp eax, 0x887601c2
00475eb9 7529                     jne 0x475ee4
00475ebb 8bce                     mov ecx, esi
00475ebd e8be020000               call 0x476180
00475ec2 6685c0                   test ax, ax
00475ec5 7417                     je 0x475ede
00475ec7 8b7640                   mov esi, dword ptr [esi + 0x40]
00475eca 6a02                     push 2
00475ecc 56                       push esi
00475ecd 8b16                     mov edx, dword ptr [esi]
00475ecf ff5248                   call dword ptr [edx + 0x48]
00475ed2 33c9                     xor ecx, ecx
00475ed4 85c0                     test eax, eax
00475ed6 0f94c1                   sete cl
00475ed9 668bc1                   mov ax, cx
00475edc 5e                       pop esi
00475edd c3                       ret 
00475ede 66b80100                 mov ax, 1
00475ee2 5e                       pop esi
00475ee3 c3                       ret 
00475ee4 33c9                     xor ecx, ecx
00475ee6 5e                       pop esi
00475ee7 85c0                     test eax, eax
00475ee9 0f94c1                   sete cl
00475eec 668bc1                   mov ax, cx
00475eef c3                       ret 
