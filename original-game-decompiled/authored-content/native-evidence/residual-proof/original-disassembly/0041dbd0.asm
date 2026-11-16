0041dbd0 53                       push ebx
0041dbd1 56                       push esi
0041dbd2 57                       push edi
0041dbd3 8b7c2414                 mov edi, dword ptr [esp + 0x14]
0041dbd7 68e02c8000               push 0x802ce0
0041dbdc 8bf1                     mov esi, ecx
0041dbde 57                       push edi
0041dbdf e81cb93c00               call 0x7e9500
0041dbe4 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
0041dbe8 83c408                   add esp, 8
0041dbeb 85c0                     test eax, eax
0041dbed 752d                     jne 0x41dc1c
0041dbef db8690010000             fild dword ptr [esi + 0x190]
0041dbf5 83ec08                   sub esp, 8
0041dbf8 8bce                     mov ecx, esi
0041dbfa dd1c24                   fstp qword ptr [esp]
0041dbfd 6878038000               push 0x800378
0041dc02 53                       push ebx
0041dc03 e8d89a0200               call 0x4476e0
0041dc08 8b442418                 mov eax, dword ptr [esp + 0x18]
0041dc0c 8bce                     mov ecx, esi
0041dc0e 50                       push eax
0041dc0f 57                       push edi
0041dc10 53                       push ebx
0041dc11 e87a8a0300               call 0x456690
0041dc16 5f                       pop edi
0041dc17 5e                       pop esi
0041dc18 5b                       pop ebx
0041dc19 c20c00                   ret 0xc
0041dc1c 68d02c8000               push 0x802cd0
0041dc21 57                       push edi
0041dc22 e8d9b83c00               call 0x7e9500
0041dc27 83c408                   add esp, 8
0041dc2a 85c0                     test eax, eax
0041dc2c 7508                     jne 0x41dc36
0041dc2e db8684010000             fild dword ptr [esi + 0x184]
0041dc34 ebbf                     jmp 0x41dbf5
0041dc36 6a06                     push 6
0041dc38 68c82c8000               push 0x802cc8
0041dc3d 57                       push edi
0041dc3e e84db93c00               call 0x7e9590
0041dc43 83c40c                   add esp, 0xc
0041dc46 85c0                     test eax, eax
0041dc48 751f                     jne 0x41dc69
0041dc4a 8d4706                   lea eax, [edi + 6]
0041dc4d 8bce                     mov ecx, esi
0041dc4f 50                       push eax
0041dc50 e83bf5ffff               call 0x41d190
0041dc55 8b442418                 mov eax, dword ptr [esp + 0x18]
0041dc59 8bce                     mov ecx, esi
0041dc5b 50                       push eax
0041dc5c 57                       push edi
0041dc5d 53                       push ebx
0041dc5e e82d8a0300               call 0x456690
0041dc63 5f                       pop edi
0041dc64 5e                       pop esi
0041dc65 5b                       pop ebx
0041dc66 c20c00                   ret 0xc
0041dc69 6a06                     push 6
0041dc6b 68b82c8000               push 0x802cb8
0041dc70 57                       push edi
0041dc71 e81ab93c00               call 0x7e9590
0041dc76 83c40c                   add esp, 0xc
0041dc79 85c0                     test eax, eax
0041dc7b 750a                     jne 0x41dc87
0041dc7d 8b16                     mov edx, dword ptr [esi]
0041dc7f 8bce                     mov ecx, esi
0041dc81 ff92c8000000             call dword ptr [edx + 0xc8]
0041dc87 8b442418                 mov eax, dword ptr [esp + 0x18]
0041dc8b 8bce                     mov ecx, esi
0041dc8d 50                       push eax
0041dc8e 57                       push edi
0041dc8f 53                       push ebx
0041dc90 e8fb890300               call 0x456690
0041dc95 5f                       pop edi
0041dc96 5e                       pop esi
0041dc97 5b                       pop ebx
0041dc98 c20c00                   ret 0xc
