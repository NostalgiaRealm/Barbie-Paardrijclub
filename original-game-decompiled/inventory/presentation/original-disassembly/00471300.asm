; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00471300; retained body ranges 00471300-00471398
; range 00471300-00471398
00471300 6aff                     push -1
00471302 68ead47e00               push 0x7ed4ea
00471307 64a100000000             mov eax, dword ptr fs:[0]
0047130d 50                       push eax
0047130e 64892500000000           mov dword ptr fs:[0], esp
00471315 83ec08                   sub esp, 8
00471318 8b442418                 mov eax, dword ptr [esp + 0x18]
0047131c 56                       push esi
0047131d 8bf1                     mov esi, ecx
0047131f c744240400000000         mov dword ptr [esp + 4], 0
00471327 85c0                     test eax, eax
00471329 89742408                 mov dword ptr [esp + 8], esi
0047132d 741f                     je 0x47134e
0047132f 8d4e54                   lea ecx, [esi + 0x54]
00471332 c7461020557f00           mov dword ptr [esi + 0x10], 0x7f5520
00471339 e842690000               call 0x477c80
0047133e c744240401000000         mov dword ptr [esp + 4], 1
00471346 c744241400000000         mov dword ptr [esp + 0x14], 0
0047134e 6a00                     push 0
00471350 8bce                     mov ecx, esi
00471352 e8f9eeffff               call 0x470250
00471357 8b4610                   mov eax, dword ptr [esi + 0x10]
0047135a c70668547f00             mov dword ptr [esi], 0x7f5468
00471360 8b4804                   mov ecx, dword ptr [eax + 4]
00471363 c744311058547f00         mov dword ptr [ecx + esi + 0x10], 0x7f5458
0047136b 8b5610                   mov edx, dword ptr [esi + 0x10]
0047136e 8b4204                   mov eax, dword ptr [edx + 4]
00471371 8d48bc                   lea ecx, [eax - 0x44]
00471374 894c060c                 mov dword ptr [esi + eax + 0xc], ecx
00471378 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
0047137c 66c746400000             mov word ptr [esi + 0x40], 0
00471382 c74644ffffffff           mov dword ptr [esi + 0x44], 0xffffffff
00471389 8bc6                     mov eax, esi
0047138b 64890d00000000           mov dword ptr fs:[0], ecx
00471392 5e                       pop esi
00471393 83c414                   add esp, 0x14
00471396 c20400                   ret 4
