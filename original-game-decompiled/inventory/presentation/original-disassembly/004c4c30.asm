; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004c4c30; retained body ranges 004c4c30-004c4d14
; range 004c4c30-004c4d14
004c4c30 83ec08                   sub esp, 8
004c4c33 56                       push esi
004c4c34 57                       push edi
004c4c35 8bf9                     mov edi, ecx
004c4c37 e8447bfaff               call 0x46c780
004c4c3c 8b10                     mov edx, dword ptr [eax]
004c4c3e 8bc8                     mov ecx, eax
004c4c40 ff5254                   call dword ptr [edx + 0x54]
004c4c43 8bf0                     mov esi, eax
004c4c45 8b07                     mov eax, dword ptr [edi]
004c4c47 8bcf                     mov ecx, edi
004c4c49 ff500c                   call dword ptr [eax + 0xc]
004c4c4c 6685c0                   test ax, ax
004c4c4f 0f84b8000000             je 0x4c4d0d
004c4c55 85f6                     test esi, esi
004c4c57 0f84b0000000             je 0x4c4d0d
004c4c5d 55                       push ebp
004c4c5e 53                       push ebx
004c4c5f 6800040000               push 0x400
004c4c64 e8828d3100               call 0x7dd9eb
004c4c69 83c404                   add esp, 4
004c4c6c 8be8                     mov ebp, eax
004c4c6e 6800060000               push 0x600
004c4c73 e8738d3100               call 0x7dd9eb
004c4c78 8b0e                     mov ecx, dword ptr [esi]
004c4c7a 83c404                   add esp, 4
004c4c7d 8bf8                     mov edi, eax
004c4c7f 55                       push ebp
004c4c80 6800010000               push 0x100
004c4c85 6a00                     push 0
004c4c87 6a00                     push 0
004c4c89 56                       push esi
004c4c8a 897c2428                 mov dword ptr [esp + 0x28], edi
004c4c8e ff5110                   call dword ptr [ecx + 0x10]
004c4c91 8d7704                   lea esi, [edi + 4]
004c4c94 8d4502                   lea eax, [ebp + 2]
004c4c97 bf00010000               mov edi, 0x100
004c4c9c 660fb618                 movzx bx, byte ptr [eax]
004c4ca0 660fb648fe               movzx cx, byte ptr [eax - 2]
004c4ca5 660fb650ff               movzx dx, byte ptr [eax - 1]
004c4caa 66895c2410               mov word ptr [esp + 0x10], bx
004c4caf 33db                     xor ebx, ebx
004c4cb1 8af9                     mov bh, cl
004c4cb3 83c004                   add eax, 4
004c4cb6 0bd9                     or ebx, ecx
004c4cb8 33c9                     xor ecx, ecx
004c4cba 8aea                     mov ch, dl
004c4cbc 66895efc                 mov word ptr [esi - 4], bx
004c4cc0 0bca                     or ecx, edx
004c4cc2 33d2                     xor edx, edx
004c4cc4 66894efe                 mov word ptr [esi - 2], cx
004c4cc8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004c4ccc 8af1                     mov dh, cl
004c4cce 83c606                   add esi, 6
004c4cd1 0bd1                     or edx, ecx
004c4cd3 4f                       dec edi
004c4cd4 668956fa                 mov word ptr [esi - 6], dx
004c4cd8 75c2                     jne 0x4c4c9c
004c4cda 8b74241c                 mov esi, dword ptr [esp + 0x1c]
004c4cde 6800010000               push 0x100
004c4ce3 8bce                     mov ecx, esi
004c4ce5 8b3e                     mov edi, dword ptr [esi]
004c4ce7 ff5720                   call dword ptr [edi + 0x20]
004c4cea 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
004c4cee 6800010000               push 0x100
004c4cf3 53                       push ebx
004c4cf4 8bce                     mov ecx, esi
004c4cf6 ff5710                   call dword ptr [edi + 0x10]
004c4cf9 53                       push ebx
004c4cfa e8e18c3100               call 0x7dd9e0
004c4cff 83c404                   add esp, 4
004c4d02 55                       push ebp
004c4d03 e8d88c3100               call 0x7dd9e0
004c4d08 83c404                   add esp, 4
004c4d0b 5b                       pop ebx
004c4d0c 5d                       pop ebp
004c4d0d 5f                       pop edi
004c4d0e 5e                       pop esi
004c4d0f 83c408                   add esp, 8
004c4d12 c20400                   ret 4
