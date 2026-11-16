; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00445fb0; retained body ranges 00445fb0-004464e0
; range 00445fb0-004464e0
00445fb0 6aff                     push -1
00445fb2 68afb77e00               push 0x7eb7af
00445fb7 64a100000000             mov eax, dword ptr fs:[0]
00445fbd 50                       push eax
00445fbe 64892500000000           mov dword ptr fs:[0], esp
00445fc5 83ec74                   sub esp, 0x74
00445fc8 53                       push ebx
00445fc9 55                       push ebp
00445fca 56                       push esi
00445fcb 8be9                     mov ebp, ecx
00445fcd 57                       push edi
00445fce 896c2420                 mov dword ptr [esp + 0x20], ebp
00445fd2 e8b9690100               call 0x45c990
00445fd7 33db                     xor ebx, ebx
00445fd9 8d4d7c                   lea ecx, [ebp + 0x7c]
00445fdc 899c248c000000           mov dword ptr [esp + 0x8c], ebx
00445fe3 e848650100               call 0x45c530
00445fe8 8bb42498000000           mov esi, dword ptr [esp + 0x98]
00445fef 8d9588000000             lea edx, [ebp + 0x88]
00445ff5 8bfe                     mov edi, esi
00445ff7 83c9ff                   or ecx, 0xffffffff
00445ffa 33c0                     xor eax, eax
00445ffc 891a                     mov dword ptr [edx], ebx
00445ffe 66895a04                 mov word ptr [edx + 4], bx
00446002 c684248c00000001         mov byte ptr [esp + 0x8c], 1
0044600a f2ae                     repne scasb al, byte ptr es:[edi]
0044600c f7d1                     not ecx
0044600e 49                       dec ecx
0044600f 894c2410                 mov dword ptr [esp + 0x10], ecx
00446013 41                       inc ecx
00446014 51                       push ecx
00446015 8bca                     mov ecx, edx
00446017 e804900100               call 0x45f020
0044601c 8bfe                     mov edi, esi
0044601e 83c9ff                   or ecx, 0xffffffff
00446021 33c0                     xor eax, eax
00446023 f2ae                     repne scasb al, byte ptr es:[edi]
00446025 f7d1                     not ecx
00446027 2bf9                     sub edi, ecx
00446029 8bc1                     mov eax, ecx
0044602b 8bf7                     mov esi, edi
0044602d 8bbd88000000             mov edi, dword ptr [ebp + 0x88]
00446033 c1e902                   shr ecx, 2
00446036 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00446038 8bc8                     mov ecx, eax
0044603a 83e103                   and ecx, 3
0044603d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044603f 668b4c2410               mov cx, word ptr [esp + 0x10]
00446044 66898d8c000000           mov word ptr [ebp + 0x8c], cx
0044604b 899da4000000             mov dword ptr [ebp + 0xa4], ebx
00446051 899da8000000             mov dword ptr [ebp + 0xa8], ebx
00446057 899dac000000             mov dword ptr [ebp + 0xac], ebx
0044605d 899db0000000             mov dword ptr [ebp + 0xb0], ebx
00446063 899db4000000             mov dword ptr [ebp + 0xb4], ebx
00446069 899db8000000             mov dword ptr [ebp + 0xb8], ebx
0044606f 899dbc000000             mov dword ptr [ebp + 0xbc], ebx
00446075 899dc0000000             mov dword ptr [ebp + 0xc0], ebx
0044607b c7450000447f00           mov dword ptr [ebp], 0x7f4400
00446082 c7450cf8437f00           mov dword ptr [ebp + 0xc], 0x7f43f8
00446089 c74518e8437f00           mov dword ptr [ebp + 0x18], 0x7f43e8
00446090 c7456ce0437f00           mov dword ptr [ebp + 0x6c], 0x7f43e0
00446097 c7457cd0437f00           mov dword ptr [ebp + 0x7c], 0x7f43d0
0044609e a104a38000               mov eax, dword ptr [0x80a304]
004460a3 3bc3                     cmp eax, ebx
004460a5 c684248c00000002         mov byte ptr [esp + 0x8c], 2
004460ad 7577                     jne 0x446126
004460af 53                       push ebx
004460b0 83ec08                   sub esp, 8
004460b3 8bcc                     mov ecx, esp
004460b5 89642420                 mov dword ptr [esp + 0x20], esp
004460b9 68d4988000               push 0x8098d4
004460be e8ddd1fcff               call 0x4132a0
004460c3 53                       push ebx
004460c4 53                       push ebx
004460c5 8d4c2464                 lea ecx, [esp + 0x64]
004460c9 e8b23a0000               call 0x449b80
004460ce 8bf0                     mov esi, eax
004460d0 8b16                     mov edx, dword ptr [esi]
004460d2 8d4e08                   lea ecx, [esi + 8]
004460d5 8954243c                 mov dword ptr [esp + 0x3c], edx
004460d9 8b4604                   mov eax, dword ptr [esi + 4]
004460dc 51                       push ecx
004460dd 8d4c2448                 lea ecx, [esp + 0x48]
004460e1 c684249000000003         mov byte ptr [esp + 0x90], 3
004460e9 89442444                 mov dword ptr [esp + 0x44], eax
004460ed 895c2448                 mov dword ptr [esp + 0x48], ebx
004460f1 66895c244c               mov word ptr [esp + 0x4c], bx
004460f6 e8f5befbff               call 0x401ff0
004460fb 8b5610                   mov edx, dword ptr [esi + 0x10]
004460fe 8d44243c                 lea eax, [esp + 0x3c]
00446102 68e8987f00               push 0x7f98e8
00446107 50                       push eax
00446108 89542454                 mov dword ptr [esp + 0x54], edx
0044610c e819863900               call 0x7de72a
00446111 8b4c2458                 mov ecx, dword ptr [esp + 0x58]
00446115 c684248c00000002         mov byte ptr [esp + 0x8c], 2
0044611d 51                       push ecx
0044611e e8bd783900               call 0x7dd9e0
00446123 83c404                   add esp, 4
00446126 8bb42494000000           mov esi, dword ptr [esp + 0x94]
0044612d 55                       push ebp
0044612e 8bce                     mov ecx, esi
00446130 8b16                     mov edx, dword ptr [esi]
00446132 ff5224                   call dword ptr [edx + 0x24]
00446135 c7457803000000           mov dword ptr [ebp + 0x78], 3
0044613c 66c745740100             mov word ptr [ebp + 0x74], 1
00446142 66899d9c000000           mov word ptr [ebp + 0x9c], bx
00446149 89b590000000             mov dword ptr [ebp + 0x90], esi
0044614f 895c242c                 mov dword ptr [esp + 0x2c], ebx
00446153 895c2430                 mov dword ptr [esp + 0x30], ebx
00446157 c744243480020000         mov dword ptr [esp + 0x34], 0x280
0044615f c7442438e0010000         mov dword ptr [esp + 0x38], 0x1e0
00446167 e814660200               call 0x46c780
0044616c 8b10                     mov edx, dword ptr [eax]
0044616e 8bc8                     mov ecx, eax
00446170 ff5224                   call dword ptr [edx + 0x24]
00446173 8bf8                     mov edi, eax
00446175 e806660200               call 0x46c780
0044617a 8b10                     mov edx, dword ptr [eax]
0044617c 8bc8                     mov ecx, eax
0044617e ff5228                   call dword ptr [edx + 0x28]
00446181 8b74242c                 mov esi, dword ptr [esp + 0x2c]
00446185 89442414                 mov dword ptr [esp + 0x14], eax
00446189 8b442434                 mov eax, dword ptr [esp + 0x34]
0044618d 68c4000000               push 0xc4
00446192 2bc6                     sub eax, esi
00446194 99                       cdq 
00446195 2bc2                     sub eax, edx
00446197 8bc8                     mov ecx, eax
00446199 0fbfc7                   movsx eax, di
0044619c 99                       cdq 
0044619d d1f9                     sar ecx, 1
0044619f 2bc2                     sub eax, edx
004461a1 8b542434                 mov edx, dword ptr [esp + 0x34]
004461a5 894c2414                 mov dword ptr [esp + 0x14], ecx
004461a9 8bc8                     mov ecx, eax
004461ab 8b442414                 mov eax, dword ptr [esp + 0x14]
004461af d1f9                     sar ecx, 1
004461b1 2bc8                     sub ecx, eax
004461b3 8b44243c                 mov eax, dword ptr [esp + 0x3c]
004461b7 2bc2                     sub eax, edx
004461b9 03f1                     add esi, ecx
004461bb 99                       cdq 
004461bc 2bc2                     sub eax, edx
004461be 8bf8                     mov edi, eax
004461c0 0fbf442418               movsx eax, word ptr [esp + 0x18]
004461c5 99                       cdq 
004461c6 2bc2                     sub eax, edx
004461c8 8b54243c                 mov edx, dword ptr [esp + 0x3c]
004461cc d1ff                     sar edi, 1
004461ce d1f8                     sar eax, 1
004461d0 2bc7                     sub eax, edi
004461d2 8b7c2434                 mov edi, dword ptr [esp + 0x34]
004461d6 03f8                     add edi, eax
004461d8 03d0                     add edx, eax
004461da 8bc6                     mov eax, esi
004461dc 8954243c                 mov dword ptr [esp + 0x3c], edx
004461e0 99                       cdq 
004461e1 33c2                     xor eax, edx
004461e3 897c2434                 mov dword ptr [esp + 0x34], edi
004461e7 8b7c2438                 mov edi, dword ptr [esp + 0x38]
004461eb 2bc2                     sub eax, edx
004461ed 83e03f                   and eax, 0x3f
004461f0 03f9                     add edi, ecx
004461f2 33c2                     xor eax, edx
004461f4 2bc2                     sub eax, edx
004461f6 f7d8                     neg eax
004461f8 03f0                     add esi, eax
004461fa 03f8                     add edi, eax
004461fc 89742430                 mov dword ptr [esp + 0x30], esi
00446200 897c2438                 mov dword ptr [esp + 0x38], edi
00446204 e8e2773900               call 0x7dd9eb
00446209 83c404                   add esp, 4
0044620c 89442414                 mov dword ptr [esp + 0x14], eax
00446210 3bc3                     cmp eax, ebx
00446212 c684248c00000004         mov byte ptr [esp + 0x8c], 4
0044621a 740a                     je 0x446226
0044621c 55                       push ebp
0044621d 8bc8                     mov ecx, eax
0044621f e8ac420300               call 0x47a4d0
00446224 eb02                     jmp 0x446228
00446226 33c0                     xor eax, eax
00446228 8b10                     mov edx, dword ptr [eax]
0044622a 8d4c242c                 lea ecx, [esp + 0x2c]
0044622e 51                       push ecx
0044622f 8bc8                     mov ecx, eax
00446231 c684249000000002         mov byte ptr [esp + 0x90], 2
00446239 898594000000             mov dword ptr [ebp + 0x94], eax
0044623f ff5210                   call dword ptr [edx + 0x10]
00446242 8b842494000000           mov eax, dword ptr [esp + 0x94]
00446249 8b8d94000000             mov ecx, dword ptr [ebp + 0x94]
0044624f 8b403c                   mov eax, dword ptr [eax + 0x3c]
00446252 8b11                     mov edx, dword ptr [ecx]
00446254 8b405c                   mov eax, dword ptr [eax + 0x5c]
00446257 50                       push eax
00446258 ff521c                   call dword ptr [edx + 0x1c]
0044625b 895c2424                 mov dword ptr [esp + 0x24], ebx
0044625f 66895c2428               mov word ptr [esp + 0x28], bx
00446264 8bb4249c000000           mov esi, dword ptr [esp + 0x9c]
0044626b c684248c00000005         mov byte ptr [esp + 0x8c], 5
00446273 3bf3                     cmp esi, ebx
00446275 7446                     je 0x4462bd
00446277 8bfe                     mov edi, esi
00446279 83c9ff                   or ecx, 0xffffffff
0044627c 33c0                     xor eax, eax
0044627e f2ae                     repne scasb al, byte ptr es:[edi]
00446280 f7d1                     not ecx
00446282 49                       dec ecx
00446283 894c2414                 mov dword ptr [esp + 0x14], ecx
00446287 41                       inc ecx
00446288 51                       push ecx
00446289 8d4c2428                 lea ecx, [esp + 0x28]
0044628d e88e8d0100               call 0x45f020
00446292 8bfe                     mov edi, esi
00446294 83c9ff                   or ecx, 0xffffffff
00446297 33c0                     xor eax, eax
00446299 f2ae                     repne scasb al, byte ptr es:[edi]
0044629b f7d1                     not ecx
0044629d 2bf9                     sub edi, ecx
0044629f 668b442414               mov ax, word ptr [esp + 0x14]
004462a4 8bd1                     mov edx, ecx
004462a6 8bf7                     mov esi, edi
004462a8 8b7c2424                 mov edi, dword ptr [esp + 0x24]
004462ac c1e902                   shr ecx, 2
004462af f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004462b1 8bca                     mov ecx, edx
004462b3 83e103                   and ecx, 3
004462b6 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004462b8 e99c000000               jmp 0x446359
004462bd 668b858c000000           mov ax, word ptr [ebp + 0x8c]
004462c4 8d4c2424                 lea ecx, [esp + 0x24]
004462c8 89442414                 mov dword ptr [esp + 0x14], eax
004462cc 40                       inc eax
004462cd 50                       push eax
004462ce e84d8d0100               call 0x45f020
004462d3 8bbd88000000             mov edi, dword ptr [ebp + 0x88]
004462d9 3bfb                     cmp edi, ebx
004462db 7505                     jne 0x4462e2
004462dd bfd4988000               mov edi, 0x8098d4
004462e2 83c9ff                   or ecx, 0xffffffff
004462e5 33c0                     xor eax, eax
004462e7 f2ae                     repne scasb al, byte ptr es:[edi]
004462e9 f7d1                     not ecx
004462eb 2bf9                     sub edi, ecx
004462ed 8bd1                     mov edx, ecx
004462ef 8bf7                     mov esi, edi
004462f1 8b7c2424                 mov edi, dword ptr [esp + 0x24]
004462f5 c1e902                   shr ecx, 2
004462f8 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004462fa 8bca                     mov ecx, edx
004462fc 8b542414                 mov edx, dword ptr [esp + 0x14]
00446300 83e103                   and ecx, 3
00446303 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00446305 bf786b8000               mov edi, 0x806b78
0044630a 83c9ff                   or ecx, 0xffffffff
0044630d f2ae                     repne scasb al, byte ptr es:[edi]
0044630f f7d1                     not ecx
00446311 49                       dec ecx
00446312 6689542428               mov word ptr [esp + 0x28], dx
00446317 03ca                     add ecx, edx
00446319 894c2414                 mov dword ptr [esp + 0x14], ecx
0044631d 41                       inc ecx
0044631e 51                       push ecx
0044631f 8d4c2428                 lea ecx, [esp + 0x28]
00446323 e8f88c0100               call 0x45f020
00446328 bf786b8000               mov edi, 0x806b78
0044632d 83c9ff                   or ecx, 0xffffffff
00446330 33c0                     xor eax, eax
00446332 f2ae                     repne scasb al, byte ptr es:[edi]
00446334 f7d1                     not ecx
00446336 2bf9                     sub edi, ecx
00446338 8bf7                     mov esi, edi
0044633a 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0044633e 8bd1                     mov edx, ecx
00446340 83c9ff                   or ecx, 0xffffffff
00446343 f2ae                     repne scasb al, byte ptr es:[edi]
00446345 8bca                     mov ecx, edx
00446347 4f                       dec edi
00446348 c1e902                   shr ecx, 2
0044634b f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044634d 668b442414               mov ax, word ptr [esp + 0x14]
00446352 8bca                     mov ecx, edx
00446354 83e103                   and ecx, 3
00446357 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00446359 6689442428               mov word ptr [esp + 0x28], ax
0044635e 8b442424                 mov eax, dword ptr [esp + 0x24]
00446362 3bc3                     cmp eax, ebx
00446364 7505                     jne 0x44636b
00446366 b8d4988000               mov eax, 0x8098d4
0044636b 8d4c2418                 lea ecx, [esp + 0x18]
0044636f 51                       push ecx
00446370 8b8d90000000             mov ecx, dword ptr [ebp + 0x90]
00446376 50                       push eax
00446377 68766e6143               push 0x43616e76
0044637c e87f760000               call 0x44da00
00446381 8b5010                   mov edx, dword ptr [eax + 0x10]
00446384 8d7010                   lea esi, [eax + 0x10]
00446387 8b442418                 mov eax, dword ptr [esp + 0x18]
0044638b 8bce                     mov ecx, esi
0044638d 50                       push eax
0044638e 68766e6143               push 0x43616e76
00446393 ff521c                   call dword ptr [edx + 0x1c]
00446396 8d4c2464                 lea ecx, [esp + 0x64]
0044639a e8613c0300               call 0x47a000
0044639f 8d4c2464                 lea ecx, [esp + 0x64]
004463a3 c684248c00000006         mov byte ptr [esp + 0x8c], 6
004463ab 51                       push ecx
004463ac 8bce                     mov ecx, esi
004463ae e8ad9f0100               call 0x460360
004463b3 8b942480000000           mov edx, dword ptr [esp + 0x80]
004463ba 899c2480000000           mov dword ptr [esp + 0x80], ebx
004463c1 899598000000             mov dword ptr [ebp + 0x98], edx
004463c7 e8b4630200               call 0x46c780
004463cc 8b10                     mov edx, dword ptr [eax]
004463ce 8bc8                     mov ecx, eax
004463d0 ff5210                   call dword ptr [edx + 0x10]
004463d3 8b8d98000000             mov ecx, dword ptr [ebp + 0x98]
004463d9 8b10                     mov edx, dword ptr [eax]
004463db 53                       push ebx
004463dc 51                       push ecx
004463dd 8bc8                     mov ecx, eax
004463df ff5204                   call dword ptr [edx + 4]
004463e2 8b9598000000             mov edx, dword ptr [ebp + 0x98]
004463e8 52                       push edx
004463e9 e8e2f80000               call 0x455cd0
004463ee 8b442428                 mov eax, dword ptr [esp + 0x28]
004463f2 83c404                   add esp, 4
004463f5 3bc3                     cmp eax, ebx
004463f7 c7052c7a800001000000     mov dword ptr [0x807a2c], 1
00446401 7505                     jne 0x446408
00446403 b8d4988000               mov eax, 0x8098d4
00446408 50                       push eax
00446409 8bcd                     mov ecx, ebp
0044640b e890020000               call 0x4466a0
00446410 50                       push eax
00446411 8bcd                     mov ecx, ebp
00446413 e8986b0100               call 0x45cfb0
00446418 6a2c                     push 0x2c
0044641a e8cc753900               call 0x7dd9eb
0044641f 83c404                   add esp, 4
00446422 89442414                 mov dword ptr [esp + 0x14], eax
00446426 3bc3                     cmp eax, ebx
00446428 c684248c00000007         mov byte ptr [esp + 0x8c], 7
00446430 7409                     je 0x44643b
00446432 8bc8                     mov ecx, eax
00446434 e8773e0300               call 0x47a2b0
00446439 eb02                     jmp 0x44643d
0044643b 33c0                     xor eax, eax
0044643d 8bd5                     mov edx, ebp
0044643f 8d7518                   lea esi, [ebp + 0x18]
00446442 f7da                     neg edx
00446444 1bd2                     sbb edx, edx
00446446 8d4810                   lea ecx, [eax + 0x10]
00446449 8985a0000000             mov dword ptr [ebp + 0xa0], eax
0044644f 23d6                     and edx, esi
00446451 8b01                     mov eax, dword ptr [ecx]
00446453 52                       push edx
00446454 c684249000000006         mov byte ptr [esp + 0x90], 6
0044645c ff5008                   call dword ptr [eax + 8]
0044645f 8b8da0000000             mov ecx, dword ptr [ebp + 0xa0]
00446465 8bc5                     mov eax, ebp
00446467 f7d8                     neg eax
00446469 8b511c                   mov edx, dword ptr [ecx + 0x1c]
0044646c 1bc0                     sbb eax, eax
0044646e 83c11c                   add ecx, 0x1c
00446471 23c6                     and eax, esi
00446473 50                       push eax
00446474 ff5208                   call dword ptr [edx + 8]
00446477 8b8d90000000             mov ecx, dword ptr [ebp + 0x90]
0044647d 8d44241c                 lea eax, [esp + 0x1c]
00446481 50                       push eax
00446482 53                       push ebx
00446483 68686b8000               push 0x806b68
00446488 e843660000               call 0x44cad0
0044648d 85c0                     test eax, eax
0044648f 750d                     jne 0x44649e
00446491 395c241c                 cmp dword ptr [esp + 0x1c], ebx
00446495 7407                     je 0x44649e
00446497 8bcd                     mov ecx, ebp
00446499 e8f2120000               call 0x447790
0044649e 8d4c2464                 lea ecx, [esp + 0x64]
004464a2 c684248c00000005         mov byte ptr [esp + 0x8c], 5
004464aa e8a13b0300               call 0x47a050
004464af 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
004464b3 c684248c00000002         mov byte ptr [esp + 0x8c], 2
004464bb 51                       push ecx
004464bc e81f753900               call 0x7dd9e0
004464c1 8b8c2488000000           mov ecx, dword ptr [esp + 0x88]
004464c8 83c404                   add esp, 4
004464cb 8bc5                     mov eax, ebp
004464cd 64890d00000000           mov dword ptr fs:[0], ecx
004464d4 5f                       pop edi
004464d5 5e                       pop esi
004464d6 5d                       pop ebp
004464d7 5b                       pop ebx
004464d8 81c480000000             add esp, 0x80
004464de c20c00                   ret 0xc
