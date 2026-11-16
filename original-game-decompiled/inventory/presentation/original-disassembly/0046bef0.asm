; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0046bef0; retained body ranges 0046bef0-0046c101
; range 0046bef0-0046c101
0046bef0 6aff                     push -1
0046bef2 68decf7e00               push 0x7ecfde
0046bef7 64a100000000             mov eax, dword ptr fs:[0]
0046befd 50                       push eax
0046befe 64892500000000           mov dword ptr fs:[0], esp
0046bf05 83ec30                   sub esp, 0x30
0046bf08 53                       push ebx
0046bf09 55                       push ebp
0046bf0a 56                       push esi
0046bf0b 8be9                     mov ebp, ecx
0046bf0d 57                       push edi
0046bf0e 896c2414                 mov dword ptr [esp + 0x14], ebp
0046bf12 e81906ffff               call 0x45c530
0046bf17 33f6                     xor esi, esi
0046bf19 897528                   mov dword ptr [ebp + 0x28], esi
0046bf1c 8b15bce98000             mov edx, dword ptr [0x80e9bc]
0046bf22 a1b8e98000               mov eax, dword ptr [0x80e9b8]
0046bf27 42                       inc edx
0046bf28 3bc6                     cmp eax, esi
0046bf2a 89742448                 mov dword ptr [esp + 0x48], esi
0046bf2e 8915bce98000             mov dword ptr [0x80e9bc], edx
0046bf34 740a                     je 0x46bf40
0046bf36 8b08                     mov ecx, dword ptr [eax]
0046bf38 890db8e98000             mov dword ptr [0x80e9b8], ecx
0046bf3e eb5f                     jmp 0x46bf9f
0046bf40 8b0db4e98000             mov ecx, dword ptr [0x80e9b4]
0046bf46 a1b0e98000               mov eax, dword ptr [0x80e9b0]
0046bf4b 3bc8                     cmp ecx, eax
0046bf4d 7545                     jne 0x46bf94
0046bf4f 6a08                     push 8
0046bf51 e8951a3700               call 0x7dd9eb
0046bf56 83c404                   add esp, 4
0046bf59 8bf8                     mov edi, eax
0046bf5b 68e40f0000               push 0xfe4
0046bf60 e8861a3700               call 0x7dd9eb
0046bf65 894704                   mov dword ptr [edi + 4], eax
0046bf68 8b15ace98000             mov edx, dword ptr [0x80e9ac]
0046bf6e 8917                     mov dword ptr [edi], edx
0046bf70 893dace98000             mov dword ptr [0x80e9ac], edi
0046bf76 8b7f04                   mov edi, dword ptr [edi + 4]
0046bf79 83c404                   add esp, 4
0046bf7c 8d87e40f0000             lea eax, [edi + 0xfe4]
0046bf82 a3b0e98000               mov dword ptr [0x80e9b0], eax
0046bf87 8bc7                     mov eax, edi
0046bf89 83c724                   add edi, 0x24
0046bf8c 893db4e98000             mov dword ptr [0x80e9b4], edi
0046bf92 eb0b                     jmp 0x46bf9f
0046bf94 8bc1                     mov eax, ecx
0046bf96 83c124                   add ecx, 0x24
0046bf99 890db4e98000             mov dword ptr [0x80e9b4], ecx
0046bf9f 894524                   mov dword ptr [ebp + 0x24], eax
0046bfa2 8900                     mov dword ptr [eax], eax
0046bfa4 8b4524                   mov eax, dword ptr [ebp + 0x24]
0046bfa7 894004                   mov dword ptr [eax + 4], eax
0046bfaa 89752c                   mov dword ptr [ebp + 0x2c], esi
0046bfad 897530                   mov dword ptr [ebp + 0x30], esi
0046bfb0 897534                   mov dword ptr [ebp + 0x34], esi
0046bfb3 6639742450               cmp word ptr [esp + 0x50], si
0046bfb8 c644244802               mov byte ptr [esp + 0x48], 2
0046bfbd c7450078517f00           mov dword ptr [ebp], 0x7f5178
0046bfc4 0f8521010000             jne 0x46c0eb
0046bfca 8bcd                     mov ecx, ebp
0046bfcc e88f060000               call 0x46c660
0046bfd1 56                       push esi
0046bfd2 56                       push esi
0046bfd3 56                       push esi
0046bfd4 68f8798000               push 0x8079f8
0046bfd9 ff1554007f00             call dword ptr [0x7f0054]
0046bfdf 3bc6                     cmp eax, esi
0046bfe1 89442410                 mov dword ptr [esp + 0x10], eax
0046bfe5 0f85c1000000             jne 0x46c0ac
0046bfeb 6a29                     push 0x29
0046bfed 83ec08                   sub esp, 8
0046bff0 8bcc                     mov ecx, esp
0046bff2 8964245c                 mov dword ptr [esp + 0x5c], esp
0046bff6 6898798000               push 0x807998
0046bffb e8a072faff               call 0x4132a0
0046c000 c644245402               mov byte ptr [esp + 0x54], 2
0046c005 ff1514027f00             call dword ptr [0x7f0214]
0046c00b 50                       push eax
0046c00c 6a0f                     push 0xf
0046c00e 8d4c2440                 lea ecx, [esp + 0x40]
0046c012 e869dbfdff               call 0x449b80
0046c017 8bd8                     mov ebx, eax
0046c019 8b0b                     mov ecx, dword ptr [ebx]
0046c01b c644244804               mov byte ptr [esp + 0x48], 4
0046c020 894c2418                 mov dword ptr [esp + 0x18], ecx
0046c024 8b5304                   mov edx, dword ptr [ebx + 4]
0046c027 8954241c                 mov dword ptr [esp + 0x1c], edx
0046c02b 89742420                 mov dword ptr [esp + 0x20], esi
0046c02f 6689742424               mov word ptr [esp + 0x24], si
0046c034 668b430c                 mov ax, word ptr [ebx + 0xc]
0046c038 89442450                 mov dword ptr [esp + 0x50], eax
0046c03c 40                       inc eax
0046c03d 50                       push eax
0046c03e 8d4c2424                 lea ecx, [esp + 0x24]
0046c042 e8d92fffff               call 0x45f020
0046c047 8b4308                   mov eax, dword ptr [ebx + 8]
0046c04a 3bc6                     cmp eax, esi
0046c04c 7505                     jne 0x46c053
0046c04e b8d4988000               mov eax, 0x8098d4
0046c053 8bf8                     mov edi, eax
0046c055 83c9ff                   or ecx, 0xffffffff
0046c058 33c0                     xor eax, eax
0046c05a 68e8987f00               push 0x7f98e8
0046c05f f2ae                     repne scasb al, byte ptr es:[edi]
0046c061 f7d1                     not ecx
0046c063 2bf9                     sub edi, ecx
0046c065 8bc1                     mov eax, ecx
0046c067 8bf7                     mov esi, edi
0046c069 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0046c06d c1e902                   shr ecx, 2
0046c070 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0046c072 8bc8                     mov ecx, eax
0046c074 8d44241c                 lea eax, [esp + 0x1c]
0046c078 83e103                   and ecx, 3
0046c07b 50                       push eax
0046c07c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0046c07e 668b4c2458               mov cx, word ptr [esp + 0x58]
0046c083 66894c242c               mov word ptr [esp + 0x2c], cx
0046c088 8b5310                   mov edx, dword ptr [ebx + 0x10]
0046c08b 89542430                 mov dword ptr [esp + 0x30], edx
0046c08f e896263700               call 0x7de72a
0046c094 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
0046c098 c644244802               mov byte ptr [esp + 0x48], 2
0046c09d 51                       push ecx
0046c09e e83d193700               call 0x7dd9e0
0046c0a3 8b442414                 mov eax, dword ptr [esp + 0x14]
0046c0a7 83c404                   add esp, 4
0046c0aa 33f6                     xor esi, esi
0046c0ac 8b5514                   mov edx, dword ptr [ebp + 0x14]
0046c0af 8bcd                     mov ecx, ebp
0046c0b1 894208                   mov dword ptr [edx + 8], eax
0046c0b4 89750c                   mov dword ptr [ebp + 0xc], esi
0046c0b7 897510                   mov dword ptr [ebp + 0x10], esi
0046c0ba 66c745200200             mov word ptr [ebp + 0x20], 2
0046c0c0 66897522                 mov word ptr [ebp + 0x22], si
0046c0c4 6689751c                 mov word ptr [ebp + 0x1c], si
0046c0c8 66897538                 mov word ptr [ebp + 0x38], si
0046c0cc e8cf030000               call 0x46c4a0
0046c0d1 8bcd                     mov ecx, ebp
0046c0d3 e808020000               call 0x46c2e0
0046c0d8 e83393ffff               call 0x465410
0046c0dd 8b10                     mov edx, dword ptr [eax]
0046c0df 6a01                     push 1
0046c0e1 6880824900               push 0x498280
0046c0e6 8bc8                     mov ecx, eax
0046c0e8 ff5210                   call dword ptr [edx + 0x10]
0046c0eb 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
0046c0ef 5f                       pop edi
0046c0f0 8bc5                     mov eax, ebp
0046c0f2 5e                       pop esi
0046c0f3 5d                       pop ebp
0046c0f4 64890d00000000           mov dword ptr fs:[0], ecx
0046c0fb 5b                       pop ebx
0046c0fc 83c43c                   add esp, 0x3c
0046c0ff c20400                   ret 4
