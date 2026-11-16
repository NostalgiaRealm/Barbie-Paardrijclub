0040b730 64a100000000             mov eax, dword ptr fs:[0]
0040b736 6aff                     push -1
0040b738 686e9b7e00               push 0x7e9b6e
0040b73d 50                       push eax
0040b73e 64892500000000           mov dword ptr fs:[0], esp
0040b745 81ec88000000             sub esp, 0x88
0040b74b 53                       push ebx
0040b74c 8bd9                     mov ebx, ecx
0040b74e 6683bbc401000000         cmp word ptr [ebx + 0x1c4], 0
0040b756 0f8522020000             jne 0x40b97e
0040b75c b86c108000               mov eax, 0x80106c
0040b761 66c783c40100000100       mov word ptr [ebx + 0x1c4], 1
0040b76a 85c0                     test eax, eax
0040b76c 7423                     je 0x40b791
0040b76e 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
0040b774 6a00                     push 0
0040b776 6a00                     push 0
0040b778 6aff                     push -1
0040b77a 51                       push ecx
0040b77b 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
0040b781 6a00                     push 0
0040b783 6a01                     push 1
0040b785 6a00                     push 0
0040b787 6a00                     push 0
0040b789 6aff                     push -1
0040b78b 50                       push eax
0040b78c e80f0b0400               call 0x44c2a0
0040b791 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0040b797 56                       push esi
0040b798 57                       push edi
0040b799 8bb830030000             mov edi, dword ptr [eax + 0x330]
0040b79f 47                       inc edi
0040b7a0 89b830030000             mov dword ptr [eax + 0x330], edi
0040b7a6 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0040b7ac 8b15609a8000             mov edx, dword ptr [0x809a60]
0040b7b2 0570020000               add eax, 0x270
0040b7b7 52                       push edx
0040b7b8 50                       push eax
0040b7b9 e89265ffff               call 0x401d50
0040b7be 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0040b7c4 83c408                   add esp, 8
0040b7c7 05e4000000               add eax, 0xe4
0040b7cc 8b00                     mov eax, dword ptr [eax]
0040b7ce 85c0                     test eax, eax
0040b7d0 7505                     jne 0x40b7d7
0040b7d2 b8d4988000               mov eax, 0x8098d4
0040b7d7 8bf8                     mov edi, eax
0040b7d9 83c9ff                   or ecx, 0xffffffff
0040b7dc 33c0                     xor eax, eax
0040b7de 8d542410                 lea edx, [esp + 0x10]
0040b7e2 f2ae                     repne scasb al, byte ptr es:[edi]
0040b7e4 f7d1                     not ecx
0040b7e6 2bf9                     sub edi, ecx
0040b7e8 8bc1                     mov eax, ecx
0040b7ea 8bf7                     mov esi, edi
0040b7ec 8bfa                     mov edi, edx
0040b7ee c1e902                   shr ecx, 2
0040b7f1 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040b7f3 8bc8                     mov ecx, eax
0040b7f5 83e103                   and ecx, 3
0040b7f8 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040b7fa e883263d00               call 0x7dde82
0040b7ff 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
0040b805 66c7815e0300000100       mov word ptr [ecx + 0x35e], 1
0040b80e 8b93b8010000             mov edx, dword ptr [ebx + 0x1b8]
0040b814 8b8230030000             mov eax, dword ptr [edx + 0x330]
0040b81a 83f801                   cmp eax, 1
0040b81d 750b                     jne 0x40b82a
0040b81f 8d542410                 lea edx, [esp + 0x10]
0040b823 bf60108000               mov edi, 0x801060
0040b828 eb34                     jmp 0x40b85e
0040b82a 7e5d                     jle 0x40b889
0040b82c 99                       cdq 
0040b82d b903000000               mov ecx, 3
0040b832 f7f9                     idiv ecx
0040b834 83ea00                   sub edx, 0
0040b837 741c                     je 0x40b855
0040b839 4a                       dec edx
0040b83a 740e                     je 0x40b84a
0040b83c 4a                       dec edx
0040b83d 753c                     jne 0x40b87b
0040b83f 8d542410                 lea edx, [esp + 0x10]
0040b843 bf50108000               mov edi, 0x801050
0040b848 eb14                     jmp 0x40b85e
0040b84a 8d542410                 lea edx, [esp + 0x10]
0040b84e bf40108000               mov edi, 0x801040
0040b853 eb09                     jmp 0x40b85e
0040b855 8d542410                 lea edx, [esp + 0x10]
0040b859 bf30108000               mov edi, 0x801030
0040b85e 83c9ff                   or ecx, 0xffffffff
0040b861 33c0                     xor eax, eax
0040b863 f2ae                     repne scasb al, byte ptr es:[edi]
0040b865 f7d1                     not ecx
0040b867 2bf9                     sub edi, ecx
0040b869 8bc1                     mov eax, ecx
0040b86b 8bf7                     mov esi, edi
0040b86d 8bfa                     mov edi, edx
0040b86f c1e902                   shr ecx, 2
0040b872 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040b874 8bc8                     mov ecx, eax
0040b876 83e103                   and ecx, 3
0040b879 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040b87b 8bcb                     mov ecx, ebx
0040b87d e8ce010000               call 0x40ba50
0040b882 8bcb                     mov ecx, ebx
0040b884 e8272f0100               call 0x41e7b0
0040b889 6824010000               push 0x124
0040b88e e858213d00               call 0x7dd9eb
0040b893 83c404                   add esp, 4
0040b896 8944240c                 mov dword ptr [esp + 0xc], eax
0040b89a 5f                       pop edi
0040b89b c784249800000000000000   mov dword ptr [esp + 0x98], 0
0040b8a6 85c0                     test eax, eax
0040b8a8 5e                       pop esi
0040b8a9 740a                     je 0x40b8b5
0040b8ab 53                       push ebx
0040b8ac 8bc8                     mov ecx, eax
0040b8ae e84d4a0400               call 0x450300
0040b8b3 eb02                     jmp 0x40b8b7
0040b8b5 33c0                     xor eax, eax
0040b8b7 6a01                     push 1
0040b8b9 6860182300               push 0x231860
0040b8be 6a01                     push 1
0040b8c0 6a00                     push 0
0040b8c2 6a00                     push 0
0040b8c4 8d4c241c                 lea ecx, [esp + 0x1c]
0040b8c8 8983cc010000             mov dword ptr [ebx + 0x1cc], eax
0040b8ce 8b10                     mov edx, dword ptr [eax]
0040b8d0 6a00                     push 0
0040b8d2 51                       push ecx
0040b8d3 8bc8                     mov ecx, eax
0040b8d5 c78424b0000000ffffffff   mov dword ptr [esp + 0xb0], 0xffffffff
0040b8e0 ff92a0000000             call dword ptr [edx + 0xa0]
0040b8e6 85c0                     test eax, eax
0040b8e8 7521                     jne 0x40b90b
0040b8ea 6810108000               push 0x801010
0040b8ef ff1510027f00             call dword ptr [0x7f0210]
0040b8f5 5b                       pop ebx
0040b8f6 8b8c2488000000           mov ecx, dword ptr [esp + 0x88]
0040b8fd 64890d00000000           mov dword ptr fs:[0], ecx
0040b904 81c494000000             add esp, 0x94
0040b90a c3                       ret 
0040b90b 8b8bcc010000             mov ecx, dword ptr [ebx + 0x1cc]
0040b911 680000fa44               push 0x44fa0000
0040b916 6a00                     push 0
0040b918 6a00                     push 0
0040b91a 8b11                     mov edx, dword ptr [ecx]
0040b91c ff5204                   call dword ptr [edx + 4]
0040b91f 8b8bcc010000             mov ecx, dword ptr [ebx + 0x1cc]
0040b925 53                       push ebx
0040b926 8b01                     mov eax, dword ptr [ecx]
0040b928 ff5058                   call dword ptr [eax + 0x58]
0040b92b 8b8bcc010000             mov ecx, dword ptr [ebx + 0x1cc]
0040b931 c781f000000000000000     mov dword ptr [ecx + 0xf0], 0
0040b93b 8b93b8010000             mov edx, dword ptr [ebx + 0x1b8]
0040b941 8b8230030000             mov eax, dword ptr [edx + 0x330]
0040b947 83f801                   cmp eax, 1
0040b94a 7e32                     jle 0x40b97e
0040b94c 99                       cdq 
0040b94d b903000000               mov ecx, 3
0040b952 f7f9                     idiv ecx
0040b954 85d2                     test edx, edx
0040b956 7405                     je 0x40b95d
0040b958 83fa01                   cmp edx, 1
0040b95b 7521                     jne 0x40b97e
0040b95d 6a00                     push 0
0040b95f 685c0f8000               push 0x800f5c
0040b964 8bcb                     mov ecx, ebx
0040b966 e8b5160100               call 0x41d020
0040b96b 8b10                     mov edx, dword ptr [eax]
0040b96d 6a00                     push 0
0040b96f 680000c8c1               push 0xc1c80000
0040b974 6800004043               push 0x43400000
0040b979 8bc8                     mov ecx, eax
0040b97b ff5208                   call dword ptr [edx + 8]
0040b97e 8b8c248c000000           mov ecx, dword ptr [esp + 0x8c]
0040b985 5b                       pop ebx
0040b986 64890d00000000           mov dword ptr fs:[0], ecx
0040b98d 81c494000000             add esp, 0x94
0040b993 c3                       ret 
