; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0046c780; retained body ranges 0046c780-0046c8ab
; range 0046c780-0046c8ab
0046c780 64a100000000             mov eax, dword ptr fs:[0]
0046c786 6aff                     push -1
0046c788 68b3d07e00               push 0x7ed0b3
0046c78d 50                       push eax
0046c78e a1a0e98000               mov eax, dword ptr [0x80e9a0]
0046c793 64892500000000           mov dword ptr fs:[0], esp
0046c79a 83ec2c                   sub esp, 0x2c
0046c79d 53                       push ebx
0046c79e 55                       push ebp
0046c79f 56                       push esi
0046c7a0 33f6                     xor esi, esi
0046c7a2 3bc6                     cmp eax, esi
0046c7a4 57                       push edi
0046c7a5 0f85e9000000             jne 0x46c894
0046c7ab 6a3c                     push 0x3c
0046c7ad e839123700               call 0x7dd9eb
0046c7b2 83c404                   add esp, 4
0046c7b5 89442410                 mov dword ptr [esp + 0x10], eax
0046c7b9 3bc6                     cmp eax, esi
0046c7bb 89742444                 mov dword ptr [esp + 0x44], esi
0046c7bf 740a                     je 0x46c7cb
0046c7c1 56                       push esi
0046c7c2 8bc8                     mov ecx, eax
0046c7c4 e827f7ffff               call 0x46bef0
0046c7c9 eb02                     jmp 0x46c7cd
0046c7cb 33c0                     xor eax, eax
0046c7cd 3bc6                     cmp eax, esi
0046c7cf c7442444ffffffff         mov dword ptr [esp + 0x44], 0xffffffff
0046c7d7 a3a0e98000               mov dword ptr [0x80e9a0], eax
0046c7dc 0f85b2000000             jne 0x46c894
0046c7e2 68ae000000               push 0xae
0046c7e7 83ec08                   sub esp, 8
0046c7ea 8bcc                     mov ecx, esp
0046c7ec 8964241c                 mov dword ptr [esp + 0x1c], esp
0046c7f0 6898798000               push 0x807998
0046c7f5 e8a66afaff               call 0x4132a0
0046c7fa 56                       push esi
0046c7fb 6a01                     push 1
0046c7fd 8d4c243c                 lea ecx, [esp + 0x3c]
0046c801 e87ad3fdff               call 0x449b80
0046c806 8bd8                     mov ebx, eax
0046c808 8b03                     mov eax, dword ptr [ebx]
0046c80a c744244401000000         mov dword ptr [esp + 0x44], 1
0046c812 89442414                 mov dword ptr [esp + 0x14], eax
0046c816 8b4b04                   mov ecx, dword ptr [ebx + 4]
0046c819 894c2418                 mov dword ptr [esp + 0x18], ecx
0046c81d 8974241c                 mov dword ptr [esp + 0x1c], esi
0046c821 6689742420               mov word ptr [esp + 0x20], si
0046c826 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0046c82a 8d4c241c                 lea ecx, [esp + 0x1c]
0046c82e 8d5501                   lea edx, [ebp + 1]
0046c831 52                       push edx
0046c832 e8e927ffff               call 0x45f020
0046c837 8b4308                   mov eax, dword ptr [ebx + 8]
0046c83a 3bc6                     cmp eax, esi
0046c83c 7505                     jne 0x46c843
0046c83e b8d4988000               mov eax, 0x8098d4
0046c843 8bf8                     mov edi, eax
0046c845 83c9ff                   or ecx, 0xffffffff
0046c848 33c0                     xor eax, eax
0046c84a 8d542414                 lea edx, [esp + 0x14]
0046c84e f2ae                     repne scasb al, byte ptr es:[edi]
0046c850 f7d1                     not ecx
0046c852 2bf9                     sub edi, ecx
0046c854 68e8987f00               push 0x7f98e8
0046c859 8bc1                     mov eax, ecx
0046c85b 8bf7                     mov esi, edi
0046c85d 8b7c2420                 mov edi, dword ptr [esp + 0x20]
0046c861 52                       push edx
0046c862 c1e902                   shr ecx, 2
0046c865 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0046c867 8bc8                     mov ecx, eax
0046c869 83e103                   and ecx, 3
0046c86c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0046c86e 66896c2428               mov word ptr [esp + 0x28], bp
0046c873 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
0046c876 894c242c                 mov dword ptr [esp + 0x2c], ecx
0046c87a e8ab1e3700               call 0x7de72a
0046c87f 8b442430                 mov eax, dword ptr [esp + 0x30]
0046c883 c7442444ffffffff         mov dword ptr [esp + 0x44], 0xffffffff
0046c88b 50                       push eax
0046c88c e84f113700               call 0x7dd9e0
0046c891 83c404                   add esp, 4
0046c894 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
0046c898 a1a0e98000               mov eax, dword ptr [0x80e9a0]
0046c89d 5f                       pop edi
0046c89e 5e                       pop esi
0046c89f 5d                       pop ebp
0046c8a0 64890d00000000           mov dword ptr fs:[0], ecx
0046c8a7 5b                       pop ebx
0046c8a8 83c438                   add esp, 0x38
0046c8ab c3                       ret 
