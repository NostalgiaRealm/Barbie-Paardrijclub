; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0045d450; retained body ranges 0045d450-0045d569
; range 0045d450-0045d569
0045d450 83ec20                   sub esp, 0x20
0045d453 8b44242c                 mov eax, dword ptr [esp + 0x2c]
0045d457 8b542424                 mov edx, dword ptr [esp + 0x24]
0045d45b 53                       push ebx
0045d45c 55                       push ebp
0045d45d 8be9                     mov ebp, ecx
0045d45f 89442420                 mov dword ptr [esp + 0x20], eax
0045d463 8b442430                 mov eax, dword ptr [esp + 0x30]
0045d467 668b4c243c               mov cx, word ptr [esp + 0x3c]
0045d46c 56                       push esi
0045d46d 57                       push edi
0045d46e 85c0                     test eax, eax
0045d470 89542410                 mov dword ptr [esp + 0x10], edx
0045d474 66894c242c               mov word ptr [esp + 0x2c], cx
0045d479 7424                     je 0x45d49f
0045d47b 8b08                     mov ecx, dword ptr [eax]
0045d47d 66c74424140100           mov word ptr [esp + 0x14], 1
0045d484 894c2418                 mov dword ptr [esp + 0x18], ecx
0045d488 8b4804                   mov ecx, dword ptr [eax + 4]
0045d48b 894c241c                 mov dword ptr [esp + 0x1c], ecx
0045d48f 8b4808                   mov ecx, dword ptr [eax + 8]
0045d492 8b400c                   mov eax, dword ptr [eax + 0xc]
0045d495 894c2420                 mov dword ptr [esp + 0x20], ecx
0045d499 89442424                 mov dword ptr [esp + 0x24], eax
0045d49d eb07                     jmp 0x45d4a6
0045d49f 66c74424140000           mov word ptr [esp + 0x14], 0
0045d4a6 66837c244000             cmp word ptr [esp + 0x40], 0
0045d4ac 7418                     je 0x45d4c6
0045d4ae 8b4d60                   mov ecx, dword ptr [ebp + 0x60]
0045d4b1 8b01                     mov eax, dword ptr [ecx]
0045d4b3 3bc1                     cmp eax, ecx
0045d4b5 740f                     je 0x45d4c6
0045d4b7 395008                   cmp dword ptr [eax + 8], edx
0045d4ba 0f84a0000000             je 0x45d560
0045d4c0 8b00                     mov eax, dword ptr [eax]
0045d4c2 3bc1                     cmp eax, ecx
0045d4c4 75f1                     jne 0x45d4b7
0045d4c6 a1b8a48000               mov eax, dword ptr [0x80a4b8]
0045d4cb 8b5d60                   mov ebx, dword ptr [ebp + 0x60]
0045d4ce 85c0                     test eax, eax
0045d4d0 740a                     je 0x45d4dc
0045d4d2 8b08                     mov ecx, dword ptr [eax]
0045d4d4 890db8a48000             mov dword ptr [0x80a4b8], ecx
0045d4da eb5f                     jmp 0x45d53b
0045d4dc 8b0db4a48000             mov ecx, dword ptr [0x80a4b4]
0045d4e2 a1b0a48000               mov eax, dword ptr [0x80a4b0]
0045d4e7 3bc8                     cmp ecx, eax
0045d4e9 7545                     jne 0x45d530
0045d4eb 6a08                     push 8
0045d4ed e8f9043800               call 0x7dd9eb
0045d4f2 83c404                   add esp, 4
0045d4f5 8bf0                     mov esi, eax
0045d4f7 68f00f0000               push 0xff0
0045d4fc e8ea043800               call 0x7dd9eb
0045d501 894604                   mov dword ptr [esi + 4], eax
0045d504 8b15aca48000             mov edx, dword ptr [0x80a4ac]
0045d50a 8916                     mov dword ptr [esi], edx
0045d50c 8935aca48000             mov dword ptr [0x80a4ac], esi
0045d512 8b7604                   mov esi, dword ptr [esi + 4]
0045d515 83c404                   add esp, 4
0045d518 8d86f00f0000             lea eax, [esi + 0xff0]
0045d51e a3b0a48000               mov dword ptr [0x80a4b0], eax
0045d523 8bc6                     mov eax, esi
0045d525 83c628                   add esi, 0x28
0045d528 8935b4a48000             mov dword ptr [0x80a4b4], esi
0045d52e eb0b                     jmp 0x45d53b
0045d530 8bc1                     mov eax, ecx
0045d532 83c128                   add ecx, 0x28
0045d535 890db4a48000             mov dword ptr [0x80a4b4], ecx
0045d53b 8d7808                   lea edi, [eax + 8]
0045d53e 85ff                     test edi, edi
0045d540 740b                     je 0x45d54d
0045d542 b908000000               mov ecx, 8
0045d547 8d742410                 lea esi, [esp + 0x10]
0045d54b f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045d54d 8918                     mov dword ptr [eax], ebx
0045d54f 8b4b04                   mov ecx, dword ptr [ebx + 4]
0045d552 894804                   mov dword ptr [eax + 4], ecx
0045d555 8b5304                   mov edx, dword ptr [ebx + 4]
0045d558 8902                     mov dword ptr [edx], eax
0045d55a 894304                   mov dword ptr [ebx + 4], eax
0045d55d ff4564                   inc dword ptr [ebp + 0x64]
0045d560 5f                       pop edi
0045d561 5e                       pop esi
0045d562 5d                       pop ebp
0045d563 5b                       pop ebx
0045d564 83c420                   add esp, 0x20
0045d567 c21400                   ret 0x14
