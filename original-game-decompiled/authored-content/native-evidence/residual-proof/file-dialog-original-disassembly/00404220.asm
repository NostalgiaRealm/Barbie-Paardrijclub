00404220 6aff                     push -1
00404222 6866977e00               push 0x7e9766
00404227 64a100000000             mov eax, dword ptr fs:[0]
0040422d 50                       push eax
0040422e 64892500000000           mov dword ptr fs:[0], esp
00404235 83ec20                   sub esp, 0x20
00404238 53                       push ebx
00404239 55                       push ebp
0040423a 8b2dfc988000             mov ebp, dword ptr [0x8098fc]
00404240 56                       push esi
00404241 894c240c                 mov dword ptr [esp + 0xc], ecx
00404245 57                       push edi
00404246 8d4501                   lea eax, [ebp + 1]
00404249 33db                     xor ebx, ebx
0040424b 50                       push eax
0040424c 8d4c241c                 lea ecx, [esp + 0x1c]
00404250 895c241c                 mov dword ptr [esp + 0x1c], ebx
00404254 66895c2420               mov word ptr [esp + 0x20], bx
00404259 e8c2ad0500               call 0x45f020
0040425e 8b3df8988000             mov edi, dword ptr [0x8098f8]
00404264 3bfb                     cmp edi, ebx
00404266 7505                     jne 0x40426d
00404268 bfd4988000               mov edi, 0x8098d4
0040426d 83c9ff                   or ecx, 0xffffffff
00404270 33c0                     xor eax, eax
00404272 f2ae                     repne scasb al, byte ptr es:[edi]
00404274 f7d1                     not ecx
00404276 2bf9                     sub edi, ecx
00404278 8bd1                     mov edx, ecx
0040427a 8bf7                     mov esi, edi
0040427c 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00404280 c1e902                   shr ecx, 2
00404283 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00404285 8bca                     mov ecx, edx
00404287 83e103                   and ecx, 3
0040428a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040428c 66896c241c               mov word ptr [esp + 0x1c], bp
00404291 a1609a8000               mov eax, dword ptr [0x809a60]
00404296 8d4c2418                 lea ecx, [esp + 0x18]
0040429a 50                       push eax
0040429b 895c243c                 mov dword ptr [esp + 0x3c], ebx
0040429f e84cae0500               call 0x45f0f0
004042a4 686c6c756e               push 0x6e756c6c
004042a9 686c6c756e               push 0x6e756c6c
004042ae 83ec08                   sub esp, 8
004042b1 8d542428                 lea edx, [esp + 0x28]
004042b5 8bcc                     mov ecx, esp
004042b7 89642424                 mov dword ptr [esp + 0x24], esp
004042bb 52                       push edx
004042bc e8bfdcffff               call 0x401f80
004042c1 8d4c2430                 lea ecx, [esp + 0x30]
004042c5 e836b00500               call 0x45f300
004042ca 6a20                     push 0x20
004042cc c644243c01               mov byte ptr [esp + 0x3c], 1
004042d1 e815973d00               call 0x7dd9eb
004042d6 83c404                   add esp, 4
004042d9 89442414                 mov dword ptr [esp + 0x14], eax
004042dd 3bc3                     cmp eax, ebx
004042df c644243802               mov byte ptr [esp + 0x38], 2
004042e4 740b                     je 0x4042f1
004042e6 8bc8                     mov ecx, eax
004042e8 e813a20500               call 0x45e500
004042ed 8bf8                     mov edi, eax
004042ef eb02                     jmp 0x4042f3
004042f1 33ff                     xor edi, edi
004042f3 8b07                     mov eax, dword ptr [edi]
004042f5 8d4c2420                 lea ecx, [esp + 0x20]
004042f9 51                       push ecx
004042fa 8bcf                     mov ecx, edi
004042fc c644243c01               mov byte ptr [esp + 0x3c], 1
00404301 ff501c                   call dword ptr [eax + 0x1c]
00404304 8b17                     mov edx, dword ptr [edi]
00404306 6a01                     push 1
00404308 53                       push ebx
00404309 6a02                     push 2
0040430b 8bcf                     mov ecx, edi
0040430d ff5224                   call dword ptr [edx + 0x24]
00404310 6a38                     push 0x38
00404312 e8d4963d00               call 0x7dd9eb
00404317 83c404                   add esp, 4
0040431a 89442414                 mov dword ptr [esp + 0x14], eax
0040431e 3bc3                     cmp eax, ebx
00404320 c644243803               mov byte ptr [esp + 0x38], 3
00404325 740c                     je 0x404333
00404327 57                       push edi
00404328 8bc8                     mov ecx, eax
0040432a e851c00500               call 0x460380
0040432f 8bf0                     mov esi, eax
00404331 eb02                     jmp 0x404335
00404333 33f6                     xor esi, esi
00404335 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00404339 56                       push esi
0040433a c644243c01               mov byte ptr [esp + 0x3c], 1
0040433f e8ac000000               call 0x4043f0
00404344 3bc3                     cmp eax, ebx
00404346 7447                     je 0x40438f
00404348 8b16                     mov edx, dword ptr [esi]
0040434a 50                       push eax
0040434b 68766e6143               push 0x43616e76
00404350 8bce                     mov ecx, esi
00404352 ff521c                   call dword ptr [edx + 0x1c]
00404355 8b06                     mov eax, dword ptr [esi]
00404357 53                       push ebx
00404358 8bce                     mov ecx, esi
0040435a ff5018                   call dword ptr [eax + 0x18]
0040435d 8b442440                 mov eax, dword ptr [esp + 0x40]
00404361 3bc3                     cmp eax, ebx
00404363 7511                     jne 0x404376
00404365 33c0                     xor eax, eax
00404367 8bce                     mov ecx, esi
00404369 50                       push eax
0040436a e8d1bf0500               call 0x460340
0040436f bd01000000               mov ebp, 1
00404374 eb1b                     jmp 0x404391
00404376 8b4804                   mov ecx, dword ptr [eax + 4]
00404379 8b5104                   mov edx, dword ptr [ecx + 4]
0040437c 8bce                     mov ecx, esi
0040437e 8d440204                 lea eax, [edx + eax + 4]
00404382 50                       push eax
00404383 e8b8bf0500               call 0x460340
00404388 bd01000000               mov ebp, 1
0040438d eb02                     jmp 0x404391
0040438f 33ed                     xor ebp, ebp
00404391 3bf3                     cmp esi, ebx
00404393 7408                     je 0x40439d
00404395 8b06                     mov eax, dword ptr [esi]
00404397 6a01                     push 1
00404399 8bce                     mov ecx, esi
0040439b ff10                     call dword ptr [eax]
0040439d 8b17                     mov edx, dword ptr [edi]
0040439f 8bcf                     mov ecx, edi
004043a1 ff5228                   call dword ptr [edx + 0x28]
004043a4 3bfb                     cmp edi, ebx
004043a6 7408                     je 0x4043b0
004043a8 8b07                     mov eax, dword ptr [edi]
004043aa 6a01                     push 1
004043ac 8bcf                     mov ecx, edi
004043ae ff10                     call dword ptr [eax]
004043b0 8d4c2420                 lea ecx, [esp + 0x20]
004043b4 885c2438                 mov byte ptr [esp + 0x38], bl
004043b8 e8a3b00500               call 0x45f460
004043bd 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
004043c1 c7442438ffffffff         mov dword ptr [esp + 0x38], 0xffffffff
004043c9 51                       push ecx
004043ca e811963d00               call 0x7dd9e0
004043cf 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
004043d3 83c404                   add esp, 4
004043d6 668bc5                   mov ax, bp
004043d9 64890d00000000           mov dword ptr fs:[0], ecx
004043e0 5f                       pop edi
004043e1 5e                       pop esi
004043e2 5d                       pop ebp
004043e3 5b                       pop ebx
004043e4 83c42c                   add esp, 0x2c
004043e7 c20400                   ret 4
