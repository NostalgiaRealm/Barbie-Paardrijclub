00451470 6aff                     push -1
00451472 68edbe7e00               push 0x7ebeed
00451477 64a100000000             mov eax, dword ptr fs:[0]
0045147d 50                       push eax
0045147e 64892500000000           mov dword ptr fs:[0], esp
00451485 83ec0c                   sub esp, 0xc
00451488 56                       push esi
00451489 8bf1                     mov esi, ecx
0045148b 57                       push edi
0045148c 8974240c                 mov dword ptr [esp + 0xc], esi
00451490 8dbef4000000             lea edi, [esi + 0xf4]
00451496 c70638477f00             mov dword ptr [esi], 0x7f4738
0045149c c7461030477f00           mov dword ptr [esi + 0x10], 0x7f4730
004514a3 c7461c20477f00           mov dword ptr [esi + 0x1c], 0x7f4720
004514aa c7466c18477f00           mov dword ptr [esi + 0x6c], 0x7f4718
004514b1 c786c4000000e8467f00     mov dword ptr [esi + 0xc4], 0x7f46e8
004514bb c707d8467f00             mov dword ptr [edi], 0x7f46d8
004514c1 8b8620010000             mov eax, dword ptr [esi + 0x120]
004514c7 c744241c03000000         mov dword ptr [esp + 0x1c], 3
004514cf 85c0                     test eax, eax
004514d1 7407                     je 0x4514da
004514d3 50                       push eax
004514d4 ff15bc037f00             call dword ptr [0x7f03bc]
004514da 8b8628010000             mov eax, dword ptr [esi + 0x128]
004514e0 85c0                     test eax, eax
004514e2 7412                     je 0x4514f6
004514e4 8b4804                   mov ecx, dword ptr [eax + 4]
004514e7 6a01                     push 1
004514e9 8b5104                   mov edx, dword ptr [ecx + 4]
004514ec 8d4c0204                 lea ecx, [edx + eax + 4]
004514f0 8b440204                 mov eax, dword ptr [edx + eax + 4]
004514f4 ff10                     call dword ptr [eax]
004514f6 8b8630010000             mov eax, dword ptr [esi + 0x130]
004514fc 8b8e28010000             mov ecx, dword ptr [esi + 0x128]
00451502 3bc1                     cmp eax, ecx
00451504 7416                     je 0x45151c
00451506 85c0                     test eax, eax
00451508 7412                     je 0x45151c
0045150a 8b4804                   mov ecx, dword ptr [eax + 4]
0045150d 6a01                     push 1
0045150f 8b5104                   mov edx, dword ptr [ecx + 4]
00451512 8d4c0204                 lea ecx, [edx + eax + 4]
00451516 8b440204                 mov eax, dword ptr [edx + eax + 4]
0045151a ff10                     call dword ptr [eax]
0045151c 8b8608010000             mov eax, dword ptr [esi + 0x108]
00451522 c644241c02               mov byte ptr [esp + 0x1c], 2
00451527 50                       push eax
00451528 89442414                 mov dword ptr [esp + 0x14], eax
0045152c e8afc43800               call 0x7dd9e0
00451531 8b8e00010000             mov ecx, dword ptr [esi + 0x100]
00451537 83c404                   add esp, 4
0045153a c644241c01               mov byte ptr [esp + 0x1c], 1
0045153f 51                       push ecx
00451540 e89bc43800               call 0x7dd9e0
00451545 8bce                     mov ecx, esi
00451547 83c404                   add esp, 4
0045154a f7d9                     neg ecx
0045154c 1bc9                     sbb ecx, ecx
0045154e c644241c00               mov byte ptr [esp + 0x1c], 0
00451553 23cf                     and ecx, edi
00451555 e896b00000               call 0x45c5f0
0045155a 8bce                     mov ecx, esi
0045155c c744241cffffffff         mov dword ptr [esp + 0x1c], 0xffffffff
00451564 e857270200               call 0x473cc0
00451569 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0045156d 5f                       pop edi
0045156e 64890d00000000           mov dword ptr fs:[0], ecx
00451575 5e                       pop esi
00451576 83c418                   add esp, 0x18
00451579 c3                       ret 
