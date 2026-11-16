; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475dc0; retained body ranges 00475dc0-00475e69
; range 00475dc0-00475e69
00475dc0 83ec10                   sub esp, 0x10
00475dc3 53                       push ebx
00475dc4 56                       push esi
00475dc5 57                       push edi
00475dc6 8bf1                     mov esi, ecx
00475dc8 33ff                     xor edi, edi
00475dca 66397e5a                 cmp word ptr [esi + 0x5a], di
00475dce 740d                     je 0x475ddd
00475dd0 66393db8538200           cmp word ptr [0x8253b8], di
00475dd7 0f8584000000             jne 0x475e61
00475ddd 8b1e                     mov ebx, dword ptr [esi]
00475ddf 8bce                     mov ecx, esi
00475de1 ff5378                   call dword ptr [ebx + 0x78]
00475de4 6685c0                   test ax, ax
00475de7 7459                     je 0x475e42
00475de9 66397e62                 cmp word ptr [esi + 0x62], di
00475ded 7430                     je 0x475e1f
00475def 0fbf4e58                 movsx ecx, word ptr [esi + 0x58]
00475df3 0fbf4656                 movsx eax, word ptr [esi + 0x56]
00475df7 894c2418                 mov dword ptr [esp + 0x18], ecx
00475dfb 8d4c240c                 lea ecx, [esp + 0xc]
00475dff 6a10                     push 0x10
00475e01 51                       push ecx
00475e02 8b4e3c                   mov ecx, dword ptr [esi + 0x3c]
00475e05 8944241c                 mov dword ptr [esp + 0x1c], eax
00475e09 8b4640                   mov eax, dword ptr [esi + 0x40]
00475e0c 51                       push ecx
00475e0d 57                       push edi
00475e0e 57                       push edi
00475e0f 8b10                     mov edx, dword ptr [eax]
00475e11 50                       push eax
00475e12 897c2424                 mov dword ptr [esp + 0x24], edi
00475e16 897c2428                 mov dword ptr [esp + 0x28], edi
00475e1a ff521c                   call dword ptr [edx + 0x1c]
00475e1d eb0c                     jmp 0x475e2b
00475e1f 8b4640                   mov eax, dword ptr [esi + 0x40]
00475e22 6a01                     push 1
00475e24 57                       push edi
00475e25 50                       push eax
00475e26 8b10                     mov edx, dword ptr [eax]
00475e28 ff522c                   call dword ptr [edx + 0x2c]
00475e2b 3dc2017688               cmp eax, 0x887601c2
00475e30 7510                     jne 0x475e42
00475e32 8bce                     mov ecx, esi
00475e34 e847030000               call 0x476180
00475e39 5f                       pop edi
00475e3a 5e                       pop esi
00475e3b 5b                       pop ebx
00475e3c 83c410                   add esp, 0x10
00475e3f c20400                   ret 4
00475e42 66397c2420               cmp word ptr [esp + 0x20], di
00475e47 7418                     je 0x475e61
00475e49 8bbb80000000             mov edi, dword ptr [ebx + 0x80]
00475e4f 8bce                     mov ecx, esi
00475e51 ffd7                     call edi
00475e53 6685c0                   test ax, ax
00475e56 7509                     jne 0x475e61
00475e58 8bce                     mov ecx, esi
00475e5a ffd7                     call edi
00475e5c 6685c0                   test ax, ax
00475e5f 74f7                     je 0x475e58
00475e61 5f                       pop edi
00475e62 5e                       pop esi
00475e63 5b                       pop ebx
00475e64 83c410                   add esp, 0x10
00475e67 c20400                   ret 4
