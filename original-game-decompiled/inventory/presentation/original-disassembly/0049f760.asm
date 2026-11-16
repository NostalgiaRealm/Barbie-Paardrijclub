; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0049f760; retained body ranges 0049f760-0049fb4f
; range 0049f760-0049fb4f
0049f760 6aff                     push -1
0049f762 68c0e77e00               push 0x7ee7c0
0049f767 64a100000000             mov eax, dword ptr fs:[0]
0049f76d 50                       push eax
0049f76e 64892500000000           mov dword ptr fs:[0], esp
0049f775 83ec40                   sub esp, 0x40
0049f778 53                       push ebx
0049f779 55                       push ebp
0049f77a 56                       push esi
0049f77b 57                       push edi
0049f77c 8be9                     mov ebp, ecx
0049f77e 6a01                     push 1
0049f780 896c2428                 mov dword ptr [esp + 0x28], ebp
0049f784 e867c7fcff               call 0x46bef0
0049f789 33db                     xor ebx, ebx
0049f78b 8bcd                     mov ecx, ebp
0049f78d 895c2458                 mov dword ptr [esp + 0x58], ebx
0049f791 c7450060637f00           mov dword ptr [ebp], 0x7f6360
0049f798 895d44                   mov dword ptr [ebp + 0x44], ebx
0049f79b 66895d1c                 mov word ptr [ebp + 0x1c], bx
0049f79f 66895d42                 mov word ptr [ebp + 0x42], bx
0049f7a3 e8480f0000               call 0x4a06f0
0049f7a8 8b7514                   mov esi, dword ptr [ebp + 0x14]
0049f7ab 895d10                   mov dword ptr [ebp + 0x10], ebx
0049f7ae 89742410                 mov dword ptr [esp + 0x10], esi
0049f7b2 66895d38                 mov word ptr [ebp + 0x38], bx
0049f7b6 e8555cfcff               call 0x465410
0049f7bb 8b10                     mov edx, dword ptr [eax]
0049f7bd 6a03                     push 3
0049f7bf 6840424c00               push 0x4c4240
0049f7c4 8bc8                     mov ecx, eax
0049f7c6 ff5210                   call dword ptr [edx + 0x10]
0049f7c9 e8425cfcff               call 0x465410
0049f7ce 8b10                     mov edx, dword ptr [eax]
0049f7d0 6a01                     push 1
0049f7d2 6880824900               push 0x498280
0049f7d7 8bc8                     mov ecx, eax
0049f7d9 ff5210                   call dword ptr [edx + 0x10]
0049f7dc 53                       push ebx
0049f7dd 53                       push ebx
0049f7de 53                       push ebx
0049f7df 68f8798000               push 0x8079f8
0049f7e4 66c745200a00             mov word ptr [ebp + 0x20], 0xa
0049f7ea 66c745220200             mov word ptr [ebp + 0x22], 2
0049f7f0 ff1554007f00             call dword ptr [0x7f0054]
0049f7f6 8bf8                     mov edi, eax
0049f7f8 3bfb                     cmp edi, ebx
0049f7fa 0f8582000000             jne 0x49f882
0049f800 6a5c                     push 0x5c
0049f802 83ec08                   sub esp, 8
0049f805 8bcc                     mov ecx, esp
0049f807 8964242c                 mov dword ptr [esp + 0x2c], esp
0049f80b 6888848000               push 0x808488
0049f810 e88b3af7ff               call 0x4132a0
0049f815 885c2464                 mov byte ptr [esp + 0x64], bl
0049f819 ff1514027f00             call dword ptr [0x7f0214]
0049f81f 50                       push eax
0049f820 6a0f                     push 0xf
0049f822 8d4c2450                 lea ecx, [esp + 0x50]
0049f826 e855a3faff               call 0x449b80
0049f82b 89442414                 mov dword ptr [esp + 0x14], eax
0049f82f 8b08                     mov ecx, dword ptr [eax]
0049f831 83c008                   add eax, 8
0049f834 894c2428                 mov dword ptr [esp + 0x28], ecx
0049f838 8b50fc                   mov edx, dword ptr [eax - 4]
0049f83b 50                       push eax
0049f83c 8d4c2434                 lea ecx, [esp + 0x34]
0049f840 c644245c02               mov byte ptr [esp + 0x5c], 2
0049f845 89542430                 mov dword ptr [esp + 0x30], edx
0049f849 895c2434                 mov dword ptr [esp + 0x34], ebx
0049f84d 66895c2438               mov word ptr [esp + 0x38], bx
0049f852 e89927f6ff               call 0x401ff0
0049f857 8b442414                 mov eax, dword ptr [esp + 0x14]
0049f85b 8d542428                 lea edx, [esp + 0x28]
0049f85f 68e8987f00               push 0x7f98e8
0049f864 52                       push edx
0049f865 8b4810                   mov ecx, dword ptr [eax + 0x10]
0049f868 894c2440                 mov dword ptr [esp + 0x40], ecx
0049f86c e8b9ee3300               call 0x7de72a
0049f871 8b442444                 mov eax, dword ptr [esp + 0x44]
0049f875 885c2458                 mov byte ptr [esp + 0x58], bl
0049f879 50                       push eax
0049f87a e861e13300               call 0x7dd9e0
0049f87f 83c404                   add esp, 4
0049f882 897e08                   mov dword ptr [esi + 8], edi
0049f885 8d7e0c                   lea edi, [esi + 0xc]
0049f888 53                       push ebx
0049f889 57                       push edi
0049f88a 895d0c                   mov dword ptr [ebp + 0xc], ebx
0049f88d 53                       push ebx
0049f88e 895e14                   mov dword ptr [esi + 0x14], ebx
0049f891 897c2420                 mov dword ptr [esp + 0x20], edi
0049f895 e8369c3400               call 0x7e94d0
0049f89a 3bc3                     cmp eax, ebx
0049f89c 0f84bf000000             je 0x49f961
0049f8a2 6a64                     push 0x64
0049f8a4 83ec08                   sub esp, 8
0049f8a7 8bcc                     mov ecx, esp
0049f8a9 8964242c                 mov dword ptr [esp + 0x2c], esp
0049f8ad 6888848000               push 0x808488
0049f8b2 e8e939f7ff               call 0x4132a0
0049f8b7 53                       push ebx
0049f8b8 6a02                     push 2
0049f8ba 8d4c2450                 lea ecx, [esp + 0x50]
0049f8be e8bda2faff               call 0x449b80
0049f8c3 8bf0                     mov esi, eax
0049f8c5 8974241c                 mov dword ptr [esp + 0x1c], esi
0049f8c9 8b0e                     mov ecx, dword ptr [esi]
0049f8cb c644245803               mov byte ptr [esp + 0x58], 3
0049f8d0 894c2428                 mov dword ptr [esp + 0x28], ecx
0049f8d4 8b5604                   mov edx, dword ptr [esi + 4]
0049f8d7 8954242c                 mov dword ptr [esp + 0x2c], edx
0049f8db 895c2430                 mov dword ptr [esp + 0x30], ebx
0049f8df 66895c2434               mov word ptr [esp + 0x34], bx
0049f8e4 668b460c                 mov ax, word ptr [esi + 0xc]
0049f8e8 89442418                 mov dword ptr [esp + 0x18], eax
0049f8ec 40                       inc eax
0049f8ed 50                       push eax
0049f8ee 8d4c2434                 lea ecx, [esp + 0x34]
0049f8f2 e829f7fbff               call 0x45f020
0049f8f7 8b7608                   mov esi, dword ptr [esi + 8]
0049f8fa 3bf3                     cmp esi, ebx
0049f8fc 7505                     jne 0x49f903
0049f8fe bed4988000               mov esi, 0x8098d4
0049f903 8bfe                     mov edi, esi
0049f905 83c9ff                   or ecx, 0xffffffff
0049f908 33c0                     xor eax, eax
0049f90a 8b54241c                 mov edx, dword ptr [esp + 0x1c]
0049f90e f2ae                     repne scasb al, byte ptr es:[edi]
0049f910 f7d1                     not ecx
0049f912 2bf9                     sub edi, ecx
0049f914 68e8987f00               push 0x7f98e8
0049f919 8bc1                     mov eax, ecx
0049f91b 8bf7                     mov esi, edi
0049f91d 8b7c2434                 mov edi, dword ptr [esp + 0x34]
0049f921 c1e902                   shr ecx, 2
0049f924 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0049f926 8bc8                     mov ecx, eax
0049f928 83e103                   and ecx, 3
0049f92b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0049f92d 668b4c241c               mov cx, word ptr [esp + 0x1c]
0049f932 66894c2438               mov word ptr [esp + 0x38], cx
0049f937 8b4210                   mov eax, dword ptr [edx + 0x10]
0049f93a 8d4c242c                 lea ecx, [esp + 0x2c]
0049f93e 8944243c                 mov dword ptr [esp + 0x3c], eax
0049f942 51                       push ecx
0049f943 e8e2ed3300               call 0x7de72a
0049f948 8b542444                 mov edx, dword ptr [esp + 0x44]
0049f94c 885c2458                 mov byte ptr [esp + 0x58], bl
0049f950 52                       push edx
0049f951 e88ae03300               call 0x7dd9e0
0049f956 8b742414                 mov esi, dword ptr [esp + 0x14]
0049f95a 8b7c2418                 mov edi, dword ptr [esp + 0x18]
0049f95e 83c404                   add esp, 4
0049f961 8b0da0538200             mov ecx, dword ptr [0x8253a0]
0049f967 3bcb                     cmp ecx, ebx
0049f969 894c2420                 mov dword ptr [esp + 0x20], ecx
0049f96d 0f85c3000000             jne 0x49fa36
0049f973 6a6d                     push 0x6d
0049f975 83ec08                   sub esp, 8
0049f978 8bcc                     mov ecx, esp
0049f97a 89642428                 mov dword ptr [esp + 0x28], esp
0049f97e 6888848000               push 0x808488
0049f983 e81839f7ff               call 0x4132a0
0049f988 53                       push ebx
0049f989 6a06                     push 6
0049f98b 8d4c2450                 lea ecx, [esp + 0x50]
0049f98f e8eca1faff               call 0x449b80
0049f994 8bf0                     mov esi, eax
0049f996 89742418                 mov dword ptr [esp + 0x18], esi
0049f99a 8b06                     mov eax, dword ptr [esi]
0049f99c c644245804               mov byte ptr [esp + 0x58], 4
0049f9a1 89442428                 mov dword ptr [esp + 0x28], eax
0049f9a5 8b4e04                   mov ecx, dword ptr [esi + 4]
0049f9a8 894c242c                 mov dword ptr [esp + 0x2c], ecx
0049f9ac 895c2430                 mov dword ptr [esp + 0x30], ebx
0049f9b0 66895c2434               mov word ptr [esp + 0x34], bx
0049f9b5 668b460c                 mov ax, word ptr [esi + 0xc]
0049f9b9 8944241c                 mov dword ptr [esp + 0x1c], eax
0049f9bd 40                       inc eax
0049f9be 50                       push eax
0049f9bf 8d4c2434                 lea ecx, [esp + 0x34]
0049f9c3 e858f6fbff               call 0x45f020
0049f9c8 8b7608                   mov esi, dword ptr [esi + 8]
0049f9cb 3bf3                     cmp esi, ebx
0049f9cd 7505                     jne 0x49f9d4
0049f9cf bed4988000               mov esi, 0x8098d4
0049f9d4 8bfe                     mov edi, esi
0049f9d6 83c9ff                   or ecx, 0xffffffff
0049f9d9 33c0                     xor eax, eax
0049f9db 68e8987f00               push 0x7f98e8
0049f9e0 f2ae                     repne scasb al, byte ptr es:[edi]
0049f9e2 f7d1                     not ecx
0049f9e4 2bf9                     sub edi, ecx
0049f9e6 668b442420               mov ax, word ptr [esp + 0x20]
0049f9eb 8bd1                     mov edx, ecx
0049f9ed 8bf7                     mov esi, edi
0049f9ef 8b7c2434                 mov edi, dword ptr [esp + 0x34]
0049f9f3 c1e902                   shr ecx, 2
0049f9f6 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0049f9f8 8bca                     mov ecx, edx
0049f9fa 83e103                   and ecx, 3
0049f9fd f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0049f9ff 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0049fa03 6689442438               mov word ptr [esp + 0x38], ax
0049fa08 8d44242c                 lea eax, [esp + 0x2c]
0049fa0c 8b5110                   mov edx, dword ptr [ecx + 0x10]
0049fa0f 50                       push eax
0049fa10 89542440                 mov dword ptr [esp + 0x40], edx
0049fa14 e811ed3300               call 0x7de72a
0049fa19 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
0049fa1d 885c2458                 mov byte ptr [esp + 0x58], bl
0049fa21 51                       push ecx
0049fa22 e8b9df3300               call 0x7dd9e0
0049fa27 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
0049fa2b 8b742414                 mov esi, dword ptr [esp + 0x14]
0049fa2f 8b7c2418                 mov edi, dword ptr [esp + 0x18]
0049fa33 83c404                   add esp, 4
0049fa36 8b07                     mov eax, dword ptr [edi]
0049fa38 6a08                     push 8
0049fa3a 51                       push ecx
0049fa3b 50                       push eax
0049fa3c 8b10                     mov edx, dword ptr [eax]
0049fa3e ff5250                   call dword ptr [edx + 0x50]
0049fa41 6a01                     push 1
0049fa43 8bcd                     mov ecx, ebp
0049fa45 e866040000               call 0x49feb0
0049fa4a 8bcd                     mov ecx, ebp
0049fa4c e82f130000               call 0x4a0d80
0049fa51 8b3f                     mov edi, dword ptr [edi]
0049fa53 8d4610                   lea eax, [esi + 0x10]
0049fa56 50                       push eax
0049fa57 6870727f00               push 0x7f7270
0049fa5c 8b0f                     mov ecx, dword ptr [edi]
0049fa5e 57                       push edi
0049fa5f 8918                     mov dword ptr [eax], ebx
0049fa61 ff11                     call dword ptr [ecx]
0049fa63 3bc3                     cmp eax, ebx
0049fa65 0f84b7000000             je 0x49fb22
0049fa6b 6a7a                     push 0x7a
0049fa6d 83ec08                   sub esp, 8
0049fa70 8bcc                     mov ecx, esp
0049fa72 8964242c                 mov dword ptr [esp + 0x2c], esp
0049fa76 6888848000               push 0x808488
0049fa7b e82038f7ff               call 0x4132a0
0049fa80 53                       push ebx
0049fa81 6a06                     push 6
0049fa83 8d4c2450                 lea ecx, [esp + 0x50]
0049fa87 e8f4a0faff               call 0x449b80
0049fa8c 8bf0                     mov esi, eax
0049fa8e 8974241c                 mov dword ptr [esp + 0x1c], esi
0049fa92 8b16                     mov edx, dword ptr [esi]
0049fa94 8d4c2430                 lea ecx, [esp + 0x30]
0049fa98 89542428                 mov dword ptr [esp + 0x28], edx
0049fa9c 8b4604                   mov eax, dword ptr [esi + 4]
0049fa9f 8944242c                 mov dword ptr [esp + 0x2c], eax
0049faa3 895c2430                 mov dword ptr [esp + 0x30], ebx
0049faa7 66895c2434               mov word ptr [esp + 0x34], bx
0049faac 668b460c                 mov ax, word ptr [esi + 0xc]
0049fab0 89442420                 mov dword ptr [esp + 0x20], eax
0049fab4 40                       inc eax
0049fab5 50                       push eax
0049fab6 c644245c05               mov byte ptr [esp + 0x5c], 5
0049fabb e860f5fbff               call 0x45f020
0049fac0 8b7608                   mov esi, dword ptr [esi + 8]
0049fac3 3bf3                     cmp esi, ebx
0049fac5 7505                     jne 0x49facc
0049fac7 bed4988000               mov esi, 0x8098d4
0049facc 8bfe                     mov edi, esi
0049face 83c9ff                   or ecx, 0xffffffff
0049fad1 33c0                     xor eax, eax
0049fad3 68e8987f00               push 0x7f98e8
0049fad8 f2ae                     repne scasb al, byte ptr es:[edi]
0049fada f7d1                     not ecx
0049fadc 2bf9                     sub edi, ecx
0049fade 668b442424               mov ax, word ptr [esp + 0x24]
0049fae3 8bd1                     mov edx, ecx
0049fae5 8bf7                     mov esi, edi
0049fae7 8b7c2434                 mov edi, dword ptr [esp + 0x34]
0049faeb c1e902                   shr ecx, 2
0049faee f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0049faf0 8bca                     mov ecx, edx
0049faf2 83e103                   and ecx, 3
0049faf5 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0049faf7 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0049fafb 6689442438               mov word ptr [esp + 0x38], ax
0049fb00 8d44242c                 lea eax, [esp + 0x2c]
0049fb04 8b5110                   mov edx, dword ptr [ecx + 0x10]
0049fb07 50                       push eax
0049fb08 89542440                 mov dword ptr [esp + 0x40], edx
0049fb0c e819ec3300               call 0x7de72a
0049fb11 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
0049fb15 885c2458                 mov byte ptr [esp + 0x58], bl
0049fb19 51                       push ecx
0049fb1a e8c1de3300               call 0x7dd9e0
0049fb1f 83c404                   add esp, 4
0049fb22 8b35a0e98000             mov esi, dword ptr [0x80e9a0]
0049fb28 8bcd                     mov ecx, ebp
0049fb2a 892da0e98000             mov dword ptr [0x80e9a0], ebp
0049fb30 e88b130000               call 0x4a0ec0
0049fb35 8b4c2450                 mov ecx, dword ptr [esp + 0x50]
0049fb39 8935a0e98000             mov dword ptr [0x80e9a0], esi
0049fb3f 5f                       pop edi
0049fb40 8bc5                     mov eax, ebp
0049fb42 5e                       pop esi
0049fb43 5d                       pop ebp
0049fb44 64890d00000000           mov dword ptr fs:[0], ecx
0049fb4b 5b                       pop ebx
0049fb4c 83c44c                   add esp, 0x4c
0049fb4f c3                       ret 
