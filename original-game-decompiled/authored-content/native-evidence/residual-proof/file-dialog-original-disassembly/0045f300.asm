0045f300 6aff                     push -1
0045f302 684bc77e00               push 0x7ec74b
0045f307 64a100000000             mov eax, dword ptr fs:[0]
0045f30d 50                       push eax
0045f30e 64892500000000           mov dword ptr fs:[0], esp
0045f315 83ec30                   sub esp, 0x30
0045f318 53                       push ebx
0045f319 55                       push ebp
0045f31a 56                       push esi
0045f31b 8bf1                     mov esi, ecx
0045f31d 57                       push edi
0045f31e 89742410                 mov dword ptr [esp + 0x10], esi
0045f322 33ff                     xor edi, edi
0045f324 6a14                     push 0x14
0045f326 897c244c                 mov dword ptr [esp + 0x4c], edi
0045f32a c706884c7f00             mov dword ptr [esi], 0x7f4c88
0045f330 e8b6e63700               call 0x7dd9eb
0045f335 83c404                   add esp, 4
0045f338 89442414                 mov dword ptr [esp + 0x14], eax
0045f33c 3bc7                     cmp eax, edi
0045f33e c644244801               mov byte ptr [esp + 0x48], 1
0045f343 7409                     je 0x45f34e
0045f345 8bc8                     mov ecx, eax
0045f347 e844740300               call 0x496790
0045f34c eb02                     jmp 0x45f350
0045f34e 33c0                     xor eax, eax
0045f350 3bc7                     cmp eax, edi
0045f352 c644244800               mov byte ptr [esp + 0x48], 0
0045f357 894604                   mov dword ptr [esi + 4], eax
0045f35a 0f85ae000000             jne 0x45f40e
0045f360 6a22                     push 0x22
0045f362 83ec08                   sub esp, 8
0045f365 8bcc                     mov ecx, esp
0045f367 89642420                 mov dword ptr [esp + 0x20], esp
0045f36b 681c788000               push 0x80781c
0045f370 e82b3ffbff               call 0x4132a0
0045f375 57                       push edi
0045f376 6a01                     push 1
0045f378 8d4c2440                 lea ecx, [esp + 0x40]
0045f37c e8ffa7feff               call 0x449b80
0045f381 8be8                     mov ebp, eax
0045f383 8b4500                   mov eax, dword ptr [ebp]
0045f386 c644244802               mov byte ptr [esp + 0x48], 2
0045f38b 89442418                 mov dword ptr [esp + 0x18], eax
0045f38f 8b4d04                   mov ecx, dword ptr [ebp + 4]
0045f392 894c241c                 mov dword ptr [esp + 0x1c], ecx
0045f396 897c2420                 mov dword ptr [esp + 0x20], edi
0045f39a 66897c2424               mov word ptr [esp + 0x24], di
0045f39f 668b5d0c                 mov bx, word ptr [ebp + 0xc]
0045f3a3 8d4c2420                 lea ecx, [esp + 0x20]
0045f3a7 8d5301                   lea edx, [ebx + 1]
0045f3aa 52                       push edx
0045f3ab e870fcffff               call 0x45f020
0045f3b0 8b4508                   mov eax, dword ptr [ebp + 8]
0045f3b3 3bc7                     cmp eax, edi
0045f3b5 7505                     jne 0x45f3bc
0045f3b7 b8d4988000               mov eax, 0x8098d4
0045f3bc 8bf8                     mov edi, eax
0045f3be 83c9ff                   or ecx, 0xffffffff
0045f3c1 33c0                     xor eax, eax
0045f3c3 8d542418                 lea edx, [esp + 0x18]
0045f3c7 f2ae                     repne scasb al, byte ptr es:[edi]
0045f3c9 f7d1                     not ecx
0045f3cb 2bf9                     sub edi, ecx
0045f3cd 68e8987f00               push 0x7f98e8
0045f3d2 8bc1                     mov eax, ecx
0045f3d4 8bf7                     mov esi, edi
0045f3d6 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0045f3da 52                       push edx
0045f3db c1e902                   shr ecx, 2
0045f3de f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f3e0 8bc8                     mov ecx, eax
0045f3e2 83e103                   and ecx, 3
0045f3e5 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f3e7 66895c242c               mov word ptr [esp + 0x2c], bx
0045f3ec 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
0045f3ef 894c2430                 mov dword ptr [esp + 0x30], ecx
0045f3f3 e832f33700               call 0x7de72a
0045f3f8 8b442434                 mov eax, dword ptr [esp + 0x34]
0045f3fc c644244800               mov byte ptr [esp + 0x48], 0
0045f401 50                       push eax
0045f402 e8d9e53700               call 0x7dd9e0
0045f407 8b742414                 mov esi, dword ptr [esp + 0x14]
0045f40b 83c404                   add esp, 4
0045f40e 8b4c245c                 mov ecx, dword ptr [esp + 0x5c]
0045f412 8b542458                 mov edx, dword ptr [esp + 0x58]
0045f416 51                       push ecx
0045f417 52                       push edx
0045f418 83ec08                   sub esp, 8
0045f41b 8d442460                 lea eax, [esp + 0x60]
0045f41f 8bcc                     mov ecx, esp
0045f421 8964246c                 mov dword ptr [esp + 0x6c], esp
0045f425 50                       push eax
0045f426 e8552bfaff               call 0x401f80
0045f42b 8bce                     mov ecx, esi
0045f42d e84e000000               call 0x45f480
0045f432 8b4c2450                 mov ecx, dword ptr [esp + 0x50]
0045f436 c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045f43e 51                       push ecx
0045f43f e89ce53700               call 0x7dd9e0
0045f444 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
0045f448 83c404                   add esp, 4
0045f44b 8bc6                     mov eax, esi
0045f44d 64890d00000000           mov dword ptr fs:[0], ecx
0045f454 5f                       pop edi
0045f455 5e                       pop esi
0045f456 5d                       pop ebp
0045f457 5b                       pop ebx
0045f458 83c43c                   add esp, 0x3c
0045f45b c21000                   ret 0x10
