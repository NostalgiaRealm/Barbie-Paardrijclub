0041a310 6aff                     push -1
0041a312 6867a77e00               push 0x7ea767
0041a317 64a100000000             mov eax, dword ptr fs:[0]
0041a31d 50                       push eax
0041a31e 64892500000000           mov dword ptr fs:[0], esp
0041a325 83ec08                   sub esp, 8
0041a328 53                       push ebx
0041a329 55                       push ebp
0041a32a 56                       push esi
0041a32b 8bf1                     mov esi, ecx
0041a32d 57                       push edi
0041a32e 89742410                 mov dword ptr [esp + 0x10], esi
0041a332 e8a9590500               call 0x46fce0
0041a337 8daed0000000             lea ebp, [esi + 0xd0]
0041a33d 33ff                     xor edi, edi
0041a33f 8bcd                     mov ecx, ebp
0041a341 897c2420                 mov dword ptr [esp + 0x20], edi
0041a345 e8161d0400               call 0x45c060
0041a34a bb01000000               mov ebx, 1
0041a34f c706541d7f00             mov dword ptr [esi], 0x7f1d54
0041a355 885c2420                 mov byte ptr [esp + 0x20], bl
0041a359 c746104c1d7f00           mov dword ptr [esi + 0x10], 0x7f1d4c
0041a360 c7461c3c1d7f00           mov dword ptr [esi + 0x1c], 0x7f1d3c
0041a367 c7466c341d7f00           mov dword ptr [esi + 0x6c], 0x7f1d34
0041a36e c745002c1d7f00           mov dword ptr [ebp], 0x7f1d2c
0041a375 e806240500               call 0x46c780
0041a37a 8b10                     mov edx, dword ptr [eax]
0041a37c 8bc8                     mov ecx, eax
0041a37e ff523c                   call dword ptr [edx + 0x3c]
0041a381 f7d8                     neg eax
0041a383 1bc0                     sbb eax, eax
0041a385 f7d8                     neg eax
0041a387 668986e0000000           mov word ptr [esi + 0xe0], ax
0041a38e 8b0de49e8000             mov ecx, dword ptr [0x809ee4]
0041a394 3bcf                     cmp ecx, edi
0041a396 0f85c8000000             jne 0x41a464
0041a39c 663bc7                   cmp ax, di
0041a39f 7425                     je 0x41a3c6
0041a3a1 689c000000               push 0x9c
0041a3a6 e840363c00               call 0x7dd9eb
0041a3ab 83c404                   add esp, 4
0041a3ae 89442414                 mov dword ptr [esp + 0x14], eax
0041a3b2 3bc7                     cmp eax, edi
0041a3b4 c644242002               mov byte ptr [esp + 0x20], 2
0041a3b9 742c                     je 0x41a3e7
0041a3bb 53                       push ebx
0041a3bc 57                       push edi
0041a3bd 8bc8                     mov ecx, eax
0041a3bf e83c9c0500               call 0x474000
0041a3c4 eb23                     jmp 0x41a3e9
0041a3c6 6a58                     push 0x58
0041a3c8 e81e363c00               call 0x7dd9eb
0041a3cd 83c404                   add esp, 4
0041a3d0 89442414                 mov dword ptr [esp + 0x14], eax
0041a3d4 3bc7                     cmp eax, edi
0041a3d6 c644242003               mov byte ptr [esp + 0x20], 3
0041a3db 740a                     je 0x41a3e7
0041a3dd 53                       push ebx
0041a3de 8bc8                     mov ecx, eax
0041a3e0 e81b6f0500               call 0x471300
0041a3e5 eb02                     jmp 0x41a3e9
0041a3e7 33c0                     xor eax, eax
0041a3e9 8b2dc4e98000             mov ebp, dword ptr [0x80e9c4]
0041a3ef 8bc8                     mov ecx, eax
0041a3f1 6a08                     push 8
0041a3f3 57                       push edi
0041a3f4 890de49e8000             mov dword ptr [0x809ee4], ecx
0041a3fa 891dc4e98000             mov dword ptr [0x80e9c4], ebx
0041a400 8b01                     mov eax, dword ptr [ecx]
0041a402 57                       push edi
0041a403 68e0010000               push 0x1e0
0041a408 6880020000               push 0x280
0041a40d 885c2434                 mov byte ptr [esp + 0x34], bl
0041a411 ff500c                   call dword ptr [eax + 0xc]
0041a414 6a34                     push 0x34
0041a416 e8d0353c00               call 0x7dd9eb
0041a41b 83c404                   add esp, 4
0041a41e 89442414                 mov dword ptr [esp + 0x14], eax
0041a422 3bc7                     cmp eax, edi
0041a424 c644242004               mov byte ptr [esp + 0x20], 4
0041a429 740a                     je 0x41a435
0041a42b 53                       push ebx
0041a42c 8bc8                     mov ecx, eax
0041a42e e8ed540400               call 0x45f920
0041a433 eb02                     jmp 0x41a437
0041a435 33c0                     xor eax, eax
0041a437 8b0de49e8000             mov ecx, dword ptr [0x809ee4]
0041a43d a3e89e8000               mov dword ptr [0x809ee8], eax
0041a442 8b10                     mov edx, dword ptr [eax]
0041a444 51                       push ecx
0041a445 8bc8                     mov ecx, eax
0041a447 885c2424                 mov byte ptr [esp + 0x24], bl
0041a44b ff5218                   call dword ptr [edx + 0x18]
0041a44e 8b15e89e8000             mov edx, dword ptr [0x809ee8]
0041a454 8bce                     mov ecx, esi
0041a456 52                       push edx
0041a457 e8a45a0500               call 0x46ff00
0041a45c 892dc4e98000             mov dword ptr [0x80e9c4], ebp
0041a462 eb0d                     jmp 0x41a471
0041a464 a1e89e8000               mov eax, dword ptr [0x809ee8]
0041a469 8bce                     mov ecx, esi
0041a46b 50                       push eax
0041a46c e88f5a0500               call 0x46ff00
0041a471 8b442428                 mov eax, dword ptr [esp + 0x28]
0041a475 668b4c242c               mov cx, word ptr [esp + 0x2c]
0041a47a 8986f0000000             mov dword ptr [esi + 0xf0], eax
0041a480 8986f4000000             mov dword ptr [esi + 0xf4], eax
0041a486 66898efc000000           mov word ptr [esi + 0xfc], cx
0041a48d 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0041a491 6689befa000000           mov word ptr [esi + 0xfa], di
0041a498 6689bef8000000           mov word ptr [esi + 0xf8], di
0041a49f 89bedc000000             mov dword ptr [esi + 0xdc], edi
0041a4a5 6689bee8000000           mov word ptr [esi + 0xe8], di
0041a4ac 66899eea000000           mov word ptr [esi + 0xea], bx
0041a4b3 66899eec000000           mov word ptr [esi + 0xec], bx
0041a4ba 6689beee000000           mov word ptr [esi + 0xee], di
0041a4c1 89be00010000             mov dword ptr [esi + 0x100], edi
0041a4c7 6689be0a010000           mov word ptr [esi + 0x10a], di
0041a4ce 6689be08010000           mov word ptr [esi + 0x108], di
0041a4d5 66c7860c0100008002       mov word ptr [esi + 0x10c], 0x280
0041a4de 66c7860e010000e001       mov word ptr [esi + 0x10e], 0x1e0
0041a4e7 6689be10010000           mov word ptr [esi + 0x110], di
0041a4ee a1ec9e8000               mov eax, dword ptr [0x809eec]
0041a4f3 40                       inc eax
0041a4f4 5f                       pop edi
0041a4f5 a3ec9e8000               mov dword ptr [0x809eec], eax
0041a4fa 8bc6                     mov eax, esi
0041a4fc 5e                       pop esi
0041a4fd 5d                       pop ebp
0041a4fe 5b                       pop ebx
0041a4ff 64890d00000000           mov dword ptr fs:[0], ecx
0041a506 83c414                   add esp, 0x14
0041a509 c20800                   ret 8
