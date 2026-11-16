0044d400 55                       push ebp
0044d401 8bec                     mov ebp, esp
0044d403 6aff                     push -1
0044d405 686bbc7e00               push 0x7ebc6b
0044d40a 64a100000000             mov eax, dword ptr fs:[0]
0044d410 50                       push eax
0044d411 64892500000000           mov dword ptr fs:[0], esp
0044d418 51                       push ecx
0044d419 83ec58                   sub esp, 0x58
0044d41c 53                       push ebx
0044d41d 56                       push esi
0044d41e 8b7508                   mov esi, dword ptr [ebp + 8]
0044d421 894de8                   mov dword ptr [ebp - 0x18], ecx
0044d424 57                       push edi
0044d425 33c0                     xor eax, eax
0044d427 8bfe                     mov edi, esi
0044d429 83c9ff                   or ecx, 0xffffffff
0044d42c f2ae                     repne scasb al, byte ptr es:[edi]
0044d42e f7d1                     not ecx
0044d430 49                       dec ecx
0044d431 8945e0                   mov dword ptr [ebp - 0x20], eax
0044d434 8bd9                     mov ebx, ecx
0044d436 668945e4                 mov word ptr [ebp - 0x1c], ax
0044d43a 8965f0                   mov dword ptr [ebp - 0x10], esp
0044d43d 8d4de0                   lea ecx, [ebp - 0x20]
0044d440 8d4301                   lea eax, [ebx + 1]
0044d443 895dec                   mov dword ptr [ebp - 0x14], ebx
0044d446 50                       push eax
0044d447 e8d41b0100               call 0x45f020
0044d44c 8bfe                     mov edi, esi
0044d44e 83c9ff                   or ecx, 0xffffffff
0044d451 33c0                     xor eax, eax
0044d453 f2ae                     repne scasb al, byte ptr es:[edi]
0044d455 f7d1                     not ecx
0044d457 2bf9                     sub edi, ecx
0044d459 8bd1                     mov edx, ecx
0044d45b 8bf7                     mov esi, edi
0044d45d 8b7de0                   mov edi, dword ptr [ebp - 0x20]
0044d460 c1e902                   shr ecx, 2
0044d463 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d465 8bca                     mov ecx, edx
0044d467 83e103                   and ecx, 3
0044d46a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d46c 66895de4                 mov word ptr [ebp - 0x1c], bx
0044d470 8b750c                   mov esi, dword ptr [ebp + 0xc]
0044d473 83c9ff                   or ecx, 0xffffffff
0044d476 8bfe                     mov edi, esi
0044d478 8945fc                   mov dword ptr [ebp - 4], eax
0044d47b f2ae                     repne scasb al, byte ptr es:[edi]
0044d47d 8b45ec                   mov eax, dword ptr [ebp - 0x14]
0044d480 f7d1                     not ecx
0044d482 49                       dec ecx
0044d483 8bd9                     mov ebx, ecx
0044d485 8d4de0                   lea ecx, [ebp - 0x20]
0044d488 03d8                     add ebx, eax
0044d48a 8d4301                   lea eax, [ebx + 1]
0044d48d 50                       push eax
0044d48e e88d1b0100               call 0x45f020
0044d493 8bfe                     mov edi, esi
0044d495 83c9ff                   or ecx, 0xffffffff
0044d498 33c0                     xor eax, eax
0044d49a f2ae                     repne scasb al, byte ptr es:[edi]
0044d49c f7d1                     not ecx
0044d49e 2bf9                     sub edi, ecx
0044d4a0 8bf7                     mov esi, edi
0044d4a2 8b7de0                   mov edi, dword ptr [ebp - 0x20]
0044d4a5 8bd1                     mov edx, ecx
0044d4a7 83c9ff                   or ecx, 0xffffffff
0044d4aa f2ae                     repne scasb al, byte ptr es:[edi]
0044d4ac 8bca                     mov ecx, edx
0044d4ae 4f                       dec edi
0044d4af c1e902                   shr ecx, 2
0044d4b2 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044d4b4 8bca                     mov ecx, edx
0044d4b6 83e103                   and ecx, 3
0044d4b9 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044d4bb 8b45e0                   mov eax, dword ptr [ebp - 0x20]
0044d4be 66895de4                 mov word ptr [ebp - 0x1c], bx
0044d4c2 85c0                     test eax, eax
0044d4c4 7505                     jne 0x44d4cb
0044d4c6 b8d4988000               mov eax, 0x8098d4
0044d4cb 8b7de8                   mov edi, dword ptr [ebp - 0x18]
0044d4ce 50                       push eax
0044d4cf 8bcf                     mov ecx, edi
0044d4d1 e8bafdffff               call 0x44d290
0044d4d6 85c0                     test eax, eax
0044d4d8 894508                   mov dword ptr [ebp + 8], eax
0044d4db 7418                     je 0x44d4f5
0044d4dd 8b10                     mov edx, dword ptr [eax]
0044d4df c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0044d4e6 42                       inc edx
0044d4e7 8910                     mov dword ptr [eax], edx
0044d4e9 8b45e0                   mov eax, dword ptr [ebp - 0x20]
0044d4ec 8b7508                   mov esi, dword ptr [ebp + 8]
0044d4ef 50                       push eax
0044d4f0 e9d2000000               jmp 0x44d5c7
0044d4f5 6a18                     push 0x18
0044d4f7 c645fc01                 mov byte ptr [ebp - 4], 1
0044d4fb e8eb043900               call 0x7dd9eb
0044d500 8bc8                     mov ecx, eax
0044d502 83c404                   add esp, 4
0044d505 894de8                   mov dword ptr [ebp - 0x18], ecx
0044d508 85c9                     test ecx, ecx
0044d50a c645fc02                 mov byte ptr [ebp - 4], 2
0044d50e 741c                     je 0x44d52c
0044d510 8b45e0                   mov eax, dword ptr [ebp - 0x20]
0044d513 85c0                     test eax, eax
0044d515 7505                     jne 0x44d51c
0044d517 b8d4988000               mov eax, 0x8098d4
0044d51c 8b5514                   mov edx, dword ptr [ebp + 0x14]
0044d51f 52                       push edx
0044d520 8b550c                   mov edx, dword ptr [ebp + 0xc]
0044d523 52                       push edx
0044d524 50                       push eax
0044d525 e8f6f7ffff               call 0x44cd20
0044d52a eb02                     jmp 0x44d52e
0044d52c 33c0                     xor eax, eax
0044d52e 894508                   mov dword ptr [ebp + 8], eax
0044d531 8b08                     mov ecx, dword ptr [eax]
0044d533 41                       inc ecx
0044d534 c645fc01                 mov byte ptr [ebp - 4], 1
0044d538 8908                     mov dword ptr [eax], ecx
0044d53a 8b4514                   mov eax, dword ptr [ebp + 0x14]
0044d53d 85c0                     test eax, eax
0044d53f 0f85d5000000             jne 0x44d61a
0044d545 8b4510                   mov eax, dword ptr [ebp + 0x10]
0044d548 85c0                     test eax, eax
0044d54a 0f8594000000             jne 0x44d5e4
0044d550 a180a38000               mov eax, dword ptr [0x80a380]
0044d555 8b9fd4000000             mov ebx, dword ptr [edi + 0xd4]
0044d55b 81c7d4000000             add edi, 0xd4
0044d561 85c0                     test eax, eax
0044d563 740c                     je 0x44d571
0044d565 8b08                     mov ecx, dword ptr [eax]
0044d567 8bf0                     mov esi, eax
0044d569 890d80a38000             mov dword ptr [0x80a380], ecx
0044d56f eb25                     jmp 0x44d596
0044d571 a17ca38000               mov eax, dword ptr [0x80a37c]
0044d576 8b0d78a38000             mov ecx, dword ptr [0x80a378]
0044d57c 3bc1                     cmp eax, ecx
0044d57e 750c                     jne 0x44d58c
0044d580 8bcf                     mov ecx, edi
0044d582 e8a92b0000               call 0x450130
0044d587 a17ca38000               mov eax, dword ptr [0x80a37c]
0044d58c 8bf0                     mov esi, eax
0044d58e 83c00c                   add eax, 0xc
0044d591 a37ca38000               mov dword ptr [0x80a37c], eax
0044d596 8d5508                   lea edx, [ebp + 8]
0044d599 8d4608                   lea eax, [esi + 8]
0044d59c 52                       push edx
0044d59d 50                       push eax
0044d59e e82dee0000               call 0x45c3d0
0044d5a3 891e                     mov dword ptr [esi], ebx
0044d5a5 8b4b04                   mov ecx, dword ptr [ebx + 4]
0044d5a8 894e04                   mov dword ptr [esi + 4], ecx
0044d5ab 8b5304                   mov edx, dword ptr [ebx + 4]
0044d5ae 83c408                   add esp, 8
0044d5b1 8932                     mov dword ptr [edx], esi
0044d5b3 897304                   mov dword ptr [ebx + 4], esi
0044d5b6 ff4704                   inc dword ptr [edi + 4]
0044d5b9 8b55e0                   mov edx, dword ptr [ebp - 0x20]
0044d5bc 8b7508                   mov esi, dword ptr [ebp + 8]
0044d5bf c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0044d5c6 52                       push edx
0044d5c7 e814043900               call 0x7dd9e0
0044d5cc 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0044d5cf 83c404                   add esp, 4
0044d5d2 8bc6                     mov eax, esi
0044d5d4 64890d00000000           mov dword ptr fs:[0], ecx
0044d5db 5f                       pop edi
0044d5dc 5e                       pop esi
0044d5dd 5b                       pop ebx
0044d5de 8be5                     mov esp, ebp
0044d5e0 5d                       pop ebp
0044d5e1 c21000                   ret 0x10
0044d5e4 8b87d4000000             mov eax, dword ptr [edi + 0xd4]
0044d5ea 8db7d4000000             lea esi, [edi + 0xd4]
0044d5f0 8bce                     mov ecx, esi
0044d5f2 8b38                     mov edi, dword ptr [eax]
0044d5f4 e8872b0000               call 0x450180
0044d5f9 8d4808                   lea ecx, [eax + 8]
0044d5fc 85c9                     test ecx, ecx
0044d5fe 7405                     je 0x44d605
0044d600 8b5508                   mov edx, dword ptr [ebp + 8]
0044d603 8911                     mov dword ptr [ecx], edx
0044d605 8938                     mov dword ptr [eax], edi
0044d607 8b4f04                   mov ecx, dword ptr [edi + 4]
0044d60a 894804                   mov dword ptr [eax + 4], ecx
0044d60d 8b5704                   mov edx, dword ptr [edi + 4]
0044d610 8902                     mov dword ptr [edx], eax
0044d612 894704                   mov dword ptr [edi + 4], eax
0044d615 ff4604                   inc dword ptr [esi + 4]
0044d618 eb9f                     jmp 0x44d5b9
0044d61a 8b4508                   mov eax, dword ptr [ebp + 8]
0044d61d 8b4804                   mov ecx, dword ptr [eax + 4]
0044d620 8b11                     mov edx, dword ptr [ecx]
0044d622 ff5214                   call dword ptr [edx + 0x14]
0044d625 8d4dd0                   lea ecx, [ebp - 0x30]
0044d628 8bd8                     mov ebx, eax
0044d62a e8811b0100               call 0x45f1b0
0044d62f 8b4508                   mov eax, dword ptr [ebp + 8]
0044d632 c645fc03                 mov byte ptr [ebp - 4], 3
0044d636 8b4804                   mov ecx, dword ptr [eax + 4]
0044d639 8d45d0                   lea eax, [ebp - 0x30]
0044d63c 50                       push eax
0044d63d 8b11                     mov edx, dword ptr [ecx]
0044d63f ff5220                   call dword ptr [edx + 0x20]
0044d642 8b4d08                   mov ecx, dword ptr [ebp + 8]
0044d645 8b4904                   mov ecx, dword ptr [ecx + 4]
0044d648 8b11                     mov edx, dword ptr [ecx]
0044d64a ff5210                   call dword ptr [edx + 0x10]
0044d64d 8bf8                     mov edi, eax
0044d64f 3bfb                     cmp edi, ebx
0044d651 0f8394000000             jae 0x44d6eb
0044d657 8b4508                   mov eax, dword ptr [ebp + 8]
0044d65a 6a0c                     push 0xc
0044d65c 8b4804                   mov ecx, dword ptr [eax + 4]
0044d65f 8d4598                   lea eax, [ebp - 0x68]
0044d662 50                       push eax
0044d663 8b11                     mov edx, dword ptr [ecx]
0044d665 ff5204                   call dword ptr [edx + 4]
0044d668 8d4d98                   lea ecx, [ebp - 0x68]
0044d66b c645a100                 mov byte ptr [ebp - 0x5f], 0
0044d66f 51                       push ecx
0044d670 e8e00e3900               call 0x7de555
0044d675 8b5508                   mov edx, dword ptr [ebp + 8]
0044d678 83c404                   add esp, 4
0044d67b 8bf0                     mov esi, eax
0044d67d 8b4a04                   mov ecx, dword ptr [edx + 4]
0044d680 8d5598                   lea edx, [ebp - 0x68]
0044d683 6a22                     push 0x22
0044d685 52                       push edx
0044d686 8b01                     mov eax, dword ptr [ecx]
0044d688 ff5004                   call dword ptr [eax + 4]
0044d68b c645b700                 mov byte ptr [ebp - 0x49], 0
0044d68f b81e000000               mov eax, 0x1e
0044d694 807c059820               cmp byte ptr [ebp + eax - 0x68], 0x20
0044d699 7508                     jne 0x44d6a3
0044d69b c644059800               mov byte ptr [ebp + eax - 0x68], 0
0044d6a0 48                       dec eax
0044d6a1 ebf1                     jmp 0x44d694
0044d6a3 8d4598                   lea eax, [ebp - 0x68]
0044d6a6 50                       push eax
0044d6a7 e84495ffff               call 0x446bf0
0044d6ac 83c404                   add esp, 4
0044d6af 85c0                     test eax, eax
0044d6b1 7417                     je 0x44d6ca
0044d6b3 8b4d08                   mov ecx, dword ptr [ebp + 8]
0044d6b6 8d443e34                 lea eax, [esi + edi + 0x34]
0044d6ba 6a00                     push 0
0044d6bc 50                       push eax
0044d6bd 8b4904                   mov ecx, dword ptr [ecx + 4]
0044d6c0 8b11                     mov edx, dword ptr [ecx]
0044d6c2 ff520c                   call dword ptr [edx + 0xc]
0044d6c5 e978ffffff               jmp 0x44d642
0044d6ca 8b4508                   mov eax, dword ptr [ebp + 8]
0044d6cd 8b4804                   mov ecx, dword ptr [eax + 4]
0044d6d0 8b500c                   mov edx, dword ptr [eax + 0xc]
0044d6d3 51                       push ecx
0044d6d4 52                       push edx
0044d6d5 8d4598                   lea eax, [ebp - 0x68]
0044d6d8 6a00                     push 0
0044d6da 50                       push eax
0044d6db e8d091ffff               call 0x4468b0
0044d6e0 83c410                   add esp, 0x10
0044d6e3 85c0                     test eax, eax
0044d6e5 0f8557ffffff             jne 0x44d642
0044d6eb 8d4dd0                   lea ecx, [ebp - 0x30]
0044d6ee c645fc01                 mov byte ptr [ebp - 4], 1
0044d6f2 e8691d0100               call 0x45f460
0044d6f7 e9bdfeffff               jmp 0x44d5b9
