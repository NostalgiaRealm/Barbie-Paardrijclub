; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004c4a30; retained body ranges 004c4a30-004c4c26
; range 004c4a30-004c4c26
004c4a30 83ec18                   sub esp, 0x18
004c4a33 8b01                     mov eax, dword ptr [ecx]
004c4a35 56                       push esi
004c4a36 33f6                     xor esi, esi
004c4a38 894c2410                 mov dword ptr [esp + 0x10], ecx
004c4a3c 89742404                 mov dword ptr [esp + 4], esi
004c4a40 6689742414               mov word ptr [esp + 0x14], si
004c4a45 6689742416               mov word ptr [esp + 0x16], si
004c4a4a 6689742418               mov word ptr [esp + 0x18], si
004c4a4f ff500c                   call dword ptr [eax + 0xc]
004c4a52 6685c0                   test ax, ax
004c4a55 0f84c5010000             je 0x4c4c20
004c4a5b e8207dfaff               call 0x46c780
004c4a60 8b10                     mov edx, dword ptr [eax]
004c4a62 8bc8                     mov ecx, eax
004c4a64 ff5254                   call dword ptr [edx + 0x54]
004c4a67 3bc6                     cmp eax, esi
004c4a69 8944240c                 mov dword ptr [esp + 0xc], eax
004c4a6d 0f84ad010000             je 0x4c4c20
004c4a73 57                       push edi
004c4a74 8b7c2424                 mov edi, dword ptr [esp + 0x24]
004c4a78 55                       push ebp
004c4a79 53                       push ebx
004c4a7a 8b07                     mov eax, dword ptr [edi]
004c4a7c 8bcf                     mov ecx, edi
004c4a7e ff5024                   call dword ptr [eax + 0x24]
004c4a81 8be8                     mov ebp, eax
004c4a83 0fbfdd                   movsx ebx, bp
004c4a86 896c2414                 mov dword ptr [esp + 0x14], ebp
004c4a8a 8d049d00000000           lea eax, [ebx*4]
004c4a91 50                       push eax
004c4a92 e8548f3100               call 0x7dd9eb
004c4a97 8d0c5b                   lea ecx, [ebx + ebx*2]
004c4a9a 83c404                   add esp, 4
004c4a9d d1e1                     shl ecx, 1
004c4a9f 51                       push ecx
004c4aa0 8bf0                     mov esi, eax
004c4aa2 e8448f3100               call 0x7dd9eb
004c4aa7 83c404                   add esp, 4
004c4aaa 85c0                     test eax, eax
004c4aac 740d                     je 0x4c4abb
004c4aae 8d53ff                   lea edx, [ebx - 1]
004c4ab1 8954242c                 mov dword ptr [esp + 0x2c], edx
004c4ab5 8944242c                 mov dword ptr [esp + 0x2c], eax
004c4ab9 eb08                     jmp 0x4c4ac3
004c4abb c744242c00000000         mov dword ptr [esp + 0x2c], 0
004c4ac3 8b44242c                 mov eax, dword ptr [esp + 0x2c]
004c4ac7 55                       push ebp
004c4ac8 50                       push eax
004c4ac9 8b07                     mov eax, dword ptr [edi]
004c4acb 8bcf                     mov ecx, edi
004c4acd ff5014                   call dword ptr [eax + 0x14]
004c4ad0 6685ed                   test bp, bp
004c4ad3 7e35                     jle 0x4c4b0a
004c4ad5 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
004c4ad9 8d4602                   lea eax, [esi + 2]
004c4adc 83c104                   add ecx, 4
004c4adf 8beb                     mov ebp, ebx
004c4ae1 33d2                     xor edx, edx
004c4ae3 83c004                   add eax, 4
004c4ae6 8a51fd                   mov dl, byte ptr [ecx - 3]
004c4ae9 83c106                   add ecx, 6
004c4aec 8850fa                   mov byte ptr [eax - 6], dl
004c4aef 33d2                     xor edx, edx
004c4af1 8a51f9                   mov dl, byte ptr [ecx - 7]
004c4af4 8850fb                   mov byte ptr [eax - 5], dl
004c4af7 33d2                     xor edx, edx
004c4af9 8a51fb                   mov dl, byte ptr [ecx - 5]
004c4afc 4d                       dec ebp
004c4afd 8850fc                   mov byte ptr [eax - 4], dl
004c4b00 c640fd40                 mov byte ptr [eax - 3], 0x40
004c4b04 75db                     jne 0x4c4ae1
004c4b06 8b6c2414                 mov ebp, dword ptr [esp + 0x14]
004c4b0a f644243001               test byte ptr [esp + 0x30], 1
004c4b0f 0f85a5000000             jne 0x4c4bba
004c4b15 6681fd0001               cmp bp, 0x100
004c4b1a 757d                     jne 0x4c4b99
004c4b1c 8a86fc030000             mov al, byte ptr [esi + 0x3fc]
004c4b22 84c0                     test al, al
004c4b24 0f8590000000             jne 0x4c4bba
004c4b2a 8a86fd030000             mov al, byte ptr [esi + 0x3fd]
004c4b30 84c0                     test al, al
004c4b32 0f8582000000             jne 0x4c4bba
004c4b38 8a86fe030000             mov al, byte ptr [esi + 0x3fe]
004c4b3e 84c0                     test al, al
004c4b40 7578                     jne 0x4c4bba
004c4b42 8a06                     mov al, byte ptr [esi]
004c4b44 84c0                     test al, al
004c4b46 750e                     jne 0x4c4b56
004c4b48 8a4e01                   mov cl, byte ptr [esi + 1]
004c4b4b 84c9                     test cl, cl
004c4b4d 7507                     jne 0x4c4b56
004c4b4f 8a4e02                   mov cl, byte ptr [esi + 2]
004c4b52 84c9                     test cl, cl
004c4b54 7464                     je 0x4c4bba
004c4b56 8a4e02                   mov cl, byte ptr [esi + 2]
004c4b59 8b54242c                 mov edx, dword ptr [esp + 0x2c]
004c4b5d 8886fc030000             mov byte ptr [esi + 0x3fc], al
004c4b63 8a4601                   mov al, byte ptr [esi + 1]
004c4b66 8886fd030000             mov byte ptr [esi + 0x3fd], al
004c4b6c 8b07                     mov eax, dword ptr [edi]
004c4b6e 888efe030000             mov byte ptr [esi + 0x3fe], cl
004c4b74 68ff000000               push 0xff
004c4b79 8b6818                   mov ebp, dword ptr [eax + 0x18]
004c4b7c 52                       push edx
004c4b7d 8bcf                     mov ecx, edi
004c4b7f c60600                   mov byte ptr [esi], 0
004c4b82 c6460100                 mov byte ptr [esi + 1], 0
004c4b86 c6460200                 mov byte ptr [esi + 2], 0
004c4b8a ffd5                     call ebp
004c4b8c 8d442420                 lea eax, [esp + 0x20]
004c4b90 6a00                     push 0
004c4b92 50                       push eax
004c4b93 8bcf                     mov ecx, edi
004c4b95 ffd5                     call ebp
004c4b97 eb19                     jmp 0x4c4bb2
004c4b99 8b07                     mov eax, dword ptr [edi]
004c4b9b 8d4c2420                 lea ecx, [esp + 0x20]
004c4b9f 6a00                     push 0
004c4ba1 51                       push ecx
004c4ba2 8bcf                     mov ecx, edi
004c4ba4 c60600                   mov byte ptr [esi], 0
004c4ba7 c6460100                 mov byte ptr [esi + 1], 0
004c4bab c6460200                 mov byte ptr [esi + 2], 0
004c4baf ff5018                   call dword ptr [eax + 0x18]
004c4bb2 c744241001000000         mov dword ptr [esp + 0x10], 1
004c4bba 8b442418                 mov eax, dword ptr [esp + 0x18]
004c4bbe 56                       push esi
004c4bbf 53                       push ebx
004c4bc0 6a00                     push 0
004c4bc2 8b10                     mov edx, dword ptr [eax]
004c4bc4 6a00                     push 0
004c4bc6 50                       push eax
004c4bc7 ff5218                   call dword ptr [edx + 0x18]
004c4bca 8b442430                 mov eax, dword ptr [esp + 0x30]
004c4bce 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
004c4bd2 50                       push eax
004c4bd3 57                       push edi
004c4bd4 e85747fdff               call 0x499330
004c4bd9 66837c241000             cmp word ptr [esp + 0x10], 0
004c4bdf 7426                     je 0x4c4c07
004c4be1 8b07                     mov eax, dword ptr [edi]
004c4be3 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
004c4be7 6a00                     push 0
004c4be9 51                       push ecx
004c4bea 8b6818                   mov ebp, dword ptr [eax + 0x18]
004c4bed 8bcf                     mov ecx, edi
004c4bef ffd5                     call ebp
004c4bf1 8b542414                 mov edx, dword ptr [esp + 0x14]
004c4bf5 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
004c4bf9 4a                       dec edx
004c4bfa 8d045b                   lea eax, [ebx + ebx*2]
004c4bfd 52                       push edx
004c4bfe 8d5441fa                 lea edx, [ecx + eax*2 - 6]
004c4c02 8bcf                     mov ecx, edi
004c4c04 52                       push edx
004c4c05 ffd5                     call ebp
004c4c07 8b44242c                 mov eax, dword ptr [esp + 0x2c]
004c4c0b 50                       push eax
004c4c0c e8cf8d3100               call 0x7dd9e0
004c4c11 83c404                   add esp, 4
004c4c14 56                       push esi
004c4c15 e8c68d3100               call 0x7dd9e0
004c4c1a 83c404                   add esp, 4
004c4c1d 5b                       pop ebx
004c4c1e 5d                       pop ebp
004c4c1f 5f                       pop edi
004c4c20 5e                       pop esi
004c4c21 83c418                   add esp, 0x18
004c4c24 c20800                   ret 8
