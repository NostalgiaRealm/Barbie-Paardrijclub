; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00493ed0; retained body ranges 00493ed0-00494164
; range 00493ed0-00494164
00493ed0 6aff                     push -1
00493ed2 6818e17e00               push 0x7ee118
00493ed7 64a100000000             mov eax, dword ptr fs:[0]
00493edd 50                       push eax
00493ede 64892500000000           mov dword ptr fs:[0], esp
00493ee5 83ec34                   sub esp, 0x34
00493ee8 53                       push ebx
00493ee9 55                       push ebp
00493eea 8bd9                     mov ebx, ecx
00493eec 56                       push esi
00493eed 57                       push edi
00493eee 895c2414                 mov dword ptr [esp + 0x14], ebx
00493ef2 8b3b                     mov edi, dword ptr [ebx]
00493ef4 897c2418                 mov dword ptr [esp + 0x18], edi
00493ef8 ff5740                   call dword ptr [edi + 0x40]
00493efb 8b6c2454                 mov ebp, dword ptr [esp + 0x54]
00493eff 8bcd                     mov ecx, ebp
00493f01 8b4500                   mov eax, dword ptr [ebp]
00493f04 89442454                 mov dword ptr [esp + 0x54], eax
00493f08 ff5040                   call dword ptr [eax + 0x40]
00493f0b 8b4520                   mov eax, dword ptr [ebp + 0x20]
00493f0e 8b4c2460                 mov ecx, dword ptr [esp + 0x60]
00493f12 8b74245c                 mov esi, dword ptr [esp + 0x5c]
00493f16 8b551c                   mov edx, dword ptr [ebp + 0x1c]
00493f19 2bc8                     sub ecx, eax
00493f1b 2bf2                     sub esi, edx
00493f1d 894c2460                 mov dword ptr [esp + 0x60], ecx
00493f21 8bcb                     mov ecx, ebx
00493f23 ff979c000000             call dword ptr [edi + 0x9c]
00493f29 8b542454                 mov edx, dword ptr [esp + 0x54]
00493f2d 8bcd                     mov ecx, ebp
00493f2f 8bf8                     mov edi, eax
00493f31 ff929c000000             call dword ptr [edx + 0x9c]
00493f37 8b0f                     mov ecx, dword ptr [edi]
00493f39 85c9                     test ecx, ecx
00493f3b 894c245c                 mov dword ptr [esp + 0x5c], ecx
00493f3f 0f8439010000             je 0x49407e
00493f45 8b08                     mov ecx, dword ptr [eax]
00493f47 85c9                     test ecx, ecx
00493f49 894c2410                 mov dword ptr [esp + 0x10], ecx
00493f4d 0f842b010000             je 0x49407e
00493f53 8b4004                   mov eax, dword ptr [eax + 4]
00493f56 85c0                     test eax, eax
00493f58 741a                     je 0x493f74
00493f5a 8b7f04                   mov edi, dword ptr [edi + 4]
00493f5d 85ff                     test edi, edi
00493f5f 7413                     je 0x493f74
00493f61 6683781201               cmp word ptr [eax + 0x12], 1
00493f66 750c                     jne 0x493f74
00493f68 66837f1210               cmp word ptr [edi + 0x12], 0x10
00493f6d bf08003300               mov edi, 0x330008
00493f72 7305                     jae 0x493f79
00493f74 bf2000cc00               mov edi, 0xcc0020
00493f79 8b442458                 mov eax, dword ptr [esp + 0x58]
00493f7d 57                       push edi
00493f7e 8b7c2460                 mov edi, dword ptr [esp + 0x60]
00493f82 8b4804                   mov ecx, dword ptr [eax + 4]
00493f85 8b10                     mov edx, dword ptr [eax]
00493f87 51                       push ecx
00493f88 52                       push edx
00493f89 57                       push edi
00493f8a 8b780c                   mov edi, dword ptr [eax + 0xc]
00493f8d 8b4008                   mov eax, dword ptr [eax + 8]
00493f90 2bf9                     sub edi, ecx
00493f92 8b4c2470                 mov ecx, dword ptr [esp + 0x70]
00493f96 2bc2                     sub eax, edx
00493f98 8b542420                 mov edx, dword ptr [esp + 0x20]
00493f9c 57                       push edi
00493f9d 50                       push eax
00493f9e 51                       push ecx
00493f9f 56                       push esi
00493fa0 52                       push edx
00493fa1 ff158c007f00             call dword ptr [0x7f008c]
00493fa7 33f6                     xor esi, esi
00493fa9 3bc6                     cmp eax, esi
00493fab 0f858d010000             jne 0x49413e
00493fb1 6a6e                     push 0x6e
00493fb3 83ec08                   sub esp, 8
00493fb6 8bcc                     mov ecx, esp
00493fb8 8964246c                 mov dword ptr [esp + 0x6c], esp
00493fbc 68d4818000               push 0x8081d4
00493fc1 e8daf2f7ff               call 0x4132a0
00493fc6 c7442458ffffffff         mov dword ptr [esp + 0x58], 0xffffffff
00493fce ff1514027f00             call dword ptr [0x7f0214]
00493fd4 50                       push eax
00493fd5 6a0f                     push 0xf
00493fd7 8d4c2444                 lea ecx, [esp + 0x44]
00493fdb e8a05bfbff               call 0x449b80
00493fe0 8bd8                     mov ebx, eax
00493fe2 8b03                     mov eax, dword ptr [ebx]
00493fe4 c744244c01000000         mov dword ptr [esp + 0x4c], 1
00493fec 8944241c                 mov dword ptr [esp + 0x1c], eax
00493ff0 8b4b04                   mov ecx, dword ptr [ebx + 4]
00493ff3 894c2420                 mov dword ptr [esp + 0x20], ecx
00493ff7 89742424                 mov dword ptr [esp + 0x24], esi
00493ffb 6689742428               mov word ptr [esp + 0x28], si
00494000 668b430c                 mov ax, word ptr [ebx + 0xc]
00494004 89442460                 mov dword ptr [esp + 0x60], eax
00494008 40                       inc eax
00494009 50                       push eax
0049400a 8d4c2428                 lea ecx, [esp + 0x28]
0049400e e80db0fcff               call 0x45f020
00494013 8b4308                   mov eax, dword ptr [ebx + 8]
00494016 3bc6                     cmp eax, esi
00494018 7505                     jne 0x49401f
0049401a b8d4988000               mov eax, 0x8098d4
0049401f 8bf8                     mov edi, eax
00494021 83c9ff                   or ecx, 0xffffffff
00494024 33c0                     xor eax, eax
00494026 68e8987f00               push 0x7f98e8
0049402b f2ae                     repne scasb al, byte ptr es:[edi]
0049402d f7d1                     not ecx
0049402f 2bf9                     sub edi, ecx
00494031 668b442464               mov ax, word ptr [esp + 0x64]
00494036 8bd1                     mov edx, ecx
00494038 8bf7                     mov esi, edi
0049403a 8b7c2428                 mov edi, dword ptr [esp + 0x28]
0049403e c1e902                   shr ecx, 2
00494041 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00494043 8bca                     mov ecx, edx
00494045 8d542420                 lea edx, [esp + 0x20]
00494049 83e103                   and ecx, 3
0049404c 52                       push edx
0049404d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0049404f 6689442430               mov word ptr [esp + 0x30], ax
00494054 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
00494057 894c2434                 mov dword ptr [esp + 0x34], ecx
0049405b e8caa63400               call 0x7de72a
00494060 8b442438                 mov eax, dword ptr [esp + 0x38]
00494064 c744244cffffffff         mov dword ptr [esp + 0x4c], 0xffffffff
0049406c 50                       push eax
0049406d e86e993400               call 0x7dd9e0
00494072 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
00494076 83c404                   add esp, 4
00494079 e9c0000000               jmp 0x49413e
0049407e 6a70                     push 0x70
00494080 83ec08                   sub esp, 8
00494083 8bcc                     mov ecx, esp
00494085 8964246c                 mov dword ptr [esp + 0x6c], esp
00494089 68d4818000               push 0x8081d4
0049408e e80df2f7ff               call 0x4132a0
00494093 33ff                     xor edi, edi
00494095 8d4c243c                 lea ecx, [esp + 0x3c]
00494099 57                       push edi
0049409a 6a10                     push 0x10
0049409c e8df5afbff               call 0x449b80
004940a1 8bf0                     mov esi, eax
004940a3 8974245c                 mov dword ptr [esp + 0x5c], esi
004940a7 8b0e                     mov ecx, dword ptr [esi]
004940a9 c744244c02000000         mov dword ptr [esp + 0x4c], 2
004940b1 894c241c                 mov dword ptr [esp + 0x1c], ecx
004940b5 8b5604                   mov edx, dword ptr [esi + 4]
004940b8 89542420                 mov dword ptr [esp + 0x20], edx
004940bc 897c2424                 mov dword ptr [esp + 0x24], edi
004940c0 66897c2428               mov word ptr [esp + 0x28], di
004940c5 668b460c                 mov ax, word ptr [esi + 0xc]
004940c9 89442460                 mov dword ptr [esp + 0x60], eax
004940cd 40                       inc eax
004940ce 50                       push eax
004940cf 8d4c2428                 lea ecx, [esp + 0x28]
004940d3 e848affcff               call 0x45f020
004940d8 8b7608                   mov esi, dword ptr [esi + 8]
004940db 3bf7                     cmp esi, edi
004940dd 7505                     jne 0x4940e4
004940df bed4988000               mov esi, 0x8098d4
004940e4 8bfe                     mov edi, esi
004940e6 83c9ff                   or ecx, 0xffffffff
004940e9 33c0                     xor eax, eax
004940eb 8b54245c                 mov edx, dword ptr [esp + 0x5c]
004940ef f2ae                     repne scasb al, byte ptr es:[edi]
004940f1 f7d1                     not ecx
004940f3 2bf9                     sub edi, ecx
004940f5 68e8987f00               push 0x7f98e8
004940fa 8bc1                     mov eax, ecx
004940fc 8bf7                     mov esi, edi
004940fe 8b7c2428                 mov edi, dword ptr [esp + 0x28]
00494102 c1e902                   shr ecx, 2
00494105 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00494107 8bc8                     mov ecx, eax
00494109 83e103                   and ecx, 3
0049410c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0049410e 668b4c2464               mov cx, word ptr [esp + 0x64]
00494113 66894c242c               mov word ptr [esp + 0x2c], cx
00494118 8b4210                   mov eax, dword ptr [edx + 0x10]
0049411b 8d4c2420                 lea ecx, [esp + 0x20]
0049411f 89442430                 mov dword ptr [esp + 0x30], eax
00494123 51                       push ecx
00494124 e801a63400               call 0x7de72a
00494129 8b542438                 mov edx, dword ptr [esp + 0x38]
0049412d c744244cffffffff         mov dword ptr [esp + 0x4c], 0xffffffff
00494135 52                       push edx
00494136 e8a5983400               call 0x7dd9e0
0049413b 83c404                   add esp, 4
0049413e 8b442418                 mov eax, dword ptr [esp + 0x18]
00494142 8bcb                     mov ecx, ebx
00494144 ff5044                   call dword ptr [eax + 0x44]
00494147 8b542454                 mov edx, dword ptr [esp + 0x54]
0049414b 8bcd                     mov ecx, ebp
0049414d ff5244                   call dword ptr [edx + 0x44]
00494150 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
00494154 5f                       pop edi
00494155 5e                       pop esi
00494156 5d                       pop ebp
00494157 64890d00000000           mov dword ptr fs:[0], ecx
0049415e 5b                       pop ebx
0049415f 83c440                   add esp, 0x40
00494162 c21400                   ret 0x14
