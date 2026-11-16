00422140 6aff                     push -1
00422142 68d8ab7e00               push 0x7eabd8
00422147 64a100000000             mov eax, dword ptr fs:[0]
0042214d 50                       push eax
0042214e 64892500000000           mov dword ptr fs:[0], esp
00422155 83ec40                   sub esp, 0x40
00422158 8b81e4010000             mov eax, dword ptr [ecx + 0x1e4]
0042215e 53                       push ebx
0042215f 33db                     xor ebx, ebx
00422161 55                       push ebp
00422162 8b400c                   mov eax, dword ptr [eax + 0xc]
00422165 56                       push esi
00422166 3bc3                     cmp eax, ebx
00422168 8d81ce010000             lea eax, [ecx + 0x1ce]
0042216e 57                       push edi
0042216f 89442410                 mov dword ptr [esp + 0x10], eax
00422173 7517                     jne 0x42218c
00422175 8b91b8010000             mov edx, dword ptr [ecx + 0x1b8]
0042217b 668918                   mov word ptr [eax], bx
0042217e 66899a04040000           mov word ptr [edx + 0x404], bx
00422185 ba01000000               mov edx, 1
0042218a eb15                     jmp 0x4221a1
0042218c ba01000000               mov edx, 1
00422191 668910                   mov word ptr [eax], dx
00422194 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
0042219a 66899004040000           mov word ptr [eax + 0x404], dx
004221a1 8b81ec010000             mov eax, dword ptr [ecx + 0x1ec]
004221a7 39580c                   cmp dword ptr [eax + 0xc], ebx
004221aa 7522                     jne 0x4221ce
004221ac 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
004221b2 899868020000             mov dword ptr [eax + 0x268], ebx
004221b8 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
004221be 668991d0010000           mov word ptr [ecx + 0x1d0], dx
004221c5 66899006040000           mov word ptr [eax + 0x406], dx
004221cc eb20                     jmp 0x4221ee
004221ce 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
004221d4 668999d0010000           mov word ptr [ecx + 0x1d0], bx
004221db 66899806040000           mov word ptr [eax + 0x406], bx
004221e2 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
004221e8 899068020000             mov dword ptr [eax + 0x268], edx
004221ee 8b81f4010000             mov eax, dword ptr [ecx + 0x1f4]
004221f4 39580c                   cmp dword ptr [eax + 0xc], ebx
004221f7 7516                     jne 0x42220f
004221f9 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
004221ff 668991d2010000           mov word ptr [ecx + 0x1d2], dx
00422206 66899008040000           mov word ptr [eax + 0x408], dx
0042220d eb14                     jmp 0x422223
0042220f 8b91b8010000             mov edx, dword ptr [ecx + 0x1b8]
00422215 668999d2010000           mov word ptr [ecx + 0x1d2], bx
0042221c 66899a08040000           mov word ptr [edx + 0x408], bx
00422223 8b89b8010000             mov ecx, dword ptr [ecx + 0x1b8]
00422229 81c1dc000000             add ecx, 0xdc
0042222f 8b09                     mov ecx, dword ptr [ecx]
00422231 3bcb                     cmp ecx, ebx
00422233 8bf1                     mov esi, ecx
00422235 7505                     jne 0x42223c
00422237 bed4988000               mov esi, 0x8098d4
0042223c 8bfe                     mov edi, esi
0042223e 83c9ff                   or ecx, 0xffffffff
00422241 33c0                     xor eax, eax
00422243 895c2418                 mov dword ptr [esp + 0x18], ebx
00422247 66895c241c               mov word ptr [esp + 0x1c], bx
0042224c f2ae                     repne scasb al, byte ptr es:[edi]
0042224e f7d1                     not ecx
00422250 49                       dec ecx
00422251 8be9                     mov ebp, ecx
00422253 8d4c2418                 lea ecx, [esp + 0x18]
00422257 8d4501                   lea eax, [ebp + 1]
0042225a 50                       push eax
0042225b e8c0cd0300               call 0x45f020
00422260 8bfe                     mov edi, esi
00422262 83c9ff                   or ecx, 0xffffffff
00422265 33c0                     xor eax, eax
00422267 f2ae                     repne scasb al, byte ptr es:[edi]
00422269 f7d1                     not ecx
0042226b 2bf9                     sub edi, ecx
0042226d 8bd1                     mov edx, ecx
0042226f 8bf7                     mov esi, edi
00422271 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00422275 c1e902                   shr ecx, 2
00422278 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042227a 8bca                     mov ecx, edx
0042227c 83e103                   and ecx, 3
0042227f f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00422281 66896c241c               mov word ptr [esp + 0x1c], bp
00422286 a1e49f8000               mov eax, dword ptr [0x809fe4]
0042228b 895c2458                 mov dword ptr [esp + 0x58], ebx
0042228f 03e8                     add ebp, eax
00422291 8d4d01                   lea ecx, [ebp + 1]
00422294 51                       push ecx
00422295 8d4c241c                 lea ecx, [esp + 0x1c]
00422299 e882cd0300               call 0x45f020
0042229e 8b3de09f8000             mov edi, dword ptr [0x809fe0]
004222a4 3bfb                     cmp edi, ebx
004222a6 7505                     jne 0x4222ad
004222a8 bfd4988000               mov edi, 0x8098d4
004222ad 83c9ff                   or ecx, 0xffffffff
004222b0 33c0                     xor eax, eax
004222b2 f2ae                     repne scasb al, byte ptr es:[edi]
004222b4 f7d1                     not ecx
004222b6 2bf9                     sub edi, ecx
004222b8 8bf7                     mov esi, edi
004222ba 8b7c2418                 mov edi, dword ptr [esp + 0x18]
004222be 8bd1                     mov edx, ecx
004222c0 83c9ff                   or ecx, 0xffffffff
004222c3 f2ae                     repne scasb al, byte ptr es:[edi]
004222c5 8bca                     mov ecx, edx
004222c7 4f                       dec edi
004222c8 c1e902                   shr ecx, 2
004222cb f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004222cd 8bca                     mov ecx, edx
004222cf 83e103                   and ecx, 3
004222d2 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004222d4 8b442418                 mov eax, dword ptr [esp + 0x18]
004222d8 66896c241c               mov word ptr [esp + 0x1c], bp
004222dd 3bc3                     cmp eax, ebx
004222df 7505                     jne 0x4222e6
004222e1 b8d4988000               mov eax, 0x8098d4
004222e6 53                       push ebx
004222e7 50                       push eax
004222e8 ff1524017f00             call dword ptr [0x7f0124]
004222ee 8b44241c                 mov eax, dword ptr [esp + 0x1c]
004222f2 8b0df49f8000             mov ecx, dword ptr [0x809ff4]
004222f8 8d2c01                   lea ebp, [ecx + eax]
004222fb 8d4c2418                 lea ecx, [esp + 0x18]
004222ff 8d5501                   lea edx, [ebp + 1]
00422302 52                       push edx
00422303 e818cd0300               call 0x45f020
00422308 8b3df09f8000             mov edi, dword ptr [0x809ff0]
0042230e 3bfb                     cmp edi, ebx
00422310 7505                     jne 0x422317
00422312 bfd4988000               mov edi, 0x8098d4
00422317 83c9ff                   or ecx, 0xffffffff
0042231a 33c0                     xor eax, eax
0042231c f2ae                     repne scasb al, byte ptr es:[edi]
0042231e f7d1                     not ecx
00422320 2bf9                     sub edi, ecx
00422322 8bf7                     mov esi, edi
00422324 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00422328 8bd1                     mov edx, ecx
0042232a 83c9ff                   or ecx, 0xffffffff
0042232d f2ae                     repne scasb al, byte ptr es:[edi]
0042232f 8bca                     mov ecx, edx
00422331 4f                       dec edi
00422332 c1e902                   shr ecx, 2
00422335 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00422337 8bca                     mov ecx, edx
00422339 83e103                   and ecx, 3
0042233c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0042233e 8d4c2430                 lea ecx, [esp + 0x30]
00422342 66896c241c               mov word ptr [esp + 0x1c], bp
00422347 e8b4c10300               call 0x45e500
0042234c 686c6c756e               push 0x6e756c6c
00422351 686c6c756e               push 0x6e756c6c
00422356 83ec08                   sub esp, 8
00422359 8d442428                 lea eax, [esp + 0x28]
0042235d 8bcc                     mov ecx, esp
0042235f 89642424                 mov dword ptr [esp + 0x24], esp
00422363 50                       push eax
00422364 c644246c01               mov byte ptr [esp + 0x6c], 1
00422369 e812fcfdff               call 0x401f80
0042236e 8d4c2430                 lea ecx, [esp + 0x30]
00422372 e889cf0300               call 0x45f300
00422377 8d4c2420                 lea ecx, [esp + 0x20]
0042237b c644245802               mov byte ptr [esp + 0x58], 2
00422380 51                       push ecx
00422381 8d4c2434                 lea ecx, [esp + 0x34]
00422385 e856cc0300               call 0x45efe0
0042238a 6a01                     push 1
0042238c 53                       push ebx
0042238d 53                       push ebx
0042238e 8d4c243c                 lea ecx, [esp + 0x3c]
00422392 e889c40300               call 0x45e820
00422397 8b542410                 mov edx, dword ptr [esp + 0x10]
0042239b 6a08                     push 8
0042239d 52                       push edx
0042239e 8d4c2438                 lea ecx, [esp + 0x38]
004223a2 e889c80300               call 0x45ec30
004223a7 8d4c2430                 lea ecx, [esp + 0x30]
004223ab e8f0c50300               call 0x45e9a0
004223b0 8d4c2420                 lea ecx, [esp + 0x20]
004223b4 c644245801               mov byte ptr [esp + 0x58], 1
004223b9 e8a2d00300               call 0x45f460
004223be 8d4c2430                 lea ecx, [esp + 0x30]
004223c2 885c2458                 mov byte ptr [esp + 0x58], bl
004223c6 e8b5c10300               call 0x45e580
004223cb 8b442418                 mov eax, dword ptr [esp + 0x18]
004223cf c7442458ffffffff         mov dword ptr [esp + 0x58], 0xffffffff
004223d7 50                       push eax
004223d8 e803b63b00               call 0x7dd9e0
004223dd 8b4c2454                 mov ecx, dword ptr [esp + 0x54]
004223e1 83c404                   add esp, 4
004223e4 64890d00000000           mov dword ptr fs:[0], ecx
004223eb 5f                       pop edi
004223ec 5e                       pop esi
004223ed 5d                       pop ebp
004223ee 5b                       pop ebx
004223ef 83c44c                   add esp, 0x4c
004223f2 c3                       ret 
