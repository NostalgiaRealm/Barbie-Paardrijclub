0044f830 64a100000000             mov eax, dword ptr fs:[0]
0044f836 6aff                     push -1
0044f838 684bbd7e00               push 0x7ebd4b
0044f83d 50                       push eax
0044f83e 8b442414                 mov eax, dword ptr [esp + 0x14]
0044f842 64892500000000           mov dword ptr fs:[0], esp
0044f849 83ec18                   sub esp, 0x18
0044f84c 53                       push ebx
0044f84d 55                       push ebp
0044f84e 56                       push esi
0044f84f 8b701c                   mov esi, dword ptr [eax + 0x1c]
0044f852 85f6                     test esi, esi
0044f854 57                       push edi
0044f855 8be9                     mov ebp, ecx
0044f857 7507                     jne 0x44f860
0044f859 33c0                     xor eax, eax
0044f85b e981010000               jmp 0x44f9e1
0044f860 8d4c2418                 lea ecx, [esp + 0x18]
0044f864 e847f90000               call 0x45f1b0
0044f869 8b1e                     mov ebx, dword ptr [esi]
0044f86b 8d4c2418                 lea ecx, [esp + 0x18]
0044f86f 51                       push ecx
0044f870 8bce                     mov ecx, esi
0044f872 c744243400000000         mov dword ptr [esp + 0x34], 0
0044f87a ff5320                   call dword ptr [ebx + 0x20]
0044f87d 6a20                     push 0x20
0044f87f e867e13800               call 0x7dd9eb
0044f884 8bf8                     mov edi, eax
0044f886 83c404                   add esp, 4
0044f889 897c243c                 mov dword ptr [esp + 0x3c], edi
0044f88d 85ff                     test edi, edi
0044f88f c644243001               mov byte ptr [esp + 0x30], 1
0044f894 7411                     je 0x44f8a7
0044f896 8bcf                     mov ecx, edi
0044f898 e863ec0000               call 0x45e500
0044f89d c70728457f00             mov dword ptr [edi], 0x7f4528
0044f8a3 8bcf                     mov ecx, edi
0044f8a5 eb02                     jmp 0x44f8a9
0044f8a7 33c9                     xor ecx, ecx
0044f8a9 85c9                     test ecx, ecx
0044f8ab c644243000               mov byte ptr [esp + 0x30], 0
0044f8b0 894d30                   mov dword ptr [ebp + 0x30], ecx
0044f8b3 7518                     jne 0x44f8cd
0044f8b5 8d4c2418                 lea ecx, [esp + 0x18]
0044f8b9 c7442430ffffffff         mov dword ptr [esp + 0x30], 0xffffffff
0044f8c1 e89afb0000               call 0x45f460
0044f8c6 33c0                     xor eax, eax
0044f8c8 e914010000               jmp 0x44f9e1
0044f8cd 8b11                     mov edx, dword ptr [ecx]
0044f8cf 8d442418                 lea eax, [esp + 0x18]
0044f8d3 50                       push eax
0044f8d4 ff521c                   call dword ptr [edx + 0x1c]
0044f8d7 8b4d30                   mov ecx, dword ptr [ebp + 0x30]
0044f8da 33ff                     xor edi, edi
0044f8dc 57                       push edi
0044f8dd 57                       push edi
0044f8de 8b11                     mov edx, dword ptr [ecx]
0044f8e0 57                       push edi
0044f8e1 6a01                     push 1
0044f8e3 ff5234                   call dword ptr [edx + 0x34]
0044f8e6 8b4530                   mov eax, dword ptr [ebp + 0x30]
0044f8e9 57                       push edi
0044f8ea 8bce                     mov ecx, esi
0044f8ec 8b10                     mov edx, dword ptr [eax]
0044f8ee 89542440                 mov dword ptr [esp + 0x40], edx
0044f8f2 ff5310                   call dword ptr [ebx + 0x10]
0044f8f5 8b542440                 mov edx, dword ptr [esp + 0x40]
0044f8f9 8b4d30                   mov ecx, dword ptr [ebp + 0x30]
0044f8fc 50                       push eax
0044f8fd ff520c                   call dword ptr [edx + 0xc]
0044f900 8b4d30                   mov ecx, dword ptr [ebp + 0x30]
0044f903 8d542418                 lea edx, [esp + 0x18]
0044f907 52                       push edx
0044f908 8b01                     mov eax, dword ptr [ecx]
0044f90a ff5020                   call dword ptr [eax + 0x20]
0044f90d 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0044f911 8b5810                   mov ebx, dword ptr [eax + 0x10]
0044f914 83fbff                   cmp ebx, -1
0044f917 7514                     jne 0x44f92d
0044f919 8d4c2418                 lea ecx, [esp + 0x18]
0044f91d 895c2430                 mov dword ptr [esp + 0x30], ebx
0044f921 e83afb0000               call 0x45f460
0044f926 33c0                     xor eax, eax
0044f928 e9b4000000               jmp 0x44f9e1
0044f92d 897c2410                 mov dword ptr [esp + 0x10], edi
0044f931 66897c2414               mov word ptr [esp + 0x14], di
0044f936 bfb8718000               mov edi, 0x8071b8
0044f93b 83c9ff                   or ecx, 0xffffffff
0044f93e 33c0                     xor eax, eax
0044f940 f2ae                     repne scasb al, byte ptr es:[edi]
0044f942 f7d1                     not ecx
0044f944 49                       dec ecx
0044f945 894c243c                 mov dword ptr [esp + 0x3c], ecx
0044f949 41                       inc ecx
0044f94a 51                       push ecx
0044f94b 8d4c2414                 lea ecx, [esp + 0x14]
0044f94f e8ccf60000               call 0x45f020
0044f954 bfb8718000               mov edi, 0x8071b8
0044f959 83c9ff                   or ecx, 0xffffffff
0044f95c 33c0                     xor eax, eax
0044f95e f2ae                     repne scasb al, byte ptr es:[edi]
0044f960 f7d1                     not ecx
0044f962 2bf9                     sub edi, ecx
0044f964 668b44243c               mov ax, word ptr [esp + 0x3c]
0044f969 8bd1                     mov edx, ecx
0044f96b 8bf7                     mov esi, edi
0044f96d 8b7c2410                 mov edi, dword ptr [esp + 0x10]
0044f971 c1e902                   shr ecx, 2
0044f974 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044f976 8bca                     mov ecx, edx
0044f978 83e103                   and ecx, 3
0044f97b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044f97d 6689442414               mov word ptr [esp + 0x14], ax
0044f982 53                       push ebx
0044f983 8d4c2414                 lea ecx, [esp + 0x14]
0044f987 c644243402               mov byte ptr [esp + 0x34], 2
0044f98c e85ff70000               call 0x45f0f0
0044f991 8b442410                 mov eax, dword ptr [esp + 0x10]
0044f995 85c0                     test eax, eax
0044f997 7505                     jne 0x44f99e
0044f999 b8d4988000               mov eax, 0x8098d4
0044f99e 8b4c2438                 mov ecx, dword ptr [esp + 0x38]
0044f9a2 6a00                     push 0
0044f9a4 50                       push eax
0044f9a5 8b91d0000000             mov edx, dword ptr [ecx + 0xd0]
0044f9ab 52                       push edx
0044f9ac ff1574037f00             call dword ptr [0x7f0374]
0044f9b2 8bf0                     mov esi, eax
0044f9b4 8b442410                 mov eax, dword ptr [esp + 0x10]
0044f9b8 50                       push eax
0044f9b9 897534                   mov dword ptr [ebp + 0x34], esi
0044f9bc c644243400               mov byte ptr [esp + 0x34], 0
0044f9c1 e81ae03800               call 0x7dd9e0
0044f9c6 83c404                   add esp, 4
0044f9c9 8d4c2418                 lea ecx, [esp + 0x18]
0044f9cd c7442430ffffffff         mov dword ptr [esp + 0x30], 0xffffffff
0044f9d5 e886fa0000               call 0x45f460
0044f9da 33c0                     xor eax, eax
0044f9dc 85f6                     test esi, esi
0044f9de 0f95c0                   setne al
0044f9e1 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
0044f9e5 5f                       pop edi
0044f9e6 5e                       pop esi
0044f9e7 5d                       pop ebp
0044f9e8 64890d00000000           mov dword ptr fs:[0], ecx
0044f9ef 5b                       pop ebx
0044f9f0 83c424                   add esp, 0x24
0044f9f3 c20c00                   ret 0xc
