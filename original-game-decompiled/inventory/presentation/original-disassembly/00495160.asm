; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00495160; retained body ranges 00495160-004952f0
; range 00495160-004952f0
00495160 83ec14                   sub esp, 0x14
00495163 53                       push ebx
00495164 55                       push ebp
00495165 56                       push esi
00495166 8bf1                     mov esi, ecx
00495168 57                       push edi
00495169 33db                     xor ebx, ebx
0049516b 8b4604                   mov eax, dword ptr [esi + 4]
0049516e bd01000000               mov ebp, 1
00495173 8b7868                   mov edi, dword ptr [eax + 0x68]
00495176 8b461c                   mov eax, dword ptr [esi + 0x1c]
00495179 3bc3                     cmp eax, ebx
0049517b 7413                     je 0x495190
0049517d 8b4e08                   mov ecx, dword ptr [esi + 8]
00495180 8b81a4000000             mov eax, dword ptr [ecx + 0xa4]
00495186 3bc3                     cmp eax, ebx
00495188 740a                     je 0x495194
0049518a 66395838                 cmp word ptr [eax + 0x38], bx
0049518e 7404                     je 0x495194
00495190 66896e14                 mov word ptr [esi + 0x14], bp
00495194 8b4608                   mov eax, dword ptr [esi + 8]
00495197 8d90ac000000             lea edx, [eax + 0xac]
0049519d 8b88ac000000             mov ecx, dword ptr [eax + 0xac]
004951a3 894c2414                 mov dword ptr [esp + 0x14], ecx
004951a7 8b4a04                   mov ecx, dword ptr [edx + 4]
004951aa 894c2418                 mov dword ptr [esp + 0x18], ecx
004951ae 8b4a08                   mov ecx, dword ptr [edx + 8]
004951b1 894c241c                 mov dword ptr [esp + 0x1c], ecx
004951b5 8b520c                   mov edx, dword ptr [edx + 0xc]
004951b8 89542420                 mov dword ptr [esp + 0x20], edx
004951bc 8b80a0000000             mov eax, dword ptr [eax + 0xa0]
004951c2 8bc8                     mov ecx, eax
004951c4 8b10                     mov edx, dword ptr [eax]
004951c6 ff5228                   call dword ptr [edx + 0x28]
004951c9 8b10                     mov edx, dword ptr [eax]
004951cb 8bc8                     mov ecx, eax
004951cd ff5240                   call dword ptr [edx + 0x40]
004951d0 3bfb                     cmp edi, ebx
004951d2 742d                     je 0x495201
004951d4 66395e14                 cmp word ptr [esi + 0x14], bx
004951d8 7404                     je 0x4951de
004951da 33c9                     xor ecx, ecx
004951dc eb0b                     jmp 0x4951e9
004951de 0fbf4618                 movsx eax, word ptr [esi + 0x18]
004951e2 8d0440                   lea eax, [eax + eax*2]
004951e5 8d4c8620                 lea ecx, [esi + eax*4 + 0x20]
004951e9 8b4608                   mov eax, dword ptr [esi + 8]
004951ec 8b17                     mov edx, dword ptr [edi]
004951ee 50                       push eax
004951ef 51                       push ecx
004951f0 8b80a0000000             mov eax, dword ptr [eax + 0xa0]
004951f6 8d4c241c                 lea ecx, [esp + 0x1c]
004951fa 51                       push ecx
004951fb 50                       push eax
004951fc 8bcf                     mov ecx, edi
004951fe ff5204                   call dword ptr [edx + 4]
00495201 395e1c                   cmp dword ptr [esi + 0x1c], ebx
00495204 745c                     je 0x495262
00495206 8b4e08                   mov ecx, dword ptr [esi + 8]
00495209 3999a4000000             cmp dword ptr [ecx + 0xa4], ebx
0049520f 7418                     je 0x495229
00495211 66395e18                 cmp word ptr [esi + 0x18], bx
00495215 740a                     je 0x495221
00495217 66895e18                 mov word ptr [esi + 0x18], bx
0049521b 66896e1a                 mov word ptr [esi + 0x1a], bp
0049521f eb08                     jmp 0x495229
00495221 66896e18                 mov word ptr [esi + 0x18], bp
00495225 66895e1a                 mov word ptr [esi + 0x1a], bx
00495229 0fbf4618                 movsx eax, word ptr [esi + 0x18]
0049522d 8d1440                   lea edx, [eax + eax*2]
00495230 8d4c9620                 lea ecx, [esi + edx*4 + 0x20]
00495234 83c104                   add ecx, 4
00495237 8b01                     mov eax, dword ptr [ecx]
00495239 50                       push eax
0049523a 8b10                     mov edx, dword ptr [eax]
0049523c 52                       push edx
0049523d e82e120000               call 0x496470
00495242 66395e14                 cmp word ptr [esi + 0x14], bx
00495246 741a                     je 0x495262
00495248 0fbf461a                 movsx eax, word ptr [esi + 0x1a]
0049524c 8d0440                   lea eax, [eax + eax*2]
0049524f 8d448620                 lea eax, [esi + eax*4 + 0x20]
00495253 8d4804                   lea ecx, [eax + 4]
00495256 8b4004                   mov eax, dword ptr [eax + 4]
00495259 50                       push eax
0049525a 8b10                     mov edx, dword ptr [eax]
0049525c 52                       push edx
0049525d e80e120000               call 0x496470
00495262 8b4604                   mov eax, dword ptr [esi + 4]
00495265 8b5e08                   mov ebx, dword ptr [esi + 8]
00495268 8b3e                     mov edi, dword ptr [esi]
0049526a 8b6828                   mov ebp, dword ptr [eax + 0x28]
0049526d 8b4804                   mov ecx, dword ptr [eax + 4]
00495270 8b9bbc000000             mov ebx, dword ptr [ebx + 0xbc]
00495276 33c0                     xor eax, eax
00495278 3b5d04                   cmp ebx, dword ptr [ebp + 4]
0049527b 8b11                     mov edx, dword ptr [ecx]
0049527d 0f94c0                   sete al
00495280 50                       push eax
00495281 6a00                     push 0
00495283 51                       push ecx
00495284 8d4c241c                 lea ecx, [esp + 0x1c]
00495288 52                       push edx
00495289 51                       push ecx
0049528a 8bce                     mov ecx, esi
0049528c ff5724                   call dword ptr [edi + 0x24]
0049528f 8b5608                   mov edx, dword ptr [esi + 8]
00495292 8b8aa0000000             mov ecx, dword ptr [edx + 0xa0]
00495298 8b01                     mov eax, dword ptr [ecx]
0049529a ff5028                   call dword ptr [eax + 0x28]
0049529d 8b10                     mov edx, dword ptr [eax]
0049529f 8bc8                     mov ecx, eax
004952a1 ff5244                   call dword ptr [edx + 0x44]
004952a4 8b4608                   mov eax, dword ptr [esi + 8]
004952a7 8bb8a4000000             mov edi, dword ptr [eax + 0xa4]
004952ad 85ff                     test edi, edi
004952af 7432                     je 0x4952e3
004952b1 66837e1400               cmp word ptr [esi + 0x14], 0
004952b6 7404                     je 0x4952bc
004952b8 33db                     xor ebx, ebx
004952ba eb0b                     jmp 0x4952c7
004952bc 0fbf461a                 movsx eax, word ptr [esi + 0x1a]
004952c0 8d0c40                   lea ecx, [eax + eax*2]
004952c3 8d5c8e20                 lea ebx, [esi + ecx*4 + 0x20]
004952c7 8b5604                   mov edx, dword ptr [esi + 4]
004952ca 8b07                     mov eax, dword ptr [edi]
004952cc 6a00                     push 0
004952ce 8bcf                     mov ecx, edi
004952d0 8b2a                     mov ebp, dword ptr [edx]
004952d2 ff5034                   call dword ptr [eax + 0x34]
004952d5 50                       push eax
004952d6 8d4c241c                 lea ecx, [esp + 0x1c]
004952da 53                       push ebx
004952db 51                       push ecx
004952dc 8b4e04                   mov ecx, dword ptr [esi + 4]
004952df 57                       push edi
004952e0 ff5530                   call dword ptr [ebp + 0x30]
004952e3 66c746140000             mov word ptr [esi + 0x14], 0
004952e9 5f                       pop edi
004952ea 5e                       pop esi
004952eb 5d                       pop ebp
004952ec 5b                       pop ebx
004952ed 83c414                   add esp, 0x14
004952f0 c3                       ret 
