00426280 51                       push ecx
00426281 53                       push ebx
00426282 8b5c2410                 mov ebx, dword ptr [esp + 0x10]
00426286 56                       push esi
00426287 57                       push edi
00426288 68303b8000               push 0x803b30
0042628d 8bf1                     mov esi, ecx
0042628f 53                       push ebx
00426290 e86b323c00               call 0x7e9500
00426295 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
00426299 83c408                   add esp, 8
0042629c 85c0                     test eax, eax
0042629e 0f85d1000000             jne 0x426375
004262a4 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
004262aa 8b8880020000             mov ecx, dword ptr [eax + 0x280]
004262b0 8b148d6c348000           mov edx, dword ptr [ecx*4 + 0x80346c]
004262b7 8bce                     mov ecx, esi
004262b9 52                       push edx
004262ba 68283b8000               push 0x803b28
004262bf 57                       push edi
004262c0 e86b130200               call 0x447630
004262c5 6683be4002000000         cmp word ptr [esi + 0x240], 0
004262cd 7414                     je 0x4262e3
004262cf 680000f03f               push 0x3ff00000
004262d4 6a00                     push 0
004262d6 68203b8000               push 0x803b20
004262db 57                       push edi
004262dc 8bce                     mov ecx, esi
004262de e8fd130200               call 0x4476e0
004262e3 68c8398000               push 0x8039c8
004262e8 57                       push edi
004262e9 e812323c00               call 0x7e9500
004262ee 83c408                   add esp, 8
004262f1 85c0                     test eax, eax
004262f3 7545                     jne 0x42633a
004262f5 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
004262fb 8b8880020000             mov ecx, dword ptr [eax + 0x280]
00426301 8b148d34358000           mov edx, dword ptr [ecx*4 + 0x803534]
00426308 8bce                     mov ecx, esi
0042630a 52                       push edx
0042630b 68143b8000               push 0x803b14
00426310 57                       push edi
00426311 e81a130200               call 0x447630
00426316 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0042631c 83ec08                   sub esp, 8
0042631f 8bce                     mov ecx, esi
00426321 db8080020000             fild dword ptr [eax + 0x280]
00426327 dd1c24                   fstp qword ptr [esp]
0042632a 68083b8000               push 0x803b08
0042632f 57                       push edi
00426330 e8ab130200               call 0x4476e0
00426335 e9d1010000               jmp 0x42650b
0042633a 68d43a8000               push 0x803ad4
0042633f 57                       push edi
00426340 e8bb313c00               call 0x7e9500
00426345 83c408                   add esp, 8
00426348 85c0                     test eax, eax
0042634a 0f85bb010000             jne 0x42650b
00426350 8b8e04020000             mov ecx, dword ptr [esi + 0x204]
00426356 83ec08                   sub esp, 8
00426359 db048d14367f00           fild dword ptr [ecx*4 + 0x7f3614]
00426360 8bce                     mov ecx, esi
00426362 dd1c24                   fstp qword ptr [esp]
00426365 68003b8000               push 0x803b00
0042636a 57                       push edi
0042636b e870130200               call 0x4476e0
00426370 e996010000               jmp 0x42650b
00426375 68f43a8000               push 0x803af4
0042637a 53                       push ebx
0042637b e880313c00               call 0x7e9500
00426380 83c408                   add esp, 8
00426383 85c0                     test eax, eax
00426385 7522                     jne 0x4263a9
00426387 8b9600020000             mov edx, dword ptr [esi + 0x200]
0042638d 8bce                     mov ecx, esi
0042638f 8b04957c348000           mov eax, dword ptr [edx*4 + 0x80347c]
00426396 50                       push eax
00426397 68e83a8000               push 0x803ae8
0042639c 57                       push edi
0042639d e88e120200               call 0x447630
004263a2 68c83a8000               push 0x803ac8
004263a7 eb96                     jmp 0x42633f
004263a9 68e03a8000               push 0x803ae0
004263ae 53                       push ebx
004263af e84c313c00               call 0x7e9500
004263b4 83c408                   add esp, 8
004263b7 85c0                     test eax, eax
004263b9 0f854c010000             jne 0x42650b
004263bf 8b8edc010000             mov ecx, dword ptr [esi + 0x1dc]
004263c5 6a01                     push 1
004263c7 8b11                     mov edx, dword ptr [ecx]
004263c9 ff5230                   call dword ptr [edx + 0x30]
004263cc 8b8edc010000             mov ecx, dword ptr [esi + 0x1dc]
004263d2 8b01                     mov eax, dword ptr [ecx]
004263d4 ff501c                   call dword ptr [eax + 0x1c]
004263d7 8b8edc010000             mov ecx, dword ptr [esi + 0x1dc]
004263dd 51                       push ecx
004263de e86d090200               call 0x446d50
004263e3 8b8ed8010000             mov ecx, dword ptr [esi + 0x1d8]
004263e9 83c404                   add esp, 4
004263ec 85c9                     test ecx, ecx
004263ee c786dc01000000000000     mov dword ptr [esi + 0x1dc], 0
004263f8 7407                     je 0x426401
004263fa 8b11                     mov edx, dword ptr [ecx]
004263fc 6a01                     push 1
004263fe ff5230                   call dword ptr [edx + 0x30]
00426401 8b8ecc010000             mov ecx, dword ptr [esi + 0x1cc]
00426407 d905fc357f00             fld dword ptr [0x7f35fc]
0042640d d8255c047f00             fsub dword ptr [0x7f045c]
00426413 8b4108                   mov eax, dword ptr [ecx + 8]
00426416 8b5104                   mov edx, dword ptr [ecx + 4]
00426419 89442418                 mov dword ptr [esp + 0x18], eax
0042641d 8b01                     mov eax, dword ptr [ecx]
0042641f 89542414                 mov dword ptr [esp + 0x14], edx
00426423 d95c240c                 fstp dword ptr [esp + 0xc]
00426427 ff9088000000             call dword ptr [eax + 0x88]
0042642d 8b8ecc010000             mov ecx, dword ptr [esi + 0x1cc]
00426433 d86c2418                 fsubr dword ptr [esp + 0x18]
00426437 8b11                     mov edx, dword ptr [ecx]
00426439 d95c2418                 fstp dword ptr [esp + 0x18]
0042643d ff9284000000             call dword ptr [edx + 0x84]
00426443 8b54240c                 mov edx, dword ptr [esp + 0xc]
00426447 8b8ed0010000             mov ecx, dword ptr [esi + 0x1d0]
0042644d d86c2414                 fsubr dword ptr [esp + 0x14]
00426451 8b01                     mov eax, dword ptr [ecx]
00426453 52                       push edx
00426454 8b54241c                 mov edx, dword ptr [esp + 0x1c]
00426458 d95c2418                 fstp dword ptr [esp + 0x18]
0042645c 52                       push edx
0042645d 8b54241c                 mov edx, dword ptr [esp + 0x1c]
00426461 52                       push edx
00426462 ff5004                   call dword ptr [eax + 4]
00426465 6683be4002000000         cmp word ptr [esi + 0x240], 0
0042646d 7461                     je 0x4264d0
0042646f 8b86d4010000             mov eax, dword ptr [esi + 0x1d4]
00426475 8b480c                   mov ecx, dword ptr [eax + 0xc]
00426478 894c240c                 mov dword ptr [esp + 0xc], ecx
0042647c 8b8ed0010000             mov ecx, dword ptr [esi + 0x1d0]
00426482 8b5108                   mov edx, dword ptr [ecx + 8]
00426485 8b4104                   mov eax, dword ptr [ecx + 4]
00426488 89542418                 mov dword ptr [esp + 0x18], edx
0042648c 8b11                     mov edx, dword ptr [ecx]
0042648e 89442414                 mov dword ptr [esp + 0x14], eax
00426492 ff9288000000             call dword ptr [edx + 0x88]
00426498 8b8ed0010000             mov ecx, dword ptr [esi + 0x1d0]
0042649e d86c2418                 fsubr dword ptr [esp + 0x18]
004264a2 8b01                     mov eax, dword ptr [ecx]
004264a4 d95c2418                 fstp dword ptr [esp + 0x18]
004264a8 ff9084000000             call dword ptr [eax + 0x84]
004264ae 8b44240c                 mov eax, dword ptr [esp + 0xc]
004264b2 8b8ed4010000             mov ecx, dword ptr [esi + 0x1d4]
004264b8 d86c2414                 fsubr dword ptr [esp + 0x14]
004264bc 8b11                     mov edx, dword ptr [ecx]
004264be 50                       push eax
004264bf 8b44241c                 mov eax, dword ptr [esp + 0x1c]
004264c3 d95c2418                 fstp dword ptr [esp + 0x18]
004264c7 50                       push eax
004264c8 8b44241c                 mov eax, dword ptr [esp + 0x1c]
004264cc 50                       push eax
004264cd ff5204                   call dword ptr [edx + 4]
004264d0 8b8628020000             mov eax, dword ptr [esi + 0x228]
004264d6 85c0                     test eax, eax
004264d8 7531                     jne 0x42650b
004264da 8b0dd4348000             mov ecx, dword ptr [0x8034d4]
004264e0 6a00                     push 0
004264e2 898e28020000             mov dword ptr [esi + 0x228], ecx
004264e8 8b15041f7f00             mov edx, dword ptr [0x7f1f04]
004264ee 6a00                     push 0
004264f0 6aff                     push -1
004264f2 52                       push edx
004264f3 6a01                     push 1
004264f5 6a00                     push 0
004264f7 6a00                     push 0
004264f9 6a00                     push 0
004264fb 8bc1                     mov eax, ecx
004264fd 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00426503 6aff                     push -1
00426505 50                       push eax
00426506 e8955d0200               call 0x44c2a0
0042650b 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0042650f 51                       push ecx
00426510 53                       push ebx
00426511 57                       push edi
00426512 8bce                     mov ecx, esi
00426514 e8b776ffff               call 0x41dbd0
00426519 5f                       pop edi
0042651a 5e                       pop esi
0042651b 5b                       pop ebx
0042651c 59                       pop ecx
0042651d c20c00                   ret 0xc
