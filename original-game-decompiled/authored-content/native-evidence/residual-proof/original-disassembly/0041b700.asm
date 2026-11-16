0041b700 6aff                     push -1
0041b702 6864a87e00               push 0x7ea864
0041b707 64a100000000             mov eax, dword ptr fs:[0]
0041b70d 50                       push eax
0041b70e 64892500000000           mov dword ptr fs:[0], esp
0041b715 51                       push ecx
0041b716 8b442418                 mov eax, dword ptr [esp + 0x18]
0041b71a 53                       push ebx
0041b71b 55                       push ebp
0041b71c 8b6c241c                 mov ebp, dword ptr [esp + 0x1c]
0041b720 56                       push esi
0041b721 57                       push edi
0041b722 33ff                     xor edi, edi
0041b724 8bf1                     mov esi, ecx
0041b726 57                       push edi
0041b727 50                       push eax
0041b728 55                       push ebp
0041b729 8974241c                 mov dword ptr [esp + 0x1c], esi
0041b72d e87ea80200               call 0x445fb0
0041b732 89bee0000000             mov dword ptr [esi + 0xe0], edi
0041b738 8b15d49f8000             mov edx, dword ptr [0x809fd4]
0041b73e a1d09f8000               mov eax, dword ptr [0x809fd0]
0041b743 42                       inc edx
0041b744 3bc7                     cmp eax, edi
0041b746 897c241c                 mov dword ptr [esp + 0x1c], edi
0041b74a 8915d49f8000             mov dword ptr [0x809fd4], edx
0041b750 740a                     je 0x41b75c
0041b752 8b08                     mov ecx, dword ptr [eax]
0041b754 890dd09f8000             mov dword ptr [0x809fd0], ecx
0041b75a eb5c                     jmp 0x41b7b8
0041b75c 8b0dcc9f8000             mov ecx, dword ptr [0x809fcc]
0041b762 a1c89f8000               mov eax, dword ptr [0x809fc8]
0041b767 3bc8                     cmp ecx, eax
0041b769 7542                     jne 0x41b7ad
0041b76b 6a08                     push 8
0041b76d e879223c00               call 0x7dd9eb
0041b772 68fc0f0000               push 0xffc
0041b777 8bd8                     mov ebx, eax
0041b779 e86d223c00               call 0x7dd9eb
0041b77e 894304                   mov dword ptr [ebx + 4], eax
0041b781 8b15c49f8000             mov edx, dword ptr [0x809fc4]
0041b787 8913                     mov dword ptr [ebx], edx
0041b789 891dc49f8000             mov dword ptr [0x809fc4], ebx
0041b78f 8b5b04                   mov ebx, dword ptr [ebx + 4]
0041b792 83c408                   add esp, 8
0041b795 8d83fc0f0000             lea eax, [ebx + 0xffc]
0041b79b a3c89f8000               mov dword ptr [0x809fc8], eax
0041b7a0 8bc3                     mov eax, ebx
0041b7a2 83c30c                   add ebx, 0xc
0041b7a5 891dcc9f8000             mov dword ptr [0x809fcc], ebx
0041b7ab eb0b                     jmp 0x41b7b8
0041b7ad 8bc1                     mov eax, ecx
0041b7af 83c10c                   add ecx, 0xc
0041b7b2 890dcc9f8000             mov dword ptr [0x809fcc], ecx
0041b7b8 8986dc000000             mov dword ptr [esi + 0xdc], eax
0041b7be 8900                     mov dword ptr [eax], eax
0041b7c0 8b86dc000000             mov eax, dword ptr [esi + 0xdc]
0041b7c6 894004                   mov dword ptr [eax + 4], eax
0041b7c9 89be0c010000             mov dword ptr [esi + 0x10c], edi
0041b7cf 89be10010000             mov dword ptr [esi + 0x110], edi
0041b7d5 c706341f7f00             mov dword ptr [esi], 0x7f1f34
0041b7db c7460c2c1f7f00           mov dword ptr [esi + 0xc], 0x7f1f2c
0041b7e2 c74618201f7f00           mov dword ptr [esi + 0x18], 0x7f1f20
0041b7e9 c7466c181f7f00           mov dword ptr [esi + 0x6c], 0x7f1f18
0041b7f0 c7467c081f7f00           mov dword ptr [esi + 0x7c], 0x7f1f08
0041b7f7 6689bebc010000           mov word ptr [esi + 0x1bc], di
0041b7fe bb01000000               mov ebx, 1
0041b803 6689be9c010000           mov word ptr [esi + 0x19c], di
0041b80a c644241c02               mov byte ptr [esp + 0x1c], 2
0041b80f 66899eb4010000           mov word ptr [esi + 0x1b4], bx
0041b816 89be6c010000             mov dword ptr [esi + 0x16c], edi
0041b81c 89be68010000             mov dword ptr [esi + 0x168], edi
0041b822 89aeb8010000             mov dword ptr [esi + 0x1b8], ebp
0041b828 89bee8000000             mov dword ptr [esi + 0xe8], edi
0041b82e 89bef4000000             mov dword ptr [esi + 0xf4], edi
0041b834 89bef0000000             mov dword ptr [esi + 0xf0], edi
0041b83a 6689bef8000000           mov word ptr [esi + 0xf8], di
0041b841 6689befc000000           mov word ptr [esi + 0xfc], di
0041b848 89be5c010000             mov dword ptr [esi + 0x15c], edi
0041b84e 89be58010000             mov dword ptr [esi + 0x158], edi
0041b854 89be64010000             mov dword ptr [esi + 0x164], edi
0041b85a c7866001000080020000     mov dword ptr [esi + 0x160], 0x280
0041b864 e8170f0500               call 0x46c780
0041b869 8b10                     mov edx, dword ptr [eax]
0041b86b 8bc8                     mov ecx, eax
0041b86d ff523c                   call dword ptr [edx + 0x3c]
0041b870 f7d8                     neg eax
0041b872 1bc0                     sbb eax, eax
0041b874 b903000000               mov ecx, 3
0041b879 f7d8                     neg eax
0041b87b 668986fa000000           mov word ptr [esi + 0xfa], ax
0041b882 8b8694000000             mov eax, dword ptr [esi + 0x94]
0041b888 8b80a8000000             mov eax, dword ptr [eax + 0xa8]
0041b88e 39481c                   cmp dword ptr [eax + 0x1c], ecx
0041b891 7404                     je 0x41b897
0041b893 66895814                 mov word ptr [eax + 0x14], bx
0041b897 89481c                   mov dword ptr [eax + 0x1c], ecx
0041b89a 89beec000000             mov dword ptr [esi + 0xec], edi
0041b8a0 6689bec4000000           mov word ptr [esi + 0xc4], di
0041b8a7 6689beca000000           mov word ptr [esi + 0xca], di
0041b8ae 6689becc000000           mov word ptr [esi + 0xcc], di
0041b8b5 6689bec6000000           mov word ptr [esi + 0xc6], di
0041b8bc 6689bec8000000           mov word ptr [esi + 0xc8], di
0041b8c3 6689bece000000           mov word ptr [esi + 0xce], di
0041b8ca 6689be7c010000           mov word ptr [esi + 0x17c], di
0041b8d1 6689be88010000           mov word ptr [esi + 0x188], di
0041b8d8 89be78010000             mov dword ptr [esi + 0x178], edi
0041b8de 89be80010000             mov dword ptr [esi + 0x180], edi
0041b8e4 6689be70010000           mov word ptr [esi + 0x170], di
0041b8eb 89be8c010000             mov dword ptr [esi + 0x18c], edi
0041b8f1 89be74010000             mov dword ptr [esi + 0x174], edi
0041b8f7 6689be94010000           mov word ptr [esi + 0x194], di
0041b8fe 89bed8000000             mov dword ptr [esi + 0xd8], edi
0041b904 89bed4000000             mov dword ptr [esi + 0xd4], edi
0041b90a 393d3c9f8000             cmp dword ptr [0x809f3c], edi
0041b910 0f859f020000             jne 0x41bbb5
0041b916 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0041b91c 53                       push ebx
0041b91d 53                       push ebx
0041b91e 68582b8000               push 0x802b58
0041b923 e8c8190300               call 0x44d2f0
0041b928 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0041b92e 53                       push ebx
0041b92f 53                       push ebx
0041b930 68442b8000               push 0x802b44
0041b935 e8b6190300               call 0x44d2f0
0041b93a 57                       push edi
0041b93b 6844068000               push 0x800644
0041b940 8bce                     mov ecx, esi
0041b942 e8d9160000               call 0x41d020
0041b947 57                       push edi
0041b948 683c2b8000               push 0x802b3c
0041b94d 8bce                     mov ecx, esi
0041b94f a33c9f8000               mov dword ptr [0x809f3c], eax
0041b954 e8c7160000               call 0x41d020
0041b959 57                       push edi
0041b95a 68302b8000               push 0x802b30
0041b95f 8bce                     mov ecx, esi
0041b961 a3409f8000               mov dword ptr [0x809f40], eax
0041b966 e8b5160000               call 0x41d020
0041b96b 57                       push edi
0041b96c 68242b8000               push 0x802b24
0041b971 8bce                     mov ecx, esi
0041b973 a3449f8000               mov dword ptr [0x809f44], eax
0041b978 e8a3160000               call 0x41d020
0041b97d 57                       push edi
0041b97e 68142b8000               push 0x802b14
0041b983 8bce                     mov ecx, esi
0041b985 a3489f8000               mov dword ptr [0x809f48], eax
0041b98a e891160000               call 0x41d020
0041b98f 57                       push edi
0041b990 68082b8000               push 0x802b08
0041b995 8bce                     mov ecx, esi
0041b997 a34c9f8000               mov dword ptr [0x809f4c], eax
0041b99c e87f160000               call 0x41d020
0041b9a1 57                       push edi
0041b9a2 68d4148000               push 0x8014d4
0041b9a7 8bce                     mov ecx, esi
0041b9a9 a3509f8000               mov dword ptr [0x809f50], eax
0041b9ae e86d160000               call 0x41d020
0041b9b3 57                       push edi
0041b9b4 6828068000               push 0x800628
0041b9b9 8bce                     mov ecx, esi
0041b9bb a3549f8000               mov dword ptr [0x809f54], eax
0041b9c0 e85b160000               call 0x41d020
0041b9c5 57                       push edi
0041b9c6 68e0148000               push 0x8014e0
0041b9cb 8bce                     mov ecx, esi
0041b9cd a3589f8000               mov dword ptr [0x809f58], eax
0041b9d2 e849160000               call 0x41d020
0041b9d7 57                       push edi
0041b9d8 68fc2a8000               push 0x802afc
0041b9dd 8bce                     mov ecx, esi
0041b9df a35c9f8000               mov dword ptr [0x809f5c], eax
0041b9e4 e837160000               call 0x41d020
0041b9e9 57                       push edi
0041b9ea 68f02a8000               push 0x802af0
0041b9ef 8bce                     mov ecx, esi
0041b9f1 a3609f8000               mov dword ptr [0x809f60], eax
0041b9f6 e825160000               call 0x41d020
0041b9fb 57                       push edi
0041b9fc 68ac148000               push 0x8014ac
0041ba01 8bce                     mov ecx, esi
0041ba03 a3649f8000               mov dword ptr [0x809f64], eax
0041ba08 e813160000               call 0x41d020
0041ba0d 57                       push edi
0041ba0e 68bc148000               push 0x8014bc
0041ba13 8bce                     mov ecx, esi
0041ba15 a3689f8000               mov dword ptr [0x809f68], eax
0041ba1a e801160000               call 0x41d020
0041ba1f 57                       push edi
0041ba20 68a0148000               push 0x8014a0
0041ba25 8bce                     mov ecx, esi
0041ba27 a36c9f8000               mov dword ptr [0x809f6c], eax
0041ba2c e8ef150000               call 0x41d020
0041ba31 a3709f8000               mov dword ptr [0x809f70], eax
0041ba36 57                       push edi
0041ba37 6894148000               push 0x801494
0041ba3c 8bce                     mov ecx, esi
0041ba3e e8dd150000               call 0x41d020
0041ba43 57                       push edi
0041ba44 68b4148000               push 0x8014b4
0041ba49 8bce                     mov ecx, esi
0041ba4b a3749f8000               mov dword ptr [0x809f74], eax
0041ba50 e8cb150000               call 0x41d020
0041ba55 57                       push edi
0041ba56 68c8148000               push 0x8014c8
0041ba5b 8bce                     mov ecx, esi
0041ba5d a3789f8000               mov dword ptr [0x809f78], eax
0041ba62 e8b9150000               call 0x41d020
0041ba67 57                       push edi
0041ba68 6834068000               push 0x800634
0041ba6d 8bce                     mov ecx, esi
0041ba6f a37c9f8000               mov dword ptr [0x809f7c], eax
0041ba74 e8a7150000               call 0x41d020
0041ba79 57                       push edi
0041ba7a 68e42a8000               push 0x802ae4
0041ba7f 8bce                     mov ecx, esi
0041ba81 a3809f8000               mov dword ptr [0x809f80], eax
0041ba86 e895150000               call 0x41d020
0041ba8b 57                       push edi
0041ba8c 68d82a8000               push 0x802ad8
0041ba91 8bce                     mov ecx, esi
0041ba93 a3849f8000               mov dword ptr [0x809f84], eax
0041ba98 e883150000               call 0x41d020
0041ba9d 57                       push edi
0041ba9e 68c82a8000               push 0x802ac8
0041baa3 8bce                     mov ecx, esi
0041baa5 a3889f8000               mov dword ptr [0x809f88], eax
0041baaa e871150000               call 0x41d020
0041baaf 57                       push edi
0041bab0 68b82a8000               push 0x802ab8
0041bab5 8bce                     mov ecx, esi
0041bab7 a38c9f8000               mov dword ptr [0x809f8c], eax
0041babc e85f150000               call 0x41d020
0041bac1 57                       push edi
0041bac2 68ac2a8000               push 0x802aac
0041bac7 8bce                     mov ecx, esi
0041bac9 a3909f8000               mov dword ptr [0x809f90], eax
0041bace e84d150000               call 0x41d020
0041bad3 57                       push edi
0041bad4 68ec018000               push 0x8001ec
0041bad9 8bce                     mov ecx, esi
0041badb a3949f8000               mov dword ptr [0x809f94], eax
0041bae0 e83b150000               call 0x41d020
0041bae5 57                       push edi
0041bae6 6818068000               push 0x800618
0041baeb 8bce                     mov ecx, esi
0041baed a3989f8000               mov dword ptr [0x809f98], eax
0041baf2 e829150000               call 0x41d020
0041baf7 57                       push edi
0041baf8 68f8018000               push 0x8001f8
0041bafd 8bce                     mov ecx, esi
0041baff a39c9f8000               mov dword ptr [0x809f9c], eax
0041bb04 e817150000               call 0x41d020
0041bb09 57                       push edi
0041bb0a 689c2a8000               push 0x802a9c
0041bb0f 8bce                     mov ecx, esi
0041bb11 a3a09f8000               mov dword ptr [0x809fa0], eax
0041bb16 e805150000               call 0x41d020
0041bb1b 57                       push edi
0041bb1c 68902a8000               push 0x802a90
0041bb21 8bce                     mov ecx, esi
0041bb23 a3a49f8000               mov dword ptr [0x809fa4], eax
0041bb28 e8f3140000               call 0x41d020
0041bb2d 57                       push edi
0041bb2e 68bc018000               push 0x8001bc
0041bb33 8bce                     mov ecx, esi
0041bb35 a3a89f8000               mov dword ptr [0x809fa8], eax
0041bb3a e8e1140000               call 0x41d020
0041bb3f 57                       push edi
0041bb40 68d4018000               push 0x8001d4
0041bb45 8bce                     mov ecx, esi
0041bb47 a3ac9f8000               mov dword ptr [0x809fac], eax
0041bb4c e8cf140000               call 0x41d020
0041bb51 57                       push edi
0041bb52 a3b09f8000               mov dword ptr [0x809fb0], eax
0041bb57 68b0018000               push 0x8001b0
0041bb5c 8bce                     mov ecx, esi
0041bb5e e8bd140000               call 0x41d020
0041bb63 57                       push edi
0041bb64 68a4018000               push 0x8001a4
0041bb69 8bce                     mov ecx, esi
0041bb6b a3b49f8000               mov dword ptr [0x809fb4], eax
0041bb70 e8ab140000               call 0x41d020
0041bb75 57                       push edi
0041bb76 68c8018000               push 0x8001c8
0041bb7b 8bce                     mov ecx, esi
0041bb7d a3b89f8000               mov dword ptr [0x809fb8], eax
0041bb82 e899140000               call 0x41d020
0041bb87 57                       push edi
0041bb88 68e0018000               push 0x8001e0
0041bb8d 8bce                     mov ecx, esi
0041bb8f a3bc9f8000               mov dword ptr [0x809fbc], eax
0041bb94 e887140000               call 0x41d020
0041bb99 a3c09f8000               mov dword ptr [0x809fc0], eax
0041bb9e bf3c9f8000               mov edi, 0x809f3c
0041bba3 8b0f                     mov ecx, dword ptr [edi]
0041bba5 8b11                     mov edx, dword ptr [ecx]
0041bba7 ff521c                   call dword ptr [edx + 0x1c]
0041bbaa 83c704                   add edi, 4
0041bbad 81ffc49f8000             cmp edi, 0x809fc4
0041bbb3 7cee                     jl 0x41bba3
0041bbb5 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0041bbbb 8b885c020000             mov ecx, dword ptr [eax + 0x25c]
0041bbc1 8b11                     mov edx, dword ptr [ecx]
0041bbc3 ff5218                   call dword ptr [edx + 0x18]
0041bbc6 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0041bbca 8bc6                     mov eax, esi
0041bbcc 5f                       pop edi
0041bbcd 5e                       pop esi
0041bbce 5d                       pop ebp
0041bbcf 5b                       pop ebx
0041bbd0 64890d00000000           mov dword ptr fs:[0], ecx
0041bbd7 83c410                   add esp, 0x10
0041bbda c20800                   ret 8
