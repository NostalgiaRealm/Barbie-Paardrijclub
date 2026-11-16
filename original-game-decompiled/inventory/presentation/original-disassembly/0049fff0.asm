; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0049fff0; retained body ranges 0049fff0-004a05d7
; range 0049fff0-004a05d7
0049fff0 6aff                     push -1
0049fff2 683be87e00               push 0x7ee83b
0049fff7 64a100000000             mov eax, dword ptr fs:[0]
0049fffd 50                       push eax
0049fffe 64892500000000           mov dword ptr fs:[0], esp
004a0005 83ec3c                   sub esp, 0x3c
004a0008 53                       push ebx
004a0009 8bd9                     mov ebx, ecx
004a000b 55                       push ebp
004a000c 56                       push esi
004a000d 8b33                     mov esi, dword ptr [ebx]
004a000f 8b6b14                   mov ebp, dword ptr [ebx + 0x14]
004a0012 57                       push edi
004a0013 ff562c                   call dword ptr [esi + 0x2c]
004a0016 8a4c2460                 mov cl, byte ptr [esp + 0x60]
004a001a 89442420                 mov dword ptr [esp + 0x20], eax
004a001e b801000000               mov eax, 1
004a0023 84c8                     test al, cl
004a0025 89442410                 mov dword ptr [esp + 0x10], eax
004a0029 7406                     je 0x4a0031
004a002b 66894338                 mov word ptr [ebx + 0x38], ax
004a002f eb06                     jmp 0x4a0037
004a0031 66c743380000             mov word ptr [ebx + 0x38], 0
004a0037 8b7604                   mov esi, dword ptr [esi + 4]
004a003a 6a00                     push 0
004a003c 680bfeffff               push 0xfffffe0b
004a0041 8bcb                     mov ecx, ebx
004a0043 89742420                 mov dword ptr [esp + 0x20], esi
004a0047 ffd6                     call esi
004a0049 e862d4ffff               call 0x49d4b0
004a004e 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
004a0051 85c9                     test ecx, ecx
004a0053 7405                     je 0x4a005a
004a0055 8b01                     mov eax, dword ptr [ecx]
004a0057 ff5010                   call dword ptr [eax + 0x10]
004a005a 8b4510                   mov eax, dword ptr [ebp + 0x10]
004a005d 8d7d10                   lea edi, [ebp + 0x10]
004a0060 50                       push eax
004a0061 897c2418                 mov dword ptr [esp + 0x18], edi
004a0065 8b08                     mov ecx, dword ptr [eax]
004a0067 ff5108                   call dword ptr [ecx + 8]
004a006a c70700000000             mov dword ptr [edi], 0
004a0070 8b4344                   mov eax, dword ptr [ebx + 0x44]
004a0073 85c0                     test eax, eax
004a0075 740d                     je 0x4a0084
004a0077 8b10                     mov edx, dword ptr [eax]
004a0079 50                       push eax
004a007a ff5208                   call dword ptr [edx + 8]
004a007d c7434400000000           mov dword ptr [ebx + 0x44], 0
004a0084 8b450c                   mov eax, dword ptr [ebp + 0xc]
004a0087 8d750c                   lea esi, [ebp + 0xc]
004a008a 50                       push eax
004a008b 89742464                 mov dword ptr [esp + 0x64], esi
004a008f 8b08                     mov ecx, dword ptr [eax]
004a0091 ff5108                   call dword ptr [ecx + 8]
004a0094 8b4514                   mov eax, dword ptr [ebp + 0x14]
004a0097 c70600000000             mov dword ptr [esi], 0
004a009d 85c0                     test eax, eax
004a009f 740d                     je 0x4a00ae
004a00a1 8b10                     mov edx, dword ptr [eax]
004a00a3 50                       push eax
004a00a4 ff5208                   call dword ptr [edx + 8]
004a00a7 c7451400000000           mov dword ptr [ebp + 0x14], 0
004a00ae 8b6c245c                 mov ebp, dword ptr [esp + 0x5c]
004a00b2 85ed                     test ebp, ebp
004a00b4 0f84ab000000             je 0x4a0165
004a00ba 8b7514                   mov esi, dword ptr [ebp + 0x14]
004a00bd 83ec08                   sub esp, 8
004a00c0 8bec                     mov ebp, esp
004a00c2 89642424                 mov dword ptr [esp + 0x24], esp
004a00c6 8bcd                     mov ecx, ebp
004a00c8 c7450000000000           mov dword ptr [ebp], 0
004a00cf 66c745040000             mov word ptr [ebp + 4], 0
004a00d5 668b4604                 mov ax, word ptr [esi + 4]
004a00d9 89442418                 mov dword ptr [esp + 0x18], eax
004a00dd 40                       inc eax
004a00de 50                       push eax
004a00df e83ceffbff               call 0x45f020
004a00e4 8b36                     mov esi, dword ptr [esi]
004a00e6 85f6                     test esi, esi
004a00e8 7505                     jne 0x4a00ef
004a00ea bed4988000               mov esi, 0x8098d4
004a00ef 8bfe                     mov edi, esi
004a00f1 83c9ff                   or ecx, 0xffffffff
004a00f4 33c0                     xor eax, eax
004a00f6 f2ae                     repne scasb al, byte ptr es:[edi]
004a00f8 f7d1                     not ecx
004a00fa 2bf9                     sub edi, ecx
004a00fc 8bc1                     mov eax, ecx
004a00fe 8bf7                     mov esi, edi
004a0100 8b7d00                   mov edi, dword ptr [ebp]
004a0103 c1e902                   shr ecx, 2
004a0106 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004a0108 8bc8                     mov ecx, eax
004a010a 83e103                   and ecx, 3
004a010d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004a010f 668b4c2418               mov cx, word ptr [esp + 0x18]
004a0114 66894d04                 mov word ptr [ebp + 4], cx
004a0118 8d4c242c                 lea ecx, [esp + 0x2c]
004a011c e8bf040000               call 0x4a05e0
004a0121 8d4c2424                 lea ecx, [esp + 0x24]
004a0125 c744245400000000         mov dword ptr [esp + 0x54], 0
004a012d e81e130000               call 0x4a1450
004a0132 8b442460                 mov eax, dword ptr [esp + 0x60]
004a0136 8b54242c                 mov edx, dword ptr [esp + 0x2c]
004a013a 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
004a013e c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
004a0146 8910                     mov dword ptr [eax], edx
004a0148 8b542424                 mov edx, dword ptr [esp + 0x24]
004a014c 52                       push edx
004a014d 894c2414                 mov dword ptr [esp + 0x14], ecx
004a0151 e88ad83300               call 0x7dd9e0
004a0156 8b6c2460                 mov ebp, dword ptr [esp + 0x60]
004a015a 8b7c2418                 mov edi, dword ptr [esp + 0x18]
004a015e 8b742464                 mov esi, dword ptr [esp + 0x64]
004a0162 83c404                   add esp, 4
004a0165 833e00                   cmp dword ptr [esi], 0
004a0168 0f85e2000000             jne 0x4a0250
004a016e 6a00                     push 0
004a0170 56                       push esi
004a0171 6a00                     push 0
004a0173 e858933400               call 0x7e94d0
004a0178 85c0                     test eax, eax
004a017a 0f84c8000000             je 0x4a0248
004a0180 6852010000               push 0x152
004a0185 83ec08                   sub esp, 8
004a0188 8bcc                     mov ecx, esp
004a018a 89642428                 mov dword ptr [esp + 0x28], esp
004a018e 6888848000               push 0x808488
004a0193 e80831f7ff               call 0x4132a0
004a0198 33f6                     xor esi, esi
004a019a 8d4c2444                 lea ecx, [esp + 0x44]
004a019e 56                       push esi
004a019f 6a02                     push 2
004a01a1 e8da99faff               call 0x449b80
004a01a6 8be8                     mov ebp, eax
004a01a8 8b4500                   mov eax, dword ptr [ebp]
004a01ab c744245401000000         mov dword ptr [esp + 0x54], 1
004a01b3 89442424                 mov dword ptr [esp + 0x24], eax
004a01b7 8b4d04                   mov ecx, dword ptr [ebp + 4]
004a01ba 894c2428                 mov dword ptr [esp + 0x28], ecx
004a01be 8974242c                 mov dword ptr [esp + 0x2c], esi
004a01c2 6689742430               mov word ptr [esp + 0x30], si
004a01c7 668b450c                 mov ax, word ptr [ebp + 0xc]
004a01cb 89442410                 mov dword ptr [esp + 0x10], eax
004a01cf 40                       inc eax
004a01d0 50                       push eax
004a01d1 8d4c2430                 lea ecx, [esp + 0x30]
004a01d5 e846eefbff               call 0x45f020
004a01da 8b4508                   mov eax, dword ptr [ebp + 8]
004a01dd 3bc6                     cmp eax, esi
004a01df 7505                     jne 0x4a01e6
004a01e1 b8d4988000               mov eax, 0x8098d4
004a01e6 8bf8                     mov edi, eax
004a01e8 83c9ff                   or ecx, 0xffffffff
004a01eb 33c0                     xor eax, eax
004a01ed 68e8987f00               push 0x7f98e8
004a01f2 f2ae                     repne scasb al, byte ptr es:[edi]
004a01f4 f7d1                     not ecx
004a01f6 2bf9                     sub edi, ecx
004a01f8 668b442414               mov ax, word ptr [esp + 0x14]
004a01fd 8bd1                     mov edx, ecx
004a01ff 8bf7                     mov esi, edi
004a0201 8b7c2430                 mov edi, dword ptr [esp + 0x30]
004a0205 c1e902                   shr ecx, 2
004a0208 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004a020a 8bca                     mov ecx, edx
004a020c 8d542428                 lea edx, [esp + 0x28]
004a0210 83e103                   and ecx, 3
004a0213 52                       push edx
004a0214 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004a0216 6689442438               mov word ptr [esp + 0x38], ax
004a021b 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
004a021e 894c243c                 mov dword ptr [esp + 0x3c], ecx
004a0222 e803e53300               call 0x7de72a
004a0227 8b442440                 mov eax, dword ptr [esp + 0x40]
004a022b c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
004a0233 50                       push eax
004a0234 e8a7d73300               call 0x7dd9e0
004a0239 8b6c2460                 mov ebp, dword ptr [esp + 0x60]
004a023d 8b7c2418                 mov edi, dword ptr [esp + 0x18]
004a0241 8b742464                 mov esi, dword ptr [esp + 0x64]
004a0245 83c404                   add esp, 4
004a0248 c744241001000000         mov dword ptr [esp + 0x10], 1
004a0250 8b06                     mov eax, dword ptr [esi]
004a0252 57                       push edi
004a0253 6870727f00               push 0x7f7270
004a0258 50                       push eax
004a0259 8b08                     mov ecx, dword ptr [eax]
004a025b ff11                     call dword ptr [ecx]
004a025d 33ff                     xor edi, edi
004a025f 3bc7                     cmp eax, edi
004a0261 0f84c4000000             je 0x4a032b
004a0267 6858010000               push 0x158
004a026c 83ec08                   sub esp, 8
004a026f 8bcc                     mov ecx, esp
004a0271 89642428                 mov dword ptr [esp + 0x28], esp
004a0275 6888848000               push 0x808488
004a027a e82130f7ff               call 0x4132a0
004a027f 57                       push edi
004a0280 6a06                     push 6
004a0282 8d4c244c                 lea ecx, [esp + 0x4c]
004a0286 e8f598faff               call 0x449b80
004a028b 8be8                     mov ebp, eax
004a028d 8b5500                   mov edx, dword ptr [ebp]
004a0290 8d4c242c                 lea ecx, [esp + 0x2c]
004a0294 89542424                 mov dword ptr [esp + 0x24], edx
004a0298 8b4504                   mov eax, dword ptr [ebp + 4]
004a029b 89442428                 mov dword ptr [esp + 0x28], eax
004a029f 897c242c                 mov dword ptr [esp + 0x2c], edi
004a02a3 66897c2430               mov word ptr [esp + 0x30], di
004a02a8 668b450c                 mov ax, word ptr [ebp + 0xc]
004a02ac 89442414                 mov dword ptr [esp + 0x14], eax
004a02b0 40                       inc eax
004a02b1 50                       push eax
004a02b2 c744245802000000         mov dword ptr [esp + 0x58], 2
004a02ba e861edfbff               call 0x45f020
004a02bf 8b4508                   mov eax, dword ptr [ebp + 8]
004a02c2 3bc7                     cmp eax, edi
004a02c4 7505                     jne 0x4a02cb
004a02c6 b8d4988000               mov eax, 0x8098d4
004a02cb 8bf8                     mov edi, eax
004a02cd 83c9ff                   or ecx, 0xffffffff
004a02d0 33c0                     xor eax, eax
004a02d2 68e8987f00               push 0x7f98e8
004a02d7 f2ae                     repne scasb al, byte ptr es:[edi]
004a02d9 f7d1                     not ecx
004a02db 2bf9                     sub edi, ecx
004a02dd 668b442418               mov ax, word ptr [esp + 0x18]
004a02e2 8bd1                     mov edx, ecx
004a02e4 8bf7                     mov esi, edi
004a02e6 8b7c2430                 mov edi, dword ptr [esp + 0x30]
004a02ea c1e902                   shr ecx, 2
004a02ed f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004a02ef 8bca                     mov ecx, edx
004a02f1 8d542428                 lea edx, [esp + 0x28]
004a02f5 83e103                   and ecx, 3
004a02f8 52                       push edx
004a02f9 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004a02fb 6689442438               mov word ptr [esp + 0x38], ax
004a0300 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
004a0303 894c243c                 mov dword ptr [esp + 0x3c], ecx
004a0307 e81ee43300               call 0x7de72a
004a030c 8b442440                 mov eax, dword ptr [esp + 0x40]
004a0310 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
004a0318 50                       push eax
004a0319 e8c2d63300               call 0x7dd9e0
004a031e 8b6c2460                 mov ebp, dword ptr [esp + 0x60]
004a0322 8b742464                 mov esi, dword ptr [esp + 0x64]
004a0326 83c404                   add esp, 4
004a0329 33ff                     xor edi, edi
004a032b 8b0da0538200             mov ecx, dword ptr [0x8253a0]
004a0331 3bcf                     cmp ecx, edi
004a0333 894c241c                 mov dword ptr [esp + 0x1c], ecx
004a0337 0f85c8000000             jne 0x4a0405
004a033d 6861010000               push 0x161
004a0342 83ec08                   sub esp, 8
004a0345 8bcc                     mov ecx, esp
004a0347 89642420                 mov dword ptr [esp + 0x20], esp
004a034b 6888848000               push 0x808488
004a0350 e84b2ff7ff               call 0x4132a0
004a0355 57                       push edi
004a0356 6a06                     push 6
004a0358 8d4c244c                 lea ecx, [esp + 0x4c]
004a035c e81f98faff               call 0x449b80
004a0361 8be8                     mov ebp, eax
004a0363 8b4d00                   mov ecx, dword ptr [ebp]
004a0366 c744245403000000         mov dword ptr [esp + 0x54], 3
004a036e 894c2424                 mov dword ptr [esp + 0x24], ecx
004a0372 8b5504                   mov edx, dword ptr [ebp + 4]
004a0375 89542428                 mov dword ptr [esp + 0x28], edx
004a0379 897c242c                 mov dword ptr [esp + 0x2c], edi
004a037d 66897c2430               mov word ptr [esp + 0x30], di
004a0382 668b450c                 mov ax, word ptr [ebp + 0xc]
004a0386 89442414                 mov dword ptr [esp + 0x14], eax
004a038a 40                       inc eax
004a038b 50                       push eax
004a038c 8d4c2430                 lea ecx, [esp + 0x30]
004a0390 e88becfbff               call 0x45f020
004a0395 8b4508                   mov eax, dword ptr [ebp + 8]
004a0398 3bc7                     cmp eax, edi
004a039a 7505                     jne 0x4a03a1
004a039c b8d4988000               mov eax, 0x8098d4
004a03a1 8bf8                     mov edi, eax
004a03a3 83c9ff                   or ecx, 0xffffffff
004a03a6 33c0                     xor eax, eax
004a03a8 68e8987f00               push 0x7f98e8
004a03ad f2ae                     repne scasb al, byte ptr es:[edi]
004a03af f7d1                     not ecx
004a03b1 2bf9                     sub edi, ecx
004a03b3 8bc1                     mov eax, ecx
004a03b5 8bf7                     mov esi, edi
004a03b7 8b7c2430                 mov edi, dword ptr [esp + 0x30]
004a03bb c1e902                   shr ecx, 2
004a03be f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004a03c0 8bc8                     mov ecx, eax
004a03c2 8d442428                 lea eax, [esp + 0x28]
004a03c6 83e103                   and ecx, 3
004a03c9 50                       push eax
004a03ca f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004a03cc 668b4c241c               mov cx, word ptr [esp + 0x1c]
004a03d1 66894c2438               mov word ptr [esp + 0x38], cx
004a03d6 8b5510                   mov edx, dword ptr [ebp + 0x10]
004a03d9 8954243c                 mov dword ptr [esp + 0x3c], edx
004a03dd e848e33300               call 0x7de72a
004a03e2 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
004a03e6 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
004a03ee 51                       push ecx
004a03ef e8ecd53300               call 0x7dd9e0
004a03f4 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
004a03f8 8b6c2460                 mov ebp, dword ptr [esp + 0x60]
004a03fc 8b742464                 mov esi, dword ptr [esp + 0x64]
004a0400 83c404                   add esp, 4
004a0403 33ff                     xor edi, edi
004a0405 8b06                     mov eax, dword ptr [esi]
004a0407 3bef                     cmp ebp, edi
004a0409 8b10                     mov edx, dword ptr [eax]
004a040b 7404                     je 0x4a0411
004a040d 6a11                     push 0x11
004a040f eb02                     jmp 0x4a0413
004a0411 6a08                     push 8
004a0413 51                       push ecx
004a0414 50                       push eax
004a0415 ff5250                   call dword ptr [edx + 0x50]
004a0418 3bef                     cmp ebp, edi
004a041a 741d                     je 0x4a0439
004a041c 0fbf4d06                 movsx ecx, word ptr [ebp + 6]
004a0420 0fbf5504                 movsx edx, word ptr [ebp + 4]
004a0424 8b36                     mov esi, dword ptr [esi]
004a0426 51                       push ecx
004a0427 0fbf4d02                 movsx ecx, word ptr [ebp + 2]
004a042b 8b06                     mov eax, dword ptr [esi]
004a042d 52                       push edx
004a042e 51                       push ecx
004a042f 56                       push esi
004a0430 ff5054                   call dword ptr [eax + 0x54]
004a0433 8944245c                 mov dword ptr [esp + 0x5c], eax
004a0437 eb04                     jmp 0x4a043d
004a0439 897c245c                 mov dword ptr [esp + 0x5c], edi
004a043d 8b742410                 mov esi, dword ptr [esp + 0x10]
004a0441 8b3b                     mov edi, dword ptr [ebx]
004a0443 56                       push esi
004a0444 8bcb                     mov ecx, ebx
004a0446 ff575c                   call dword ptr [edi + 0x5c]
004a0449 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
004a044c 85c9                     test ecx, ecx
004a044e 7422                     je 0x4a0472
004a0450 8b11                     mov edx, dword ptr [ecx]
004a0452 6a01                     push 1
004a0454 ff92b0000000             call dword ptr [edx + 0xb0]
004a045a 668b533e                 mov dx, word ptr [ebx + 0x3e]
004a045e 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
004a0461 6a00                     push 0
004a0463 6a00                     push 0
004a0465 8b01                     mov eax, dword ptr [ecx]
004a0467 6a00                     push 0
004a0469 52                       push edx
004a046a 668b533c                 mov dx, word ptr [ebx + 0x3c]
004a046e 52                       push edx
004a046f ff500c                   call dword ptr [eax + 0xc]
004a0472 6685f6                   test si, si
004a0475 7409                     je 0x4a0480
004a0477 6a00                     push 0
004a0479 680cfeffff               push 0xfffffe0c
004a047e eb22                     jmp 0x4a04a2
004a0480 8bcb                     mov ecx, ebx
004a0482 e829c4fcff               call 0x46c8b0
004a0487 8bcb                     mov ecx, ebx
004a0489 6689442460               mov word ptr [esp + 0x60], ax
004a048e e82dc4fcff               call 0x46c8c0
004a0493 6689442462               mov word ptr [esp + 0x62], ax
004a0498 8d442460                 lea eax, [esp + 0x60]
004a049c 50                       push eax
004a049d 6809feffff               push 0xfffffe09
004a04a2 8bcb                     mov ecx, ebx
004a04a4 ff542420                 call dword ptr [esp + 0x20]
004a04a8 b808000000               mov eax, 8
004a04ad 66394340                 cmp word ptr [ebx + 0x40], ax
004a04b1 0f85db000000             jne 0x4a0592
004a04b7 6639442420               cmp word ptr [esp + 0x20], ax
004a04bc 0f84d0000000             je 0x4a0592
004a04c2 686c940000               push 0x946c
004a04c7 e81fd53300               call 0x7dd9eb
004a04cc 83c404                   add esp, 4
004a04cf 89442420                 mov dword ptr [esp + 0x20], eax
004a04d3 85c0                     test eax, eax
004a04d5 c744245404000000         mov dword ptr [esp + 0x54], 4
004a04dd 740d                     je 0x4a04ec
004a04df 6a01                     push 1
004a04e1 8bc8                     mov ecx, eax
004a04e3 e8b85ffdff               call 0x4764a0
004a04e8 8bf0                     mov esi, eax
004a04ea eb02                     jmp 0x4a04ee
004a04ec 33f6                     xor esi, esi
004a04ee 8bcb                     mov ecx, ebx
004a04f0 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
004a04f8 ff5710                   call dword ptr [edi + 0x10]
004a04fb 8b10                     mov edx, dword ptr [eax]
004a04fd 56                       push esi
004a04fe 8bc8                     mov ecx, eax
004a0500 ff5208                   call dword ptr [edx + 8]
004a0503 85f6                     test esi, esi
004a0505 7405                     je 0x4a050c
004a0507 8d6e30                   lea ebp, [esi + 0x30]
004a050a eb02                     jmp 0x4a050e
004a050c 33ed                     xor ebp, ebp
004a050e 668b8506940000           mov ax, word ptr [ebp + 0x9406]
004a0515 6800040000               push 0x400
004a051a 66a3568f8100             mov word ptr [0x818f56], ax
004a0520 668b8d04940000           mov cx, word ptr [ebp + 0x9404]
004a0527 8d9504900000             lea edx, [ebp + 0x9004]
004a052d 68548b8100               push 0x818b54
004a0532 52                       push edx
004a0533 66890d548f8100           mov word ptr [0x818f54], cx
004a053a e8b1d8fbff               call 0x45ddf0
004a053f 83c40c                   add esp, 0xc
004a0542 66833d568f810000         cmp word ptr [0x818f56], 0
004a054a 752f                     jne 0x4a057b
004a054c 6800100000               push 0x1000
004a0551 8d4504                   lea eax, [ebp + 4]
004a0554 6854fb8000               push 0x80fb54
004a0559 50                       push eax
004a055a e891d8fbff               call 0x45ddf0
004a055f 83c40c                   add esp, 0xc
004a0562 81c504100000             add ebp, 0x1004
004a0568 6800800000               push 0x8000
004a056d 68540b8100               push 0x810b54
004a0572 55                       push ebp
004a0573 e878d8fbff               call 0x45ddf0
004a0578 83c40c                   add esp, 0xc
004a057b 85f6                     test esi, esi
004a057d 66c7055cd381000100       mov word ptr [0x81d35c], 1
004a0586 740a                     je 0x4a0592
004a0588 8b5624                   mov edx, dword ptr [esi + 0x24]
004a058b 8d4e24                   lea ecx, [esi + 0x24]
004a058e 6a01                     push 1
004a0590 ff12                     call dword ptr [edx]
004a0592 8bcb                     mov ecx, ebx
004a0594 ff5750                   call dword ptr [edi + 0x50]
004a0597 e874d8fbff               call 0x45de10
004a059c 8bf0                     mov esi, eax
004a059e e86dd8fbff               call 0x45de10
004a05a3 2bc6                     sub eax, esi
004a05a5 3de8030000               cmp eax, 0x3e8
004a05aa 7307                     jae 0x4a05b3
004a05ac e8dfbdfbff               call 0x45c390
004a05b1 ebeb                     jmp 0x4a059e
004a05b3 e858d8fbff               call 0x45de10
004a05b8 8b4c245c                 mov ecx, dword ptr [esp + 0x5c]
004a05bc 33c0                     xor eax, eax
004a05be 85c9                     test ecx, ecx
004a05c0 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
004a05c4 5f                       pop edi
004a05c5 5e                       pop esi
004a05c6 5d                       pop ebp
004a05c7 0f94c0                   sete al
004a05ca 64890d00000000           mov dword ptr fs:[0], ecx
004a05d1 5b                       pop ebx
004a05d2 83c448                   add esp, 0x48
004a05d5 c20800                   ret 8
