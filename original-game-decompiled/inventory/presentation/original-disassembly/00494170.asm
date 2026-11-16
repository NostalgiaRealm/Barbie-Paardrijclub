; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00494170; retained body ranges 00494170-0049447c
; range 00494170-0049447c
00494170 6aff                     push -1
00494172 6848e17e00               push 0x7ee148
00494177 64a100000000             mov eax, dword ptr fs:[0]
0049417d 50                       push eax
0049417e 64892500000000           mov dword ptr fs:[0], esp
00494185 83ec44                   sub esp, 0x44
00494188 53                       push ebx
00494189 55                       push ebp
0049418a 8be9                     mov ebp, ecx
0049418c 56                       push esi
0049418d 57                       push edi
0049418e 896c241c                 mov dword ptr [esp + 0x1c], ebp
00494192 8b7500                   mov esi, dword ptr [ebp]
00494195 89742424                 mov dword ptr [esp + 0x24], esi
00494199 ff5640                   call dword ptr [esi + 0x40]
0049419c 8b5c2464                 mov ebx, dword ptr [esp + 0x64]
004941a0 8bcb                     mov ecx, ebx
004941a2 8b3b                     mov edi, dword ptr [ebx]
004941a4 897c2428                 mov dword ptr [esp + 0x28], edi
004941a8 ff5740                   call dword ptr [edi + 0x40]
004941ab 8bcd                     mov ecx, ebp
004941ad ff969c000000             call dword ptr [esi + 0x9c]
004941b3 8bcb                     mov ecx, ebx
004941b5 8bf0                     mov esi, eax
004941b7 ff979c000000             call dword ptr [edi + 0x9c]
004941bd 8b0e                     mov ecx, dword ptr [esi]
004941bf 33ff                     xor edi, edi
004941c1 3bcf                     cmp ecx, edi
004941c3 894c2414                 mov dword ptr [esp + 0x14], ecx
004941c7 0f84ea010000             je 0x4943b7
004941cd 8b08                     mov ecx, dword ptr [eax]
004941cf 3bcf                     cmp ecx, edi
004941d1 894c2418                 mov dword ptr [esp + 0x18], ecx
004941d5 0f84dc010000             je 0x4943b7
004941db 8b4004                   mov eax, dword ptr [eax + 4]
004941de 3bc7                     cmp eax, edi
004941e0 741d                     je 0x4941ff
004941e2 8b7604                   mov esi, dword ptr [esi + 4]
004941e5 3bf7                     cmp esi, edi
004941e7 7416                     je 0x4941ff
004941e9 6683781201               cmp word ptr [eax + 0x12], 1
004941ee 750f                     jne 0x4941ff
004941f0 66837e1210               cmp word ptr [esi + 0x12], 0x10
004941f5 c744246408003300         mov dword ptr [esp + 0x64], 0x330008
004941fd 7308                     jae 0x494207
004941ff c74424642000cc00         mov dword ptr [esp + 0x64], 0xcc0020
00494207 8b542468                 mov edx, dword ptr [esp + 0x68]
0049420b 8b74246c                 mov esi, dword ptr [esp + 0x6c]
0049420f 8b02                     mov eax, dword ptr [edx]
00494211 8b6a08                   mov ebp, dword ptr [edx + 8]
00494214 8b4e08                   mov ecx, dword ptr [esi + 8]
00494217 89442410                 mov dword ptr [esp + 0x10], eax
0049421b 2be8                     sub ebp, eax
0049421d 8b06                     mov eax, dword ptr [esi]
0049421f 2bc8                     sub ecx, eax
00494221 896c2468                 mov dword ptr [esp + 0x68], ebp
00494225 3be9                     cmp ebp, ecx
00494227 894c2420                 mov dword ptr [esp + 0x20], ecx
0049422b 754f                     jne 0x49427c
0049422d 8b4a04                   mov ecx, dword ptr [edx + 4]
00494230 8b7a0c                   mov edi, dword ptr [edx + 0xc]
00494233 8b6e0c                   mov ebp, dword ptr [esi + 0xc]
00494236 894c246c                 mov dword ptr [esp + 0x6c], ecx
0049423a 2bf9                     sub edi, ecx
0049423c 8b4e04                   mov ecx, dword ptr [esi + 4]
0049423f 2be9                     sub ebp, ecx
00494241 3bfd                     cmp edi, ebp
00494243 7533                     jne 0x494278
00494245 8b542464                 mov edx, dword ptr [esp + 0x64]
00494249 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
0049424c 52                       push edx
0049424d 8b542470                 mov edx, dword ptr [esp + 0x70]
00494251 8b731c                   mov esi, dword ptr [ebx + 0x1c]
00494254 52                       push edx
00494255 8b542418                 mov edx, dword ptr [esp + 0x18]
00494259 2bcd                     sub ecx, ebp
0049425b 52                       push edx
0049425c 8b542420                 mov edx, dword ptr [esp + 0x20]
00494260 52                       push edx
00494261 8b542478                 mov edx, dword ptr [esp + 0x78]
00494265 57                       push edi
00494266 52                       push edx
00494267 2bc6                     sub eax, esi
00494269 51                       push ecx
0049426a 50                       push eax
0049426b 8b442438                 mov eax, dword ptr [esp + 0x38]
0049426f 50                       push eax
00494270 ff158c007f00             call dword ptr [0x7f008c]
00494276 eb42                     jmp 0x4942ba
00494278 8b6c2468                 mov ebp, dword ptr [esp + 0x68]
0049427c 8b7a04                   mov edi, dword ptr [edx + 4]
0049427f 8b520c                   mov edx, dword ptr [edx + 0xc]
00494282 ff742464                 push dword ptr [esp + 0x64]
00494286 2bd7                     sub edx, edi
00494288 8b4e04                   mov ecx, dword ptr [esi + 4]
0049428b 52                       push edx
0049428c 8b542418                 mov edx, dword ptr [esp + 0x18]
00494290 55                       push ebp
00494291 57                       push edi
00494292 52                       push edx
00494293 8b542428                 mov edx, dword ptr [esp + 0x28]
00494297 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
0049429a 52                       push edx
0049429b 8b560c                   mov edx, dword ptr [esi + 0xc]
0049429e 8b731c                   mov esi, dword ptr [ebx + 0x1c]
004942a1 2bd1                     sub edx, ecx
004942a3 2bcd                     sub ecx, ebp
004942a5 52                       push edx
004942a6 8b54243c                 mov edx, dword ptr [esp + 0x3c]
004942aa 52                       push edx
004942ab 2bc6                     sub eax, esi
004942ad 51                       push ecx
004942ae 50                       push eax
004942af 8b442440                 mov eax, dword ptr [esp + 0x40]
004942b3 50                       push eax
004942b4 ff1588007f00             call dword ptr [0x7f0088]
004942ba 33f6                     xor esi, esi
004942bc 3bc6                     cmp eax, esi
004942be 0f85c8000000             jne 0x49438c
004942c4 68a7000000               push 0xa7
004942c9 83ec08                   sub esp, 8
004942cc 8bcc                     mov ecx, esp
004942ce 89642470                 mov dword ptr [esp + 0x70], esp
004942d2 68d4818000               push 0x8081d4
004942d7 e8c4eff7ff               call 0x4132a0
004942dc c7442468ffffffff         mov dword ptr [esp + 0x68], 0xffffffff
004942e4 ff1514027f00             call dword ptr [0x7f0214]
004942ea 50                       push eax
004942eb 6a0f                     push 0xf
004942ed 8d4c2454                 lea ecx, [esp + 0x54]
004942f1 e88a58fbff               call 0x449b80
004942f6 8be8                     mov ebp, eax
004942f8 8b4d00                   mov ecx, dword ptr [ebp]
004942fb c744245c01000000         mov dword ptr [esp + 0x5c], 1
00494303 894c242c                 mov dword ptr [esp + 0x2c], ecx
00494307 8b5504                   mov edx, dword ptr [ebp + 4]
0049430a 89542430                 mov dword ptr [esp + 0x30], edx
0049430e 89742434                 mov dword ptr [esp + 0x34], esi
00494312 6689742438               mov word ptr [esp + 0x38], si
00494317 668b450c                 mov ax, word ptr [ebp + 0xc]
0049431b 89442464                 mov dword ptr [esp + 0x64], eax
0049431f 40                       inc eax
00494320 50                       push eax
00494321 8d4c2438                 lea ecx, [esp + 0x38]
00494325 e8f6acfcff               call 0x45f020
0049432a 8b4508                   mov eax, dword ptr [ebp + 8]
0049432d 3bc6                     cmp eax, esi
0049432f 7505                     jne 0x494336
00494331 b8d4988000               mov eax, 0x8098d4
00494336 8bf8                     mov edi, eax
00494338 83c9ff                   or ecx, 0xffffffff
0049433b 33c0                     xor eax, eax
0049433d 68e8987f00               push 0x7f98e8
00494342 f2ae                     repne scasb al, byte ptr es:[edi]
00494344 f7d1                     not ecx
00494346 2bf9                     sub edi, ecx
00494348 8bc1                     mov eax, ecx
0049434a 8bf7                     mov esi, edi
0049434c 8b7c2438                 mov edi, dword ptr [esp + 0x38]
00494350 c1e902                   shr ecx, 2
00494353 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00494355 8bc8                     mov ecx, eax
00494357 8d442430                 lea eax, [esp + 0x30]
0049435b 83e103                   and ecx, 3
0049435e 50                       push eax
0049435f f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00494361 668b4c246c               mov cx, word ptr [esp + 0x6c]
00494366 66894c2440               mov word ptr [esp + 0x40], cx
0049436b 8b5510                   mov edx, dword ptr [ebp + 0x10]
0049436e 89542444                 mov dword ptr [esp + 0x44], edx
00494372 e8b3a33400               call 0x7de72a
00494377 8b4c2448                 mov ecx, dword ptr [esp + 0x48]
0049437b c744245cffffffff         mov dword ptr [esp + 0x5c], 0xffffffff
00494383 51                       push ecx
00494384 e857963400               call 0x7dd9e0
00494389 83c404                   add esp, 4
0049438c 8b6c241c                 mov ebp, dword ptr [esp + 0x1c]
00494390 8b542424                 mov edx, dword ptr [esp + 0x24]
00494394 8bcd                     mov ecx, ebp
00494396 ff5244                   call dword ptr [edx + 0x44]
00494399 8b442428                 mov eax, dword ptr [esp + 0x28]
0049439d 8bcb                     mov ecx, ebx
0049439f ff5044                   call dword ptr [eax + 0x44]
004943a2 8b4c2454                 mov ecx, dword ptr [esp + 0x54]
004943a6 5f                       pop edi
004943a7 5e                       pop esi
004943a8 5d                       pop ebp
004943a9 64890d00000000           mov dword ptr fs:[0], ecx
004943b0 5b                       pop ebx
004943b1 83c450                   add esp, 0x50
004943b4 c20c00                   ret 0xc
004943b7 68a9000000               push 0xa9
004943bc 83ec08                   sub esp, 8
004943bf 8bcc                     mov ecx, esp
004943c1 89642470                 mov dword ptr [esp + 0x70], esp
004943c5 68d4818000               push 0x8081d4
004943ca e8d1eef7ff               call 0x4132a0
004943cf 57                       push edi
004943d0 6a10                     push 0x10
004943d2 8d4c2454                 lea ecx, [esp + 0x54]
004943d6 e8a557fbff               call 0x449b80
004943db 8bf0                     mov esi, eax
004943dd 89742468                 mov dword ptr [esp + 0x68], esi
004943e1 8b16                     mov edx, dword ptr [esi]
004943e3 8d4c2434                 lea ecx, [esp + 0x34]
004943e7 8954242c                 mov dword ptr [esp + 0x2c], edx
004943eb 8b4604                   mov eax, dword ptr [esi + 4]
004943ee 89442430                 mov dword ptr [esp + 0x30], eax
004943f2 897c2434                 mov dword ptr [esp + 0x34], edi
004943f6 66897c2438               mov word ptr [esp + 0x38], di
004943fb 668b460c                 mov ax, word ptr [esi + 0xc]
004943ff 89442464                 mov dword ptr [esp + 0x64], eax
00494403 40                       inc eax
00494404 50                       push eax
00494405 c744246002000000         mov dword ptr [esp + 0x60], 2
0049440d e80eacfcff               call 0x45f020
00494412 8b7608                   mov esi, dword ptr [esi + 8]
00494415 3bf7                     cmp esi, edi
00494417 7505                     jne 0x49441e
00494419 bed4988000               mov esi, 0x8098d4
0049441e 8bfe                     mov edi, esi
00494420 83c9ff                   or ecx, 0xffffffff
00494423 33c0                     xor eax, eax
00494425 68e8987f00               push 0x7f98e8
0049442a f2ae                     repne scasb al, byte ptr es:[edi]
0049442c f7d1                     not ecx
0049442e 2bf9                     sub edi, ecx
00494430 668b442468               mov ax, word ptr [esp + 0x68]
00494435 8bd1                     mov edx, ecx
00494437 8bf7                     mov esi, edi
00494439 8b7c2438                 mov edi, dword ptr [esp + 0x38]
0049443d c1e902                   shr ecx, 2
00494440 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00494442 8bca                     mov ecx, edx
00494444 83e103                   and ecx, 3
00494447 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00494449 8b4c246c                 mov ecx, dword ptr [esp + 0x6c]
0049444d 668944243c               mov word ptr [esp + 0x3c], ax
00494452 8d442430                 lea eax, [esp + 0x30]
00494456 8b5110                   mov edx, dword ptr [ecx + 0x10]
00494459 50                       push eax
0049445a 89542444                 mov dword ptr [esp + 0x44], edx
0049445e e8c7a23400               call 0x7de72a
00494463 8b4c2448                 mov ecx, dword ptr [esp + 0x48]
00494467 c744245cffffffff         mov dword ptr [esp + 0x5c], 0xffffffff
0049446f 51                       push ecx
00494470 e86b953400               call 0x7dd9e0
00494475 83c404                   add esp, 4
00494478 e913ffffff               jmp 0x494390
