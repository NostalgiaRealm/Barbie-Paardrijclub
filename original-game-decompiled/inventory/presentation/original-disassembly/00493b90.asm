; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00493b90; retained body ranges 00493b90-00493ec2
; range 00493b90-00493ec2
00493b90 6aff                     push -1
00493b92 68f0e07e00               push 0x7ee0f0
00493b97 64a100000000             mov eax, dword ptr fs:[0]
00493b9d 50                       push eax
00493b9e 64892500000000           mov dword ptr fs:[0], esp
00493ba5 83ec3c                   sub esp, 0x3c
00493ba8 53                       push ebx
00493ba9 8bd9                     mov ebx, ecx
00493bab 55                       push ebp
00493bac 56                       push esi
00493bad 8b2b                     mov ebp, dword ptr [ebx]
00493baf 57                       push edi
00493bb0 895c2410                 mov dword ptr [esp + 0x10], ebx
00493bb4 896c241c                 mov dword ptr [esp + 0x1c], ebp
00493bb8 ff5540                   call dword ptr [ebp + 0x40]
00493bbb 8b74245c                 mov esi, dword ptr [esp + 0x5c]
00493bbf 8bce                     mov ecx, esi
00493bc1 8b3e                     mov edi, dword ptr [esi]
00493bc3 897c2420                 mov dword ptr [esp + 0x20], edi
00493bc7 ff5740                   call dword ptr [edi + 0x40]
00493bca 8b461c                   mov eax, dword ptr [esi + 0x1c]
00493bcd 8b4c2460                 mov ecx, dword ptr [esp + 0x60]
00493bd1 8b542464                 mov edx, dword ptr [esp + 0x64]
00493bd5 2bc8                     sub ecx, eax
00493bd7 894c2460                 mov dword ptr [esp + 0x60], ecx
00493bdb 8b4e20                   mov ecx, dword ptr [esi + 0x20]
00493bde 2bd1                     sub edx, ecx
00493be0 8bcb                     mov ecx, ebx
00493be2 89542464                 mov dword ptr [esp + 0x64], edx
00493be6 ff959c000000             call dword ptr [ebp + 0x9c]
00493bec 8bce                     mov ecx, esi
00493bee 8be8                     mov ebp, eax
00493bf0 ff979c000000             call dword ptr [edi + 0x9c]
00493bf6 8b4d00                   mov ecx, dword ptr [ebp]
00493bf9 33ff                     xor edi, edi
00493bfb 3bcf                     cmp ecx, edi
00493bfd 89442418                 mov dword ptr [esp + 0x18], eax
00493c01 0f84de010000             je 0x493de5
00493c07 3938                     cmp dword ptr [eax], edi
00493c09 0f84d6010000             je 0x493de5
00493c0f 397d04                   cmp dword ptr [ebp + 4], edi
00493c12 0f85c0000000             jne 0x493cd8
00493c18 6a31                     push 0x31
00493c1a 83ec08                   sub esp, 8
00493c1d 8bcc                     mov ecx, esp
00493c1f 89642420                 mov dword ptr [esp + 0x20], esp
00493c23 68d4818000               push 0x8081d4
00493c28 e873f6f7ff               call 0x4132a0
00493c2d 57                       push edi
00493c2e 6a10                     push 0x10
00493c30 8d4c244c                 lea ecx, [esp + 0x4c]
00493c34 e8475ffbff               call 0x449b80
00493c39 8bd8                     mov ebx, eax
00493c3b 8b13                     mov edx, dword ptr [ebx]
00493c3d 8d4c242c                 lea ecx, [esp + 0x2c]
00493c41 89542424                 mov dword ptr [esp + 0x24], edx
00493c45 8b4304                   mov eax, dword ptr [ebx + 4]
00493c48 89442428                 mov dword ptr [esp + 0x28], eax
00493c4c 897c242c                 mov dword ptr [esp + 0x2c], edi
00493c50 66897c2430               mov word ptr [esp + 0x30], di
00493c55 668b430c                 mov ax, word ptr [ebx + 0xc]
00493c59 89442414                 mov dword ptr [esp + 0x14], eax
00493c5d 40                       inc eax
00493c5e 50                       push eax
00493c5f 897c2458                 mov dword ptr [esp + 0x58], edi
00493c63 e8b8b3fcff               call 0x45f020
00493c68 8b4308                   mov eax, dword ptr [ebx + 8]
00493c6b 3bc7                     cmp eax, edi
00493c6d 7505                     jne 0x493c74
00493c6f b8d4988000               mov eax, 0x8098d4
00493c74 8bf8                     mov edi, eax
00493c76 83c9ff                   or ecx, 0xffffffff
00493c79 33c0                     xor eax, eax
00493c7b 68e8987f00               push 0x7f98e8
00493c80 f2ae                     repne scasb al, byte ptr es:[edi]
00493c82 f7d1                     not ecx
00493c84 2bf9                     sub edi, ecx
00493c86 668b442418               mov ax, word ptr [esp + 0x18]
00493c8b 8bd1                     mov edx, ecx
00493c8d 8bf7                     mov esi, edi
00493c8f 8b7c2430                 mov edi, dword ptr [esp + 0x30]
00493c93 c1e902                   shr ecx, 2
00493c96 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00493c98 8bca                     mov ecx, edx
00493c9a 8d542428                 lea edx, [esp + 0x28]
00493c9e 83e103                   and ecx, 3
00493ca1 52                       push edx
00493ca2 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00493ca4 6689442438               mov word ptr [esp + 0x38], ax
00493ca9 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
00493cac 894c243c                 mov dword ptr [esp + 0x3c], ecx
00493cb0 e875aa3400               call 0x7de72a
00493cb5 8b442440                 mov eax, dword ptr [esp + 0x40]
00493cb9 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
00493cc1 50                       push eax
00493cc2 e8199d3400               call 0x7dd9e0
00493cc7 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00493ccb 8b742460                 mov esi, dword ptr [esp + 0x60]
00493ccf 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00493cd3 83c404                   add esp, 4
00493cd6 33ff                     xor edi, edi
00493cd8 8b5004                   mov edx, dword ptr [eax + 4]
00493cdb 3bd7                     cmp edx, edi
00493cdd 741a                     je 0x493cf9
00493cdf 8b4d04                   mov ecx, dword ptr [ebp + 4]
00493ce2 3bcf                     cmp ecx, edi
00493ce4 7413                     je 0x493cf9
00493ce6 66837a1201               cmp word ptr [edx + 0x12], 1
00493ceb 750c                     jne 0x493cf9
00493ced 6683791210               cmp word ptr [ecx + 0x12], 0x10
00493cf2 ba08003300               mov edx, 0x330008
00493cf7 7305                     jae 0x493cfe
00493cf9 ba2000cc00               mov edx, 0xcc0020
00493cfe 8b4d04                   mov ecx, dword ptr [ebp + 4]
00493d01 52                       push edx
00493d02 8b5500                   mov edx, dword ptr [ebp]
00493d05 57                       push edi
00493d06 57                       push edi
00493d07 52                       push edx
00493d08 8b5108                   mov edx, dword ptr [ecx + 8]
00493d0b 8b4904                   mov ecx, dword ptr [ecx + 4]
00493d0e 52                       push edx
00493d0f 8b542478                 mov edx, dword ptr [esp + 0x78]
00493d13 51                       push ecx
00493d14 8b4c2478                 mov ecx, dword ptr [esp + 0x78]
00493d18 52                       push edx
00493d19 8b10                     mov edx, dword ptr [eax]
00493d1b 51                       push ecx
00493d1c 52                       push edx
00493d1d ff158c007f00             call dword ptr [0x7f008c]
00493d23 3bc7                     cmp eax, edi
00493d25 0f8571010000             jne 0x493e9c
00493d2b 6a43                     push 0x43
00493d2d 83ec08                   sub esp, 8
00493d30 8bcc                     mov ecx, esp
00493d32 89642470                 mov dword ptr [esp + 0x70], esp
00493d36 68d4818000               push 0x8081d4
00493d3b e860f5f7ff               call 0x4132a0
00493d40 c7442460ffffffff         mov dword ptr [esp + 0x60], 0xffffffff
00493d48 ff1514027f00             call dword ptr [0x7f0214]
00493d4e 50                       push eax
00493d4f 6a0f                     push 0xf
00493d51 8d4c244c                 lea ecx, [esp + 0x4c]
00493d55 e8265efbff               call 0x449b80
00493d5a 8bd8                     mov ebx, eax
00493d5c 8b03                     mov eax, dword ptr [ebx]
00493d5e c744245402000000         mov dword ptr [esp + 0x54], 2
00493d66 89442424                 mov dword ptr [esp + 0x24], eax
00493d6a 8b4b04                   mov ecx, dword ptr [ebx + 4]
00493d6d 894c2428                 mov dword ptr [esp + 0x28], ecx
00493d71 897c242c                 mov dword ptr [esp + 0x2c], edi
00493d75 66897c2430               mov word ptr [esp + 0x30], di
00493d7a 668b6b0c                 mov bp, word ptr [ebx + 0xc]
00493d7e 8d4c242c                 lea ecx, [esp + 0x2c]
00493d82 8d5501                   lea edx, [ebp + 1]
00493d85 52                       push edx
00493d86 e895b2fcff               call 0x45f020
00493d8b 8b4308                   mov eax, dword ptr [ebx + 8]
00493d8e 3bc7                     cmp eax, edi
00493d90 7505                     jne 0x493d97
00493d92 b8d4988000               mov eax, 0x8098d4
00493d97 8bf8                     mov edi, eax
00493d99 83c9ff                   or ecx, 0xffffffff
00493d9c 33c0                     xor eax, eax
00493d9e 8d542424                 lea edx, [esp + 0x24]
00493da2 f2ae                     repne scasb al, byte ptr es:[edi]
00493da4 f7d1                     not ecx
00493da6 2bf9                     sub edi, ecx
00493da8 68e8987f00               push 0x7f98e8
00493dad 8bc1                     mov eax, ecx
00493daf 8bf7                     mov esi, edi
00493db1 8b7c2430                 mov edi, dword ptr [esp + 0x30]
00493db5 52                       push edx
00493db6 c1e902                   shr ecx, 2
00493db9 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00493dbb 8bc8                     mov ecx, eax
00493dbd 83e103                   and ecx, 3
00493dc0 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00493dc2 66896c2438               mov word ptr [esp + 0x38], bp
00493dc7 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
00493dca 894c243c                 mov dword ptr [esp + 0x3c], ecx
00493dce e857a93400               call 0x7de72a
00493dd3 8b442440                 mov eax, dword ptr [esp + 0x40]
00493dd7 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
00493ddf 50                       push eax
00493de0 e9a7000000               jmp 0x493e8c
00493de5 6a46                     push 0x46
00493de7 83ec08                   sub esp, 8
00493dea 8bcc                     mov ecx, esp
00493dec 89642470                 mov dword ptr [esp + 0x70], esp
00493df0 68d4818000               push 0x8081d4
00493df5 e8a6f4f7ff               call 0x4132a0
00493dfa 57                       push edi
00493dfb 6a10                     push 0x10
00493dfd 8d4c244c                 lea ecx, [esp + 0x4c]
00493e01 e87a5dfbff               call 0x449b80
00493e06 8bd8                     mov ebx, eax
00493e08 8b0b                     mov ecx, dword ptr [ebx]
00493e0a c744245403000000         mov dword ptr [esp + 0x54], 3
00493e12 894c2424                 mov dword ptr [esp + 0x24], ecx
00493e16 8b5304                   mov edx, dword ptr [ebx + 4]
00493e19 89542428                 mov dword ptr [esp + 0x28], edx
00493e1d 897c242c                 mov dword ptr [esp + 0x2c], edi
00493e21 66897c2430               mov word ptr [esp + 0x30], di
00493e26 668b6b0c                 mov bp, word ptr [ebx + 0xc]
00493e2a 8d4c242c                 lea ecx, [esp + 0x2c]
00493e2e 8d4501                   lea eax, [ebp + 1]
00493e31 50                       push eax
00493e32 e8e9b1fcff               call 0x45f020
00493e37 8b4308                   mov eax, dword ptr [ebx + 8]
00493e3a 3bc7                     cmp eax, edi
00493e3c 7505                     jne 0x493e43
00493e3e b8d4988000               mov eax, 0x8098d4
00493e43 8bf8                     mov edi, eax
00493e45 83c9ff                   or ecx, 0xffffffff
00493e48 33c0                     xor eax, eax
00493e4a 68e8987f00               push 0x7f98e8
00493e4f f2ae                     repne scasb al, byte ptr es:[edi]
00493e51 f7d1                     not ecx
00493e53 2bf9                     sub edi, ecx
00493e55 8bd1                     mov edx, ecx
00493e57 8bf7                     mov esi, edi
00493e59 8b7c2430                 mov edi, dword ptr [esp + 0x30]
00493e5d c1e902                   shr ecx, 2
00493e60 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00493e62 8bca                     mov ecx, edx
00493e64 83e103                   and ecx, 3
00493e67 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00493e69 66896c2434               mov word ptr [esp + 0x34], bp
00493e6e 8b4310                   mov eax, dword ptr [ebx + 0x10]
00493e71 8d4c2428                 lea ecx, [esp + 0x28]
00493e75 89442438                 mov dword ptr [esp + 0x38], eax
00493e79 51                       push ecx
00493e7a e8aba83400               call 0x7de72a
00493e7f 8b542440                 mov edx, dword ptr [esp + 0x40]
00493e83 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
00493e8b 52                       push edx
00493e8c e84f9b3400               call 0x7dd9e0
00493e91 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00493e95 8b742460                 mov esi, dword ptr [esp + 0x60]
00493e99 83c404                   add esp, 4
00493e9c 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00493ea0 8bcb                     mov ecx, ebx
00493ea2 ff5044                   call dword ptr [eax + 0x44]
00493ea5 8b542420                 mov edx, dword ptr [esp + 0x20]
00493ea9 8bce                     mov ecx, esi
00493eab ff5244                   call dword ptr [edx + 0x44]
00493eae 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
00493eb2 5f                       pop edi
00493eb3 5e                       pop esi
00493eb4 5d                       pop ebp
00493eb5 64890d00000000           mov dword ptr fs:[0], ecx
00493ebc 5b                       pop ebx
00493ebd 83c448                   add esp, 0x48
00493ec0 c21000                   ret 0x10
