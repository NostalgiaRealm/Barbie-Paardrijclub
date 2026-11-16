; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047cb50; retained body ranges 0047cb50-0047ceab
; range 0047cb50-0047ceab
0047cb50 83ec1c                   sub esp, 0x1c
0047cb53 53                       push ebx
0047cb54 55                       push ebp
0047cb55 56                       push esi
0047cb56 8bf1                     mov esi, ecx
0047cb58 57                       push edi
0047cb59 8b4e24                   mov ecx, dword ptr [esi + 0x24]
0047cb5c 8b01                     mov eax, dword ptr [ecx]
0047cb5e ff5078                   call dword ptr [eax + 0x78]
0047cb61 8b4e2c                   mov ecx, dword ptr [esi + 0x2c]
0047cb64 85c9                     test ecx, ecx
0047cb66 7509                     jne 0x47cb71
0047cb68 6685c0                   test ax, ax
0047cb6b 0f8431030000             je 0x47cea2
0047cb71 8b5624                   mov edx, dword ptr [esi + 0x24]
0047cb74 85d2                     test edx, edx
0047cb76 89542410                 mov dword ptr [esp + 0x10], edx
0047cb7a 0f8422030000             je 0x47cea2
0047cb80 6685c0                   test ax, ax
0047cb83 0f85d2020000             jne 0x47ce5b
0047cb89 8b7c2434                 mov edi, dword ptr [esp + 0x34]
0047cb8d 85ff                     test edi, edi
0047cb8f 0f8433010000             je 0x47ccc8
0047cb95 8b11                     mov edx, dword ptr [ecx]
0047cb97 ff5240                   call dword ptr [edx + 0x40]
0047cb9a 8b4704                   mov eax, dword ptr [edi + 4]
0047cb9d 8b08                     mov ecx, dword ptr [eax]
0047cb9f 3bc8                     cmp ecx, eax
0047cba1 894c2430                 mov dword ptr [esp + 0x30], ecx
0047cba5 0f840b010000             je 0x47ccb6
0047cbab 668b5c2416               mov bx, word ptr [esp + 0x16]
0047cbb0 668b410a                 mov ax, word ptr [ecx + 0xa]
0047cbb4 663b4636                 cmp ax, word ptr [esi + 0x36]
0047cbb8 7d6d                     jge 0x47cc27
0047cbba 668b5108                 mov dx, word ptr [ecx + 8]
0047cbbe 663b5634                 cmp dx, word ptr [esi + 0x34]
0047cbc2 7d63                     jge 0x47cc27
0047cbc4 668b7e32                 mov di, word ptr [esi + 0x32]
0047cbc8 663b790e                 cmp di, word ptr [ecx + 0xe]
0047cbcc 7d59                     jge 0x47cc27
0047cbce 668b4630                 mov ax, word ptr [esi + 0x30]
0047cbd2 668b690c                 mov bp, word ptr [ecx + 0xc]
0047cbd6 663bc5                   cmp ax, bp
0047cbd9 7d4c                     jge 0x47cc27
0047cbdb 663bd0                   cmp dx, ax
0047cbde 6689442414               mov word ptr [esp + 0x14], ax
0047cbe3 7e05                     jle 0x47cbea
0047cbe5 6689542414               mov word ptr [esp + 0x14], dx
0047cbea 668b590a                 mov bx, word ptr [ecx + 0xa]
0047cbee 663bdf                   cmp bx, di
0047cbf1 7f03                     jg 0x47cbf6
0047cbf3 668bdf                   mov bx, di
0047cbf6 668b4634                 mov ax, word ptr [esi + 0x34]
0047cbfa 66896c2418               mov word ptr [esp + 0x18], bp
0047cbff 663be8                   cmp bp, ax
0047cc02 7e05                     jle 0x47cc09
0047cc04 6689442418               mov word ptr [esp + 0x18], ax
0047cc09 668b410e                 mov ax, word ptr [ecx + 0xe]
0047cc0d 668b5636                 mov dx, word ptr [esi + 0x36]
0047cc11 663bc2                   cmp ax, dx
0047cc14 668944241a               mov word ptr [esp + 0x1a], ax
0047cc19 7e05                     jle 0x47cc20
0047cc1b 668954241a               mov word ptr [esp + 0x1a], dx
0047cc20 b801000000               mov eax, 1
0047cc25 eb02                     jmp 0x47cc29
0047cc27 33c0                     xor eax, eax
0047cc29 6685c0                   test ax, ax
0047cc2c 7475                     je 0x47cca3
0047cc2e 668b4630                 mov ax, word ptr [esi + 0x30]
0047cc32 668b6c2414               mov bp, word ptr [esp + 0x14]
0047cc37 668b4e32                 mov cx, word ptr [esi + 0x32]
0047cc3b 6a00                     push 0
0047cc3d 66f7d8                   neg ax
0047cc40 0fbfd5                   movsx edx, bp
0047cc43 6603e8                   add bp, ax
0047cc46 66896c2418               mov word ptr [esp + 0x18], bp
0047cc4b 668b6c241c               mov bp, word ptr [esp + 0x1c]
0047cc50 6603e8                   add bp, ax
0047cc53 668b44241e               mov ax, word ptr [esp + 0x1e]
0047cc58 66f7d9                   neg cx
0047cc5b 0fbffb                   movsx edi, bx
0047cc5e 6603d9                   add bx, cx
0047cc61 6603c1                   add ax, cx
0047cc64 0fbf4c2418               movsx ecx, word ptr [esp + 0x18]
0047cc69 894c2420                 mov dword ptr [esp + 0x20], ecx
0047cc6d 668944241e               mov word ptr [esp + 0x1e], ax
0047cc72 0fbfcb                   movsx ecx, bx
0047cc75 894c2424                 mov dword ptr [esp + 0x24], ecx
0047cc79 57                       push edi
0047cc7a 0fbfcd                   movsx ecx, bp
0047cc7d 0fbfc0                   movsx eax, ax
0047cc80 52                       push edx
0047cc81 894c2430                 mov dword ptr [esp + 0x30], ecx
0047cc85 8b4e2c                   mov ecx, dword ptr [esi + 0x2c]
0047cc88 8d542428                 lea edx, [esp + 0x28]
0047cc8c 52                       push edx
0047cc8d 8b5624                   mov edx, dword ptr [esi + 0x24]
0047cc90 89442438                 mov dword ptr [esp + 0x38], eax
0047cc94 8b01                     mov eax, dword ptr [ecx]
0047cc96 52                       push edx
0047cc97 66896c242c               mov word ptr [esp + 0x2c], bp
0047cc9c ff5020                   call dword ptr [eax + 0x20]
0047cc9f 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
0047cca3 8b442434                 mov eax, dword ptr [esp + 0x34]
0047cca7 8b09                     mov ecx, dword ptr [ecx]
0047cca9 894c2430                 mov dword ptr [esp + 0x30], ecx
0047ccad 3b4804                   cmp ecx, dword ptr [eax + 4]
0047ccb0 0f85fafeffff             jne 0x47cbb0
0047ccb6 8b4e2c                   mov ecx, dword ptr [esi + 0x2c]
0047ccb9 8b11                     mov edx, dword ptr [ecx]
0047ccbb ff5244                   call dword ptr [edx + 0x44]
0047ccbe 5f                       pop edi
0047ccbf 5e                       pop esi
0047ccc0 5d                       pop ebp
0047ccc1 5b                       pop ebx
0047ccc2 83c41c                   add esp, 0x1c
0047ccc5 c20800                   ret 8
0047ccc8 8b442430                 mov eax, dword ptr [esp + 0x30]
0047cccc 85c0                     test eax, eax
0047ccce 0f84dc000000             je 0x47cdb0
0047ccd4 668b5802                 mov bx, word ptr [eax + 2]
0047ccd8 663b5e36                 cmp bx, word ptr [esi + 0x36]
0047ccdc 7d5d                     jge 0x47cd3b
0047ccde 668b10                   mov dx, word ptr [eax]
0047cce1 663b5634                 cmp dx, word ptr [esi + 0x34]
0047cce5 7d54                     jge 0x47cd3b
0047cce7 668b6e32                 mov bp, word ptr [esi + 0x32]
0047cceb 668b7806                 mov di, word ptr [eax + 6]
0047ccef 663bef                   cmp bp, di
0047ccf2 897c2434                 mov dword ptr [esp + 0x34], edi
0047ccf6 7d43                     jge 0x47cd3b
0047ccf8 668b7e30                 mov di, word ptr [esi + 0x30]
0047ccfc 668b4004                 mov ax, word ptr [eax + 4]
0047cd00 663bf8                   cmp di, ax
0047cd03 7d36                     jge 0x47cd3b
0047cd05 663bd7                   cmp dx, di
0047cd08 7e03                     jle 0x47cd0d
0047cd0a 668bfa                   mov di, dx
0047cd0d 663bdd                   cmp bx, bp
0047cd10 668bd5                   mov dx, bp
0047cd13 7e03                     jle 0x47cd18
0047cd15 668bd3                   mov dx, bx
0047cd18 668b6e34                 mov bp, word ptr [esi + 0x34]
0047cd1c 663bc5                   cmp ax, bp
0047cd1f 7f03                     jg 0x47cd24
0047cd21 668be8                   mov bp, ax
0047cd24 668b4636                 mov ax, word ptr [esi + 0x36]
0047cd28 8b5c2434                 mov ebx, dword ptr [esp + 0x34]
0047cd2c 663bd8                   cmp bx, ax
0047cd2f 7e03                     jle 0x47cd34
0047cd31 668bd8                   mov bx, ax
0047cd34 b801000000               mov eax, 1
0047cd39 eb16                     jmp 0x47cd51
0047cd3b 668b5c241a               mov bx, word ptr [esp + 0x1a]
0047cd40 668b6c2418               mov bp, word ptr [esp + 0x18]
0047cd45 668b542416               mov dx, word ptr [esp + 0x16]
0047cd4a 668b7c2414               mov di, word ptr [esp + 0x14]
0047cd4f 33c0                     xor eax, eax
0047cd51 6685c0                   test ax, ax
0047cd54 0f8448010000             je 0x47cea2
0047cd5a 0fbfc7                   movsx eax, di
0047cd5d 89442430                 mov dword ptr [esp + 0x30], eax
0047cd61 6a00                     push 0
0047cd63 0fbfc2                   movsx eax, dx
0047cd66 89442438                 mov dword ptr [esp + 0x38], eax
0047cd6a 668b4630                 mov ax, word ptr [esi + 0x30]
0047cd6e 668b7632                 mov si, word ptr [esi + 0x32]
0047cd72 66f7de                   neg si
0047cd75 6603d6                   add dx, si
0047cd78 66f7d8                   neg ax
0047cd7b 0fbfd2                   movsx edx, dx
0047cd7e 6603f8                   add di, ax
0047cd81 6603e8                   add bp, ax
0047cd84 6603de                   add bx, si
0047cd87 89542424                 mov dword ptr [esp + 0x24], edx
0047cd8b 0fbfc7                   movsx eax, di
0047cd8e 0fbfd3                   movsx edx, bx
0047cd91 89442420                 mov dword ptr [esp + 0x20], eax
0047cd95 8954242c                 mov dword ptr [esp + 0x2c], edx
0047cd99 8b542438                 mov edx, dword ptr [esp + 0x38]
0047cd9d 0fbfc5                   movsx eax, bp
0047cda0 89442428                 mov dword ptr [esp + 0x28], eax
0047cda4 8b01                     mov eax, dword ptr [ecx]
0047cda6 52                       push edx
0047cda7 8b542438                 mov edx, dword ptr [esp + 0x38]
0047cdab e993000000               jmp 0x47ce43
0047cdb0 668b4634                 mov ax, word ptr [esi + 0x34]
0047cdb4 662b4630                 sub ax, word ptr [esi + 0x30]
0047cdb8 663b4628                 cmp ax, word ptr [esi + 0x28]
0047cdbc 7524                     jne 0x47cde2
0047cdbe 668b4636                 mov ax, word ptr [esi + 0x36]
0047cdc2 662b4632                 sub ax, word ptr [esi + 0x32]
0047cdc6 663b462a                 cmp ax, word ptr [esi + 0x2a]
0047cdca 7516                     jne 0x47cde2
0047cdcc 8b01                     mov eax, dword ptr [ecx]
0047cdce 6a00                     push 0
0047cdd0 6a00                     push 0
0047cdd2 6a00                     push 0
0047cdd4 52                       push edx
0047cdd5 ff5014                   call dword ptr [eax + 0x14]
0047cdd8 5f                       pop edi
0047cdd9 5e                       pop esi
0047cdda 5d                       pop ebp
0047cddb 5b                       pop ebx
0047cddc 83c41c                   add esp, 0x1c
0047cddf c20800                   ret 8
0047cde2 8b4630                   mov eax, dword ptr [esi + 0x30]
0047cde5 8b5634                   mov edx, dword ptr [esi + 0x34]
0047cde8 89442414                 mov dword ptr [esp + 0x14], eax
0047cdec 668b7c2414               mov di, word ptr [esp + 0x14]
0047cdf1 668b5c2416               mov bx, word ptr [esp + 0x16]
0047cdf6 89542418                 mov dword ptr [esp + 0x18], edx
0047cdfa 668b6c2418               mov bp, word ptr [esp + 0x18]
0047cdff 6a00                     push 0
0047ce01 f7d8                     neg eax
0047ce03 8bd0                     mov edx, eax
0047ce05 8b44241a                 mov eax, dword ptr [esp + 0x1a]
0047ce09 f7d8                     neg eax
0047ce0b 6603fa                   add di, dx
0047ce0e 6603ea                   add bp, dx
0047ce11 668b54241e               mov dx, word ptr [esp + 0x1e]
0047ce16 6603d8                   add bx, ax
0047ce19 6603d0                   add dx, ax
0047ce1c 0fbfc7                   movsx eax, di
0047ce1f 89442420                 mov dword ptr [esp + 0x20], eax
0047ce23 0fbfc3                   movsx eax, bx
0047ce26 0fbfd2                   movsx edx, dx
0047ce29 89442424                 mov dword ptr [esp + 0x24], eax
0047ce2d 8954242c                 mov dword ptr [esp + 0x2c], edx
0047ce31 0fbf5632                 movsx edx, word ptr [esi + 0x32]
0047ce35 0fbfc5                   movsx eax, bp
0047ce38 89442428                 mov dword ptr [esp + 0x28], eax
0047ce3c 8b01                     mov eax, dword ptr [ecx]
0047ce3e 52                       push edx
0047ce3f 0fbf5630                 movsx edx, word ptr [esi + 0x30]
0047ce43 52                       push edx
0047ce44 8d542428                 lea edx, [esp + 0x28]
0047ce48 52                       push edx
0047ce49 8b542420                 mov edx, dword ptr [esp + 0x20]
0047ce4d 52                       push edx
0047ce4e ff5020                   call dword ptr [eax + 0x20]
0047ce51 5f                       pop edi
0047ce52 5e                       pop esi
0047ce53 5d                       pop ebp
0047ce54 5b                       pop ebx
0047ce55 83c41c                   add esp, 0x1c
0047ce58 c20800                   ret 8
0047ce5b e820f9feff               call 0x46c780
0047ce60 6683781c00               cmp word ptr [eax + 0x1c], 0
0047ce65 750b                     jne 0x47ce72
0047ce67 6683783800               cmp word ptr [eax + 0x38], 0
0047ce6c 7504                     jne 0x47ce72
0047ce6e 33c0                     xor eax, eax
0047ce70 eb05                     jmp 0x47ce77
0047ce72 b801000000               mov eax, 1
0047ce77 6685c0                   test ax, ax
0047ce7a 741a                     je 0x47ce96
0047ce7c 8b4e24                   mov ecx, dword ptr [esi + 0x24]
0047ce7f 8b542434                 mov edx, dword ptr [esp + 0x34]
0047ce83 52                       push edx
0047ce84 8b01                     mov eax, dword ptr [ecx]
0047ce86 ff9088000000             call dword ptr [eax + 0x88]
0047ce8c 5f                       pop edi
0047ce8d 5e                       pop esi
0047ce8e 5d                       pop ebp
0047ce8f 5b                       pop ebx
0047ce90 83c41c                   add esp, 0x1c
0047ce93 c20800                   ret 8
0047ce96 8b7624                   mov esi, dword ptr [esi + 0x24]
0047ce99 6a00                     push 0
0047ce9b 8bce                     mov ecx, esi
0047ce9d 8b06                     mov eax, dword ptr [esi]
0047ce9f ff507c                   call dword ptr [eax + 0x7c]
0047cea2 5f                       pop edi
0047cea3 5e                       pop esi
0047cea4 5d                       pop ebp
0047cea5 5b                       pop ebx
0047cea6 83c41c                   add esp, 0x1c
0047cea9 c20800                   ret 8
