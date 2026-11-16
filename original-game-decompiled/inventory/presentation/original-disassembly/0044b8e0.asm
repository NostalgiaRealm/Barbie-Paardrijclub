; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0044b8e0; retained body ranges 0044b8e0-0044bd20
; range 0044b8e0-0044bd20
0044b8e0 6aff                     push -1
0044b8e2 6898bb7e00               push 0x7ebb98
0044b8e7 64a100000000             mov eax, dword ptr fs:[0]
0044b8ed 50                       push eax
0044b8ee 64892500000000           mov dword ptr fs:[0], esp
0044b8f5 83ec50                   sub esp, 0x50
0044b8f8 53                       push ebx
0044b8f9 55                       push ebp
0044b8fa 56                       push esi
0044b8fb 8bf1                     mov esi, ecx
0044b8fd 57                       push edi
0044b8fe 89742414                 mov dword ptr [esp + 0x14], esi
0044b902 e8790e0200               call 0x46c780
0044b907 8bf8                     mov edi, eax
0044b909 33ed                     xor ebp, ebp
0044b90b 897c2410                 mov dword ptr [esp + 0x10], edi
0044b90f 896c2420                 mov dword ptr [esp + 0x20], ebp
0044b913 896c2424                 mov dword ptr [esp + 0x24], ebp
0044b917 896c2428                 mov dword ptr [esp + 0x28], ebp
0044b91b 896c2468                 mov dword ptr [esp + 0x68], ebp
0044b91f 896c242c                 mov dword ptr [esp + 0x2c], ebp
0044b923 896c2430                 mov dword ptr [esp + 0x30], ebp
0044b927 896c2434                 mov dword ptr [esp + 0x34], ebp
0044b92b 8d442418                 lea eax, [esp + 0x18]
0044b92f 8bce                     mov ecx, esi
0044b931 50                       push eax
0044b932 55                       push ebp
0044b933 68486e8000               push 0x806e48
0044b938 c644247401               mov byte ptr [esp + 0x74], 1
0044b93d e88e110000               call 0x44cad0
0044b942 396f28                   cmp dword ptr [edi + 0x28], ebp
0044b945 7569                     jne 0x44b9b0
0044b947 55                       push ebp
0044b948 83ec08                   sub esp, 8
0044b94b 8bcc                     mov ecx, esp
0044b94d 89642428                 mov dword ptr [esp + 0x28], esp
0044b951 68d4988000               push 0x8098d4
0044b956 e84579fcff               call 0x4132a0
0044b95b 55                       push ebp
0044b95c 6a28                     push 0x28
0044b95e 8d4c2460                 lea ecx, [esp + 0x60]
0044b962 e819e2ffff               call 0x449b80
0044b967 8bf0                     mov esi, eax
0044b969 8b0e                     mov ecx, dword ptr [esi]
0044b96b 8d4608                   lea eax, [esi + 8]
0044b96e 894c2438                 mov dword ptr [esp + 0x38], ecx
0044b972 8b5604                   mov edx, dword ptr [esi + 4]
0044b975 50                       push eax
0044b976 8d4c2444                 lea ecx, [esp + 0x44]
0044b97a c644246c02               mov byte ptr [esp + 0x6c], 2
0044b97f 89542440                 mov dword ptr [esp + 0x40], edx
0044b983 e8f865fbff               call 0x401f80
0044b988 8b4e10                   mov ecx, dword ptr [esi + 0x10]
0044b98b 8d542438                 lea edx, [esp + 0x38]
0044b98f 68e8987f00               push 0x7f98e8
0044b994 52                       push edx
0044b995 894c2450                 mov dword ptr [esp + 0x50], ecx
0044b999 e88c2d3900               call 0x7de72a
0044b99e 8b442454                 mov eax, dword ptr [esp + 0x54]
0044b9a2 c644246801               mov byte ptr [esp + 0x68], 1
0044b9a7 50                       push eax
0044b9a8 e833203900               call 0x7dd9e0
0044b9ad 83c404                   add esp, 4
0044b9b0 8b4724                   mov eax, dword ptr [edi + 0x24]
0044b9b3 8b18                     mov ebx, dword ptr [eax]
0044b9b5 3bd8                     cmp ebx, eax
0044b9b7 8b442424                 mov eax, dword ptr [esp + 0x24]
0044b9bb 7454                     je 0x44ba11
0044b9bd 8b6b14                   mov ebp, dword ptr [ebx + 0x14]
0044b9c0 8b4b18                   mov ecx, dword ptr [ebx + 0x18]
0044b9c3 3be9                     cmp ebp, ecx
0044b9c5 743f                     je 0x44ba06
0044b9c7 3b442428                 cmp eax, dword ptr [esp + 0x28]
0044b9cb 741c                     je 0x44b9e9
0044b9cd 85c0                     test eax, eax
0044b9cf 740f                     je 0x44b9e0
0044b9d1 b908000000               mov ecx, 8
0044b9d6 8bf5                     mov esi, ebp
0044b9d8 8bf8                     mov edi, eax
0044b9da f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044b9dc 8b442424                 mov eax, dword ptr [esp + 0x24]
0044b9e0 83c020                   add eax, 0x20
0044b9e3 89442424                 mov dword ptr [esp + 0x24], eax
0044b9e7 eb0f                     jmp 0x44b9f8
0044b9e9 55                       push ebp
0044b9ea 50                       push eax
0044b9eb 8d4c2428                 lea ecx, [esp + 0x28]
0044b9ef e80c420000               call 0x44fc00
0044b9f4 8b442424                 mov eax, dword ptr [esp + 0x24]
0044b9f8 8b4b18                   mov ecx, dword ptr [ebx + 0x18]
0044b9fb 83c520                   add ebp, 0x20
0044b9fe 3be9                     cmp ebp, ecx
0044ba00 75c5                     jne 0x44b9c7
0044ba02 8b7c2410                 mov edi, dword ptr [esp + 0x10]
0044ba06 8b1b                     mov ebx, dword ptr [ebx]
0044ba08 8b4f24                   mov ecx, dword ptr [edi + 0x24]
0044ba0b 3bd9                     cmp ebx, ecx
0044ba0d 75ae                     jne 0x44b9bd
0044ba0f 33ed                     xor ebp, ebp
0044ba11 8b742420                 mov esi, dword ptr [esp + 0x20]
0044ba15 8bc8                     mov ecx, eax
0044ba17 2bce                     sub ecx, esi
0044ba19 f7c1e0ffffff             test ecx, 0xffffffe0
0044ba1f 757a                     jne 0x44ba9b
0044ba21 55                       push ebp
0044ba22 83ec08                   sub esp, 8
0044ba25 8bcc                     mov ecx, esp
0044ba27 89642428                 mov dword ptr [esp + 0x28], esp
0044ba2b 68d4988000               push 0x8098d4
0044ba30 e86b78fcff               call 0x4132a0
0044ba35 55                       push ebp
0044ba36 6a28                     push 0x28
0044ba38 8d4c2460                 lea ecx, [esp + 0x60]
0044ba3c e83fe1ffff               call 0x449b80
0044ba41 8bf0                     mov esi, eax
0044ba43 8b16                     mov edx, dword ptr [esi]
0044ba45 8d4e08                   lea ecx, [esi + 8]
0044ba48 89542438                 mov dword ptr [esp + 0x38], edx
0044ba4c 8b4604                   mov eax, dword ptr [esi + 4]
0044ba4f 51                       push ecx
0044ba50 8d4c2444                 lea ecx, [esp + 0x44]
0044ba54 c644246c03               mov byte ptr [esp + 0x6c], 3
0044ba59 89442440                 mov dword ptr [esp + 0x40], eax
0044ba5d 896c2444                 mov dword ptr [esp + 0x44], ebp
0044ba61 66896c2448               mov word ptr [esp + 0x48], bp
0044ba66 e88565fbff               call 0x401ff0
0044ba6b 8b5610                   mov edx, dword ptr [esi + 0x10]
0044ba6e 8d442438                 lea eax, [esp + 0x38]
0044ba72 68e8987f00               push 0x7f98e8
0044ba77 50                       push eax
0044ba78 89542450                 mov dword ptr [esp + 0x50], edx
0044ba7c e8a92c3900               call 0x7de72a
0044ba81 8b4c2454                 mov ecx, dword ptr [esp + 0x54]
0044ba85 c644246801               mov byte ptr [esp + 0x68], 1
0044ba8a 51                       push ecx
0044ba8b e8501f3900               call 0x7dd9e0
0044ba90 8b442428                 mov eax, dword ptr [esp + 0x28]
0044ba94 8b742424                 mov esi, dword ptr [esp + 0x24]
0044ba98 83c404                   add esp, 4
0044ba9b 8bd0                     mov edx, eax
0044ba9d 2bd6                     sub edx, esi
0044ba9f 83e2e0                   and edx, 0xffffffe0
0044baa2 83fa20                   cmp edx, 0x20
0044baa5 7522                     jne 0x44bac9
0044baa7 66837e0608               cmp word ptr [esi + 6], 8
0044baac 7410                     je 0x44babe
0044baae 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0044bab2 6830200000               push 0x2030
0044bab7 6a01                     push 1
0044bab9 e842f7ffff               call 0x44b200
0044babe 8b07                     mov eax, dword ptr [edi]
0044bac0 55                       push ebp
0044bac1 56                       push esi
0044bac2 8bcf                     mov ecx, edi
0044bac4 e917010000               jmp 0x44bbe0
0044bac9 8b7c2430                 mov edi, dword ptr [esp + 0x30]
0044bacd 3bf0                     cmp esi, eax
0044bacf 8bee                     mov ebp, esi
0044bad1 bbe0010000               mov ebx, 0x1e0
0044bad6 7452                     je 0x44bb2a
0044bad8 66817d028002             cmp word ptr [ebp + 2], 0x280
0044bade 7543                     jne 0x44bb23
0044bae0 66395d04                 cmp word ptr [ebp + 4], bx
0044bae4 753d                     jne 0x44bb23
0044bae6 b908000000               mov ecx, 8
0044baeb 66394d06                 cmp word ptr [ebp + 6], cx
0044baef 7532                     jne 0x44bb23
0044baf1 3b7c2434                 cmp edi, dword ptr [esp + 0x34]
0044baf5 7419                     je 0x44bb10
0044baf7 85ff                     test edi, edi
0044baf9 740c                     je 0x44bb07
0044bafb 8bf5                     mov esi, ebp
0044bafd f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044baff 8b442424                 mov eax, dword ptr [esp + 0x24]
0044bb03 8b7c2430                 mov edi, dword ptr [esp + 0x30]
0044bb07 83c720                   add edi, 0x20
0044bb0a 897c2430                 mov dword ptr [esp + 0x30], edi
0044bb0e eb13                     jmp 0x44bb23
0044bb10 55                       push ebp
0044bb11 57                       push edi
0044bb12 8d4c2434                 lea ecx, [esp + 0x34]
0044bb16 e8e5400000               call 0x44fc00
0044bb1b 8b442424                 mov eax, dword ptr [esp + 0x24]
0044bb1f 8b7c2430                 mov edi, dword ptr [esp + 0x30]
0044bb23 83c520                   add ebp, 0x20
0044bb26 3be8                     cmp ebp, eax
0044bb28 75ae                     jne 0x44bad8
0044bb2a 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0044bb2e 8bcf                     mov ecx, edi
0044bb30 2bca                     sub ecx, edx
0044bb32 8bf2                     mov esi, edx
0044bb34 83e1e0                   and ecx, 0xffffffe0
0044bb37 83f920                   cmp ecx, 0x20
0044bb3a 750e                     jne 0x44bb4a
0044bb3c 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0044bb40 6a00                     push 0
0044bb42 52                       push edx
0044bb43 8b01                     mov eax, dword ptr [ecx]
0044bb45 e996000000               jmp 0x44bbe0
0044bb4a 3bd7                     cmp edx, edi
0044bb4c 7410                     je 0x44bb5e
0044bb4e f60602                   test byte ptr [esi], 2
0044bb51 0f85bd010000             jne 0x44bd14
0044bb57 83c620                   add esi, 0x20
0044bb5a 3bf7                     cmp esi, edi
0044bb5c 75f0                     jne 0x44bb4e
0044bb5e 33ff                     xor edi, edi
0044bb60 3bcf                     cmp ecx, edi
0044bb62 740c                     je 0x44bb70
0044bb64 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0044bb68 57                       push edi
0044bb69 8bf2                     mov esi, edx
0044bb6b 52                       push edx
0044bb6c 8b01                     mov eax, dword ptr [ecx]
0044bb6e eb70                     jmp 0x44bbe0
0044bb70 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0044bb74 3bc8                     cmp ecx, eax
0044bb76 8bf1                     mov esi, ecx
0044bb78 7421                     je 0x44bb9b
0044bb7a ba80020000               mov edx, 0x280
0044bb7f 66395602                 cmp word ptr [esi + 2], dx
0044bb83 7c0d                     jl 0x44bb92
0044bb85 66395e04                 cmp word ptr [esi + 4], bx
0044bb89 7c07                     jl 0x44bb92
0044bb8b 66837e0608               cmp word ptr [esi + 6], 8
0044bb90 7446                     je 0x44bbd8
0044bb92 83c620                   add esi, 0x20
0044bb95 3bf0                     cmp esi, eax
0044bb97 75e1                     jne 0x44bb7a
0044bb99 eb05                     jmp 0x44bba0
0044bb9b ba80020000               mov edx, 0x280
0044bba0 3bc8                     cmp ecx, eax
0044bba2 8bf1                     mov esi, ecx
0044bba4 7479                     je 0x44bc1f
0044bba6 66395602                 cmp word ptr [esi + 2], dx
0044bbaa 7c11                     jl 0x44bbbd
0044bbac 66395e04                 cmp word ptr [esi + 4], bx
0044bbb0 7c0b                     jl 0x44bbbd
0044bbb2 b908000000               mov ecx, 8
0044bbb7 66394e06                 cmp word ptr [esi + 6], cx
0044bbbb 7d09                     jge 0x44bbc6
0044bbbd 83c620                   add esi, 0x20
0044bbc0 3bf0                     cmp esi, eax
0044bbc2 75e2                     jne 0x44bba6
0044bbc4 eb59                     jmp 0x44bc1f
0044bbc6 7410                     je 0x44bbd8
0044bbc8 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0044bbcc 6830200000               push 0x2030
0044bbd1 6a01                     push 1
0044bbd3 e828f6ffff               call 0x44b200
0044bbd8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0044bbdc 57                       push edi
0044bbdd 8b01                     mov eax, dword ptr [ecx]
0044bbdf 56                       push esi
0044bbe0 ff5018                   call dword ptr [eax + 0x18]
0044bbe3 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
0044bbe7 c644246800               mov byte ptr [esp + 0x68], 0
0044bbec 51                       push ecx
0044bbed e8ee1d3900               call 0x7dd9e0
0044bbf2 8b542424                 mov edx, dword ptr [esp + 0x24]
0044bbf6 83c404                   add esp, 4
0044bbf9 c7442468ffffffff         mov dword ptr [esp + 0x68], 0xffffffff
0044bc01 52                       push edx
0044bc02 e8d91d3900               call 0x7dd9e0
0044bc07 83c404                   add esp, 4
0044bc0a 8bc6                     mov eax, esi
0044bc0c 8b4c2460                 mov ecx, dword ptr [esp + 0x60]
0044bc10 64890d00000000           mov dword ptr fs:[0], ecx
0044bc17 5f                       pop edi
0044bc18 5e                       pop esi
0044bc19 5d                       pop ebp
0044bc1a 5b                       pop ebx
0044bc1b 83c45c                   add esp, 0x5c
0044bc1e c3                       ret 
0044bc1f 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0044bc23 6830200000               push 0x2030
0044bc28 6a02                     push 2
0044bc2a e8d1f5ffff               call 0x44b200
0044bc2f 57                       push edi
0044bc30 83ec08                   sub esp, 8
0044bc33 8bcc                     mov ecx, esp
0044bc35 89642428                 mov dword ptr [esp + 0x28], esp
0044bc39 68d4988000               push 0x8098d4
0044bc3e e85d76fcff               call 0x4132a0
0044bc43 57                       push edi
0044bc44 6a28                     push 0x28
0044bc46 8d4c2460                 lea ecx, [esp + 0x60]
0044bc4a e831dfffff               call 0x449b80
0044bc4f 8be8                     mov ebp, eax
0044bc51 8b4500                   mov eax, dword ptr [ebp]
0044bc54 c644246804               mov byte ptr [esp + 0x68], 4
0044bc59 89442438                 mov dword ptr [esp + 0x38], eax
0044bc5d 8b4d04                   mov ecx, dword ptr [ebp + 4]
0044bc60 894c243c                 mov dword ptr [esp + 0x3c], ecx
0044bc64 897c2440                 mov dword ptr [esp + 0x40], edi
0044bc68 66897c2444               mov word ptr [esp + 0x44], di
0044bc6d 668b5d0c                 mov bx, word ptr [ebp + 0xc]
0044bc71 8d4c2440                 lea ecx, [esp + 0x40]
0044bc75 8d5301                   lea edx, [ebx + 1]
0044bc78 52                       push edx
0044bc79 e8a2330100               call 0x45f020
0044bc7e 8b4508                   mov eax, dword ptr [ebp + 8]
0044bc81 85c0                     test eax, eax
0044bc83 7505                     jne 0x44bc8a
0044bc85 b8d4988000               mov eax, 0x8098d4
0044bc8a 8bf8                     mov edi, eax
0044bc8c 83c9ff                   or ecx, 0xffffffff
0044bc8f 33c0                     xor eax, eax
0044bc91 8d542438                 lea edx, [esp + 0x38]
0044bc95 f2ae                     repne scasb al, byte ptr es:[edi]
0044bc97 f7d1                     not ecx
0044bc99 2bf9                     sub edi, ecx
0044bc9b 68e8987f00               push 0x7f98e8
0044bca0 8bc1                     mov eax, ecx
0044bca2 8bf7                     mov esi, edi
0044bca4 8b7c2444                 mov edi, dword ptr [esp + 0x44]
0044bca8 52                       push edx
0044bca9 c1e902                   shr ecx, 2
0044bcac f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044bcae 8bc8                     mov ecx, eax
0044bcb0 83e103                   and ecx, 3
0044bcb3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044bcb5 66895c244c               mov word ptr [esp + 0x4c], bx
0044bcba 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
0044bcbd 894c2450                 mov dword ptr [esp + 0x50], ecx
0044bcc1 e8642a3900               call 0x7de72a
0044bcc6 8b442454                 mov eax, dword ptr [esp + 0x54]
0044bcca c644246801               mov byte ptr [esp + 0x68], 1
0044bccf 50                       push eax
0044bcd0 e80b1d3900               call 0x7dd9e0
0044bcd5 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
0044bcd9 83c404                   add esp, 4
0044bcdc c644246800               mov byte ptr [esp + 0x68], 0
0044bce1 51                       push ecx
0044bce2 e8f91c3900               call 0x7dd9e0
0044bce7 8b542424                 mov edx, dword ptr [esp + 0x24]
0044bceb 83c404                   add esp, 4
0044bcee c7442468ffffffff         mov dword ptr [esp + 0x68], 0xffffffff
0044bcf6 52                       push edx
0044bcf7 e8e41c3900               call 0x7dd9e0
0044bcfc 8b4c2464                 mov ecx, dword ptr [esp + 0x64]
0044bd00 83c404                   add esp, 4
0044bd03 33c0                     xor eax, eax
0044bd05 64890d00000000           mov dword ptr fs:[0], ecx
0044bd0c 5f                       pop edi
0044bd0d 5e                       pop esi
0044bd0e 5d                       pop ebp
0044bd0f 5b                       pop ebx
0044bd10 83c45c                   add esp, 0x5c
0044bd13 c3                       ret 
0044bd14 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0044bd18 6a00                     push 0
0044bd1a 8b01                     mov eax, dword ptr [ecx]
0044bd1c e9befeffff               jmp 0x44bbdf
