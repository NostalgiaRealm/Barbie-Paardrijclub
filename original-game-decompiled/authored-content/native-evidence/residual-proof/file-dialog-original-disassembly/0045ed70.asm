0045ed70 64a100000000             mov eax, dword ptr fs:[0]
0045ed76 6aff                     push -1
0045ed78 68e0c67e00               push 0x7ec6e0
0045ed7d 50                       push eax
0045ed7e 8b01                     mov eax, dword ptr [ecx]
0045ed80 64892500000000           mov dword ptr fs:[0], esp
0045ed87 83ec2c                   sub esp, 0x2c
0045ed8a 53                       push ebx
0045ed8b 55                       push ebp
0045ed8c 56                       push esi
0045ed8d 8b7110                   mov esi, dword ptr [ecx + 0x10]
0045ed90 57                       push edi
0045ed91 ff5028                   call dword ptr [eax + 0x28]
0045ed94 8b4608                   mov eax, dword ptr [esi + 8]
0045ed97 33f6                     xor esi, esi
0045ed99 3bc6                     cmp eax, esi
0045ed9b 7505                     jne 0x45eda2
0045ed9d b8d4988000               mov eax, 0x8098d4
0045eda2 50                       push eax
0045eda3 ff154c017f00             call dword ptr [0x7f014c]
0045eda9 85c0                     test eax, eax
0045edab 0f85c0000000             jne 0x45ee71
0045edb1 68a7000000               push 0xa7
0045edb6 83ec08                   sub esp, 8
0045edb9 8bcc                     mov ecx, esp
0045edbb 8964241c                 mov dword ptr [esp + 0x1c], esp
0045edbf 68c4778000               push 0x8077c4
0045edc4 e8d744fbff               call 0x4132a0
0045edc9 c7442450ffffffff         mov dword ptr [esp + 0x50], 0xffffffff
0045edd1 ff1514027f00             call dword ptr [0x7f0214]
0045edd7 50                       push eax
0045edd8 6a0f                     push 0xf
0045edda 8d4c243c                 lea ecx, [esp + 0x3c]
0045edde e89dadfeff               call 0x449b80
0045ede3 8bd8                     mov ebx, eax
0045ede5 8b0b                     mov ecx, dword ptr [ebx]
0045ede7 c744244401000000         mov dword ptr [esp + 0x44], 1
0045edef 894c2414                 mov dword ptr [esp + 0x14], ecx
0045edf3 8b5304                   mov edx, dword ptr [ebx + 4]
0045edf6 89542418                 mov dword ptr [esp + 0x18], edx
0045edfa 8974241c                 mov dword ptr [esp + 0x1c], esi
0045edfe 6689742420               mov word ptr [esp + 0x20], si
0045ee03 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045ee07 8d4c241c                 lea ecx, [esp + 0x1c]
0045ee0b 8d4501                   lea eax, [ebp + 1]
0045ee0e 50                       push eax
0045ee0f e80c020000               call 0x45f020
0045ee14 8b4308                   mov eax, dword ptr [ebx + 8]
0045ee17 3bc6                     cmp eax, esi
0045ee19 7505                     jne 0x45ee20
0045ee1b b8d4988000               mov eax, 0x8098d4
0045ee20 8bf8                     mov edi, eax
0045ee22 83c9ff                   or ecx, 0xffffffff
0045ee25 33c0                     xor eax, eax
0045ee27 68e8987f00               push 0x7f98e8
0045ee2c f2ae                     repne scasb al, byte ptr es:[edi]
0045ee2e f7d1                     not ecx
0045ee30 2bf9                     sub edi, ecx
0045ee32 8bd1                     mov edx, ecx
0045ee34 8bf7                     mov esi, edi
0045ee36 8b7c2420                 mov edi, dword ptr [esp + 0x20]
0045ee3a c1e902                   shr ecx, 2
0045ee3d f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045ee3f 8bca                     mov ecx, edx
0045ee41 83e103                   and ecx, 3
0045ee44 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045ee46 66896c2424               mov word ptr [esp + 0x24], bp
0045ee4b 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045ee4e 8d4c2418                 lea ecx, [esp + 0x18]
0045ee52 89442428                 mov dword ptr [esp + 0x28], eax
0045ee56 51                       push ecx
0045ee57 e8cef83700               call 0x7de72a
0045ee5c 8b542430                 mov edx, dword ptr [esp + 0x30]
0045ee60 c7442444ffffffff         mov dword ptr [esp + 0x44], 0xffffffff
0045ee68 52                       push edx
0045ee69 e872eb3700               call 0x7dd9e0
0045ee6e 83c404                   add esp, 4
0045ee71 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
0045ee75 5f                       pop edi
0045ee76 5e                       pop esi
0045ee77 5d                       pop ebp
0045ee78 64890d00000000           mov dword ptr fs:[0], ecx
0045ee7f 5b                       pop ebx
0045ee80 83c438                   add esp, 0x38
0045ee83 c3                       ret 
