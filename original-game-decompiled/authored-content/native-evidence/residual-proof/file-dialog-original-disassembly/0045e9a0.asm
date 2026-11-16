0045e9a0 6aff                     push -1
0045e9a2 6880c67e00               push 0x7ec680
0045e9a7 64a100000000             mov eax, dword ptr fs:[0]
0045e9ad 50                       push eax
0045e9ae 64892500000000           mov dword ptr fs:[0], esp
0045e9b5 83ec30                   sub esp, 0x30
0045e9b8 56                       push esi
0045e9b9 57                       push edi
0045e9ba 8bf1                     mov esi, ecx
0045e9bc 33ff                     xor edi, edi
0045e9be 89742408                 mov dword ptr [esp + 8], esi
0045e9c2 66397e08                 cmp word ptr [esi + 8], di
0045e9c6 8b4610                   mov eax, dword ptr [esi + 0x10]
0045e9c9 0f84dd000000             je 0x45eaac
0045e9cf 8b4010                   mov eax, dword ptr [eax + 0x10]
0045e9d2 50                       push eax
0045e9d3 ff1568017f00             call dword ptr [0x7f0168]
0045e9d9 85c0                     test eax, eax
0045e9db 0f85c7000000             jne 0x45eaa8
0045e9e1 55                       push ebp
0045e9e2 53                       push ebx
0045e9e3 6a73                     push 0x73
0045e9e5 83ec08                   sub esp, 8
0045e9e8 8bcc                     mov ecx, esp
0045e9ea 89642420                 mov dword ptr [esp + 0x20], esp
0045e9ee 68c4778000               push 0x8077c4
0045e9f3 e8a848fbff               call 0x4132a0
0045e9f8 c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
0045ea00 ff1514027f00             call dword ptr [0x7f0214]
0045ea06 50                       push eax
0045ea07 6a0f                     push 0xf
0045ea09 8d4c2440                 lea ecx, [esp + 0x40]
0045ea0d e86eb1feff               call 0x449b80
0045ea12 8bd8                     mov ebx, eax
0045ea14 8b0b                     mov ecx, dword ptr [ebx]
0045ea16 c744244801000000         mov dword ptr [esp + 0x48], 1
0045ea1e 894c2418                 mov dword ptr [esp + 0x18], ecx
0045ea22 8b5304                   mov edx, dword ptr [ebx + 4]
0045ea25 8954241c                 mov dword ptr [esp + 0x1c], edx
0045ea29 897c2420                 mov dword ptr [esp + 0x20], edi
0045ea2d 66897c2424               mov word ptr [esp + 0x24], di
0045ea32 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045ea36 8d4c2420                 lea ecx, [esp + 0x20]
0045ea3a 8d4501                   lea eax, [ebp + 1]
0045ea3d 50                       push eax
0045ea3e e8dd050000               call 0x45f020
0045ea43 8b4308                   mov eax, dword ptr [ebx + 8]
0045ea46 3bc7                     cmp eax, edi
0045ea48 7505                     jne 0x45ea4f
0045ea4a b8d4988000               mov eax, 0x8098d4
0045ea4f 8bf8                     mov edi, eax
0045ea51 83c9ff                   or ecx, 0xffffffff
0045ea54 33c0                     xor eax, eax
0045ea56 68e8987f00               push 0x7f98e8
0045ea5b f2ae                     repne scasb al, byte ptr es:[edi]
0045ea5d f7d1                     not ecx
0045ea5f 2bf9                     sub edi, ecx
0045ea61 8bd1                     mov edx, ecx
0045ea63 8bf7                     mov esi, edi
0045ea65 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0045ea69 c1e902                   shr ecx, 2
0045ea6c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045ea6e 8bca                     mov ecx, edx
0045ea70 83e103                   and ecx, 3
0045ea73 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045ea75 66896c2428               mov word ptr [esp + 0x28], bp
0045ea7a 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045ea7d 8d4c241c                 lea ecx, [esp + 0x1c]
0045ea81 8944242c                 mov dword ptr [esp + 0x2c], eax
0045ea85 51                       push ecx
0045ea86 e89ffc3700               call 0x7de72a
0045ea8b 8b542434                 mov edx, dword ptr [esp + 0x34]
0045ea8f c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045ea97 52                       push edx
0045ea98 e843ef3700               call 0x7dd9e0
0045ea9d 8b742414                 mov esi, dword ptr [esp + 0x14]
0045eaa1 83c404                   add esp, 4
0045eaa4 33ff                     xor edi, edi
0045eaa6 5b                       pop ebx
0045eaa7 5d                       pop ebp
0045eaa8 66897e08                 mov word ptr [esi + 8], di
0045eaac 8b4c2438                 mov ecx, dword ptr [esp + 0x38]
0045eab0 5f                       pop edi
0045eab1 64890d00000000           mov dword ptr fs:[0], ecx
0045eab8 5e                       pop esi
0045eab9 83c43c                   add esp, 0x3c
0045eabc c3                       ret 
