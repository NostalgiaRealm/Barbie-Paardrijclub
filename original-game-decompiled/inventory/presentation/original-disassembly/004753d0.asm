; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004753d0; retained body ranges 004753d0-00475613
; range 004753d0-00475613
004753d0 83ec30                   sub esp, 0x30
004753d3 53                       push ebx
004753d4 55                       push ebp
004753d5 8b6c243c                 mov ebp, dword ptr [esp + 0x3c]
004753d9 8bd9                     mov ebx, ecx
004753db 56                       push esi
004753dc 57                       push edi
004753dd 8b4500                   mov eax, dword ptr [ebp]
004753e0 8bcd                     mov ecx, ebp
004753e2 ff9094000000             call dword ptr [eax + 0x94]
004753e8 89442444                 mov dword ptr [esp + 0x44], eax
004753ec 85c0                     test eax, eax
004753ee 8b442450                 mov eax, dword ptr [esp + 0x50]
004753f2 0f84ef010000             je 0x4755e7
004753f8 85c0                     test eax, eax
004753fa 0f85e7010000             jne 0x4755e7
00475400 66394324                 cmp word ptr [ebx + 0x24], ax
00475404 0f85dd010000             jne 0x4755e7
0047540a 8b742448                 mov esi, dword ptr [esp + 0x48]
0047540e 8b4d1c                   mov ecx, dword ptr [ebp + 0x1c]
00475411 8b7c244c                 mov edi, dword ptr [esp + 0x4c]
00475415 8b4520                   mov eax, dword ptr [ebp + 0x20]
00475418 0fbf5358                 movsx edx, word ptr [ebx + 0x58]
0047541c 2bf1                     sub esi, ecx
0047541e 2bf8                     sub edi, eax
00475420 0fbf4b56                 movsx ecx, word ptr [ebx + 0x56]
00475424 8bc6                     mov eax, esi
00475426 03c1                     add eax, ecx
00475428 8bcd                     mov ecx, ebp
0047542a 89442428                 mov dword ptr [esp + 0x28], eax
0047542e 8bc7                     mov eax, edi
00475430 03c2                     add eax, edx
00475432 8944242c                 mov dword ptr [esp + 0x2c], eax
00475436 8b4500                   mov eax, dword ptr [ebp]
00475439 ff502c                   call dword ptr [eax + 0x2c]
0047543c 8944244c                 mov dword ptr [esp + 0x4c], eax
00475440 8b4500                   mov eax, dword ptr [ebp]
00475443 8bcd                     mov ecx, ebp
00475445 ff5028                   call dword ptr [eax + 0x28]
00475448 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
0047544c 85c9                     test ecx, ecx
0047544e 7e59                     jle 0x4754a9
00475450 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
00475454 85c9                     test ecx, ecx
00475456 7e51                     jle 0x4754a9
00475458 3b7c244c                 cmp edi, dword ptr [esp + 0x4c]
0047545c 7d4b                     jge 0x4754a9
0047545e 3bf0                     cmp esi, eax
00475460 7d47                     jge 0x4754a9
00475462 33c9                     xor ecx, ecx
00475464 89442418                 mov dword ptr [esp + 0x18], eax
00475468 85f6                     test esi, esi
0047546a 0f9cc1                   setl cl
0047546d 49                       dec ecx
0047546e 33d2                     xor edx, edx
00475470 23ce                     and ecx, esi
00475472 85ff                     test edi, edi
00475474 0f9cc2                   setl dl
00475477 4a                       dec edx
00475478 894c2410                 mov dword ptr [esp + 0x10], ecx
0047547c 23d7                     and edx, edi
0047547e 89542414                 mov dword ptr [esp + 0x14], edx
00475482 8b542428                 mov edx, dword ptr [esp + 0x28]
00475486 3bc2                     cmp eax, edx
00475488 7e04                     jle 0x47548e
0047548a 89542418                 mov dword ptr [esp + 0x18], edx
0047548e 8b54244c                 mov edx, dword ptr [esp + 0x4c]
00475492 8b44242c                 mov eax, dword ptr [esp + 0x2c]
00475496 3bd0                     cmp edx, eax
00475498 8954241c                 mov dword ptr [esp + 0x1c], edx
0047549c 7e04                     jle 0x4754a2
0047549e 8944241c                 mov dword ptr [esp + 0x1c], eax
004754a2 b801000000               mov eax, 1
004754a7 eb06                     jmp 0x4754af
004754a9 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004754ad 33c0                     xor eax, eax
004754af 6685c0                   test ax, ax
004754b2 0f8452010000             je 0x47560a
004754b8 3bf1                     cmp esi, ecx
004754ba 7525                     jne 0x4754e1
004754bc 3b7c2414                 cmp edi, dword ptr [esp + 0x14]
004754c0 751f                     jne 0x4754e1
004754c2 8b442418                 mov eax, dword ptr [esp + 0x18]
004754c6 8b542428                 mov edx, dword ptr [esp + 0x28]
004754ca 3bd0                     cmp edx, eax
004754cc 7513                     jne 0x4754e1
004754ce 8b54242c                 mov edx, dword ptr [esp + 0x2c]
004754d2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
004754d6 3bd0                     cmp edx, eax
004754d8 7507                     jne 0x4754e1
004754da b801000000               mov eax, 1
004754df eb02                     jmp 0x4754e3
004754e1 33c0                     xor eax, eax
004754e3 6685c0                   test ax, ax
004754e6 0f84ae000000             je 0x47559a
004754ec 8bcb                     mov ecx, ebx
004754ee e84dfeffff               call 0x475340
004754f3 8b6c2444                 mov ebp, dword ptr [esp + 0x44]
004754f7 8bcd                     mov ecx, ebp
004754f9 e842feffff               call 0x475340
004754fe 0fbf4b58                 movsx ecx, word ptr [ebx + 0x58]
00475502 33c0                     xor eax, eax
00475504 894c243c                 mov dword ptr [esp + 0x3c], ecx
00475508 89442430                 mov dword ptr [esp + 0x30], eax
0047550c 89442434                 mov dword ptr [esp + 0x34], eax
00475510 0fbf4356                 movsx eax, word ptr [ebx + 0x56]
00475514 89442438                 mov dword ptr [esp + 0x38], eax
00475518 8b4364                   mov eax, dword ptr [ebx + 0x64]
0047551b 33c9                     xor ecx, ecx
0047551d 83f8ff                   cmp eax, -1
00475520 0f95c1                   setne cl
00475523 8b453c                   mov eax, dword ptr [ebp + 0x3c]
00475526 83c110                   add ecx, 0x10
00475529 894c244c                 mov dword ptr [esp + 0x4c], ecx
0047552d 51                       push ecx
0047552e 8b10                     mov edx, dword ptr [eax]
00475530 8d4c2434                 lea ecx, [esp + 0x34]
00475534 51                       push ecx
00475535 8b4b40                   mov ecx, dword ptr [ebx + 0x40]
00475538 51                       push ecx
00475539 57                       push edi
0047553a 56                       push esi
0047553b 50                       push eax
0047553c ff521c                   call dword ptr [edx + 0x1c]
0047553f 3dc2017688               cmp eax, 0x887601c2
00475544 7535                     jne 0x47557b
00475546 8bcb                     mov ecx, ebx
00475548 e8330c0000               call 0x476180
0047554d 6685c0                   test ax, ax
00475550 7430                     je 0x475582
00475552 8bcd                     mov ecx, ebp
00475554 e8270c0000               call 0x476180
00475559 6685c0                   test ax, ax
0047555c 7424                     je 0x475582
0047555e 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
00475562 8b453c                   mov eax, dword ptr [ebp + 0x3c]
00475565 51                       push ecx
00475566 8d4c2434                 lea ecx, [esp + 0x34]
0047556a 8b10                     mov edx, dword ptr [eax]
0047556c 51                       push ecx
0047556d 8b4b40                   mov ecx, dword ptr [ebx + 0x40]
00475570 51                       push ecx
00475571 57                       push edi
00475572 56                       push esi
00475573 50                       push eax
00475574 ff521c                   call dword ptr [edx + 0x1c]
00475577 85c0                     test eax, eax
00475579 7507                     jne 0x475582
0047557b 8bcd                     mov ecx, ebp
0047557d e89e0b0000               call 0x476120
00475582 8bcb                     mov ecx, ebx
00475584 e807feffff               call 0x475390
00475589 8bcd                     mov ecx, ebp
0047558b e800feffff               call 0x475390
00475590 5f                       pop edi
00475591 5e                       pop esi
00475592 5d                       pop ebp
00475593 5b                       pop ebx
00475594 83c430                   add esp, 0x30
00475597 c21000                   ret 0x10
0047559a 8b4520                   mov eax, dword ptr [ebp + 0x20]
0047559d 8b551c                   mov edx, dword ptr [ebp + 0x1c]
004755a0 03f8                     add edi, eax
004755a2 8b442418                 mov eax, dword ptr [esp + 0x18]
004755a6 03f2                     add esi, edx
004755a8 8b54241c                 mov edx, dword ptr [esp + 0x1c]
004755ac 2bc6                     sub eax, esi
004755ae 2bce                     sub ecx, esi
004755b0 89442418                 mov dword ptr [esp + 0x18], eax
004755b4 8b442414                 mov eax, dword ptr [esp + 0x14]
004755b8 2bc7                     sub eax, edi
004755ba 894c2410                 mov dword ptr [esp + 0x10], ecx
004755be 89442414                 mov dword ptr [esp + 0x14], eax
004755c2 03c7                     add eax, edi
004755c4 6a00                     push 0
004755c6 2bd7                     sub edx, edi
004755c8 50                       push eax
004755c9 03ce                     add ecx, esi
004755cb 8d442418                 lea eax, [esp + 0x18]
004755cf 89542424                 mov dword ptr [esp + 0x24], edx
004755d3 8b13                     mov edx, dword ptr [ebx]
004755d5 51                       push ecx
004755d6 50                       push eax
004755d7 55                       push ebp
004755d8 8bcb                     mov ecx, ebx
004755da ff5220                   call dword ptr [edx + 0x20]
004755dd 5f                       pop edi
004755de 5e                       pop esi
004755df 5d                       pop ebp
004755e0 5b                       pop ebx
004755e1 83c430                   add esp, 0x30
004755e4 c21000                   ret 0x10
004755e7 668b4b26                 mov cx, word ptr [ebx + 0x26]
004755eb 668b5324                 mov dx, word ptr [ebx + 0x24]
004755ef 51                       push ecx
004755f0 8b4b64                   mov ecx, dword ptr [ebx + 0x64]
004755f3 52                       push edx
004755f4 8b542454                 mov edx, dword ptr [esp + 0x54]
004755f8 51                       push ecx
004755f9 50                       push eax
004755fa 8b442458                 mov eax, dword ptr [esp + 0x58]
004755fe 52                       push edx
004755ff 50                       push eax
00475600 55                       push ebp
00475601 53                       push ebx
00475602 e829caffff               call 0x472030
00475607 83c420                   add esp, 0x20
0047560a 5f                       pop edi
0047560b 5e                       pop esi
0047560c 5d                       pop ebp
0047560d 5b                       pop ebx
0047560e 83c430                   add esp, 0x30
00475611 c21000                   ret 0x10
