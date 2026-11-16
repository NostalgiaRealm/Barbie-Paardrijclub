0045e820 6aff                     push -1
0045e822 6860c67e00               push 0x7ec660
0045e827 64a100000000             mov eax, dword ptr fs:[0]
0045e82d 50                       push eax
0045e82e 64892500000000           mov dword ptr fs:[0], esp
0045e835 83ec2c                   sub esp, 0x2c
0045e838 53                       push ebx
0045e839 8bd9                     mov ebx, ecx
0045e83b 55                       push ebp
0045e83c 56                       push esi
0045e83d 8b03                     mov eax, dword ptr [ebx]
0045e83f 8b7310                   mov esi, dword ptr [ebx + 0x10]
0045e842 57                       push edi
0045e843 895c2410                 mov dword ptr [esp + 0x10], ebx
0045e847 ff5028                   call dword ptr [eax + 0x28]
0045e84a 8b44244c                 mov eax, dword ptr [esp + 0x4c]
0045e84e 33ff                     xor edi, edi
0045e850 2bc7                     sub eax, edi
0045e852 7414                     je 0x45e868
0045e854 48                       dec eax
0045e855 740a                     je 0x45e861
0045e857 48                       dec eax
0045e858 7515                     jne 0x45e86f
0045e85a ba000000c0               mov edx, 0xc0000000
0045e85f eb12                     jmp 0x45e873
0045e861 ba00000080               mov edx, 0x80000000
0045e866 eb0b                     jmp 0x45e873
0045e868 ba00000040               mov edx, 0x40000000
0045e86d eb04                     jmp 0x45e873
0045e86f 8b542450                 mov edx, dword ptr [esp + 0x50]
0045e873 66397c2450               cmp word ptr [esp + 0x50], di
0045e878 7407                     je 0x45e881
0045e87a b902000000               mov ecx, 2
0045e87f eb0d                     jmp 0x45e88e
0045e881 33c9                     xor ecx, ecx
0045e883 66397c2454               cmp word ptr [esp + 0x54], di
0045e888 0f95c1                   setne cl
0045e88b 83c103                   add ecx, 3
0045e88e 8b4608                   mov eax, dword ptr [esi + 8]
0045e891 3bc7                     cmp eax, edi
0045e893 7505                     jne 0x45e89a
0045e895 b8d4988000               mov eax, 0x8098d4
0045e89a 57                       push edi
0045e89b 6880000000               push 0x80
0045e8a0 51                       push ecx
0045e8a1 57                       push edi
0045e8a2 57                       push edi
0045e8a3 52                       push edx
0045e8a4 50                       push eax
0045e8a5 ff150c017f00             call dword ptr [0x7f010c]
0045e8ab 83f8ff                   cmp eax, -1
0045e8ae 894610                   mov dword ptr [esi + 0x10], eax
0045e8b1 0f85c3000000             jne 0x45e97a
0045e8b7 6a65                     push 0x65
0045e8b9 83ec08                   sub esp, 8
0045e8bc 8bcc                     mov ecx, esp
0045e8be 8964245c                 mov dword ptr [esp + 0x5c], esp
0045e8c2 68c4778000               push 0x8077c4
0045e8c7 e8d449fbff               call 0x4132a0
0045e8cc c7442450ffffffff         mov dword ptr [esp + 0x50], 0xffffffff
0045e8d4 ff1514027f00             call dword ptr [0x7f0214]
0045e8da 50                       push eax
0045e8db 6a0f                     push 0xf
0045e8dd 8d4c243c                 lea ecx, [esp + 0x3c]
0045e8e1 e89ab2feff               call 0x449b80
0045e8e6 8bd8                     mov ebx, eax
0045e8e8 8b0b                     mov ecx, dword ptr [ebx]
0045e8ea c744244401000000         mov dword ptr [esp + 0x44], 1
0045e8f2 894c2414                 mov dword ptr [esp + 0x14], ecx
0045e8f6 8b5304                   mov edx, dword ptr [ebx + 4]
0045e8f9 89542418                 mov dword ptr [esp + 0x18], edx
0045e8fd 897c241c                 mov dword ptr [esp + 0x1c], edi
0045e901 66897c2420               mov word ptr [esp + 0x20], di
0045e906 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045e90a 8d4c241c                 lea ecx, [esp + 0x1c]
0045e90e 8d4501                   lea eax, [ebp + 1]
0045e911 50                       push eax
0045e912 e809070000               call 0x45f020
0045e917 8b4308                   mov eax, dword ptr [ebx + 8]
0045e91a 3bc7                     cmp eax, edi
0045e91c 7505                     jne 0x45e923
0045e91e b8d4988000               mov eax, 0x8098d4
0045e923 8bf8                     mov edi, eax
0045e925 83c9ff                   or ecx, 0xffffffff
0045e928 33c0                     xor eax, eax
0045e92a 68e8987f00               push 0x7f98e8
0045e92f f2ae                     repne scasb al, byte ptr es:[edi]
0045e931 f7d1                     not ecx
0045e933 2bf9                     sub edi, ecx
0045e935 8bd1                     mov edx, ecx
0045e937 8bf7                     mov esi, edi
0045e939 8b7c2420                 mov edi, dword ptr [esp + 0x20]
0045e93d c1e902                   shr ecx, 2
0045e940 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045e942 8bca                     mov ecx, edx
0045e944 83e103                   and ecx, 3
0045e947 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045e949 66896c2424               mov word ptr [esp + 0x24], bp
0045e94e 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045e951 8d4c2418                 lea ecx, [esp + 0x18]
0045e955 89442428                 mov dword ptr [esp + 0x28], eax
0045e959 51                       push ecx
0045e95a e8cbfd3700               call 0x7de72a
0045e95f 8b542430                 mov edx, dword ptr [esp + 0x30]
0045e963 c7442444ffffffff         mov dword ptr [esp + 0x44], 0xffffffff
0045e96b 52                       push edx
0045e96c e86ff03700               call 0x7dd9e0
0045e971 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
0045e975 83c404                   add esp, 4
0045e978 33ff                     xor edi, edi
0045e97a 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
0045e97e 897b1c                   mov dword ptr [ebx + 0x1c], edi
0045e981 5f                       pop edi
0045e982 5e                       pop esi
0045e983 66c743080100             mov word ptr [ebx + 8], 1
0045e989 5d                       pop ebp
0045e98a 64890d00000000           mov dword ptr fs:[0], ecx
0045e991 5b                       pop ebx
0045e992 83c438                   add esp, 0x38
0045e995 c20c00                   ret 0xc
