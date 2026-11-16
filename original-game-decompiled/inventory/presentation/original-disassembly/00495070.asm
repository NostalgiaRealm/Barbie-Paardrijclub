; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00495070; retained body ranges 00495070-00495155
; range 00495070-00495155
00495070 51                       push ecx
00495071 56                       push esi
00495072 8bf1                     mov esi, ecx
00495074 8b4608                   mov eax, dword ptr [esi + 8]
00495077 8b88a0000000             mov ecx, dword ptr [eax + 0xa0]
0049507d 85c9                     test ecx, ecx
0049507f 0f84ce000000             je 0x495153
00495085 8b561c                   mov edx, dword ptr [esi + 0x1c]
00495088 8b01                     mov eax, dword ptr [ecx]
0049508a 57                       push edi
0049508b 55                       push ebp
0049508c 53                       push ebx
0049508d 89542410                 mov dword ptr [esp + 0x10], edx
00495091 ff5028                   call dword ptr [eax + 0x28]
00495094 8bf8                     mov edi, eax
00495096 8b461c                   mov eax, dword ptr [esi + 0x1c]
00495099 85c0                     test eax, eax
0049509b 7452                     je 0x4950ef
0049509d 8b4e08                   mov ecx, dword ptr [esi + 8]
004950a0 8b89a0000000             mov ecx, dword ptr [ecx + 0xa0]
004950a6 8b11                     mov edx, dword ptr [ecx]
004950a8 ff5234                   call dword ptr [edx + 0x34]
004950ab 6685c0                   test ax, ax
004950ae 743f                     je 0x4950ef
004950b0 e8cb76fdff               call 0x46c780
004950b5 6683781c00               cmp word ptr [eax + 0x1c], 0
004950ba 750b                     jne 0x4950c7
004950bc 6683783800               cmp word ptr [eax + 0x38], 0
004950c1 7504                     jne 0x4950c7
004950c3 33c0                     xor eax, eax
004950c5 eb05                     jmp 0x4950cc
004950c7 b801000000               mov eax, 1
004950cc 6685c0                   test ax, ax
004950cf 7417                     je 0x4950e8
004950d1 8b07                     mov eax, dword ptr [edi]
004950d3 8bcf                     mov ecx, edi
004950d5 ff9084000000             call dword ptr [eax + 0x84]
004950db 6685c0                   test ax, ax
004950de 740f                     je 0x4950ef
004950e0 66c746140100             mov word ptr [esi + 0x14], 1
004950e6 eb07                     jmp 0x4950ef
004950e8 c7461c00000000           mov dword ptr [esi + 0x1c], 0
004950ef 8b2f                     mov ebp, dword ptr [edi]
004950f1 8bcf                     mov ecx, edi
004950f3 8b9d80000000             mov ebx, dword ptr [ebp + 0x80]
004950f9 ffd3                     call ebx
004950fb 6685c0                   test ax, ax
004950fe 7509                     jne 0x495109
00495100 8bcf                     mov ecx, edi
00495102 ffd3                     call ebx
00495104 6685c0                   test ax, ax
00495107 74f7                     je 0x495100
00495109 8bcf                     mov ecx, edi
0049510b ff5540                   call dword ptr [ebp + 0x40]
0049510e 8b4e04                   mov ecx, dword ptr [esi + 4]
00495111 6683794c00               cmp word ptr [ecx + 0x4c], 0
00495116 7406                     je 0x49511e
00495118 66c746140100             mov word ptr [esi + 0x14], 1
0049511e 837e1c01                 cmp dword ptr [esi + 0x1c], 1
00495122 7f09                     jg 0x49512d
00495124 8b16                     mov edx, dword ptr [esi]
00495126 8bce                     mov ecx, esi
00495128 ff521c                   call dword ptr [edx + 0x1c]
0049512b eb07                     jmp 0x495134
0049512d 8b06                     mov eax, dword ptr [esi]
0049512f 8bce                     mov ecx, esi
00495131 ff5020                   call dword ptr [eax + 0x20]
00495134 8b4e08                   mov ecx, dword ptr [esi + 8]
00495137 8b89a0000000             mov ecx, dword ptr [ecx + 0xa0]
0049513d 8b11                     mov edx, dword ptr [ecx]
0049513f ff5228                   call dword ptr [edx + 0x28]
00495142 8b10                     mov edx, dword ptr [eax]
00495144 8bc8                     mov ecx, eax
00495146 ff5244                   call dword ptr [edx + 0x44]
00495149 8b442410                 mov eax, dword ptr [esp + 0x10]
0049514d 5b                       pop ebx
0049514e 5d                       pop ebp
0049514f 89461c                   mov dword ptr [esi + 0x1c], eax
00495152 5f                       pop edi
00495153 5e                       pop esi
00495154 59                       pop ecx
00495155 c3                       ret 
