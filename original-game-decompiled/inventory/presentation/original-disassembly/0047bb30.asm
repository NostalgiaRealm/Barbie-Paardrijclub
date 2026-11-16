; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047bb30; retained body ranges 0047bb30-0047be0d
; range 0047bb30-0047be0d
0047bb30 64a100000000             mov eax, dword ptr fs:[0]
0047bb36 6aff                     push -1
0047bb38 6899db7e00               push 0x7edb99
0047bb3d 50                       push eax
0047bb3e 8a442410                 mov al, byte ptr [esp + 0x10]
0047bb42 64892500000000           mov dword ptr fs:[0], esp
0047bb49 83ec1c                   sub esp, 0x1c
0047bb4c a802                     test al, 2
0047bb4e 53                       push ebx
0047bb4f 55                       push ebp
0047bb50 56                       push esi
0047bb51 57                       push edi
0047bb52 0f8456020000             je 0x47bdae
0047bb58 f605bc53820002           test byte ptr [0x8253bc], 2
0047bb5f 0f8549020000             jne 0x47bdae
0047bb65 800dbc53820002           or byte ptr [0x8253bc], 2
0047bb6c e89f98feff               call 0x465410
0047bb71 8bf0                     mov esi, eax
0047bb73 6af6                     push -0xa
0047bb75 8b3e                     mov edi, dword ptr [esi]
0047bb77 e8a49effff               call 0x475a20
0047bb7c 50                       push eax
0047bb7d 68305a4700               push 0x475a30
0047bb82 8bce                     mov ecx, esi
0047bb84 ff5708                   call dword ptr [edi + 8]
0047bb87 8b15a0a48000             mov edx, dword ptr [0x80a4a0]
0047bb8d a16ca48000               mov eax, dword ptr [0x80a46c]
0047bb92 33db                     xor ebx, ebx
0047bb94 42                       inc edx
0047bb95 3bc3                     cmp eax, ebx
0047bb97 895c2428                 mov dword ptr [esp + 0x28], ebx
0047bb9b 8915a0a48000             mov dword ptr [0x80a4a0], edx
0047bba1 740e                     je 0x47bbb1
0047bba3 8b08                     mov ecx, dword ptr [eax]
0047bba5 89442424                 mov dword ptr [esp + 0x24], eax
0047bba9 890d6ca48000             mov dword ptr [0x80a46c], ecx
0047bbaf eb2d                     jmp 0x47bbde
0047bbb1 8b0d9ca48000             mov ecx, dword ptr [0x80a49c]
0047bbb7 a198a48000               mov eax, dword ptr [0x80a498]
0047bbbc 3bc8                     cmp ecx, eax
0047bbbe 750f                     jne 0x47bbcf
0047bbc0 8d4c2424                 lea ecx, [esp + 0x24]
0047bbc4 e867030000               call 0x47bf30
0047bbc9 8b0d9ca48000             mov ecx, dword ptr [0x80a49c]
0047bbcf 8bc1                     mov eax, ecx
0047bbd1 83c10c                   add ecx, 0xc
0047bbd4 89442424                 mov dword ptr [esp + 0x24], eax
0047bbd8 890d9ca48000             mov dword ptr [0x80a49c], ecx
0047bbde 8900                     mov dword ptr [eax], eax
0047bbe0 8b442424                 mov eax, dword ptr [esp + 0x24]
0047bbe4 894004                   mov dword ptr [eax + 4], eax
0047bbe7 895c2434                 mov dword ptr [esp + 0x34], ebx
0047bbeb e8900bffff               call 0x46c780
0047bbf0 6639581c                 cmp word ptr [eax + 0x1c], bx
0047bbf4 750a                     jne 0x47bc00
0047bbf6 66395838                 cmp word ptr [eax + 0x38], bx
0047bbfa 895c2418                 mov dword ptr [esp + 0x18], ebx
0047bbfe 7408                     je 0x47bc08
0047bc00 c744241801000000         mov dword ptr [esp + 0x18], 1
0047bc08 8d4804                   lea ecx, [eax + 4]
0047bc0b 8d542424                 lea edx, [esp + 0x24]
0047bc0f 3bd1                     cmp edx, ecx
0047bc11 746e                     je 0x47bc81
0047bc13 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0047bc17 8b29                     mov ebp, dword ptr [ecx]
0047bc19 8b07                     mov eax, dword ptr [edi]
0047bc1b 89442414                 mov dword ptr [esp + 0x14], eax
0047bc1f 8b4d00                   mov ecx, dword ptr [ebp]
0047bc22 3bc7                     cmp eax, edi
0047bc24 894c2410                 mov dword ptr [esp + 0x10], ecx
0047bc28 743a                     je 0x47bc64
0047bc2a 3bcd                     cmp ecx, ebp
0047bc2c 743a                     je 0x47bc68
0047bc2e 8d44241c                 lea eax, [esp + 0x1c]
0047bc32 53                       push ebx
0047bc33 50                       push eax
0047bc34 8d4c2418                 lea ecx, [esp + 0x18]
0047bc38 e8d3d3fdff               call 0x459010
0047bc3d 8b30                     mov esi, dword ptr [eax]
0047bc3f 8d4c2420                 lea ecx, [esp + 0x20]
0047bc43 53                       push ebx
0047bc44 51                       push ecx
0047bc45 8d4c241c                 lea ecx, [esp + 0x1c]
0047bc49 83c608                   add esi, 8
0047bc4c e8bfd3fdff               call 0x459010
0047bc51 8b10                     mov edx, dword ptr [eax]
0047bc53 8b06                     mov eax, dword ptr [esi]
0047bc55 894208                   mov dword ptr [edx + 8], eax
0047bc58 8b442414                 mov eax, dword ptr [esp + 0x14]
0047bc5c 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0047bc60 3bc7                     cmp eax, edi
0047bc62 75c6                     jne 0x47bc2a
0047bc64 3bcd                     cmp ecx, ebp
0047bc66 750d                     jne 0x47bc75
0047bc68 57                       push edi
0047bc69 50                       push eax
0047bc6a 8d4c242c                 lea ecx, [esp + 0x2c]
0047bc6e e87d020000               call 0x47bef0
0047bc73 eb0c                     jmp 0x47bc81
0047bc75 55                       push ebp
0047bc76 51                       push ecx
0047bc77 57                       push edi
0047bc78 8d4c2430                 lea ecx, [esp + 0x30]
0047bc7c e89f010000               call 0x47be20
0047bc81 6a48                     push 0x48
0047bc83 e8631d3600               call 0x7dd9eb
0047bc88 83c404                   add esp, 4
0047bc8b 89442420                 mov dword ptr [esp + 0x20], eax
0047bc8f 3bc3                     cmp eax, ebx
0047bc91 c644243401               mov byte ptr [esp + 0x34], 1
0047bc96 740b                     je 0x47bca3
0047bc98 8bc8                     mov ecx, eax
0047bc9a e8c13a0200               call 0x49f760
0047bc9f 8bf8                     mov edi, eax
0047bca1 eb02                     jmp 0x47bca5
0047bca3 33ff                     xor edi, edi
0047bca5 8b0da0e98000             mov ecx, dword ptr [0x80e9a0]
0047bcab c644243400               mov byte ptr [esp + 0x34], 0
0047bcb0 3bcb                     cmp ecx, ebx
0047bcb2 7406                     je 0x47bcba
0047bcb4 8b11                     mov edx, dword ptr [ecx]
0047bcb6 6a01                     push 1
0047bcb8 ff12                     call dword ptr [edx]
0047bcba 8b442418                 mov eax, dword ptr [esp + 0x18]
0047bcbe 8b1f                     mov ebx, dword ptr [edi]
0047bcc0 50                       push eax
0047bcc1 8bcf                     mov ecx, edi
0047bcc3 893da0e98000             mov dword ptr [0x80e9a0], edi
0047bcc9 ff5314                   call dword ptr [ebx + 0x14]
0047bccc 8b442424                 mov eax, dword ptr [esp + 0x24]
0047bcd0 8b30                     mov esi, dword ptr [eax]
0047bcd2 3bf0                     cmp esi, eax
0047bcd4 7415                     je 0x47bceb
0047bcd6 8b6b08                   mov ebp, dword ptr [ebx + 8]
0047bcd9 8b4e08                   mov ecx, dword ptr [esi + 8]
0047bcdc 51                       push ecx
0047bcdd 8bcf                     mov ecx, edi
0047bcdf ffd5                     call ebp
0047bce1 8b36                     mov esi, dword ptr [esi]
0047bce3 8b442424                 mov eax, dword ptr [esp + 0x24]
0047bce7 3bf0                     cmp esi, eax
0047bce9 75ee                     jne 0x47bcd9
0047bceb 33ed                     xor ebp, ebp
0047bced 8bcf                     mov ecx, edi
0047bcef 55                       push ebp
0047bcf0 680afeffff               push 0xfffffe0a
0047bcf5 ff5304                   call dword ptr [ebx + 4]
0047bcf8 6a04                     push 4
0047bcfa e8ec1c3600               call 0x7dd9eb
0047bcff 83c404                   add esp, 4
0047bd02 89442420                 mov dword ptr [esp + 0x20], eax
0047bd06 3bc5                     cmp eax, ebp
0047bd08 c644243402               mov byte ptr [esp + 0x34], 2
0047bd0d 7409                     je 0x47bd18
0047bd0f 8bc8                     mov ecx, eax
0047bd11 e83a390200               call 0x49f650
0047bd16 eb02                     jmp 0x47bd1a
0047bd18 33c0                     xor eax, eax
0047bd1a 50                       push eax
0047bd1b c644243800               mov byte ptr [esp + 0x38], 0
0047bd20 e86b380200               call 0x49f590
0047bd25 8b442428                 mov eax, dword ptr [esp + 0x28]
0047bd29 83c404                   add esp, 4
0047bd2c c7442434ffffffff         mov dword ptr [esp + 0x34], 0xffffffff
0047bd34 8bf8                     mov edi, eax
0047bd36 8b30                     mov esi, dword ptr [eax]
0047bd38 3bf0                     cmp esi, eax
0047bd3a 7416                     je 0x47bd52
0047bd3c 8bc6                     mov eax, esi
0047bd3e 8b36                     mov esi, dword ptr [esi]
0047bd40 50                       push eax
0047bd41 8d4c2428                 lea ecx, [esp + 0x28]
0047bd45 e836020000               call 0x47bf80
0047bd4a 3bf7                     cmp esi, edi
0047bd4c 75ee                     jne 0x47bd3c
0047bd4e 8b442424                 mov eax, dword ptr [esp + 0x24]
0047bd52 8b156ca48000             mov edx, dword ptr [0x80a46c]
0047bd58 8910                     mov dword ptr [eax], edx
0047bd5a a36ca48000               mov dword ptr [0x80a46c], eax
0047bd5f a1a0a48000               mov eax, dword ptr [0x80a4a0]
0047bd64 48                       dec eax
0047bd65 a3a0a48000               mov dword ptr [0x80a4a0], eax
0047bd6a 7542                     jne 0x47bdae
0047bd6c a194a48000               mov eax, dword ptr [0x80a494]
0047bd71 3bc5                     cmp eax, ebp
0047bd73 7427                     je 0x47bd9c
0047bd75 8bf0                     mov esi, eax
0047bd77 8b00                     mov eax, dword ptr [eax]
0047bd79 a394a48000               mov dword ptr [0x80a494], eax
0047bd7e 8b4e04                   mov ecx, dword ptr [esi + 4]
0047bd81 51                       push ecx
0047bd82 e8591c3600               call 0x7dd9e0
0047bd87 83c404                   add esp, 4
0047bd8a 56                       push esi
0047bd8b e8501c3600               call 0x7dd9e0
0047bd90 a194a48000               mov eax, dword ptr [0x80a494]
0047bd95 83c404                   add esp, 4
0047bd98 3bc5                     cmp eax, ebp
0047bd9a 75d9                     jne 0x47bd75
0047bd9c 892d6ca48000             mov dword ptr [0x80a46c], ebp
0047bda2 892d9ca48000             mov dword ptr [0x80a49c], ebp
0047bda8 892d98a48000             mov dword ptr [0x80a498], ebp
0047bdae f644243c01               test byte ptr [esp + 0x3c], 1
0047bdb3 7446                     je 0x47bdfb
0047bdb5 f605bc53820001           test byte ptr [0x8253bc], 1
0047bdbc 753d                     jne 0x47bdfb
0047bdbe 800dbc53820001           or byte ptr [0x8253bc], 1
0047bdc5 6a1c                     push 0x1c
0047bdc7 e81f1c3600               call 0x7dd9eb
0047bdcc 83c404                   add esp, 4
0047bdcf 8944243c                 mov dword ptr [esp + 0x3c], eax
0047bdd3 85c0                     test eax, eax
0047bdd5 c744243403000000         mov dword ptr [esp + 0x34], 3
0047bddd 7409                     je 0x47bde8
0047bddf 8bc8                     mov ecx, eax
0047bde1 e86a310200               call 0x49ef50
0047bde6 eb02                     jmp 0x47bdea
0047bde8 33c0                     xor eax, eax
0047bdea 50                       push eax
0047bdeb c7442438ffffffff         mov dword ptr [esp + 0x38], 0xffffffff
0047bdf3 e898300200               call 0x49ee90
0047bdf8 83c404                   add esp, 4
0047bdfb 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
0047bdff 5f                       pop edi
0047be00 5e                       pop esi
0047be01 5d                       pop ebp
0047be02 64890d00000000           mov dword ptr fs:[0], ecx
0047be09 5b                       pop ebx
0047be0a 83c428                   add esp, 0x28
0047be0d c3                       ret 
