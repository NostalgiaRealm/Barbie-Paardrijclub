0044c2a0 8b442428                 mov eax, dword ptr [esp + 0x28]
0044c2a4 8b542404                 mov edx, dword ptr [esp + 4]
0044c2a8 53                       push ebx
0044c2a9 55                       push ebp
0044c2aa 8bd9                     mov ebx, ecx
0044c2ac 56                       push esi
0044c2ad 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
0044c2b1 57                       push edi
0044c2b2 50                       push eax
0044c2b3 51                       push ecx
0044c2b4 52                       push edx
0044c2b5 8bcb                     mov ecx, ebx
0044c2b7 e8a4fdffff               call 0x44c060
0044c2bc 8be8                     mov ebp, eax
0044c2be 85ed                     test ebp, ebp
0044c2c0 7507                     jne 0x44c2c9
0044c2c2 5f                       pop edi
0044c2c3 5e                       pop esi
0044c2c4 5d                       pop ebp
0044c2c5 5b                       pop ebx
0044c2c6 c22800                   ret 0x28
0044c2c9 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
0044c2cd 85ff                     test edi, edi
0044c2cf 7444                     je 0x44c315
0044c2d1 8b442420                 mov eax, dword ptr [esp + 0x20]
0044c2d5 85c0                     test eax, eax
0044c2d7 7438                     je 0x44c311
0044c2d9 8b450c                   mov eax, dword ptr [ebp + 0xc]
0044c2dc 85c0                     test eax, eax
0044c2de 7505                     jne 0x44c2e5
0044c2e0 b8d4988000               mov eax, 0x8098d4
0044c2e5 50                       push eax
0044c2e6 68c06f8000               push 0x806fc0
0044c2eb 6800198000               push 0x801900
0044c2f0 68d4988000               push 0x8098d4
0044c2f5 68aa030000               push 0x3aa
0044c2fa 681c6d8000               push 0x806d1c
0044c2ff 6a04                     push 4
0044c301 e82ad4fcff               call 0x419730
0044c306 83c41c                   add esp, 0x1c
0044c309 c744242000000000         mov dword ptr [esp + 0x20], 0
0044c311 85ff                     test edi, edi
0044c313 7522                     jne 0x44c337
0044c315 8b7500                   mov esi, dword ptr [ebp]
0044c318 8bcd                     mov ecx, ebp
0044c31a ff5608                   call dword ptr [esi + 8]
0044c31d 85c0                     test eax, eax
0044c31f 7416                     je 0x44c337
0044c321 66ff4504                 inc word ptr [ebp + 4]
0044c325 8bcd                     mov ecx, ebp
0044c327 ff5620                   call dword ptr [esi + 0x20]
0044c32a 6a01                     push 1
0044c32c 8bcb                     mov ecx, ebx
0044c32e e86d040000               call 0x44c7a0
0044c333 66ff4d04                 dec word ptr [ebp + 4]
0044c337 8b742418                 mov esi, dword ptr [esp + 0x18]
0044c33b 6683feff                 cmp si, -1
0044c33f 0f85a9000000             jne 0x44c3ee
0044c345 33f6                     xor esi, esi
0044c347 0fbfc6                   movsx eax, si
0044c34a 8b4cc354                 mov ecx, dword ptr [ebx + eax*8 + 0x54]
0044c34e 85c9                     test ecx, ecx
0044c350 7407                     je 0x44c359
0044c352 46                       inc esi
0044c353 6683fe10                 cmp si, 0x10
0044c357 7cee                     jl 0x44c347
0044c359 6683fe10                 cmp si, 0x10
0044c35d 0f858b000000             jne 0x44c3ee
0044c363 85ff                     test edi, edi
0044c365 7541                     jne 0x44c3a8
0044c367 8b442420                 mov eax, dword ptr [esp + 0x20]
0044c36b 85c0                     test eax, eax
0044c36d 7539                     jne 0x44c3a8
0044c36f 8b450c                   mov eax, dword ptr [ebp + 0xc]
0044c372 85c0                     test eax, eax
0044c374 7505                     jne 0x44c37b
0044c376 b8d4988000               mov eax, 0x8098d4
0044c37b 50                       push eax
0044c37c 68686f8000               push 0x806f68
0044c381 6800198000               push 0x801900
0044c386 68d4988000               push 0x8098d4
0044c38b 68cd030000               push 0x3cd
0044c390 681c6d8000               push 0x806d1c
0044c395 6a04                     push 4
0044c397 e894d3fcff               call 0x419730
0044c39c 83c41c                   add esp, 0x1c
0044c39f 33c0                     xor eax, eax
0044c3a1 5f                       pop edi
0044c3a2 5e                       pop esi
0044c3a3 5d                       pop ebp
0044c3a4 5b                       pop ebx
0044c3a5 c22800                   ret 0x28
0044c3a8 85ff                     test edi, edi
0044c3aa be0f000000               mov esi, 0xf
0044c3af b9606f8000               mov ecx, 0x806f60
0044c3b4 7505                     jne 0x44c3bb
0044c3b6 b9586f8000               mov ecx, 0x806f58
0044c3bb 8b450c                   mov eax, dword ptr [ebp + 0xc]
0044c3be 85c0                     test eax, eax
0044c3c0 7505                     jne 0x44c3c7
0044c3c2 b8d4988000               mov eax, 0x8098d4
0044c3c7 6a0f                     push 0xf
0044c3c9 50                       push eax
0044c3ca 51                       push ecx
0044c3cb 68146f8000               push 0x806f14
0044c3d0 6800198000               push 0x801900
0044c3d5 68d4988000               push 0x8098d4
0044c3da 68ca030000               push 0x3ca
0044c3df 681c6d8000               push 0x806d1c
0044c3e4 6a04                     push 4
0044c3e6 e845d3fcff               call 0x419730
0044c3eb 83c424                   add esp, 0x24
0044c3ee 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
0044c3f2 8b542430                 mov edx, dword ptr [esp + 0x30]
0044c3f6 8b44242c                 mov eax, dword ptr [esp + 0x2c]
0044c3fa 51                       push ecx
0044c3fb 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
0044c3ff 52                       push edx
0044c400 50                       push eax
0044c401 51                       push ecx
0044c402 8bcd                     mov ecx, ebp
0044c404 e8d72f0000               call 0x44f3e0
0044c409 0fbffe                   movsx edi, si
0044c40c 57                       push edi
0044c40d 8bcb                     mov ecx, ebx
0044c40f e8fc020000               call 0x44c710
0044c414 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0044c418 85c9                     test ecx, ecx
0044c41a 0f85a1000000             jne 0x44c4c1
0044c420 85c0                     test eax, eax
0044c422 0f8499000000             je 0x44c4c1
0044c428 8b442420                 mov eax, dword ptr [esp + 0x20]
0044c42c 85c0                     test eax, eax
0044c42e 7457                     je 0x44c487
0044c430 56                       push esi
0044c431 8bcb                     mov ecx, ebx
0044c433 e818010000               call 0x44c550
0044c438 8b54fb50                 mov edx, dword ptr [ebx + edi*8 + 0x50]
0044c43c 8d74fb50                 lea esi, [ebx + edi*8 + 0x50]
0044c440 8b02                     mov eax, dword ptr [edx]
0044c442 8b38                     mov edi, dword ptr [eax]
0044c444 a1a8a38000               mov eax, dword ptr [0x80a3a8]
0044c449 85c0                     test eax, eax
0044c44b 740a                     je 0x44c457
0044c44d 8b08                     mov ecx, dword ptr [eax]
0044c44f 890da8a38000             mov dword ptr [0x80a3a8], ecx
0044c455 eb27                     jmp 0x44c47e
0044c457 8b0da4a38000             mov ecx, dword ptr [0x80a3a4]
0044c45d a1a0a38000               mov eax, dword ptr [0x80a3a0]
0044c462 3bc8                     cmp ecx, eax
0044c464 750d                     jne 0x44c473
0044c466 8bce                     mov ecx, esi
0044c468 e8a33a0000               call 0x44ff10
0044c46d 8b0da4a38000             mov ecx, dword ptr [0x80a3a4]
0044c473 8bc1                     mov eax, ecx
0044c475 83c10c                   add ecx, 0xc
0044c478 890da4a38000             mov dword ptr [0x80a3a4], ecx
0044c47e 8d4808                   lea ecx, [eax + 8]
0044c481 85c9                     test ecx, ecx
0044c483 7455                     je 0x44c4da
0044c485 eb4e                     jmp 0x44c4d5
0044c487 8b450c                   mov eax, dword ptr [ebp + 0xc]
0044c48a 85c0                     test eax, eax
0044c48c 7505                     jne 0x44c493
0044c48e b8d4988000               mov eax, 0x8098d4
0044c493 50                       push eax
0044c494 57                       push edi
0044c495 68bc6e8000               push 0x806ebc
0044c49a 6800198000               push 0x801900
0044c49f 68d4988000               push 0x8098d4
0044c4a4 68f5030000               push 0x3f5
0044c4a9 681c6d8000               push 0x806d1c
0044c4ae 6a04                     push 4
0044c4b0 e87bd2fcff               call 0x419730
0044c4b5 83c420                   add esp, 0x20
0044c4b8 33c0                     xor eax, eax
0044c4ba 5f                       pop edi
0044c4bb 5e                       pop esi
0044c4bc 5d                       pop ebp
0044c4bd 5b                       pop ebx
0044c4be c22800                   ret 0x28
0044c4c1 8d74fb50                 lea esi, [ebx + edi*8 + 0x50]
0044c4c5 8bce                     mov ecx, esi
0044c4c7 8b3e                     mov edi, dword ptr [esi]
0044c4c9 e8923a0000               call 0x44ff60
0044c4ce 8d4808                   lea ecx, [eax + 8]
0044c4d1 85c9                     test ecx, ecx
0044c4d3 7405                     je 0x44c4da
0044c4d5 8b5514                   mov edx, dword ptr [ebp + 0x14]
0044c4d8 8911                     mov dword ptr [ecx], edx
0044c4da 8938                     mov dword ptr [eax], edi
0044c4dc 8b4f04                   mov ecx, dword ptr [edi + 4]
0044c4df 894804                   mov dword ptr [eax + 4], ecx
0044c4e2 8b5704                   mov edx, dword ptr [edi + 4]
0044c4e5 6a00                     push 0
0044c4e7 8bcb                     mov ecx, ebx
0044c4e9 8902                     mov dword ptr [edx], eax
0044c4eb 894704                   mov dword ptr [edi + 4], eax
0044c4ee 8b4604                   mov eax, dword ptr [esi + 4]
0044c4f1 40                       inc eax
0044c4f2 894604                   mov dword ptr [esi + 4], eax
0044c4f5 66ff4504                 inc word ptr [ebp + 4]
0044c4f9 e8a2020000               call 0x44c7a0
0044c4fe 5f                       pop edi
0044c4ff 5e                       pop esi
0044c500 5d                       pop ebp
0044c501 b801000000               mov eax, 1
0044c506 5b                       pop ebx
0044c507 c22800                   ret 0x28
