; FUNCTION 004a0390
004a0390 60                       pushal 
004a0391 be00d04600               mov esi, 0x46d000
004a0396 8dbe0040f9ff             lea edi, [esi - 0x6c000]
004a039c c787d0d30700ed8c8d7d     mov dword ptr [edi + 0x7d3d0], 0x7d8d8ced
004a03a6 57                       push edi
004a03a7 83cdff                   or ebp, 0xffffffff
004a03aa eb0e                     jmp 0x4a03ba
004a03b0 8a06                     mov al, byte ptr [esi]
004a03b2 46                       inc esi
004a03b3 8807                     mov byte ptr [edi], al
004a03b5 47                       inc edi
004a03b6 01db                     add ebx, ebx
004a03b8 7507                     jne 0x4a03c1
004a03ba 8b1e                     mov ebx, dword ptr [esi]
004a03bc 83eefc                   sub esi, -4
004a03bf 11db                     adc ebx, ebx
004a03c1 72ed                     jb 0x4a03b0
004a03c3 b801000000               mov eax, 1
004a03c8 01db                     add ebx, ebx
004a03ca 7507                     jne 0x4a03d3
004a03cc 8b1e                     mov ebx, dword ptr [esi]
004a03ce 83eefc                   sub esi, -4
004a03d1 11db                     adc ebx, ebx
004a03d3 11c0                     adc eax, eax
004a03d5 01db                     add ebx, ebx
004a03d7 730b                     jae 0x4a03e4
004a03d9 7519                     jne 0x4a03f4
004a03db 8b1e                     mov ebx, dword ptr [esi]
004a03dd 83eefc                   sub esi, -4
004a03e0 11db                     adc ebx, ebx
004a03e2 7210                     jb 0x4a03f4
004a03e4 48                       dec eax
004a03e5 01db                     add ebx, ebx
004a03e7 7507                     jne 0x4a03f0
004a03e9 8b1e                     mov ebx, dword ptr [esi]
004a03eb 83eefc                   sub esi, -4
004a03ee 11db                     adc ebx, ebx
004a03f0 11c0                     adc eax, eax
004a03f2 ebd4                     jmp 0x4a03c8
004a03f4 31c9                     xor ecx, ecx
004a03f6 83e803                   sub eax, 3
004a03f9 7211                     jb 0x4a040c
004a03fb c1e008                   shl eax, 8
004a03fe 8a06                     mov al, byte ptr [esi]
004a0400 46                       inc esi
004a0401 83f0ff                   xor eax, 0xffffffff
004a0404 7478                     je 0x4a047e
004a0406 d1f8                     sar eax, 1
004a0408 89c5                     mov ebp, eax
004a040a eb0b                     jmp 0x4a0417
004a040c 01db                     add ebx, ebx
004a040e 7507                     jne 0x4a0417
004a0410 8b1e                     mov ebx, dword ptr [esi]
004a0412 83eefc                   sub esi, -4
004a0415 11db                     adc ebx, ebx
004a0417 11c9                     adc ecx, ecx
004a0419 01db                     add ebx, ebx
004a041b 7507                     jne 0x4a0424
004a041d 8b1e                     mov ebx, dword ptr [esi]
004a041f 83eefc                   sub esi, -4
004a0422 11db                     adc ebx, ebx
004a0424 11c9                     adc ecx, ecx
004a0426 7520                     jne 0x4a0448
004a0428 41                       inc ecx
004a0429 01db                     add ebx, ebx
004a042b 7507                     jne 0x4a0434
004a042d 8b1e                     mov ebx, dword ptr [esi]
004a042f 83eefc                   sub esi, -4
004a0432 11db                     adc ebx, ebx
004a0434 11c9                     adc ecx, ecx
004a0436 01db                     add ebx, ebx
004a0438 73ef                     jae 0x4a0429
004a043a 7509                     jne 0x4a0445
004a043c 8b1e                     mov ebx, dword ptr [esi]
004a043e 83eefc                   sub esi, -4
004a0441 11db                     adc ebx, ebx
004a0443 73e4                     jae 0x4a0429
004a0445 83c102                   add ecx, 2
004a0448 81fd00fbffff             cmp ebp, 0xfffffb00
004a044e 83d101                   adc ecx, 1
004a0451 8d142f                   lea edx, [edi + ebp]
004a0454 83fdfc                   cmp ebp, -4
004a0457 760f                     jbe 0x4a0468
004a0459 8a02                     mov al, byte ptr [edx]
004a045b 42                       inc edx
004a045c 8807                     mov byte ptr [edi], al
004a045e 47                       inc edi
004a045f 49                       dec ecx
004a0460 75f7                     jne 0x4a0459
004a0462 e94fffffff               jmp 0x4a03b6
004a0468 8b02                     mov eax, dword ptr [edx]
004a046a 83c204                   add edx, 4
004a046d 8907                     mov dword ptr [edi], eax
004a046f 83c704                   add edi, 4
004a0472 83e904                   sub ecx, 4
004a0475 77f1                     ja 0x4a0468
004a0477 01cf                     add edi, ecx
004a0479 e938ffffff               jmp 0x4a03b6
004a047e 5e                       pop esi
004a047f 89f7                     mov edi, esi
004a0481 b9fb440000               mov ecx, 0x44fb
004a0486 8a07                     mov al, byte ptr [edi]
004a0488 47                       inc edi
004a0489 2ce8                     sub al, 0xe8
004a048b 3c01                     cmp al, 1
004a048d 77f7                     ja 0x4a0486
004a048f 803f1d                   cmp byte ptr [edi], 0x1d
004a0492 75f2                     jne 0x4a0486
004a0494 8b07                     mov eax, dword ptr [edi]
004a0496 8a5f04                   mov bl, byte ptr [edi + 4]
004a0499 66c1e808                 shr ax, 8
004a049d c1c010                   rol eax, 0x10
004a04a0 86c4                     xchg ah, al
004a04a2 29f8                     sub eax, edi
004a04a4 80ebe8                   sub bl, 0xe8
004a04a7 01f0                     add eax, esi
004a04a9 8907                     mov dword ptr [edi], eax
004a04ab 83c705                   add edi, 5
004a04ae 89d8                     mov eax, ebx
004a04b0 e2d9                     loop 0x4a048b
004a04b2 8dbe00d00900             lea edi, [esi + 0x9d000]
004a04b8 8b07                     mov eax, dword ptr [edi]
004a04ba 09c0                     or eax, eax
004a04bc 743c                     je 0x4a04fa
004a04be 8b5f04                   mov ebx, dword ptr [edi + 4]
004a04c1 8d8430fc280a00           lea eax, [eax + esi + 0xa28fc]
004a04c8 01f3                     add ebx, esi
004a04ca 50                       push eax
004a04cb 83c708                   add edi, 8
004a04ce ff96ec290a00             call dword ptr [esi + 0xa29ec]
004a04d4 95                       xchg ebp, eax
004a04d5 8a07                     mov al, byte ptr [edi]
004a04d7 47                       inc edi
004a04d8 08c0                     or al, al
004a04da 74dc                     je 0x4a04b8
004a04dc 89f9                     mov ecx, edi
004a04de 57                       push edi
004a04df 48                       dec eax
004a04e0 f2ae                     repne scasb al, byte ptr es:[edi]
004a04e2 55                       push ebp
004a04e3 ff96f0290a00             call dword ptr [esi + 0xa29f0]
004a04e9 09c0                     or eax, eax
004a04eb 7407                     je 0x4a04f4
004a04ed 8903                     mov dword ptr [ebx], eax
004a04ef 83c304                   add ebx, 4
004a04f2 ebe1                     jmp 0x4a04d5
004a04f4 ff96f4290a00             call dword ptr [esi + 0xa29f4]
004a04fa 61                       popal 
004a04fb e93499fdff               jmp 0x479e34
