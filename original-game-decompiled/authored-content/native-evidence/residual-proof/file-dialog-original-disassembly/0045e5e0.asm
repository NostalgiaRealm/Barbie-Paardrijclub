0045e5e0 64a100000000             mov eax, dword ptr fs:[0]
0045e5e6 6aff                     push -1
0045e5e8 6820c67e00               push 0x7ec620
0045e5ed 50                       push eax
0045e5ee 64892500000000           mov dword ptr fs:[0], esp
0045e5f5 83ec30                   sub esp, 0x30
0045e5f8 8b4110                   mov eax, dword ptr [ecx + 0x10]
0045e5fb 53                       push ebx
0045e5fc 55                       push ebp
0045e5fd 56                       push esi
0045e5fe 33f6                     xor esi, esi
0045e600 66397108                 cmp word ptr [ecx + 8], si
0045e604 57                       push edi
0045e605 0f84d7000000             je 0x45e6e2
0045e60b 8b4010                   mov eax, dword ptr [eax + 0x10]
0045e60e 56                       push esi
0045e60f 50                       push eax
0045e610 ff1518017f00             call dword ptr [0x7f0118]
0045e616 83f8ff                   cmp eax, -1
0045e619 89442410                 mov dword ptr [esp + 0x10], eax
0045e61d 0f85c3000000             jne 0x45e6e6
0045e623 6a32                     push 0x32
0045e625 83ec08                   sub esp, 8
0045e628 8bcc                     mov ecx, esp
0045e62a 89642420                 mov dword ptr [esp + 0x20], esp
0045e62e 68c4778000               push 0x8077c4
0045e633 e8684cfbff               call 0x4132a0
0045e638 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
0045e640 ff1514027f00             call dword ptr [0x7f0214]
0045e646 50                       push eax
0045e647 6a0f                     push 0xf
0045e649 8d4c2440                 lea ecx, [esp + 0x40]
0045e64d e82eb5feff               call 0x449b80
0045e652 8bd8                     mov ebx, eax
0045e654 8b0b                     mov ecx, dword ptr [ebx]
0045e656 c744244801000000         mov dword ptr [esp + 0x48], 1
0045e65e 894c2418                 mov dword ptr [esp + 0x18], ecx
0045e662 8b5304                   mov edx, dword ptr [ebx + 4]
0045e665 8954241c                 mov dword ptr [esp + 0x1c], edx
0045e669 89742420                 mov dword ptr [esp + 0x20], esi
0045e66d 6689742424               mov word ptr [esp + 0x24], si
0045e672 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045e676 8d4c2420                 lea ecx, [esp + 0x20]
0045e67a 8d4501                   lea eax, [ebp + 1]
0045e67d 50                       push eax
0045e67e e89d090000               call 0x45f020
0045e683 8b4308                   mov eax, dword ptr [ebx + 8]
0045e686 3bc6                     cmp eax, esi
0045e688 7505                     jne 0x45e68f
0045e68a b8d4988000               mov eax, 0x8098d4
0045e68f 8bf8                     mov edi, eax
0045e691 83c9ff                   or ecx, 0xffffffff
0045e694 33c0                     xor eax, eax
0045e696 68e8987f00               push 0x7f98e8
0045e69b f2ae                     repne scasb al, byte ptr es:[edi]
0045e69d f7d1                     not ecx
0045e69f 2bf9                     sub edi, ecx
0045e6a1 8bd1                     mov edx, ecx
0045e6a3 8bf7                     mov esi, edi
0045e6a5 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0045e6a9 c1e902                   shr ecx, 2
0045e6ac f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045e6ae 8bca                     mov ecx, edx
0045e6b0 83e103                   and ecx, 3
0045e6b3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045e6b5 66896c2428               mov word ptr [esp + 0x28], bp
0045e6ba 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045e6bd 8d4c241c                 lea ecx, [esp + 0x1c]
0045e6c1 8944242c                 mov dword ptr [esp + 0x2c], eax
0045e6c5 51                       push ecx
0045e6c6 e85f003800               call 0x7de72a
0045e6cb 8b542434                 mov edx, dword ptr [esp + 0x34]
0045e6cf c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045e6d7 52                       push edx
0045e6d8 e803f33700               call 0x7dd9e0
0045e6dd 83c404                   add esp, 4
0045e6e0 eb04                     jmp 0x45e6e6
0045e6e2 89742410                 mov dword ptr [esp + 0x10], esi
0045e6e6 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
0045e6ea 8b442410                 mov eax, dword ptr [esp + 0x10]
0045e6ee 5f                       pop edi
0045e6ef 5e                       pop esi
0045e6f0 5d                       pop ebp
0045e6f1 64890d00000000           mov dword ptr fs:[0], ecx
0045e6f8 5b                       pop ebx
0045e6f9 83c43c                   add esp, 0x3c
0045e6fc c3                       ret 
