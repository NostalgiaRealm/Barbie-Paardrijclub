; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0044dcc0; retained body ranges 0044dcc0-0044e5c2
; range 0044dcc0-0044e5c2
0044dcc0 6aff                     push -1
0044dcc2 68d8bc7e00               push 0x7ebcd8
0044dcc7 64a100000000             mov eax, dword ptr fs:[0]
0044dccd 50                       push eax
0044dcce 64892500000000           mov dword ptr fs:[0], esp
0044dcd5 81ec780c0000             sub esp, 0xc78
0044dcdb 53                       push ebx
0044dcdc 55                       push ebp
0044dcdd 8bd9                     mov ebx, ecx
0044dcdf 33ed                     xor ebp, ebp
0044dce1 56                       push esi
0044dce2 57                       push edi
0044dce3 6639abfc000000           cmp word ptr [ebx + 0xfc], bp
0044dcea 895c2418                 mov dword ptr [esp + 0x18], ebx
0044dcee 0f84b4080000             je 0x44e5a8
0044dcf4 8b83d0000000             mov eax, dword ptr [ebx + 0xd0]
0044dcfa 3bc5                     cmp eax, ebp
0044dcfc 7409                     je 0x44dd07
0044dcfe 50                       push eax
0044dcff ff1564037f00             call dword ptr [0x7f0364]
0044dd05 eb02                     jmp 0x44dd09
0044dd07 33c0                     xor eax, eax
0044dd09 8b8c249c0c0000           mov ecx, dword ptr [esp + 0xc9c]
0044dd10 89442414                 mov dword ptr [esp + 0x14], eax
0044dd14 663bc1                   cmp ax, cx
0044dd17 7506                     jne 0x44dd1f
0044dd19 896c2428                 mov dword ptr [esp + 0x28], ebp
0044dd1d eb19                     jmp 0x44dd38
0044dd1f 0fbfd0                   movsx edx, ax
0044dd22 0fbfc1                   movsx eax, cx
0044dd25 2bc2                     sub eax, edx
0044dd27 33c9                     xor ecx, ecx
0044dd29 668b8bfc000000           mov cx, word ptr [ebx + 0xfc]
0044dd30 99                       cdq 
0044dd31 f7f9                     idiv ecx
0044dd33 40                       inc eax
0044dd34 89442428                 mov dword ptr [esp + 0x28], eax
0044dd38 e843ea0100               call 0x46c780
0044dd3d 8b10                     mov edx, dword ptr [eax]
0044dd3f 8bc8                     mov ecx, eax
0044dd41 ff5228                   call dword ptr [edx + 0x28]
0044dd44 e837ea0100               call 0x46c780
0044dd49 8b10                     mov edx, dword ptr [eax]
0044dd4b 8bc8                     mov ecx, eax
0044dd4d ff5224                   call dword ptr [edx + 0x24]
0044dd50 6a34                     push 0x34
0044dd52 e894fc3800               call 0x7dd9eb
0044dd57 83c404                   add esp, 4
0044dd5a 8944241c                 mov dword ptr [esp + 0x1c], eax
0044dd5e 3bc5                     cmp eax, ebp
0044dd60 89ac24900c0000           mov dword ptr [esp + 0xc90], ebp
0044dd67 740d                     je 0x44dd76
0044dd69 6a01                     push 1
0044dd6b 8bc8                     mov ecx, eax
0044dd6d e8ae1b0100               call 0x45f920
0044dd72 8bf0                     mov esi, eax
0044dd74 eb02                     jmp 0x44dd78
0044dd76 33f6                     xor esi, esi
0044dd78 8b3e                     mov edi, dword ptr [esi]
0044dd7a 682d020000               push 0x22d
0044dd7f 8bce                     mov ecx, esi
0044dd81 89742440                 mov dword ptr [esp + 0x40], esi
0044dd85 c78424940c0000ffffffff   mov dword ptr [esp + 0xc94], 0xffffffff
0044dd90 ff5710                   call dword ptr [edi + 0x10]
0044dd93 55                       push ebp
0044dd94 55                       push ebp
0044dd95 55                       push ebp
0044dd96 68e0010000               push 0x1e0
0044dd9b 6880020000               push 0x280
0044dda0 8bce                     mov ecx, esi
0044dda2 ff5714                   call dword ptr [edi + 0x14]
0044dda5 6a34                     push 0x34
0044dda7 e83ffc3800               call 0x7dd9eb
0044ddac 83c404                   add esp, 4
0044ddaf 8944241c                 mov dword ptr [esp + 0x1c], eax
0044ddb3 3bc5                     cmp eax, ebp
0044ddb5 c78424900c000001000000   mov dword ptr [esp + 0xc90], 1
0044ddc0 740d                     je 0x44ddcf
0044ddc2 6a01                     push 1
0044ddc4 8bc8                     mov ecx, eax
0044ddc6 e8551b0100               call 0x45f920
0044ddcb 8bf8                     mov edi, eax
0044ddcd eb02                     jmp 0x44ddd1
0044ddcf 33ff                     xor edi, edi
0044ddd1 8b37                     mov esi, dword ptr [edi]
0044ddd3 682d020000               push 0x22d
0044ddd8 8bcf                     mov ecx, edi
0044ddda 897c2438                 mov dword ptr [esp + 0x38], edi
0044ddde c78424940c0000ffffffff   mov dword ptr [esp + 0xc94], 0xffffffff
0044dde9 ff5610                   call dword ptr [esi + 0x10]
0044ddec 55                       push ebp
0044dded 55                       push ebp
0044ddee 55                       push ebp
0044ddef 68e0010000               push 0x1e0
0044ddf4 6880020000               push 0x280
0044ddf9 8bcf                     mov ecx, edi
0044ddfb ff5614                   call dword ptr [esi + 0x14]
0044ddfe 66896c2444               mov word ptr [esp + 0x44], bp
0044de03 66896c2446               mov word ptr [esp + 0x46], bp
0044de08 66896c2448               mov word ptr [esp + 0x48], bp
0044de0d 8b4f24                   mov ecx, dword ptr [edi + 0x24]
0044de10 8d542444                 lea edx, [esp + 0x44]
0044de14 55                       push ebp
0044de15 8b01                     mov eax, dword ptr [ecx]
0044de17 52                       push edx
0044de18 ff5024                   call dword ptr [eax + 0x24]
0044de1b 6a34                     push 0x34
0044de1d e8c9fb3800               call 0x7dd9eb
0044de22 83c404                   add esp, 4
0044de25 8944241c                 mov dword ptr [esp + 0x1c], eax
0044de29 3bc5                     cmp eax, ebp
0044de2b c78424900c000002000000   mov dword ptr [esp + 0xc90], 2
0044de36 740d                     je 0x44de45
0044de38 6a01                     push 1
0044de3a 8bc8                     mov ecx, eax
0044de3c e8df1a0100               call 0x45f920
0044de41 8be8                     mov ebp, eax
0044de43 eb02                     jmp 0x44de47
0044de45 33ed                     xor ebp, ebp
0044de47 8b7500                   mov esi, dword ptr [ebp]
0044de4a 682d020000               push 0x22d
0044de4f 8bcd                     mov ecx, ebp
0044de51 896c2444                 mov dword ptr [esp + 0x44], ebp
0044de55 c78424940c0000ffffffff   mov dword ptr [esp + 0xc94], 0xffffffff
0044de60 ff5610                   call dword ptr [esi + 0x10]
0044de63 6a00                     push 0
0044de65 6a00                     push 0
0044de67 6a00                     push 0
0044de69 68e0010000               push 0x1e0
0044de6e 6880020000               push 0x280
0044de73 8bcd                     mov ecx, ebp
0044de75 ff5614                   call dword ptr [esi + 0x14]
0044de78 8bb3ec000000             mov esi, dword ptr [ebx + 0xec]
0044de7e 66c74424780100           mov word ptr [esp + 0x78], 1
0044de85 8b8694000000             mov eax, dword ptr [esi + 0x94]
0044de8b 05ac000000               add eax, 0xac
0044de90 8b08                     mov ecx, dword ptr [eax]
0044de92 894c244c                 mov dword ptr [esp + 0x4c], ecx
0044de96 8b5004                   mov edx, dword ptr [eax + 4]
0044de99 89542450                 mov dword ptr [esp + 0x50], edx
0044de9d 8b4808                   mov ecx, dword ptr [eax + 8]
0044dea0 894c2454                 mov dword ptr [esp + 0x54], ecx
0044dea4 8b500c                   mov edx, dword ptr [eax + 0xc]
0044dea7 33c0                     xor eax, eax
0044dea9 66398424980c0000         cmp word ptr [esp + 0xc98], ax
0044deb1 89542458                 mov dword ptr [esp + 0x58], edx
0044deb5 8944245c                 mov dword ptr [esp + 0x5c], eax
0044deb9 89442460                 mov dword ptr [esp + 0x60], eax
0044debd c744246480020000         mov dword ptr [esp + 0x64], 0x280
0044dec5 c7442468e0010000         mov dword ptr [esp + 0x68], 0x1e0
0044decd 7426                     je 0x44def5
0044decf 8b433c                   mov eax, dword ptr [ebx + 0x3c]
0044ded2 8d54245c                 lea edx, [esp + 0x5c]
0044ded6 52                       push edx
0044ded7 8d542450                 lea edx, [esp + 0x50]
0044dedb 8d4814                   lea ecx, [eax + 0x14]
0044dede 52                       push edx
0044dedf 8b5524                   mov edx, dword ptr [ebp + 0x24]
0044dee2 8b01                     mov eax, dword ptr [ecx]
0044dee4 52                       push edx
0044dee5 ff501c                   call dword ptr [eax + 0x1c]
0044dee8 896c2438                 mov dword ptr [esp + 0x38], ebp
0044deec 897c2430                 mov dword ptr [esp + 0x30], edi
0044def0 e9e2000000               jmp 0x44dfd7
0044def5 66837e5c00               cmp word ptr [esi + 0x5c], 0
0044defa 7524                     jne 0x44df20
0044defc 66837e5e00               cmp word ptr [esi + 0x5e], 0
0044df01 7511                     jne 0x44df14
0044df03 e808ff0000               call 0x45de10
0044df08 8b4e58                   mov ecx, dword ptr [esi + 0x58]
0044df0b 8b5650                   mov edx, dword ptr [esi + 0x50]
0044df0e 2bca                     sub ecx, edx
0044df10 03c1                     add eax, ecx
0044df12 eb03                     jmp 0x44df17
0044df14 8b4654                   mov eax, dword ptr [esi + 0x54]
0044df17 894654                   mov dword ptr [esi + 0x54], eax
0044df1a 66c7465c0100             mov word ptr [esi + 0x5c], 1
0044df20 c7465800000000           mov dword ptr [esi + 0x58], 0
0044df27 e8e4fe0000               call 0x45de10
0044df2c 894650                   mov dword ptr [esi + 0x50], eax
0044df2f 66c7465c0000             mov word ptr [esi + 0x5c], 0
0044df35 66837e5c00               cmp word ptr [esi + 0x5c], 0
0044df3a 7518                     jne 0x44df54
0044df3c 66837e5e00               cmp word ptr [esi + 0x5e], 0
0044df41 7511                     jne 0x44df54
0044df43 e8c8fe0000               call 0x45de10
0044df48 8b5658                   mov edx, dword ptr [esi + 0x58]
0044df4b 8b4e50                   mov ecx, dword ptr [esi + 0x50]
0044df4e 2bd1                     sub edx, ecx
0044df50 03c2                     add eax, edx
0044df52 eb03                     jmp 0x44df57
0044df54 8b4654                   mov eax, dword ptr [esi + 0x54]
0044df57 8b8bec000000             mov ecx, dword ptr [ebx + 0xec]
0044df5d 8b5134                   mov edx, dword ptr [ecx + 0x34]
0044df60 42                       inc edx
0044df61 3bc2                     cmp eax, edx
0044df63 72d0                     jb 0x44df35
0044df65 8bc1                     mov eax, ecx
0044df67 55                       push ebp
0044df68 8b8894000000             mov ecx, dword ptr [eax + 0x94]
0044df6e 8b11                     mov edx, dword ptr [ecx]
0044df70 ff521c                   call dword ptr [edx + 0x1c]
0044df73 8b83ec000000             mov eax, dword ptr [ebx + 0xec]
0044df79 8b8894000000             mov ecx, dword ptr [eax + 0x94]
0044df7f 8d44245c                 lea eax, [esp + 0x5c]
0044df83 50                       push eax
0044df84 8b11                     mov edx, dword ptr [ecx]
0044df86 ff5210                   call dword ptr [edx + 0x10]
0044df89 8b8bec000000             mov ecx, dword ptr [ebx + 0xec]
0044df8f 8b11                     mov edx, dword ptr [ecx]
0044df91 ff520c                   call dword ptr [edx + 0xc]
0044df94 8b8bec000000             mov ecx, dword ptr [ebx + 0xec]
0044df9a 6a01                     push 1
0044df9c 8b01                     mov eax, dword ptr [ecx]
0044df9e ff502c                   call dword ptr [eax + 0x2c]
0044dfa1 8b8bec000000             mov ecx, dword ptr [ebx + 0xec]
0044dfa7 8d44244c                 lea eax, [esp + 0x4c]
0044dfab 50                       push eax
0044dfac 8b8994000000             mov ecx, dword ptr [ecx + 0x94]
0044dfb2 8b11                     mov edx, dword ptr [ecx]
0044dfb4 ff5210                   call dword ptr [edx + 0x10]
0044dfb7 8b4b3c                   mov ecx, dword ptr [ebx + 0x3c]
0044dfba 8b93ec000000             mov edx, dword ptr [ebx + 0xec]
0044dfc0 8b415c                   mov eax, dword ptr [ecx + 0x5c]
0044dfc3 8b8a94000000             mov ecx, dword ptr [edx + 0x94]
0044dfc9 50                       push eax
0044dfca 8b11                     mov edx, dword ptr [ecx]
0044dfcc ff521c                   call dword ptr [edx + 0x1c]
0044dfcf 896c2430                 mov dword ptr [esp + 0x30], ebp
0044dfd3 897c2438                 mov dword ptr [esp + 0x38], edi
0044dfd7 686c940000               push 0x946c
0044dfdc e80afa3800               call 0x7dd9eb
0044dfe1 83c404                   add esp, 4
0044dfe4 8944241c                 mov dword ptr [esp + 0x1c], eax
0044dfe8 85c0                     test eax, eax
0044dfea c78424900c000003000000   mov dword ptr [esp + 0xc90], 3
0044dff5 740d                     je 0x44e004
0044dff7 6a01                     push 1
0044dff9 8bc8                     mov ecx, eax
0044dffb e8a0840200               call 0x4764a0
0044e000 8bf0                     mov esi, eax
0044e002 eb02                     jmp 0x44e006
0044e004 33f6                     xor esi, esi
0044e006 8b3e                     mov edi, dword ptr [esi]
0044e008 6800010000               push 0x100
0044e00d 8bce                     mov ecx, esi
0044e00f 89742424                 mov dword ptr [esp + 0x24], esi
0044e013 c78424940c0000ffffffff   mov dword ptr [esp + 0xc94], 0xffffffff
0044e01e 897c2430                 mov dword ptr [esp + 0x30], edi
0044e022 ff5720                   call dword ptr [edi + 0x20]
0044e025 e856e70100               call 0x46c780
0044e02a 8b10                     mov edx, dword ptr [eax]
0044e02c 8bc8                     mov ecx, eax
0044e02e ff5210                   call dword ptr [edx + 0x10]
0044e031 8b10                     mov edx, dword ptr [eax]
0044e033 56                       push esi
0044e034 8bc8                     mov ecx, eax
0044e036 ff5208                   call dword ptr [edx + 8]
0044e039 8d842488060000           lea eax, [esp + 0x688]
0044e040 6800010000               push 0x100
0044e045 50                       push eax
0044e046 8bce                     mov ecx, esi
0044e048 ff5714                   call dword ptr [edi + 0x14]
0044e04b c6442413ff               mov byte ptr [esp + 0x13], 0xff
0044e050 befdff0200               mov esi, 0x2fffd
0044e055 8a5c2413                 mov bl, byte ptr [esp + 0x13]
0044e059 33c9                     xor ecx, ecx
0044e05b 8d94248a060000           lea edx, [esp + 0x68a]
0044e062 33c0                     xor eax, eax
0044e064 668b4202                 mov ax, word ptr [edx + 2]
0044e068 8bf8                     mov edi, eax
0044e06a b8fdff0200               mov eax, 0x2fffd
0044e06f 2bc7                     sub eax, edi
0044e071 33ff                     xor edi, edi
0044e073 668b7afe                 mov di, word ptr [edx - 2]
0044e077 2bc7                     sub eax, edi
0044e079 33ff                     xor edi, edi
0044e07b 668b3a                   mov di, word ptr [edx]
0044e07e 2bc7                     sub eax, edi
0044e080 740a                     je 0x44e08c
0044e082 3bc6                     cmp eax, esi
0044e084 7306                     jae 0x44e08c
0044e086 8bf0                     mov esi, eax
0044e088 8ad9                     mov bl, cl
0044e08a eb08                     jmp 0x44e094
0044e08c 85c0                     test eax, eax
0044e08e 7504                     jne 0x44e094
0044e090 884c2413                 mov byte ptr [esp + 0x13], cl
0044e094 41                       inc ecx
0044e095 83c206                   add edx, 6
0044e098 81f900010000             cmp ecx, 0x100
0044e09e 7cc2                     jl 0x44e062
0044e0a0 8b6d24                   mov ebp, dword ptr [ebp + 0x24]
0044e0a3 6a00                     push 0
0044e0a5 8bcd                     mov ecx, ebp
0044e0a7 8b7500                   mov esi, dword ptr [ebp]
0044e0aa 89742420                 mov dword ptr [esp + 0x20], esi
0044e0ae ff5648                   call dword ptr [esi + 0x48]
0044e0b1 8d8c2484000000           lea ecx, [esp + 0x84]
0044e0b8 8d54247e                 lea edx, [esp + 0x7e]
0044e0bc 51                       push ecx
0044e0bd 8d442428                 lea eax, [esp + 0x28]
0044e0c1 52                       push edx
0044e0c2 8d4c242e                 lea ecx, [esp + 0x2e]
0044e0c6 50                       push eax
0044e0c7 8d94248c000000           lea edx, [esp + 0x8c]
0044e0ce 51                       push ecx
0044e0cf 52                       push edx
0044e0d0 8bcd                     mov ecx, ebp
0044e0d2 ff5664                   call dword ptr [esi + 0x64]
0044e0d5 33ff                     xor edi, edi
0044e0d7 66397c2424               cmp word ptr [esp + 0x24], di
0044e0dc 7e44                     jle 0x44e122
0044e0de 668b742426               mov si, word ptr [esp + 0x26]
0044e0e3 8b842484000000           mov eax, dword ptr [esp + 0x84]
0044e0ea 0fbfcf                   movsx ecx, di
0044e0ed 0fafc1                   imul eax, ecx
0044e0f0 8b8c2480000000           mov ecx, dword ptr [esp + 0x80]
0044e0f7 03c1                     add eax, ecx
0044e0f9 33c9                     xor ecx, ecx
0044e0fb 6685f6                   test si, si
0044e0fe 7e16                     jle 0x44e116
0044e100 8a542413                 mov dl, byte ptr [esp + 0x13]
0044e104 3810                     cmp byte ptr [eax], dl
0044e106 7507                     jne 0x44e10f
0044e108 8818                     mov byte ptr [eax], bl
0044e10a 668b742426               mov si, word ptr [esp + 0x26]
0044e10f 41                       inc ecx
0044e110 40                       inc eax
0044e111 663bce                   cmp cx, si
0044e114 7cea                     jl 0x44e100
0044e116 47                       inc edi
0044e117 663b7c2424               cmp di, word ptr [esp + 0x24]
0044e11c 7cc5                     jl 0x44e0e3
0044e11e 8b74241c                 mov esi, dword ptr [esp + 0x1c]
0044e122 8bcd                     mov ecx, ebp
0044e124 ff564c                   call dword ptr [esi + 0x4c]
0044e127 8b742418                 mov esi, dword ptr [esp + 0x18]
0044e12b b8ffff0000               mov eax, 0xffff
0044e130 6689842482060000         mov word ptr [esp + 0x682], ax
0044e138 6689842484060000         mov word ptr [esp + 0x684], ax
0044e140 6689842486060000         mov word ptr [esp + 0x686], ax
0044e148 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e14b 33db                     xor ebx, ebx
0044e14d 3bc3                     cmp eax, ebx
0044e14f 66899c2488000000         mov word ptr [esp + 0x88], bx
0044e157 66899c248a000000         mov word ptr [esp + 0x8a], bx
0044e15f 66899c248c000000         mov word ptr [esp + 0x8c], bx
0044e167 7405                     je 0x44e16e
0044e169 83c014                   add eax, 0x14
0044e16c eb02                     jmp 0x44e170
0044e16e 33c0                     xor eax, eax
0044e170 8b4c2438                 mov ecx, dword ptr [esp + 0x38]
0044e174 8b4924                   mov ecx, dword ptr [ecx + 0x24]
0044e177 3bcb                     cmp ecx, ebx
0044e179 7410                     je 0x44e18b
0044e17b 8b11                     mov edx, dword ptr [ecx]
0044e17d 8d7c244c                 lea edi, [esp + 0x4c]
0044e181 57                       push edi
0044e182 8d7c2460                 lea edi, [esp + 0x60]
0044e186 57                       push edi
0044e187 50                       push eax
0044e188 ff521c                   call dword ptr [edx + 0x1c]
0044e18b 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e18e 8d4814                   lea ecx, [eax + 0x14]
0044e191 8b4014                   mov eax, dword ptr [eax + 0x14]
0044e194 ff5078                   call dword ptr [eax + 0x78]
0044e197 6685c0                   test ax, ax
0044e19a 740e                     je 0x44e1aa
0044e19c 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e19f 6a01                     push 1
0044e1a1 8b5014                   mov edx, dword ptr [eax + 0x14]
0044e1a4 8d4814                   lea ecx, [eax + 0x14]
0044e1a7 ff527c                   call dword ptr [edx + 0x7c]
0044e1aa 66399c24980c0000         cmp word ptr [esp + 0xc98], bx
0044e1b2 0f8496010000             je 0x44e34e
0044e1b8 bb31000000               mov ebx, 0x31
0044e1bd 66837c247800             cmp word ptr [esp + 0x78], 0
0044e1c3 7505                     jne 0x44e1ca
0044e1c5 e846fc0000               call 0x45de10
0044e1ca e841fc0000               call 0x45de10
0044e1cf 33c9                     xor ecx, ecx
0044e1d1 8944246c                 mov dword ptr [esp + 0x6c], eax
0044e1d5 66894c2478               mov word ptr [esp + 0x78], cx
0044e1da 8dbc2492000000           lea edi, [esp + 0x92]
0044e1e1 8db42490060000           lea esi, [esp + 0x690]
0044e1e8 bdfe000000               mov ebp, 0xfe
0044e1ed 33d2                     xor edx, edx
0044e1ef b81f85eb51               mov eax, 0x51eb851f
0044e1f4 668b940c8e060000         mov dx, word ptr [esp + ecx + 0x68e]
0044e1fc 83c106                   add ecx, 6
0044e1ff 0fafd3                   imul edx, ebx
0044e202 f7ea                     imul edx
0044e204 c1fa04                   sar edx, 4
0044e207 8bc2                     mov eax, edx
0044e209 83c606                   add esi, 6
0044e20c c1e81f                   shr eax, 0x1f
0044e20f 03d0                     add edx, eax
0044e211 83c706                   add edi, 6
0044e214 6689940c88000000         mov word ptr [esp + ecx + 0x88], dx
0044e21c 33d2                     xor edx, edx
0044e21e 668b56fa                 mov dx, word ptr [esi - 6]
0044e222 8bc2                     mov eax, edx
0044e224 8bd3                     mov edx, ebx
0044e226 0fafd0                   imul edx, eax
0044e229 b81f85eb51               mov eax, 0x51eb851f
0044e22e f7ea                     imul edx
0044e230 c1fa04                   sar edx, 4
0044e233 8bc2                     mov eax, edx
0044e235 c1e81f                   shr eax, 0x1f
0044e238 03d0                     add edx, eax
0044e23a b81f85eb51               mov eax, 0x51eb851f
0044e23f 6689940c8a000000         mov word ptr [esp + ecx + 0x8a], dx
0044e247 33d2                     xor edx, edx
0044e249 668b940c8c060000         mov dx, word ptr [esp + ecx + 0x68c]
0044e251 0fafd3                   imul edx, ebx
0044e254 f7ea                     imul edx
0044e256 c1fa04                   sar edx, 4
0044e259 8bc2                     mov eax, edx
0044e25b c1e81f                   shr eax, 0x1f
0044e25e 03d0                     add edx, eax
0044e260 4d                       dec ebp
0044e261 668957fa                 mov word ptr [edi - 6], dx
0044e265 7586                     jne 0x44e1ed
0044e267 8b742420                 mov esi, dword ptr [esp + 0x20]
0044e26b 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0044e26f 8d8c2488000000           lea ecx, [esp + 0x88]
0044e276 6800010000               push 0x100
0044e27b 51                       push ecx
0044e27c 8bce                     mov ecx, esi
0044e27e ff5210                   call dword ptr [edx + 0x10]
0044e281 e8fae40100               call 0x46c780
0044e286 8b10                     mov edx, dword ptr [eax]
0044e288 8bc8                     mov ecx, eax
0044e28a ff5210                   call dword ptr [edx + 0x10]
0044e28d 8b10                     mov edx, dword ptr [eax]
0044e28f 6a00                     push 0
0044e291 56                       push esi
0044e292 8bc8                     mov ecx, eax
0044e294 ff5204                   call dword ptr [edx + 4]
0044e297 8b442414                 mov eax, dword ptr [esp + 0x14]
0044e29b 8b742428                 mov esi, dword ptr [esp + 0x28]
0044e29f 8b8c249c0c0000           mov ecx, dword ptr [esp + 0xc9c]
0044e2a6 03c6                     add eax, esi
0044e2a8 663bc1                   cmp ax, cx
0044e2ab 89442414                 mov dword ptr [esp + 0x14], eax
0044e2af 7d06                     jge 0x44e2b7
0044e2b1 8bc1                     mov eax, ecx
0044e2b3 89442414                 mov dword ptr [esp + 0x14], eax
0044e2b7 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044e2bb 8b89d0000000             mov ecx, dword ptr [ecx + 0xd0]
0044e2c1 85c9                     test ecx, ecx
0044e2c3 7421                     je 0x44e2e6
0044e2c5 6685c0                   test ax, ax
0044e2c8 7d04                     jge 0x44e2ce
0044e2ca 33c0                     xor eax, eax
0044e2cc eb10                     jmp 0x44e2de
0044e2ce 663d7f00                 cmp ax, 0x7f
0044e2d2 7e07                     jle 0x44e2db
0044e2d4 b87f000000               mov eax, 0x7f
0044e2d9 eb03                     jmp 0x44e2de
0044e2db 0fbfc0                   movsx eax, ax
0044e2de 50                       push eax
0044e2df 51                       push ecx
0044e2e0 ff1590037f00             call dword ptr [0x7f0390]
0044e2e6 8b74246c                 mov esi, dword ptr [esp + 0x6c]
0044e2ea e821fb0000               call 0x45de10
0044e2ef 2bc6                     sub eax, esi
0044e2f1 83f80c                   cmp eax, 0xc
0044e2f4 72f4                     jb 0x44e2ea
0044e2f6 4b                       dec ebx
0044e2f7 0f89c0feffff             jns 0x44e1bd
0044e2fd 8b742418                 mov esi, dword ptr [esp + 0x18]
0044e301 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e304 85c0                     test eax, eax
0044e306 7405                     je 0x44e30d
0044e308 83c014                   add eax, 0x14
0044e30b eb02                     jmp 0x44e30f
0044e30d 33c0                     xor eax, eax
0044e30f 8b542430                 mov edx, dword ptr [esp + 0x30]
0044e313 8b4a24                   mov ecx, dword ptr [edx + 0x24]
0044e316 85c9                     test ecx, ecx
0044e318 7410                     je 0x44e32a
0044e31a 8b11                     mov edx, dword ptr [ecx]
0044e31c 8d7c244c                 lea edi, [esp + 0x4c]
0044e320 57                       push edi
0044e321 8d7c2460                 lea edi, [esp + 0x60]
0044e325 57                       push edi
0044e326 50                       push eax
0044e327 ff521c                   call dword ptr [edx + 0x1c]
0044e32a 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e32d 8d4814                   lea ecx, [eax + 0x14]
0044e330 8b4014                   mov eax, dword ptr [eax + 0x14]
0044e333 ff5078                   call dword ptr [eax + 0x78]
0044e336 6685c0                   test ax, ax
0044e339 0f840a020000             je 0x44e549
0044e33f 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044e343 8b413c                   mov eax, dword ptr [ecx + 0x3c]
0044e346 8d4814                   lea ecx, [eax + 0x14]
0044e349 e9f4010000               jmp 0x44e542
0044e34e 66837c247800             cmp word ptr [esp + 0x78], 0
0044e354 7505                     jne 0x44e35b
0044e356 e8b5fa0000               call 0x45de10
0044e35b e8b0fa0000               call 0x45de10
0044e360 33c9                     xor ecx, ecx
0044e362 8944246c                 mov dword ptr [esp + 0x6c], eax
0044e366 66894c2478               mov word ptr [esp + 0x78], cx
0044e36b 8dbc2492000000           lea edi, [esp + 0x92]
0044e372 8db42490060000           lea esi, [esp + 0x690]
0044e379 bdfe000000               mov ebp, 0xfe
0044e37e 33d2                     xor edx, edx
0044e380 b81f85eb51               mov eax, 0x51eb851f
0044e385 668b940c8e060000         mov dx, word ptr [esp + ecx + 0x68e]
0044e38d 83c106                   add ecx, 6
0044e390 0fafd3                   imul edx, ebx
0044e393 f7ea                     imul edx
0044e395 c1fa04                   sar edx, 4
0044e398 8bc2                     mov eax, edx
0044e39a 83c606                   add esi, 6
0044e39d c1e81f                   shr eax, 0x1f
0044e3a0 03d0                     add edx, eax
0044e3a2 83c706                   add edi, 6
0044e3a5 6689940c88000000         mov word ptr [esp + ecx + 0x88], dx
0044e3ad 33d2                     xor edx, edx
0044e3af 668b56fa                 mov dx, word ptr [esi - 6]
0044e3b3 8bc2                     mov eax, edx
0044e3b5 8bd3                     mov edx, ebx
0044e3b7 0fafd0                   imul edx, eax
0044e3ba b81f85eb51               mov eax, 0x51eb851f
0044e3bf f7ea                     imul edx
0044e3c1 c1fa04                   sar edx, 4
0044e3c4 8bc2                     mov eax, edx
0044e3c6 c1e81f                   shr eax, 0x1f
0044e3c9 03d0                     add edx, eax
0044e3cb b81f85eb51               mov eax, 0x51eb851f
0044e3d0 6689940c8a000000         mov word ptr [esp + ecx + 0x8a], dx
0044e3d8 33d2                     xor edx, edx
0044e3da 668b940c8c060000         mov dx, word ptr [esp + ecx + 0x68c]
0044e3e2 0fafd3                   imul edx, ebx
0044e3e5 f7ea                     imul edx
0044e3e7 c1fa04                   sar edx, 4
0044e3ea 8bc2                     mov eax, edx
0044e3ec c1e81f                   shr eax, 0x1f
0044e3ef 03d0                     add edx, eax
0044e3f1 4d                       dec ebp
0044e3f2 668957fa                 mov word ptr [edi - 6], dx
0044e3f6 7586                     jne 0x44e37e
0044e3f8 8b742420                 mov esi, dword ptr [esp + 0x20]
0044e3fc 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0044e400 8d8c2488000000           lea ecx, [esp + 0x88]
0044e407 6800010000               push 0x100
0044e40c 51                       push ecx
0044e40d 8bce                     mov ecx, esi
0044e40f ff5210                   call dword ptr [edx + 0x10]
0044e412 e869e30100               call 0x46c780
0044e417 8b10                     mov edx, dword ptr [eax]
0044e419 8bc8                     mov ecx, eax
0044e41b ff5210                   call dword ptr [edx + 0x10]
0044e41e 8b10                     mov edx, dword ptr [eax]
0044e420 6a00                     push 0
0044e422 56                       push esi
0044e423 8bc8                     mov ecx, eax
0044e425 ff5204                   call dword ptr [edx + 4]
0044e428 8b442414                 mov eax, dword ptr [esp + 0x14]
0044e42c 8b742428                 mov esi, dword ptr [esp + 0x28]
0044e430 8b8c249c0c0000           mov ecx, dword ptr [esp + 0xc9c]
0044e437 03c6                     add eax, esi
0044e439 663bc1                   cmp ax, cx
0044e43c 89442414                 mov dword ptr [esp + 0x14], eax
0044e440 7e06                     jle 0x44e448
0044e442 8bc1                     mov eax, ecx
0044e444 89442414                 mov dword ptr [esp + 0x14], eax
0044e448 8b742418                 mov esi, dword ptr [esp + 0x18]
0044e44c 8b8ed0000000             mov ecx, dword ptr [esi + 0xd0]
0044e452 85c9                     test ecx, ecx
0044e454 7421                     je 0x44e477
0044e456 6685c0                   test ax, ax
0044e459 7d04                     jge 0x44e45f
0044e45b 33c0                     xor eax, eax
0044e45d eb10                     jmp 0x44e46f
0044e45f 663d7f00                 cmp ax, 0x7f
0044e463 7e07                     jle 0x44e46c
0044e465 b87f000000               mov eax, 0x7f
0044e46a eb03                     jmp 0x44e46f
0044e46c 0fbfc0                   movsx eax, ax
0044e46f 50                       push eax
0044e470 51                       push ecx
0044e471 ff1590037f00             call dword ptr [0x7f0390]
0044e477 85db                     test ebx, ebx
0044e479 7548                     jne 0x44e4c3
0044e47b 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e47e 85c0                     test eax, eax
0044e480 7405                     je 0x44e487
0044e482 83c014                   add eax, 0x14
0044e485 eb02                     jmp 0x44e489
0044e487 33c0                     xor eax, eax
0044e489 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
0044e48d 8b4924                   mov ecx, dword ptr [ecx + 0x24]
0044e490 85c9                     test ecx, ecx
0044e492 7410                     je 0x44e4a4
0044e494 8b11                     mov edx, dword ptr [ecx]
0044e496 8d7c244c                 lea edi, [esp + 0x4c]
0044e49a 57                       push edi
0044e49b 8d7c2460                 lea edi, [esp + 0x60]
0044e49f 57                       push edi
0044e4a0 50                       push eax
0044e4a1 ff521c                   call dword ptr [edx + 0x1c]
0044e4a4 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e4a7 8d4814                   lea ecx, [eax + 0x14]
0044e4aa 8b4014                   mov eax, dword ptr [eax + 0x14]
0044e4ad ff5078                   call dword ptr [eax + 0x78]
0044e4b0 6685c0                   test ax, ax
0044e4b3 740e                     je 0x44e4c3
0044e4b5 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e4b8 6a01                     push 1
0044e4ba 8b5014                   mov edx, dword ptr [eax + 0x14]
0044e4bd 8d4814                   lea ecx, [eax + 0x14]
0044e4c0 ff527c                   call dword ptr [edx + 0x7c]
0044e4c3 8b74246c                 mov esi, dword ptr [esp + 0x6c]
0044e4c7 e844f90000               call 0x45de10
0044e4cc 2bc6                     sub eax, esi
0044e4ce 83f80c                   cmp eax, 0xc
0044e4d1 72f4                     jb 0x44e4c7
0044e4d3 43                       inc ebx
0044e4d4 83fb32                   cmp ebx, 0x32
0044e4d7 0f8c71feffff             jl 0x44e34e
0044e4dd 8b742420                 mov esi, dword ptr [esp + 0x20]
0044e4e1 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0044e4e5 8d842488060000           lea eax, [esp + 0x688]
0044e4ec 6800010000               push 0x100
0044e4f1 50                       push eax
0044e4f2 8bce                     mov ecx, esi
0044e4f4 ff5210                   call dword ptr [edx + 0x10]
0044e4f7 e884e20100               call 0x46c780
0044e4fc 8b10                     mov edx, dword ptr [eax]
0044e4fe 8bc8                     mov ecx, eax
0044e500 ff5210                   call dword ptr [edx + 0x10]
0044e503 8b10                     mov edx, dword ptr [eax]
0044e505 6a00                     push 0
0044e507 56                       push esi
0044e508 8bc8                     mov ecx, eax
0044e50a ff5204                   call dword ptr [edx + 4]
0044e50d 8b742418                 mov esi, dword ptr [esp + 0x18]
0044e511 6a00                     push 0
0044e513 8b8eec000000             mov ecx, dword ptr [esi + 0xec]
0044e519 8b01                     mov eax, dword ptr [ecx]
0044e51b ff502c                   call dword ptr [eax + 0x2c]
0044e51e 8b8eec000000             mov ecx, dword ptr [esi + 0xec]
0044e524 6a01                     push 1
0044e526 8b11                     mov edx, dword ptr [ecx]
0044e528 ff5210                   call dword ptr [edx + 0x10]
0044e52b 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044e52e 8d4814                   lea ecx, [eax + 0x14]
0044e531 8b4014                   mov eax, dword ptr [eax + 0x14]
0044e534 ff5078                   call dword ptr [eax + 0x78]
0044e537 6685c0                   test ax, ax
0044e53a 740d                     je 0x44e549
0044e53c 8b763c                   mov esi, dword ptr [esi + 0x3c]
0044e53f 8d4e14                   lea ecx, [esi + 0x14]
0044e542 8b11                     mov edx, dword ptr [ecx]
0044e544 6a01                     push 1
0044e546 ff527c                   call dword ptr [edx + 0x7c]
0044e549 8b442420                 mov eax, dword ptr [esp + 0x20]
0044e54d 85c0                     test eax, eax
0044e54f 7409                     je 0x44e55a
0044e551 8d4824                   lea ecx, [eax + 0x24]
0044e554 6a01                     push 1
0044e556 8b01                     mov eax, dword ptr [ecx]
0044e558 ff10                     call dword ptr [eax]
0044e55a 8b442434                 mov eax, dword ptr [esp + 0x34]
0044e55e 85c0                     test eax, eax
0044e560 7412                     je 0x44e574
0044e562 8b4804                   mov ecx, dword ptr [eax + 4]
0044e565 6a01                     push 1
0044e567 8b5104                   mov edx, dword ptr [ecx + 4]
0044e56a 8d4c0204                 lea ecx, [edx + eax + 4]
0044e56e 8b440204                 mov eax, dword ptr [edx + eax + 4]
0044e572 ff10                     call dword ptr [eax]
0044e574 8b44243c                 mov eax, dword ptr [esp + 0x3c]
0044e578 85c0                     test eax, eax
0044e57a 7412                     je 0x44e58e
0044e57c 8b4804                   mov ecx, dword ptr [eax + 4]
0044e57f 6a01                     push 1
0044e581 8b5104                   mov edx, dword ptr [ecx + 4]
0044e584 8d4c0204                 lea ecx, [edx + eax + 4]
0044e588 8b440204                 mov eax, dword ptr [edx + eax + 4]
0044e58c ff10                     call dword ptr [eax]
0044e58e 8b442440                 mov eax, dword ptr [esp + 0x40]
0044e592 85c0                     test eax, eax
0044e594 7412                     je 0x44e5a8
0044e596 8b4804                   mov ecx, dword ptr [eax + 4]
0044e599 6a01                     push 1
0044e59b 8b5104                   mov edx, dword ptr [ecx + 4]
0044e59e 8d4c0204                 lea ecx, [edx + eax + 4]
0044e5a2 8b440204                 mov eax, dword ptr [edx + eax + 4]
0044e5a6 ff10                     call dword ptr [eax]
0044e5a8 8b8c24880c0000           mov ecx, dword ptr [esp + 0xc88]
0044e5af 5f                       pop edi
0044e5b0 5e                       pop esi
0044e5b1 5d                       pop ebp
0044e5b2 64890d00000000           mov dword ptr fs:[0], ecx
0044e5b9 5b                       pop ebx
0044e5ba 81c4840c0000             add esp, 0xc84
0044e5c0 c20800                   ret 8
