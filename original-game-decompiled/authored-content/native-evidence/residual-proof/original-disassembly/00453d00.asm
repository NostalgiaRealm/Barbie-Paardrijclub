00453d00 83ec18                   sub esp, 0x18
00453d03 8d44241c                 lea eax, [esp + 0x1c]
00453d07 53                       push ebx
00453d08 55                       push ebp
00453d09 56                       push esi
00453d0a 8d7160                   lea esi, [ecx + 0x60]
00453d0d 57                       push edi
00453d0e 8d4c2410                 lea ecx, [esp + 0x10]
00453d12 50                       push eax
00453d13 51                       push ecx
00453d14 8bce                     mov ecx, esi
00453d16 e8850c0000               call 0x4549a0
00453d1b 8b542410                 mov edx, dword ptr [esp + 0x10]
00453d1f 8b06                     mov eax, dword ptr [esi]
00453d21 3bd0                     cmp edx, eax
00453d23 7517                     jne 0x453d3c
00453d25 8b442434                 mov eax, dword ptr [esp + 0x34]
00453d29 c70000000000             mov dword ptr [eax], 0
00453d2f 6633c0                   xor ax, ax
00453d32 5f                       pop edi
00453d33 5e                       pop esi
00453d34 5d                       pop ebp
00453d35 5b                       pop ebx
00453d36 83c418                   add esp, 0x18
00453d39 c20c00                   ret 0xc
00453d3c 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
00453d40 8d542418                 lea edx, [esp + 0x18]
00453d44 8d442420                 lea eax, [esp + 0x20]
00453d48 894c2418                 mov dword ptr [esp + 0x18], ecx
00453d4c 52                       push edx
00453d4d 50                       push eax
00453d4e 8bce                     mov ecx, esi
00453d50 c744242400000000         mov dword ptr [esp + 0x24], 0
00453d58 e823050000               call 0x454280
00453d5d 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00453d61 a1e0a38000               mov eax, dword ptr [0x80a3e0]
00453d66 8b6c2430                 mov ebp, dword ptr [esp + 0x30]
00453d6a 8b5914                   mov ebx, dword ptr [ecx + 0x14]
00453d6d 8b3b                     mov edi, dword ptr [ebx]
00453d6f 8b7704                   mov esi, dword ptr [edi + 4]
00453d72 3bf0                     cmp esi, eax
00453d74 7423                     je 0x453d99
00453d76 8b5610                   mov edx, dword ptr [esi + 0x10]
00453d79 55                       push ebp
00453d7a 52                       push edx
00453d7b e880573900               call 0x7e9500
00453d80 83c408                   add esp, 8
00453d83 85c0                     test eax, eax
00453d85 7c07                     jl 0x453d8e
00453d87 8bfe                     mov edi, esi
00453d89 8b7608                   mov esi, dword ptr [esi + 8]
00453d8c eb03                     jmp 0x453d91
00453d8e 8b760c                   mov esi, dword ptr [esi + 0xc]
00453d91 3b35e0a38000             cmp esi, dword ptr [0x80a3e0]
00453d97 75dd                     jne 0x453d76
00453d99 8b03                     mov eax, dword ptr [ebx]
00453d9b 897c2430                 mov dword ptr [esp + 0x30], edi
00453d9f 3bf8                     cmp edi, eax
00453da1 7417                     je 0x453dba
00453da3 8b4710                   mov eax, dword ptr [edi + 0x10]
00453da6 50                       push eax
00453da7 55                       push ebp
00453da8 e853573900               call 0x7e9500
00453dad 83c408                   add esp, 8
00453db0 85c0                     test eax, eax
00453db2 7c06                     jl 0x453dba
00453db4 8d442430                 lea eax, [esp + 0x30]
00453db8 eb0a                     jmp 0x453dc4
00453dba 8b0b                     mov ecx, dword ptr [ebx]
00453dbc 8d442414                 lea eax, [esp + 0x14]
00453dc0 894c2414                 mov dword ptr [esp + 0x14], ecx
00453dc4 8b00                     mov eax, dword ptr [eax]
00453dc6 8b0b                     mov ecx, dword ptr [ebx]
00453dc8 3bc1                     cmp eax, ecx
00453dca 7517                     jne 0x453de3
00453dcc 8b542434                 mov edx, dword ptr [esp + 0x34]
00453dd0 6633c0                   xor ax, ax
00453dd3 c70200000000             mov dword ptr [edx], 0
00453dd9 5f                       pop edi
00453dda 5e                       pop esi
00453ddb 5d                       pop ebp
00453ddc 5b                       pop ebx
00453ddd 83c418                   add esp, 0x18
00453de0 c20c00                   ret 0xc
00453de3 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
00453de7 8b4014                   mov eax, dword ptr [eax + 0x14]
00453dea 5f                       pop edi
00453deb 5e                       pop esi
00453dec 8901                     mov dword ptr [ecx], eax
00453dee 5d                       pop ebp
00453def 66b80100                 mov ax, 1
00453df3 5b                       pop ebx
00453df4 83c418                   add esp, 0x18
00453df7 c20c00                   ret 0xc
