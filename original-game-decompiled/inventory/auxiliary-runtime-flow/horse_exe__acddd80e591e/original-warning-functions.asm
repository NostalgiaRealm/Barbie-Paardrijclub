; FUNCTION 00403680
00403680 51                       push ecx
00403681 53                       push ebx
00403682 55                       push ebp
00403683 8be9                     mov ebp, ecx
00403685 56                       push esi
00403686 57                       push edi
00403687 33ff                     xor edi, edi
00403689 8b85480a0000             mov eax, dword ptr [ebp + 0xa48]
0040368f 8db5100a0000             lea esi, [ebp + 0xa10]
00403695 3bc7                     cmp eax, edi
00403697 7421                     je 0x4036ba
00403699 8b462c                   mov eax, dword ptr [esi + 0x2c]
0040369c 33db                     xor ebx, ebx
0040369e 3bc7                     cmp eax, edi
004036a0 7e18                     jle 0x4036ba
004036a2 8b4638                   mov eax, dword ptr [esi + 0x38]
004036a5 8b0498                   mov eax, dword ptr [eax + ebx*4]
004036a8 3bc7                     cmp eax, edi
004036aa 7406                     je 0x4036b2
004036ac 8b08                     mov ecx, dword ptr [eax]
004036ae 50                       push eax
004036af ff5108                   call dword ptr [ecx + 8]
004036b2 8b462c                   mov eax, dword ptr [esi + 0x2c]
004036b5 43                       inc ebx
004036b6 3bd8                     cmp ebx, eax
004036b8 7ce8                     jl 0x4036a2
004036ba bae4f04000               mov edx, 0x40f0e4
004036bf 897e38                   mov dword ptr [esi + 0x38], edi
004036c2 85d2                     test edx, edx
004036c4 897e1c                   mov dword ptr [esi + 0x1c], edi
004036c7 8d4e04                   lea ecx, [esi + 4]
004036ca 7507                     jne 0x4036d3
004036cc e82fd9ffff               call 0x401000
004036d1 eb0c                     jmp 0x4036df
004036d3 57                       push edi
004036d4 57                       push edi
004036d5 68e4f04000               push 0x40f0e4
004036da e811daffff               call 0x4010f0
004036df 8b4638                   mov eax, dword ptr [esi + 0x38]
004036e2 c7462c01000000           mov dword ptr [esi + 0x2c], 1
004036e9 3bc7                     cmp eax, edi
004036eb 8bce                     mov ecx, esi
004036ed 7407                     je 0x4036f6
004036ef e84c080000               call 0x403f40
004036f4 eb05                     jmp 0x4036fb
004036f6 e8b5060000               call 0x403db0
004036fb 8b85f40a0000             mov eax, dword ptr [ebp + 0xaf4]
00403701 8db5bc0a0000             lea esi, [ebp + 0xabc]
00403707 3bc7                     cmp eax, edi
00403709 7421                     je 0x40372c
0040370b 8b462c                   mov eax, dword ptr [esi + 0x2c]
0040370e 33db                     xor ebx, ebx
00403710 3bc7                     cmp eax, edi
00403712 7e18                     jle 0x40372c
00403714 8b4638                   mov eax, dword ptr [esi + 0x38]
00403717 8b0498                   mov eax, dword ptr [eax + ebx*4]
0040371a 3bc7                     cmp eax, edi
0040371c 7406                     je 0x403724
0040371e 8b08                     mov ecx, dword ptr [eax]
00403720 50                       push eax
00403721 ff5108                   call dword ptr [ecx + 8]
00403724 8b462c                   mov eax, dword ptr [esi + 0x2c]
00403727 43                       inc ebx
00403728 3bd8                     cmp ebx, eax
0040372a 7ce8                     jl 0x403714
0040372c bad8f04000               mov edx, 0x40f0d8
00403731 897e38                   mov dword ptr [esi + 0x38], edi
00403734 85d2                     test edx, edx
00403736 897e1c                   mov dword ptr [esi + 0x1c], edi
00403739 8d4e04                   lea ecx, [esi + 4]
0040373c 7507                     jne 0x403745
0040373e e8bdd8ffff               call 0x401000
00403743 eb0c                     jmp 0x403751
00403745 57                       push edi
00403746 57                       push edi
00403747 68d8f04000               push 0x40f0d8
0040374c e89fd9ffff               call 0x4010f0
00403751 8b4638                   mov eax, dword ptr [esi + 0x38]
00403754 c7462c01000000           mov dword ptr [esi + 0x2c], 1
0040375b 3bc7                     cmp eax, edi
0040375d 8bce                     mov ecx, esi
0040375f 7407                     je 0x403768
00403761 e8da070000               call 0x403f40
00403766 eb05                     jmp 0x40376d
00403768 e843060000               call 0x403db0
0040376d 8b85a00b0000             mov eax, dword ptr [ebp + 0xba0]
00403773 8db5680b0000             lea esi, [ebp + 0xb68]
00403779 3bc7                     cmp eax, edi
0040377b 7421                     je 0x40379e
0040377d 8b462c                   mov eax, dword ptr [esi + 0x2c]
00403780 33db                     xor ebx, ebx
00403782 3bc7                     cmp eax, edi
00403784 7e18                     jle 0x40379e
00403786 8b4638                   mov eax, dword ptr [esi + 0x38]
00403789 8b0498                   mov eax, dword ptr [eax + ebx*4]
0040378c 3bc7                     cmp eax, edi
0040378e 7406                     je 0x403796
00403790 8b08                     mov ecx, dword ptr [eax]
00403792 50                       push eax
00403793 ff5108                   call dword ptr [ecx + 8]
00403796 8b462c                   mov eax, dword ptr [esi + 0x2c]
00403799 43                       inc ebx
0040379a 3bd8                     cmp ebx, eax
0040379c 7ce8                     jl 0x403786
0040379e bae4f04000               mov edx, 0x40f0e4
004037a3 897e38                   mov dword ptr [esi + 0x38], edi
004037a6 85d2                     test edx, edx
004037a8 897e1c                   mov dword ptr [esi + 0x1c], edi
004037ab 8d4e04                   lea ecx, [esi + 4]
004037ae 7507                     jne 0x4037b7
004037b0 e84bd8ffff               call 0x401000
004037b5 eb0c                     jmp 0x4037c3
004037b7 57                       push edi
004037b8 57                       push edi
004037b9 68e4f04000               push 0x40f0e4
004037be e82dd9ffff               call 0x4010f0
004037c3 8b4638                   mov eax, dword ptr [esi + 0x38]
004037c6 c7462c01000000           mov dword ptr [esi + 0x2c], 1
004037cd 3bc7                     cmp eax, edi
004037cf 0f848b000000             je 0x403860
004037d5 57                       push edi
004037d6 8bce                     mov ecx, esi
004037d8 c6462801                 mov byte ptr [esi + 0x28], 1
004037dc e87f040000               call 0x403c60
004037e1 3bc7                     cmp eax, edi
004037e3 89442410                 mov dword ptr [esp + 0x10], eax
004037e7 750c                     jne 0x4037f5
004037e9 c6462800                 mov byte ptr [esi + 0x28], 0
004037ed 5f                       pop edi
004037ee 5e                       pop esi
004037ef 5d                       pop ebp
004037f0 b001                     mov al, 1
004037f2 5b                       pop ebx
004037f3 59                       pop ecx
004037f4 c3                       ret 
004037f5 8b4634                   mov eax, dword ptr [esi + 0x34]
004037f8 33ed                     xor ebp, ebp
004037fa 33db                     xor ebx, ebx
004037fc 3bc7                     cmp eax, edi
004037fe 7ee9                     jle 0x4037e9
00403800 eb02                     jmp 0x403804
00403802 33ff                     xor edi, edi
00403804 8b4630                   mov eax, dword ptr [esi + 0x30]
00403807 85c0                     test eax, eax
00403809 7e41                     jle 0x40384c
0040380b 8b4638                   mov eax, dword ptr [esi + 0x38]
0040380e 8b04a8                   mov eax, dword ptr [eax + ebp*4]
00403811 50                       push eax
00403812 8b08                     mov ecx, dword ptr [eax]
00403814 ff516c                   call dword ptr [ecx + 0x6c]
00403817 85c0                     test eax, eax
00403819 7528                     jne 0x403843
0040381b 8b4614                   mov eax, dword ptr [esi + 0x14]
0040381e 8b4e10                   mov ecx, dword ptr [esi + 0x10]
00403821 50                       push eax
00403822 0fafc3                   imul eax, ebx
00403825 51                       push ecx
00403826 0fafcf                   imul ecx, edi
00403829 8b542418                 mov edx, dword ptr [esp + 0x18]
0040382d 50                       push eax
0040382e 8b4638                   mov eax, dword ptr [esi + 0x38]
00403831 51                       push ecx
00403832 52                       push edx
00403833 8b0ca8                   mov ecx, dword ptr [eax + ebp*4]
00403836 51                       push ecx
00403837 e884d9ffff               call 0x4011c0
0040383c 83c418                   add esp, 0x18
0040383f 85c0                     test eax, eax
00403841 75a6                     jne 0x4037e9
00403843 8b4630                   mov eax, dword ptr [esi + 0x30]
00403846 47                       inc edi
00403847 45                       inc ebp
00403848 3bf8                     cmp edi, eax
0040384a 7cbf                     jl 0x40380b
0040384c 8b4634                   mov eax, dword ptr [esi + 0x34]
0040384f 43                       inc ebx
00403850 3bd8                     cmp ebx, eax
00403852 7cae                     jl 0x403802
00403854 c6462800                 mov byte ptr [esi + 0x28], 0
00403858 5f                       pop edi
00403859 5e                       pop esi
0040385a 5d                       pop ebp
0040385b b001                     mov al, 1
0040385d 5b                       pop ebx
0040385e 59                       pop ecx
0040385f c3                       ret 
00403860 8bce                     mov ecx, esi
00403862 e849050000               call 0x403db0
00403867 5f                       pop edi
00403868 5e                       pop esi
00403869 5d                       pop ebp
0040386a b001                     mov al, 1
0040386c 5b                       pop ebx
0040386d 59                       pop ecx
0040386e c3                       ret 

; FUNCTION 00405a10
00405a10 ff2500d04000             jmp dword ptr [0x40d000]

; FUNCTION 00405a16
00405a16 ff2534d04000             jmp dword ptr [0x40d034]

; FUNCTION 00405a1c
00405a1c ff2538d04000             jmp dword ptr [0x40d038]

; FUNCTION 00405a8c
00405a8c 55                       push ebp
00405a8d 8bec                     mov ebp, esp
00405a8f 51                       push ecx
00405a90 53                       push ebx
00405a91 56                       push esi
00405a92 57                       push edi
00405a93 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405a96 83c00c                   add eax, 0xc
00405a99 8945fc                   mov dword ptr [ebp - 4], eax
00405a9c 648b1d00000000           mov ebx, dword ptr fs:[0]
00405aa3 8b03                     mov eax, dword ptr [ebx]
00405aa5 64a300000000             mov dword ptr fs:[0], eax
00405aab 8b4508                   mov eax, dword ptr [ebp + 8]
00405aae 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
00405ab1 8b63fc                   mov esp, dword ptr [ebx - 4]
00405ab4 8b6dfc                   mov ebp, dword ptr [ebp - 4]
00405ab7 ffe0                     jmp eax

; FUNCTION 00405ac0
00405ac0 58                       pop eax
00405ac1 59                       pop ecx
00405ac2 870424                   xchg dword ptr [esp], eax
00405ac5 ffe0                     jmp eax

; FUNCTION 00405ac7
00405ac7 58                       pop eax
00405ac8 59                       pop ecx
00405ac9 870424                   xchg dword ptr [esp], eax
00405acc ffe0                     jmp eax

; FUNCTION 00405c80
00405c80 55                       push ebp
00405c81 8bec                     mov ebp, esp
00405c83 53                       push ebx
00405c84 56                       push esi
00405c85 57                       push edi
00405c86 fc                       cld 
00405c87 8b4508                   mov eax, dword ptr [ebp + 8]
00405c8a 8b4004                   mov eax, dword ptr [eax + 4]
00405c8d 83e066                   and eax, 0x66
00405c90 85c0                     test eax, eax
00405c92 740f                     je 0x405ca3
00405c94 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405c97 c7402401000000           mov dword ptr [eax + 0x24], 1
00405c9e 6a01                     push 1
00405ca0 58                       pop eax
00405ca1 eb4d                     jmp 0x405cf0
00405ca3 6a01                     push 1
00405ca5 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405ca8 ff7014                   push dword ptr [eax + 0x14]
00405cab 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405cae ff7010                   push dword ptr [eax + 0x10]
00405cb1 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405cb4 ff7008                   push dword ptr [eax + 8]
00405cb7 6a00                     push 0
00405cb9 ff7510                   push dword ptr [ebp + 0x10]
00405cbc 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405cbf ff700c                   push dword ptr [eax + 0xc]
00405cc2 ff7508                   push dword ptr [ebp + 8]
00405cc5 e892170000               call 0x40745c
00405cca 83c420                   add esp, 0x20
00405ccd 8b450c                   mov eax, dword ptr [ebp + 0xc]
00405cd0 83782400                 cmp dword ptr [eax + 0x24], 0
00405cd4 750b                     jne 0x405ce1
00405cd6 ff7508                   push dword ptr [ebp + 8]
00405cd9 ff750c                   push dword ptr [ebp + 0xc]
00405cdc e8edfdffff               call 0x405ace
00405ce1 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
00405ce4 8b631c                   mov esp, dword ptr [ebx + 0x1c]
00405ce7 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
00405cea ff6318                   jmp dword ptr [ebx + 0x18]

; FUNCTION 00405ead
00405ead 57                       push edi
00405eae 6a01                     push 1
00405eb0 5f                       pop edi
00405eb1 393d0cfd4000             cmp dword ptr [0x40fd0c], edi
00405eb7 7511                     jne 0x405eca
00405eb9 ff742408                 push dword ptr [esp + 8]
00405ebd ff15fcd04000             call dword ptr [0x40d0fc]
00405ec3 50                       push eax
00405ec4 ff15f8d04000             call dword ptr [0x40d0f8]
00405eca 837c240c00               cmp dword ptr [esp + 0xc], 0
00405ecf 53                       push ebx
00405ed0 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00405ed4 893d08fd4000             mov dword ptr [0x40fd08], edi
00405eda 881d04fd4000             mov byte ptr [0x40fd04], bl
00405ee0 753c                     jne 0x405f1e
00405ee2 a1f4124100               mov eax, dword ptr [0x4112f4]
00405ee7 85c0                     test eax, eax
00405ee9 7422                     je 0x405f0d
00405eeb 8b0df0124100             mov ecx, dword ptr [0x4112f0]
00405ef1 56                       push esi
00405ef2 8d71fc                   lea esi, [ecx - 4]
00405ef5 3bf0                     cmp esi, eax
00405ef7 7213                     jb 0x405f0c
00405ef9 8b06                     mov eax, dword ptr [esi]
00405efb 85c0                     test eax, eax
00405efd 7402                     je 0x405f01
00405eff ffd0                     call eax
00405f01 83ee04                   sub esi, 4
00405f04 3b35f4124100             cmp esi, dword ptr [0x4112f4]
00405f0a 73ed                     jae 0x405ef9
00405f0c 5e                       pop esi
00405f0d 6824f04000               push 0x40f024
00405f12 681cf04000               push 0x40f01c
00405f17 e82a000000               call 0x405f46
00405f1c 59                       pop ecx
00405f1d 59                       pop ecx
00405f1e 6830f04000               push 0x40f030
00405f23 6828f04000               push 0x40f028
00405f28 e819000000               call 0x405f46
00405f2d 59                       pop ecx
00405f2e 59                       pop ecx
00405f2f 85db                     test ebx, ebx
00405f31 5b                       pop ebx
00405f32 7510                     jne 0x405f44
00405f34 ff742408                 push dword ptr [esp + 8]
00405f38 893d0cfd4000             mov dword ptr [0x40fd0c], edi
00405f3e ff15f4d04000             call dword ptr [0x40d0f4]
00405f44 5f                       pop edi
00405f45 c3                       ret 

; FUNCTION 0040646a
0040646a 55                       push ebp
0040646b 8bec                     mov ebp, esp
0040646d 81ec40010000             sub esp, 0x140
00406473 8d85c0feffff             lea eax, [ebp - 0x140]
00406479 57                       push edi
0040647a 50                       push eax
0040647b ff7508                   push dword ptr [ebp + 8]
0040647e ff150cd14000             call dword ptr [0x40d10c]
00406484 8bf8                     mov edi, eax
00406486 83ffff                   cmp edi, -1
00406489 753f                     jne 0x4064ca
0040648b ff15b8d04000             call dword ptr [0x40d0b8]
00406491 6a02                     push 2
00406493 59                       pop ecx
00406494 3bc1                     cmp eax, ecx
00406496 720f                     jb 0x4064a7
00406498 83f803                   cmp eax, 3
0040649b 7625                     jbe 0x4064c2
0040649d 83f808                   cmp eax, 8
004064a0 7414                     je 0x4064b6
004064a2 83f812                   cmp eax, 0x12
004064a5 741b                     je 0x4064c2
004064a7 c705c4fc400016000000     mov dword ptr [0x40fcc4], 0x16
004064b1 83c8ff                   or eax, 0xffffffff
004064b4 eb7b                     jmp 0x406531
004064b6 c705c4fc40000c000000     mov dword ptr [0x40fcc4], 0xc
004064c0 ebef                     jmp 0x4064b1
004064c2 890dc4fc4000             mov dword ptr [0x40fcc4], ecx
004064c8 ebe7                     jmp 0x4064b1
004064ca 8b85c0feffff             mov eax, dword ptr [ebp - 0x140]
004064d0 56                       push esi
004064d1 8b750c                   mov esi, dword ptr [ebp + 0xc]
004064d4 2d80000000               sub eax, 0x80
004064d9 f7d8                     neg eax
004064db 1bc0                     sbb eax, eax
004064dd 2385c0feffff             and eax, dword ptr [ebp - 0x140]
004064e3 8906                     mov dword ptr [esi], eax
004064e5 8d85c4feffff             lea eax, [ebp - 0x13c]
004064eb 50                       push eax
004064ec e862000000               call 0x406553
004064f1 894604                   mov dword ptr [esi + 4], eax
004064f4 8d85ccfeffff             lea eax, [ebp - 0x134]
004064fa 50                       push eax
004064fb e853000000               call 0x406553
00406500 894608                   mov dword ptr [esi + 8], eax
00406503 8d85d4feffff             lea eax, [ebp - 0x12c]
00406509 50                       push eax
0040650a e844000000               call 0x406553
0040650f 89460c                   mov dword ptr [esi + 0xc], eax
00406512 8b85e0feffff             mov eax, dword ptr [ebp - 0x120]
00406518 894610                   mov dword ptr [esi + 0x10], eax
0040651b 8d85ecfeffff             lea eax, [ebp - 0x114]
00406521 83c614                   add esi, 0x14
00406524 50                       push eax
00406525 56                       push esi
00406526 e895320000               call 0x4097c0
0040652b 83c414                   add esp, 0x14
0040652e 8bc7                     mov eax, edi
00406530 5e                       pop esi
00406531 5f                       pop edi
00406532 c9                       leave 
00406533 c3                       ret 

; FUNCTION 00406534
00406534 ff742404                 push dword ptr [esp + 4]
00406538 ff1510d14000             call dword ptr [0x40d110]
0040653e 85c0                     test eax, eax
00406540 750e                     jne 0x406550
00406542 c705c4fc400016000000     mov dword ptr [0x40fcc4], 0x16
0040654c 83c8ff                   or eax, 0xffffffff
0040654f c3                       ret 
00406550 33c0                     xor eax, eax
00406552 c3                       ret 

; FUNCTION 004065b7
004065b7 55                       push ebp
004065b8 8bec                     mov ebp, esp
004065ba 6aff                     push -1
004065bc 6828d24000               push 0x40d228
004065c1 68909f4000               push 0x409f90
004065c6 64a100000000             mov eax, dword ptr fs:[0]
004065cc 50                       push eax
004065cd 64892500000000           mov dword ptr fs:[0], esp
004065d4 83ec58                   sub esp, 0x58
004065d7 53                       push ebx
004065d8 56                       push esi
004065d9 57                       push edi
004065da 8965e8                   mov dword ptr [ebp - 0x18], esp
004065dd ff15e8d04000             call dword ptr [0x40d0e8]
004065e3 33d2                     xor edx, edx
004065e5 8ad4                     mov dl, ah
004065e7 8915dcfc4000             mov dword ptr [0x40fcdc], edx
004065ed 8bc8                     mov ecx, eax
004065ef 81e1ff000000             and ecx, 0xff
004065f5 890dd8fc4000             mov dword ptr [0x40fcd8], ecx
004065fb c1e108                   shl ecx, 8
004065fe 03ca                     add ecx, edx
00406600 890dd4fc4000             mov dword ptr [0x40fcd4], ecx
00406606 c1e810                   shr eax, 0x10
00406609 a3d0fc4000               mov dword ptr [0x40fcd0], eax
0040660e 33f6                     xor esi, esi
00406610 56                       push esi
00406611 e80d1d0000               call 0x408323
00406616 59                       pop ecx
00406617 85c0                     test eax, eax
00406619 7508                     jne 0x406623
0040661b 6a1c                     push 0x1c
0040661d e8b0000000               call 0x4066d2
00406622 59                       pop ecx
00406623 8975fc                   mov dword ptr [ebp - 4], esi
00406626 e8ea2f0000               call 0x409615
0040662b ff15ecd04000             call dword ptr [0x40d0ec]
00406631 a3e4124100               mov dword ptr [0x4112e4], eax
00406636 e819380000               call 0x409e54
0040663b a310fd4000               mov dword ptr [0x40fd10], eax
00406640 e8c2350000               call 0x409c07
00406645 e804350000               call 0x409b4e
0040664a e80ff8ffff               call 0x405e5e
0040664f 8975d0                   mov dword ptr [ebp - 0x30], esi
00406652 8d45a4                   lea eax, [ebp - 0x5c]
00406655 50                       push eax
00406656 ff151cd14000             call dword ptr [0x40d11c]
0040665c e895340000               call 0x409af6
00406661 89459c                   mov dword ptr [ebp - 0x64], eax
00406664 f645d001                 test byte ptr [ebp - 0x30], 1
00406668 7406                     je 0x406670
0040666a 0fb745d4                 movzx eax, word ptr [ebp - 0x2c]
0040666e eb03                     jmp 0x406673
00406670 6a0a                     push 0xa
00406672 58                       pop eax
00406673 50                       push eax
00406674 ff759c                   push dword ptr [ebp - 0x64]
00406677 56                       push esi
00406678 56                       push esi
00406679 ff15e4d04000             call dword ptr [0x40d0e4]
0040667f 50                       push eax
00406680 e84bb4ffff               call 0x401ad0
00406685 8945a0                   mov dword ptr [ebp - 0x60], eax
00406688 50                       push eax
00406689 e8fdf7ffff               call 0x405e8b
0040668e 8b45ec                   mov eax, dword ptr [ebp - 0x14]
00406691 8b08                     mov ecx, dword ptr [eax]
00406693 8b09                     mov ecx, dword ptr [ecx]
00406695 894d98                   mov dword ptr [ebp - 0x68], ecx
00406698 50                       push eax
00406699 51                       push ecx
0040669a e8d3320000               call 0x409972
0040669f 59                       pop ecx
004066a0 59                       pop ecx
004066a1 c3                       ret 

; FUNCTION 004066a2
004066a2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
004066a5 ff7598                   push dword ptr [ebp - 0x68]
004066a8 e8eff7ffff               call 0x405e9c

; FUNCTION 004066d2
004066d2 833d18fd400001           cmp dword ptr [0x40fd18], 1
004066d9 7505                     jne 0x4066e0
004066db e888390000               call 0x40a068
004066e0 ff742404                 push dword ptr [esp + 4]
004066e4 e8b8390000               call 0x40a0a1
004066e9 59                       pop ecx
004066ea 68ff000000               push 0xff
004066ef ff15f4d04000             call dword ptr [0x40d0f4]

; FUNCTION 00407015
00407015 56                       push esi
00407016 8b742408                 mov esi, dword ptr [esp + 8]
0040701a ff7610                   push dword ptr [esi + 0x10]
0040701d e816320000               call 0x40a238
00407022 85c0                     test eax, eax
00407024 59                       pop ecx
00407025 7477                     je 0x40709e
00407027 81fe40f34000             cmp esi, 0x40f340
0040702d 7504                     jne 0x407033
0040702f 33c0                     xor eax, eax
00407031 eb0b                     jmp 0x40703e
00407033 81fe60f34000             cmp esi, 0x40f360
00407039 7563                     jne 0x40709e
0040703b 6a01                     push 1
0040703d 58                       pop eax
0040703e ff0524fd4000             inc dword ptr [0x40fd24]
00407044 66f7460c0c01             test word ptr [esi + 0xc], 0x10c
0040704a 7552                     jne 0x40709e
0040704c 833c851cfd400000         cmp dword ptr [eax*4 + 0x40fd1c], 0
00407054 53                       push ebx
00407055 57                       push edi
00407056 8d3c851cfd4000           lea edi, [eax*4 + 0x40fd1c]
0040705d bb00100000               mov ebx, 0x1000
00407062 7520                     jne 0x407084
00407064 53                       push ebx
00407065 e88cf3ffff               call 0x4063f6
0040706a 85c0                     test eax, eax
0040706c 59                       pop ecx
0040706d 8907                     mov dword ptr [edi], eax
0040706f 7513                     jne 0x407084
00407071 8d4614                   lea eax, [esi + 0x14]
00407074 6a02                     push 2
00407076 894608                   mov dword ptr [esi + 8], eax
00407079 8906                     mov dword ptr [esi], eax
0040707b 58                       pop eax
0040707c 894618                   mov dword ptr [esi + 0x18], eax
0040707f 894604                   mov dword ptr [esi + 4], eax
00407082 eb0d                     jmp 0x407091
00407084 8b3f                     mov edi, dword ptr [edi]
00407086 895e18                   mov dword ptr [esi + 0x18], ebx
00407089 897e08                   mov dword ptr [esi + 8], edi
0040708c 893e                     mov dword ptr [esi], edi
0040708e 895e04                   mov dword ptr [esi + 4], ebx
00407091 66814e0c0211             or word ptr [esi + 0xc], 0x1102
00407097 6a01                     push 1
00407099 58                       pop eax
0040709a 5f                       pop edi
0040709b 5b                       pop ebx
0040709c 5e                       pop esi
0040709d c3                       ret 
0040709e 33c0                     xor eax, eax
004070a0 5e                       pop esi
004070a1 c3                       ret 

; FUNCTION 00407321
00407321 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00407324 33ff                     xor edi, edi
00407326 897ddc                   mov dword ptr [ebp - 0x24], edi
00407329 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
0040732d 8b5de4                   mov ebx, dword ptr [ebp - 0x1c]
00407330 397ddc                   cmp dword ptr [ebp - 0x24], edi
00407333 7466                     je 0x40739b
00407335 53                       push ebx
00407336 ff75dc                   push dword ptr [ebp - 0x24]
00407339 ff7514                   push dword ptr [ebp + 0x14]
0040733c ff7510                   push dword ptr [ebp + 0x10]
0040733f 6a01                     push 1
00407341 ff7520                   push dword ptr [ebp + 0x20]
00407344 ff1500d14000             call dword ptr [0x40d100]
0040734a 85c0                     test eax, eax
0040734c 744d                     je 0x40739b
0040734e 57                       push edi
0040734f 57                       push edi
00407350 53                       push ebx
00407351 ff75dc                   push dword ptr [ebp - 0x24]
00407354 ff750c                   push dword ptr [ebp + 0xc]
00407357 ff7508                   push dword ptr [ebp + 8]
0040735a ff1534d14000             call dword ptr [0x40d134]
00407360 8bf0                     mov esi, eax
00407362 8975d8                   mov dword ptr [ebp - 0x28], esi
00407365 3bf7                     cmp esi, edi
00407367 7432                     je 0x40739b
00407369 f6450d04                 test byte ptr [ebp + 0xd], 4
0040736d 7440                     je 0x4073af
0040736f 397d1c                   cmp dword ptr [ebp + 0x1c], edi
00407372 0f84b2000000             je 0x40742a
00407378 3b751c                   cmp esi, dword ptr [ebp + 0x1c]
0040737b 7f1e                     jg 0x40739b
0040737d ff751c                   push dword ptr [ebp + 0x1c]
00407380 ff7518                   push dword ptr [ebp + 0x18]
00407383 53                       push ebx
00407384 ff75dc                   push dword ptr [ebp - 0x24]
00407387 ff750c                   push dword ptr [ebp + 0xc]
0040738a ff7508                   push dword ptr [ebp + 8]
0040738d ff1534d14000             call dword ptr [0x40d134]
00407393 85c0                     test eax, eax
00407395 0f858f000000             jne 0x40742a
0040739b 33c0                     xor eax, eax
0040739d 8d65c8                   lea esp, [ebp - 0x38]
004073a0 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
004073a3 64890d00000000           mov dword ptr fs:[0], ecx
004073aa 5f                       pop edi
004073ab 5e                       pop esi
004073ac 5b                       pop ebx
004073ad c9                       leave 
004073ae c3                       ret 
004073af c745fc01000000           mov dword ptr [ebp - 4], 1
004073b6 8d0436                   lea eax, [esi + esi]
004073b9 83c003                   add eax, 3
004073bc 24fc                     and al, 0xfc
004073be e81d320000               call 0x40a5e0
004073c3 8965e8                   mov dword ptr [ebp - 0x18], esp
004073c6 8bdc                     mov ebx, esp
004073c8 895de0                   mov dword ptr [ebp - 0x20], ebx
004073cb 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
004073cf eb12                     jmp 0x4073e3

; FUNCTION 004073d5
004073d5 8b65e8                   mov esp, dword ptr [ebp - 0x18]
004073d8 33ff                     xor edi, edi
004073da 33db                     xor ebx, ebx
004073dc 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
004073e0 8b75d8                   mov esi, dword ptr [ebp - 0x28]
004073e3 3bdf                     cmp ebx, edi
004073e5 74b4                     je 0x40739b
004073e7 56                       push esi
004073e8 53                       push ebx
004073e9 ff75e4                   push dword ptr [ebp - 0x1c]
004073ec ff75dc                   push dword ptr [ebp - 0x24]
004073ef ff750c                   push dword ptr [ebp + 0xc]
004073f2 ff7508                   push dword ptr [ebp + 8]
004073f5 ff1534d14000             call dword ptr [0x40d134]
004073fb 85c0                     test eax, eax
004073fd 749c                     je 0x40739b
004073ff 397d1c                   cmp dword ptr [ebp + 0x1c], edi
00407402 57                       push edi
00407403 57                       push edi
00407404 7504                     jne 0x40740a
00407406 57                       push edi
00407407 57                       push edi
00407408 eb06                     jmp 0x407410
0040740a ff751c                   push dword ptr [ebp + 0x1c]
0040740d ff7518                   push dword ptr [ebp + 0x18]
00407410 56                       push esi
00407411 53                       push ebx
00407412 6820020000               push 0x220
00407417 ff7520                   push dword ptr [ebp + 0x20]
0040741a ff1504d14000             call dword ptr [0x40d104]
00407420 8bf0                     mov esi, eax
00407422 3bf7                     cmp esi, edi
00407424 0f8471ffffff             je 0x40739b
0040742a 8bc6                     mov eax, esi
0040742c e96cffffff               jmp 0x40739d

; FUNCTION 00407814
00407814 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00407817 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
0040781b 8b7d10                   mov edi, dword ptr [ebp + 0x10]
0040781e 8b5d08                   mov ebx, dword ptr [ebp + 8]
00407821 8b75e4                   mov esi, dword ptr [ebp - 0x1c]
00407824 8b4708                   mov eax, dword ptr [edi + 8]
00407827 8b34f0                   mov esi, dword ptr [eax + esi*8]
0040782a 8975e4                   mov dword ptr [ebp - 0x1c], esi
0040782d eba6                     jmp 0x4077d5
0040782f 897308                   mov dword ptr [ebx + 8], esi
00407832 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
00407835 64890d00000000           mov dword ptr fs:[0], ecx
0040783c 5f                       pop edi
0040783d 5e                       pop esi
0040783e 5b                       pop ebx
0040783f c9                       leave 
00407840 c3                       ret 

; FUNCTION 00407978
00407978 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040797b 8365d400                 and dword ptr [ebp - 0x2c], 0
0040797f 6aff                     push -1
00407981 8d45f0                   lea eax, [ebp - 0x10]
00407984 50                       push eax
00407985 e828e4ffff               call 0x405db2
0040798a 59                       pop ecx
0040798b 59                       pop ecx
0040798c 33c0                     xor eax, eax
0040798e ebcf                     jmp 0x40795f

; FUNCTION 00407c60
00407c60 55                       push ebp
00407c61 8bec                     mov ebp, esp
00407c63 83ec04                   sub esp, 4
00407c66 53                       push ebx
00407c67 51                       push ecx
00407c68 8b450c                   mov eax, dword ptr [ebp + 0xc]
00407c6b 83c00c                   add eax, 0xc
00407c6e 8945fc                   mov dword ptr [ebp - 4], eax
00407c71 8b4508                   mov eax, dword ptr [ebp + 8]
00407c74 55                       push ebp
00407c75 ff7510                   push dword ptr [ebp + 0x10]
00407c78 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
00407c7b 8b6dfc                   mov ebp, dword ptr [ebp - 4]
00407c7e e8bae1ffff               call 0x405e3d
00407c83 56                       push esi
00407c84 57                       push edi
00407c85 ffd0                     call eax
00407c87 5f                       pop edi
00407c88 5e                       pop esi
00407c89 8bdd                     mov ebx, ebp
00407c8b 5d                       pop ebp
00407c8c 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
00407c8f 55                       push ebp
00407c90 8beb                     mov ebp, ebx
00407c92 81f900010000             cmp ecx, 0x100
00407c98 7505                     jne 0x407c9f
00407c9a b902000000               mov ecx, 2
00407c9f 51                       push ecx
00407ca0 e898e1ffff               call 0x405e3d
00407ca5 5d                       pop ebp
00407ca6 59                       pop ecx
00407ca7 5b                       pop ebx
00407ca8 c9                       leave 
00407ca9 c20c00                   ret 0xc

; FUNCTION 00407ced
00407ced 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00407cf0 8365fc00                 and dword ptr [ebp - 4], 0
00407cf4 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
00407cf8 e800000000               call 0x407cfd
00407cfd e9932d0000               jmp 0x40aa95

; FUNCTION 00407d43
00407d43 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00407d46 8365fc00                 and dword ptr [ebp - 4], 0
00407d4a 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
00407d4e e800000000               call 0x407d53
00407d53 e954ffffff               jmp 0x407cac

; FUNCTION 00407d58
00407d58 8b4c2404                 mov ecx, dword ptr [esp + 4]
00407d5c 33d2                     xor edx, edx
00407d5e 890dc8fc4000             mov dword ptr [0x40fcc8], ecx
00407d64 b8c8f74000               mov eax, 0x40f7c8
00407d69 3b08                     cmp ecx, dword ptr [eax]
00407d6b 7420                     je 0x407d8d
00407d6d 83c008                   add eax, 8
00407d70 42                       inc edx
00407d71 3d30f94000               cmp eax, 0x40f930
00407d76 7cf1                     jl 0x407d69
00407d78 83f913                   cmp ecx, 0x13
00407d7b 721d                     jb 0x407d9a
00407d7d 83f924                   cmp ecx, 0x24
00407d80 7718                     ja 0x407d9a
00407d82 c705c4fc40000d000000     mov dword ptr [0x40fcc4], 0xd
00407d8c c3                       ret 
00407d8d 8b04d5ccf74000           mov eax, dword ptr [edx*8 + 0x40f7cc]
00407d94 a3c4fc4000               mov dword ptr [0x40fcc4], eax
00407d99 c3                       ret 
00407d9a 81f9bc000000             cmp ecx, 0xbc
00407da0 7212                     jb 0x407db4
00407da2 81f9ca000000             cmp ecx, 0xca
00407da8 c705c4fc400008000000     mov dword ptr [0x40fcc4], 8
00407db2 760a                     jbe 0x407dbe
00407db4 c705c4fc400016000000     mov dword ptr [0x40fcc4], 0x16
00407dbe c3                       ret 

; FUNCTION 00407dbf
00407dbf 53                       push ebx
00407dc0 55                       push ebp
00407dc1 56                       push esi
00407dc2 57                       push edi
00407dc3 8b7c2414                 mov edi, dword ptr [esp + 0x14]
00407dc7 3b3da0024100             cmp edi, dword ptr [0x4102a0]
00407dcd 0f8386000000             jae 0x407e59
00407dd3 8bc7                     mov eax, edi
00407dd5 8bf7                     mov esi, edi
00407dd7 c1f805                   sar eax, 5
00407dda 83e61f                   and esi, 0x1f
00407ddd 8d1c85a0014100           lea ebx, [eax*4 + 0x4101a0]
00407de4 c1e603                   shl esi, 3
00407de7 8b03                     mov eax, dword ptr [ebx]
00407de9 f644300401               test byte ptr [eax + esi + 4], 1
00407dee 7469                     je 0x407e59
00407df0 57                       push edi
00407df1 e83c2e0000               call 0x40ac32
00407df6 83f8ff                   cmp eax, -1
00407df9 59                       pop ecx
00407dfa 743c                     je 0x407e38
00407dfc 83ff01                   cmp edi, 1
00407dff 7405                     je 0x407e06
00407e01 83ff02                   cmp edi, 2
00407e04 7516                     jne 0x407e1c
00407e06 6a02                     push 2
00407e08 e8252e0000               call 0x40ac32
00407e0d 6a01                     push 1
00407e0f 8be8                     mov ebp, eax
00407e11 e81c2e0000               call 0x40ac32
00407e16 59                       pop ecx
00407e17 3bc5                     cmp eax, ebp
00407e19 59                       pop ecx
00407e1a 741c                     je 0x407e38
00407e1c 57                       push edi
00407e1d e8102e0000               call 0x40ac32
00407e22 59                       pop ecx
00407e23 50                       push eax
00407e24 ff1538d14000             call dword ptr [0x40d138]
00407e2a 85c0                     test eax, eax
00407e2c 750a                     jne 0x407e38
00407e2e ff15b8d04000             call dword ptr [0x40d0b8]
00407e34 8be8                     mov ebp, eax
00407e36 eb02                     jmp 0x407e3a
00407e38 33ed                     xor ebp, ebp
00407e3a 57                       push edi
00407e3b e8782d0000               call 0x40abb8
00407e40 8b03                     mov eax, dword ptr [ebx]
00407e42 59                       pop ecx
00407e43 8064300400               and byte ptr [eax + esi + 4], 0
00407e48 85ed                     test ebp, ebp
00407e4a 7409                     je 0x407e55
00407e4c 55                       push ebp
00407e4d e806ffffff               call 0x407d58
00407e52 59                       pop ecx
00407e53 eb15                     jmp 0x407e6a
00407e55 33c0                     xor eax, eax
00407e57 eb14                     jmp 0x407e6d
00407e59 8325c8fc400000           and dword ptr [0x40fcc8], 0
00407e60 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
00407e6a 83c8ff                   or eax, 0xffffffff
00407e6d 5f                       pop edi
00407e6e 5e                       pop esi
00407e6f 5d                       pop ebp
00407e70 5b                       pop ebx
00407e71 c3                       ret 

; FUNCTION 004080bd
004080bd 55                       push ebp
004080be 8bec                     mov ebp, esp
004080c0 51                       push ecx
004080c1 51                       push ecx
004080c2 53                       push ebx
004080c3 56                       push esi
004080c4 8b357cfe4000             mov esi, dword ptr [0x40fe7c]
004080ca 57                       push edi
004080cb 8b7d0c                   mov edi, dword ptr [ebp + 0xc]
004080ce 33db                     xor ebx, ebx
004080d0 895df8                   mov dword ptr [ebp - 8], ebx
004080d3 895dfc                   mov dword ptr [ebp - 4], ebx
004080d6 8a07                     mov al, byte ptr [edi]
004080d8 3c61                     cmp al, 0x61
004080da 741a                     je 0x4080f6
004080dc 3c72                     cmp al, 0x72
004080de 740f                     je 0x4080ef
004080e0 3c77                     cmp al, 0x77
004080e2 0f8522010000             jne 0x40820a
004080e8 b901030000               mov ecx, 0x301
004080ed eb0c                     jmp 0x4080fb
004080ef 33c9                     xor ecx, ecx
004080f1 83ce01                   or esi, 1
004080f4 eb08                     jmp 0x4080fe
004080f6 b909010000               mov ecx, 0x109
004080fb 83ce02                   or esi, 2
004080fe 6a01                     push 1
00408100 5a                       pop edx
00408101 8a4701                   mov al, byte ptr [edi + 1]
00408104 47                       inc edi
00408105 3ac3                     cmp al, bl
00408107 0f84e3000000             je 0x4081f0
0040810d 3bd3                     cmp edx, ebx
0040810f 0f84db000000             je 0x4081f0
00408115 0fbec0                   movsx eax, al
00408118 83f854                   cmp eax, 0x54
0040811b 7f72                     jg 0x40818f
0040811d 7460                     je 0x40817f
0040811f 83e82b                   sub eax, 0x2b
00408122 7445                     je 0x408169
00408124 83e819                   sub eax, 0x19
00408127 7436                     je 0x40815f
00408129 83e80e                   sub eax, 0xe
0040812c 741c                     je 0x40814a
0040812e 48                       dec eax
0040812f 0f85ac000000             jne 0x4081e1
00408135 395dfc                   cmp dword ptr [ebp - 4], ebx
00408138 0f85a3000000             jne 0x4081e1
0040813e c745fc01000000           mov dword ptr [ebp - 4], 1
00408145 83c920                   or ecx, 0x20
00408148 ebb7                     jmp 0x408101
0040814a 395dfc                   cmp dword ptr [ebp - 4], ebx
0040814d 0f858e000000             jne 0x4081e1
00408153 c745fc01000000           mov dword ptr [ebp - 4], 1
0040815a 83c910                   or ecx, 0x10
0040815d eba2                     jmp 0x408101
0040815f f6c140                   test cl, 0x40
00408162 757d                     jne 0x4081e1
00408164 83c940                   or ecx, 0x40
00408167 eb98                     jmp 0x408101
00408169 f6c102                   test cl, 2
0040816c 7573                     jne 0x4081e1
0040816e 83e1fe                   and ecx, 0xfffffffe
00408171 83e6fc                   and esi, 0xfffffffc
00408174 83c902                   or ecx, 2
00408177 81ce80000000             or esi, 0x80
0040817d eb82                     jmp 0x408101
0040817f b800100000               mov eax, 0x1000
00408184 85c8                     test eax, ecx
00408186 7559                     jne 0x4081e1
00408188 0bc8                     or ecx, eax
0040818a e972ffffff               jmp 0x408101
0040818f 83e862                   sub eax, 0x62
00408192 7448                     je 0x4081dc
00408194 48                       dec eax
00408195 742e                     je 0x4081c5
00408197 83e80b                   sub eax, 0xb
0040819a 7412                     je 0x4081ae
0040819c 83e806                   sub eax, 6
0040819f 7540                     jne 0x4081e1
004081a1 f6c5c0                   test ch, 0xc0
004081a4 753b                     jne 0x4081e1
004081a6 80cd40                   or ch, 0x40
004081a9 e953ffffff               jmp 0x408101
004081ae 395df8                   cmp dword ptr [ebp - 8], ebx
004081b1 752e                     jne 0x4081e1
004081b3 c745f801000000           mov dword ptr [ebp - 8], 1
004081ba 81e6ffbfffff             and esi, 0xffffbfff
004081c0 e93cffffff               jmp 0x408101
004081c5 395df8                   cmp dword ptr [ebp - 8], ebx
004081c8 7517                     jne 0x4081e1
004081ca c745f801000000           mov dword ptr [ebp - 8], 1
004081d1 81ce00400000             or esi, 0x4000
004081d7 e925ffffff               jmp 0x408101
004081dc f6c5c0                   test ch, 0xc0
004081df 7407                     je 0x4081e8
004081e1 33d2                     xor edx, edx
004081e3 e919ffffff               jmp 0x408101
004081e8 80cd80                   or ch, 0x80
004081eb e911ffffff               jmp 0x408101
004081f0 68a4010000               push 0x1a4
004081f5 ff7510                   push dword ptr [ebp + 0x10]
004081f8 51                       push ecx
004081f9 ff7508                   push dword ptr [ebp + 8]
004081fc e8c52a0000               call 0x40acc6
00408201 8bc8                     mov ecx, eax
00408203 83c410                   add esp, 0x10
00408206 3bcb                     cmp ecx, ebx
00408208 7d04                     jge 0x40820e
0040820a 33c0                     xor eax, eax
0040820c eb1a                     jmp 0x408228
0040820e 8b4514                   mov eax, dword ptr [ebp + 0x14]
00408211 ff0524fd4000             inc dword ptr [0x40fd24]
00408217 89700c                   mov dword ptr [eax + 0xc], esi
0040821a 895804                   mov dword ptr [eax + 4], ebx
0040821d 8918                     mov dword ptr [eax], ebx
0040821f 895808                   mov dword ptr [eax + 8], ebx
00408222 89581c                   mov dword ptr [eax + 0x1c], ebx
00408225 894810                   mov dword ptr [eax + 0x10], ecx
00408228 5f                       pop edi
00408229 5e                       pop esi
0040822a 5b                       pop ebx
0040822b c9                       leave 
0040822c c3                       ret 

; FUNCTION 00408e9e
00408e9e 55                       push ebp
00408e9f 8bec                     mov ebp, esp
00408ea1 81ec14040000             sub esp, 0x414
00408ea7 8b4d08                   mov ecx, dword ptr [ebp + 8]
00408eaa 53                       push ebx
00408eab 3b0da0024100             cmp ecx, dword ptr [0x4102a0]
00408eb1 56                       push esi
00408eb2 57                       push edi
00408eb3 0f8379010000             jae 0x409032
00408eb9 8bc1                     mov eax, ecx
00408ebb 8bf1                     mov esi, ecx
00408ebd c1f805                   sar eax, 5
00408ec0 83e61f                   and esi, 0x1f
00408ec3 8d1c85a0014100           lea ebx, [eax*4 + 0x4101a0]
00408eca c1e603                   shl esi, 3
00408ecd 8b03                     mov eax, dword ptr [ebx]
00408ecf 8a443004                 mov al, byte ptr [eax + esi + 4]
00408ed3 a801                     test al, 1
00408ed5 0f8457010000             je 0x409032
00408edb 33ff                     xor edi, edi
00408edd 397d10                   cmp dword ptr [ebp + 0x10], edi
00408ee0 897df8                   mov dword ptr [ebp - 8], edi
00408ee3 897df0                   mov dword ptr [ebp - 0x10], edi
00408ee6 7507                     jne 0x408eef
00408ee8 33c0                     xor eax, eax
00408eea e957010000               jmp 0x409046
00408eef a820                     test al, 0x20
00408ef1 740c                     je 0x408eff
00408ef3 6a02                     push 2
00408ef5 57                       push edi
00408ef6 51                       push ecx
00408ef7 e87f060000               call 0x40957b
00408efc 83c40c                   add esp, 0xc
00408eff 8b03                     mov eax, dword ptr [ebx]
00408f01 03c6                     add eax, esi
00408f03 f6400480                 test byte ptr [eax + 4], 0x80
00408f07 0f84c1000000             je 0x408fce
00408f0d 8b450c                   mov eax, dword ptr [ebp + 0xc]
00408f10 397d10                   cmp dword ptr [ebp + 0x10], edi
00408f13 8945fc                   mov dword ptr [ebp - 4], eax
00408f16 897d08                   mov dword ptr [ebp + 8], edi
00408f19 0f86e7000000             jbe 0x409006
00408f1f 8d85ecfbffff             lea eax, [ebp - 0x414]
00408f25 8b4dfc                   mov ecx, dword ptr [ebp - 4]
00408f28 2b4d0c                   sub ecx, dword ptr [ebp + 0xc]
00408f2b 3b4d10                   cmp ecx, dword ptr [ebp + 0x10]
00408f2e 7329                     jae 0x408f59
00408f30 8b4dfc                   mov ecx, dword ptr [ebp - 4]
00408f33 ff45fc                   inc dword ptr [ebp - 4]
00408f36 8a09                     mov cl, byte ptr [ecx]
00408f38 80f90a                   cmp cl, 0xa
00408f3b 7507                     jne 0x408f44
00408f3d ff45f0                   inc dword ptr [ebp - 0x10]
00408f40 c6000d                   mov byte ptr [eax], 0xd
00408f43 40                       inc eax
00408f44 8808                     mov byte ptr [eax], cl
00408f46 40                       inc eax
00408f47 8bc8                     mov ecx, eax
00408f49 8d95ecfbffff             lea edx, [ebp - 0x414]
00408f4f 2bca                     sub ecx, edx
00408f51 81f900040000             cmp ecx, 0x400
00408f57 7ccc                     jl 0x408f25
00408f59 8bf8                     mov edi, eax
00408f5b 8d85ecfbffff             lea eax, [ebp - 0x414]
00408f61 2bf8                     sub edi, eax
00408f63 8d45f4                   lea eax, [ebp - 0xc]
00408f66 6a00                     push 0
00408f68 50                       push eax
00408f69 8d85ecfbffff             lea eax, [ebp - 0x414]
00408f6f 57                       push edi
00408f70 50                       push eax
00408f71 8b03                     mov eax, dword ptr [ebx]
00408f73 ff3430                   push dword ptr [eax + esi]
00408f76 ff1528d14000             call dword ptr [0x40d128]
00408f7c 85c0                     test eax, eax
00408f7e 7443                     je 0x408fc3
00408f80 8b45f4                   mov eax, dword ptr [ebp - 0xc]
00408f83 0145f8                   add dword ptr [ebp - 8], eax
00408f86 3bc7                     cmp eax, edi
00408f88 7c0b                     jl 0x408f95
00408f8a 8b45fc                   mov eax, dword ptr [ebp - 4]
00408f8d 2b450c                   sub eax, dword ptr [ebp + 0xc]
00408f90 3b4510                   cmp eax, dword ptr [ebp + 0x10]
00408f93 728a                     jb 0x408f1f
00408f95 33ff                     xor edi, edi
00408f97 8b45f8                   mov eax, dword ptr [ebp - 8]
00408f9a 3bc7                     cmp eax, edi
00408f9c 0f858b000000             jne 0x40902d
00408fa2 397d08                   cmp dword ptr [ebp + 8], edi
00408fa5 745f                     je 0x409006
00408fa7 6a05                     push 5
00408fa9 58                       pop eax
00408faa 394508                   cmp dword ptr [ebp + 8], eax
00408fad 754c                     jne 0x408ffb
00408faf c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
00408fb9 a3c8fc4000               mov dword ptr [0x40fcc8], eax
00408fbe e980000000               jmp 0x409043
00408fc3 ff15b8d04000             call dword ptr [0x40d0b8]
00408fc9 894508                   mov dword ptr [ebp + 8], eax
00408fcc ebc7                     jmp 0x408f95
00408fce 8d4df4                   lea ecx, [ebp - 0xc]
00408fd1 57                       push edi
00408fd2 51                       push ecx
00408fd3 ff7510                   push dword ptr [ebp + 0x10]
00408fd6 ff750c                   push dword ptr [ebp + 0xc]
00408fd9 ff30                     push dword ptr [eax]
00408fdb ff1528d14000             call dword ptr [0x40d128]
00408fe1 85c0                     test eax, eax
00408fe3 740b                     je 0x408ff0
00408fe5 8b45f4                   mov eax, dword ptr [ebp - 0xc]
00408fe8 897d08                   mov dword ptr [ebp + 8], edi
00408feb 8945f8                   mov dword ptr [ebp - 8], eax
00408fee eba7                     jmp 0x408f97
00408ff0 ff15b8d04000             call dword ptr [0x40d0b8]
00408ff6 894508                   mov dword ptr [ebp + 8], eax
00408ff9 eb9c                     jmp 0x408f97
00408ffb ff7508                   push dword ptr [ebp + 8]
00408ffe e855edffff               call 0x407d58
00409003 59                       pop ecx
00409004 eb3d                     jmp 0x409043
00409006 8b03                     mov eax, dword ptr [ebx]
00409008 f644300440               test byte ptr [eax + esi + 4], 0x40
0040900d 740c                     je 0x40901b
0040900f 8b450c                   mov eax, dword ptr [ebp + 0xc]
00409012 80381a                   cmp byte ptr [eax], 0x1a
00409015 0f84cdfeffff             je 0x408ee8
0040901b c705c4fc40001c000000     mov dword ptr [0x40fcc4], 0x1c
00409025 893dc8fc4000             mov dword ptr [0x40fcc8], edi
0040902b eb16                     jmp 0x409043
0040902d 2b45f0                   sub eax, dword ptr [ebp - 0x10]
00409030 eb14                     jmp 0x409046
00409032 8325c8fc400000           and dword ptr [0x40fcc8], 0
00409039 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
00409043 83c8ff                   or eax, 0xffffffff
00409046 5f                       pop edi
00409047 5e                       pop esi
00409048 5b                       pop ebx
00409049 c9                       leave 
0040904a c3                       ret 

; FUNCTION 00409385
00409385 55                       push ebp
00409386 8bec                     mov ebp, esp
00409388 83ec0c                   sub esp, 0xc
0040938b 53                       push ebx
0040938c 56                       push esi
0040938d 8b7508                   mov esi, dword ptr [ebp + 8]
00409390 57                       push edi
00409391 3b35a0024100             cmp esi, dword ptr [0x4102a0]
00409397 0f83c5010000             jae 0x409562
0040939d 8bc6                     mov eax, esi
0040939f 83e61f                   and esi, 0x1f
004093a2 c1f805                   sar eax, 5
004093a5 c1e603                   shl esi, 3
004093a8 8d1c85a0014100           lea ebx, [eax*4 + 0x4101a0]
004093af 8b0485a0014100           mov eax, dword ptr [eax*4 + 0x4101a0]
004093b6 03c6                     add eax, esi
004093b8 8a5004                   mov dl, byte ptr [eax + 4]
004093bb f6c201                   test dl, 1
004093be 0f849e010000             je 0x409562
004093c4 8365f800                 and dword ptr [ebp - 8], 0
004093c8 8b7d0c                   mov edi, dword ptr [ebp + 0xc]
004093cb 837d1000                 cmp dword ptr [ebp + 0x10], 0
004093cf 8bcf                     mov ecx, edi
004093d1 7467                     je 0x40943a
004093d3 f6c202                   test dl, 2
004093d6 7562                     jne 0x40943a
004093d8 f6c248                   test dl, 0x48
004093db 741d                     je 0x4093fa
004093dd 8a4005                   mov al, byte ptr [eax + 5]
004093e0 3c0a                     cmp al, 0xa
004093e2 7416                     je 0x4093fa
004093e4 ff4d10                   dec dword ptr [ebp + 0x10]
004093e7 8807                     mov byte ptr [edi], al
004093e9 8b03                     mov eax, dword ptr [ebx]
004093eb 8d4f01                   lea ecx, [edi + 1]
004093ee c745f801000000           mov dword ptr [ebp - 8], 1
004093f5 c64430050a               mov byte ptr [eax + esi + 5], 0xa
004093fa 8d45f4                   lea eax, [ebp - 0xc]
004093fd 6a00                     push 0
004093ff 50                       push eax
00409400 8b03                     mov eax, dword ptr [ebx]
00409402 ff7510                   push dword ptr [ebp + 0x10]
00409405 51                       push ecx
00409406 ff3430                   push dword ptr [eax + esi]
00409409 ff1508d14000             call dword ptr [0x40d108]
0040940f 85c0                     test eax, eax
00409411 753a                     jne 0x40944d
00409413 ff15b8d04000             call dword ptr [0x40d0b8]
00409419 6a05                     push 5
0040941b 59                       pop ecx
0040941c 3bc1                     cmp eax, ecx
0040941e 7515                     jne 0x409435
00409420 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040942a 890dc8fc4000             mov dword ptr [0x40fcc8], ecx
00409430 e93e010000               jmp 0x409573
00409435 83f86d                   cmp eax, 0x6d
00409438 7507                     jne 0x409441
0040943a 33c0                     xor eax, eax
0040943c e935010000               jmp 0x409576
00409441 50                       push eax
00409442 e811e9ffff               call 0x407d58
00409447 59                       pop ecx
00409448 e926010000               jmp 0x409573
0040944d 8b03                     mov eax, dword ptr [ebx]
0040944f 8b55f4                   mov edx, dword ptr [ebp - 0xc]
00409452 0155f8                   add dword ptr [ebp - 8], edx
00409455 8d4c3004                 lea ecx, [eax + esi + 4]
00409459 8a443004                 mov al, byte ptr [eax + esi + 4]
0040945d a880                     test al, 0x80
0040945f 0f84f8000000             je 0x40955d
00409465 85d2                     test edx, edx
00409467 7409                     je 0x409472
00409469 803f0a                   cmp byte ptr [edi], 0xa
0040946c 7504                     jne 0x409472
0040946e 0c04                     or al, 4
00409470 eb02                     jmp 0x409474
00409472 24fb                     and al, 0xfb
00409474 8801                     mov byte ptr [ecx], al
00409476 8b450c                   mov eax, dword ptr [ebp + 0xc]
00409479 8b4df8                   mov ecx, dword ptr [ebp - 8]
0040947c 894510                   mov dword ptr [ebp + 0x10], eax
0040947f 03c8                     add ecx, eax
00409481 3bc1                     cmp eax, ecx
00409483 894df8                   mov dword ptr [ebp - 8], ecx
00409486 0f83cb000000             jae 0x409557
0040948c 8b4510                   mov eax, dword ptr [ebp + 0x10]
0040948f 8a00                     mov al, byte ptr [eax]
00409491 3c1a                     cmp al, 0x1a
00409493 0f84ae000000             je 0x409547
00409499 3c0d                     cmp al, 0xd
0040949b 740b                     je 0x4094a8
0040949d 8807                     mov byte ptr [edi], al
0040949f 47                       inc edi
004094a0 ff4510                   inc dword ptr [ebp + 0x10]
004094a3 e991000000               jmp 0x409539
004094a8 49                       dec ecx
004094a9 394d10                   cmp dword ptr [ebp + 0x10], ecx
004094ac 7318                     jae 0x4094c6
004094ae 8b4510                   mov eax, dword ptr [ebp + 0x10]
004094b1 40                       inc eax
004094b2 80380a                   cmp byte ptr [eax], 0xa
004094b5 7506                     jne 0x4094bd
004094b7 83451002                 add dword ptr [ebp + 0x10], 2
004094bb eb5e                     jmp 0x40951b
004094bd c6070d                   mov byte ptr [edi], 0xd
004094c0 47                       inc edi
004094c1 894510                   mov dword ptr [ebp + 0x10], eax
004094c4 eb73                     jmp 0x409539
004094c6 8d45f4                   lea eax, [ebp - 0xc]
004094c9 6a00                     push 0
004094cb 50                       push eax
004094cc ff4510                   inc dword ptr [ebp + 0x10]
004094cf 8d45ff                   lea eax, [ebp - 1]
004094d2 6a01                     push 1
004094d4 50                       push eax
004094d5 8b03                     mov eax, dword ptr [ebx]
004094d7 ff3430                   push dword ptr [eax + esi]
004094da ff1508d14000             call dword ptr [0x40d108]
004094e0 85c0                     test eax, eax
004094e2 750a                     jne 0x4094ee
004094e4 ff15b8d04000             call dword ptr [0x40d0b8]
004094ea 85c0                     test eax, eax
004094ec 7547                     jne 0x409535
004094ee 837df400                 cmp dword ptr [ebp - 0xc], 0
004094f2 7441                     je 0x409535
004094f4 8b03                     mov eax, dword ptr [ebx]
004094f6 f644300448               test byte ptr [eax + esi + 4], 0x48
004094fb 7413                     je 0x409510
004094fd 8a45ff                   mov al, byte ptr [ebp - 1]
00409500 3c0a                     cmp al, 0xa
00409502 7417                     je 0x40951b
00409504 c6070d                   mov byte ptr [edi], 0xd
00409507 8b0b                     mov ecx, dword ptr [ebx]
00409509 47                       inc edi
0040950a 88443105                 mov byte ptr [ecx + esi + 5], al
0040950e eb29                     jmp 0x409539
00409510 3b7d0c                   cmp edi, dword ptr [ebp + 0xc]
00409513 750b                     jne 0x409520
00409515 807dff0a                 cmp byte ptr [ebp - 1], 0xa
00409519 7505                     jne 0x409520
0040951b c6070a                   mov byte ptr [edi], 0xa
0040951e eb18                     jmp 0x409538
00409520 6a01                     push 1
00409522 6aff                     push -1
00409524 ff7508                   push dword ptr [ebp + 8]
00409527 e84f000000               call 0x40957b
0040952c 83c40c                   add esp, 0xc
0040952f 807dff0a                 cmp byte ptr [ebp - 1], 0xa
00409533 7404                     je 0x409539
00409535 c6070d                   mov byte ptr [edi], 0xd
00409538 47                       inc edi
00409539 8b4df8                   mov ecx, dword ptr [ebp - 8]
0040953c 394d10                   cmp dword ptr [ebp + 0x10], ecx
0040953f 0f8247ffffff             jb 0x40948c
00409545 eb10                     jmp 0x409557
00409547 8b03                     mov eax, dword ptr [ebx]
00409549 8d743004                 lea esi, [eax + esi + 4]
0040954d 8a06                     mov al, byte ptr [esi]
0040954f a840                     test al, 0x40
00409551 7504                     jne 0x409557
00409553 0c02                     or al, 2
00409555 8806                     mov byte ptr [esi], al
00409557 2b7d0c                   sub edi, dword ptr [ebp + 0xc]
0040955a 897df8                   mov dword ptr [ebp - 8], edi
0040955d 8b45f8                   mov eax, dword ptr [ebp - 8]
00409560 eb14                     jmp 0x409576
00409562 8325c8fc400000           and dword ptr [0x40fcc8], 0
00409569 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
00409573 83c8ff                   or eax, 0xffffffff
00409576 5f                       pop edi
00409577 5e                       pop esi
00409578 5b                       pop ebx
00409579 c9                       leave 
0040957a c3                       ret 

; FUNCTION 0040957b
0040957b 8b442404                 mov eax, dword ptr [esp + 4]
0040957f 53                       push ebx
00409580 3b05a0024100             cmp eax, dword ptr [0x4102a0]
00409586 56                       push esi
00409587 57                       push edi
00409588 7373                     jae 0x4095fd
0040958a 8bc8                     mov ecx, eax
0040958c 8bf0                     mov esi, eax
0040958e c1f905                   sar ecx, 5
00409591 83e61f                   and esi, 0x1f
00409594 8d3c8da0014100           lea edi, [ecx*4 + 0x4101a0]
0040959b c1e603                   shl esi, 3
0040959e 8b0f                     mov ecx, dword ptr [edi]
004095a0 f644310401               test byte ptr [ecx + esi + 4], 1
004095a5 7456                     je 0x4095fd
004095a7 50                       push eax
004095a8 e885160000               call 0x40ac32
004095ad 83f8ff                   cmp eax, -1
004095b0 59                       pop ecx
004095b1 750c                     jne 0x4095bf
004095b3 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
004095bd eb4f                     jmp 0x40960e
004095bf ff742418                 push dword ptr [esp + 0x18]
004095c3 6a00                     push 0
004095c5 ff74241c                 push dword ptr [esp + 0x1c]
004095c9 50                       push eax
004095ca ff1520d14000             call dword ptr [0x40d120]
004095d0 8bd8                     mov ebx, eax
004095d2 83fbff                   cmp ebx, -1
004095d5 7508                     jne 0x4095df
004095d7 ff15b8d04000             call dword ptr [0x40d0b8]
004095dd eb02                     jmp 0x4095e1
004095df 33c0                     xor eax, eax
004095e1 85c0                     test eax, eax
004095e3 7409                     je 0x4095ee
004095e5 50                       push eax
004095e6 e86de7ffff               call 0x407d58
004095eb 59                       pop ecx
004095ec eb20                     jmp 0x40960e
004095ee 8b07                     mov eax, dword ptr [edi]
004095f0 80643004fd               and byte ptr [eax + esi + 4], 0xfd
004095f5 8d443004                 lea eax, [eax + esi + 4]
004095f9 8bc3                     mov eax, ebx
004095fb eb14                     jmp 0x409611
004095fd 8325c8fc400000           and dword ptr [0x40fcc8], 0
00409604 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040960e 83c8ff                   or eax, 0xffffffff
00409611 5f                       pop edi
00409612 5e                       pop esi
00409613 5b                       pop ebx
00409614 c3                       ret 

; FUNCTION 004098b0
004098b0 55                       push ebp
004098b1 8bec                     mov ebp, esp
004098b3 83ec24                   sub esp, 0x24
004098b6 53                       push ebx
004098b7 8b5d08                   mov ebx, dword ptr [ebp + 8]
004098ba 81eb6c070000             sub ebx, 0x76c
004098c0 83fb46                   cmp ebx, 0x46
004098c3 0f8ca3000000             jl 0x40996c
004098c9 81fb8a000000             cmp ebx, 0x8a
004098cf 0f8f97000000             jg 0x40996c
004098d5 56                       push esi
004098d6 57                       push edi
004098d7 8b7d0c                   mov edi, dword ptr [ebp + 0xc]
004098da 8b34bd74fb4000           mov esi, dword ptr [edi*4 + 0x40fb74]
004098e1 037510                   add esi, dword ptr [ebp + 0x10]
004098e4 f6c303                   test bl, 3
004098e7 7506                     jne 0x4098ef
004098e9 83ff02                   cmp edi, 2
004098ec 7e01                     jle 0x4098ef
004098ee 46                       inc esi
004098ef e88b160000               call 0x40af7f
004098f4 8bc3                     mov eax, ebx
004098f6 8d4bff                   lea ecx, [ebx - 1]
004098f9 69c06d010000             imul eax, eax, 0x16d
004098ff c1f902                   sar ecx, 2
00409902 8bd6                     mov edx, esi
00409904 8975f8                   mov dword ptr [ebp - 8], esi
00409907 03d1                     add edx, ecx
00409909 895df0                   mov dword ptr [ebp - 0x10], ebx
0040990c 03c2                     add eax, edx
0040990e 8b551c                   mov edx, dword ptr [ebp + 0x1c]
00409911 8d0c40                   lea ecx, [eax + eax*2]
00409914 8b4514                   mov eax, dword ptr [ebp + 0x14]
00409917 8945e4                   mov dword ptr [ebp - 0x1c], eax
0040991a 8d0cc8                   lea ecx, [eax + ecx*8]
0040991d 6bc93c                   imul ecx, ecx, 0x3c
00409920 034d18                   add ecx, dword ptr [ebp + 0x18]
00409923 6bc93c                   imul ecx, ecx, 0x3c
00409926 030d90fa4000             add ecx, dword ptr [0x40fa90]
0040992c 4f                       dec edi
0040992d 837d2001                 cmp dword ptr [ebp + 0x20], 1
00409931 897dec                   mov dword ptr [ebp - 0x14], edi
00409934 5f                       pop edi
00409935 5e                       pop esi
00409936 8d8c118081557c           lea ecx, [ecx + edx + 0x7c558180]
0040993d 894d08                   mov dword ptr [ebp + 8], ecx
00409940 7420                     je 0x409962
00409942 837d20ff                 cmp dword ptr [ebp + 0x20], -1
00409946 7520                     jne 0x409968
00409948 833d94fa400000           cmp dword ptr [0x40fa94], 0
0040994f 7417                     je 0x409968
00409951 8d45dc                   lea eax, [ebp - 0x24]
00409954 50                       push eax
00409955 e898180000               call 0x40b1f2
0040995a 59                       pop ecx
0040995b 8b4d08                   mov ecx, dword ptr [ebp + 8]
0040995e 85c0                     test eax, eax
00409960 7406                     je 0x409968
00409962 030d98fa4000             add ecx, dword ptr [0x40fa98]
00409968 8bc1                     mov eax, ecx
0040996a eb03                     jmp 0x40996f
0040996c 83c8ff                   or eax, 0xffffffff
0040996f 5b                       pop ebx
00409970 c9                       leave 
00409971 c3                       ret 

; FUNCTION 00409c07
00409c07 55                       push ebp
00409c08 8bec                     mov ebp, esp
00409c0a 51                       push ecx
00409c0b 51                       push ecx
00409c0c 53                       push ebx
00409c0d 33db                     xor ebx, ebx
00409c0f 391dec124100             cmp dword ptr [0x4112ec], ebx
00409c15 56                       push esi
00409c16 57                       push edi
00409c17 7505                     jne 0x409c1e
00409c19 e8c61c0000               call 0x40b8e4
00409c1e be68fd4000               mov esi, 0x40fd68
00409c23 6804010000               push 0x104
00409c28 56                       push esi
00409c29 53                       push ebx
00409c2a ff159cd04000             call dword ptr [0x40d09c]
00409c30 a1e4124100               mov eax, dword ptr [0x4112e4]
00409c35 8935fcfc4000             mov dword ptr [0x40fcfc], esi
00409c3b 8bfe                     mov edi, esi
00409c3d 3818                     cmp byte ptr [eax], bl
00409c3f 7402                     je 0x409c43
00409c41 8bf8                     mov edi, eax
00409c43 8d45f8                   lea eax, [ebp - 8]
00409c46 50                       push eax
00409c47 8d45fc                   lea eax, [ebp - 4]
00409c4a 50                       push eax
00409c4b 53                       push ebx
00409c4c 53                       push ebx
00409c4d 57                       push edi
00409c4e e84d000000               call 0x409ca0
00409c53 8b45f8                   mov eax, dword ptr [ebp - 8]
00409c56 8b4dfc                   mov ecx, dword ptr [ebp - 4]
00409c59 8d0488                   lea eax, [eax + ecx*4]
00409c5c 50                       push eax
00409c5d e894c7ffff               call 0x4063f6
00409c62 8bf0                     mov esi, eax
00409c64 83c418                   add esp, 0x18
00409c67 3bf3                     cmp esi, ebx
00409c69 7508                     jne 0x409c73
00409c6b 6a08                     push 8
00409c6d e83bcaffff               call 0x4066ad
00409c72 59                       pop ecx
00409c73 8d45f8                   lea eax, [ebp - 8]
00409c76 50                       push eax
00409c77 8d45fc                   lea eax, [ebp - 4]
00409c7a 50                       push eax
00409c7b 8b45fc                   mov eax, dword ptr [ebp - 4]
00409c7e 8d0486                   lea eax, [esi + eax*4]
00409c81 50                       push eax
00409c82 56                       push esi
00409c83 57                       push edi
00409c84 e817000000               call 0x409ca0
00409c89 8b45fc                   mov eax, dword ptr [ebp - 4]
00409c8c 83c414                   add esp, 0x14
00409c8f 48                       dec eax
00409c90 8935e4fc4000             mov dword ptr [0x40fce4], esi
00409c96 5f                       pop edi
00409c97 5e                       pop esi
00409c98 a3e0fc4000               mov dword ptr [0x40fce0], eax
00409c9d 5b                       pop ebx
00409c9e c9                       leave 
00409c9f c3                       ret 

; FUNCTION 0040a1f4
0040a1f4 ff0524fd4000             inc dword ptr [0x40fd24]
0040a1fa 6800100000               push 0x1000
0040a1ff e8f2c1ffff               call 0x4063f6
0040a204 59                       pop ecx
0040a205 8b4c2404                 mov ecx, dword ptr [esp + 4]
0040a209 85c0                     test eax, eax
0040a20b 894108                   mov dword ptr [ecx + 8], eax
0040a20e 740d                     je 0x40a21d
0040a210 83490c08                 or dword ptr [ecx + 0xc], 8
0040a214 c7411800100000           mov dword ptr [ecx + 0x18], 0x1000
0040a21b eb11                     jmp 0x40a22e
0040a21d 83490c04                 or dword ptr [ecx + 0xc], 4
0040a221 8d4114                   lea eax, [ecx + 0x14]
0040a224 894108                   mov dword ptr [ecx + 8], eax
0040a227 c7411802000000           mov dword ptr [ecx + 0x18], 2
0040a22e 8b4108                   mov eax, dword ptr [ecx + 8]
0040a231 83610400                 and dword ptr [ecx + 4], 0
0040a235 8901                     mov dword ptr [ecx], eax
0040a237 c3                       ret 

; FUNCTION 0040a2db
0040a2db 55                       push ebp
0040a2dc 8bec                     mov ebp, esp
0040a2de 8b4508                   mov eax, dword ptr [ebp + 8]
0040a2e1 85c0                     test eax, eax
0040a2e3 7502                     jne 0x40a2e7
0040a2e5 5d                       pop ebp
0040a2e6 c3                       ret 
0040a2e7 833d34fd400000           cmp dword ptr [0x40fd34], 0
0040a2ee 7512                     jne 0x40a302
0040a2f0 668b4d0c                 mov cx, word ptr [ebp + 0xc]
0040a2f4 6681f9ff00               cmp cx, 0xff
0040a2f9 7739                     ja 0x40a334
0040a2fb 6a01                     push 1
0040a2fd 8808                     mov byte ptr [eax], cl
0040a2ff 58                       pop eax
0040a300 5d                       pop ebp
0040a301 c3                       ret 
0040a302 8d4d08                   lea ecx, [ebp + 8]
0040a305 83650800                 and dword ptr [ebp + 8], 0
0040a309 51                       push ecx
0040a30a 6a00                     push 0
0040a30c ff35acf74000             push dword ptr [0x40f7ac]
0040a312 50                       push eax
0040a313 8d450c                   lea eax, [ebp + 0xc]
0040a316 6a01                     push 1
0040a318 50                       push eax
0040a319 6820020000               push 0x220
0040a31e ff3544fd4000             push dword ptr [0x40fd44]
0040a324 ff1504d14000             call dword ptr [0x40d104]
0040a32a 85c0                     test eax, eax
0040a32c 7406                     je 0x40a334
0040a32e 837d0800                 cmp dword ptr [ebp + 8], 0
0040a332 740d                     je 0x40a341
0040a334 c705c4fc40002a000000     mov dword ptr [0x40fcc4], 0x2a
0040a33e 83c8ff                   or eax, 0xffffffff
0040a341 5d                       pop ebp
0040a342 c3                       ret 

; FUNCTION 0040a58a
0040a58a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040a58d 33db                     xor ebx, ebx
0040a58f 33f6                     xor esi, esi
0040a591 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
0040a595 3bf3                     cmp esi, ebx
0040a597 7429                     je 0x40a5c2
0040a599 ff75e0                   push dword ptr [ebp - 0x20]
0040a59c 56                       push esi
0040a59d ff7510                   push dword ptr [ebp + 0x10]
0040a5a0 ff750c                   push dword ptr [ebp + 0xc]
0040a5a3 6a01                     push 1
0040a5a5 ff7518                   push dword ptr [ebp + 0x18]
0040a5a8 ff1500d14000             call dword ptr [0x40d100]
0040a5ae 3bc3                     cmp eax, ebx
0040a5b0 7410                     je 0x40a5c2
0040a5b2 ff7514                   push dword ptr [ebp + 0x14]
0040a5b5 50                       push eax
0040a5b6 56                       push esi
0040a5b7 ff7508                   push dword ptr [ebp + 8]
0040a5ba ff1584d04000             call dword ptr [0x40d084]
0040a5c0 eb02                     jmp 0x40a5c4
0040a5c2 33c0                     xor eax, eax
0040a5c4 8d65cc                   lea esp, [ebp - 0x34]
0040a5c7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
0040a5ca 64890d00000000           mov dword ptr fs:[0], ecx
0040a5d1 5f                       pop edi
0040a5d2 5e                       pop esi
0040a5d3 5b                       pop ebx
0040a5d4 c9                       leave 
0040a5d5 c3                       ret 

; FUNCTION 0040a5e0
0040a5e0 51                       push ecx
0040a5e1 3d00100000               cmp eax, 0x1000
0040a5e6 8d4c2408                 lea ecx, [esp + 8]
0040a5ea 7214                     jb 0x40a600
0040a5ec 81e900100000             sub ecx, 0x1000
0040a5f2 2d00100000               sub eax, 0x1000
0040a5f7 8501                     test dword ptr [ecx], eax
0040a5f9 3d00100000               cmp eax, 0x1000
0040a5fe 73ec                     jae 0x40a5ec
0040a600 2bc8                     sub ecx, eax
0040a602 8bc4                     mov eax, esp
0040a604 8501                     test dword ptr [ecx], eax
0040a606 8be1                     mov esp, ecx
0040a608 8b08                     mov ecx, dword ptr [eax]
0040a60a 8b4004                   mov eax, dword ptr [eax + 4]
0040a60d 50                       push eax
0040a60e c3                       ret 

; FUNCTION 0040aa95
0040aa95 6a0a                     push 0xa
0040aa97 e805f6ffff               call 0x40a0a1
0040aa9c 6a16                     push 0x16
0040aa9e e8f40f0000               call 0x40ba97
0040aaa3 59                       pop ecx
0040aaa4 59                       pop ecx
0040aaa5 6a03                     push 3
0040aaa7 e8f0b3ffff               call 0x405e9c

; FUNCTION 0040ab41
0040ab41 8b442404                 mov eax, dword ptr [esp + 4]
0040ab45 56                       push esi
0040ab46 3b05a0024100             cmp eax, dword ptr [0x4102a0]
0040ab4c 57                       push edi
0040ab4d 7352                     jae 0x40aba1
0040ab4f 8bc8                     mov ecx, eax
0040ab51 8bf0                     mov esi, eax
0040ab53 c1f905                   sar ecx, 5
0040ab56 83e61f                   and esi, 0x1f
0040ab59 8d3c8da0014100           lea edi, [ecx*4 + 0x4101a0]
0040ab60 c1e603                   shl esi, 3
0040ab63 8b0f                     mov ecx, dword ptr [edi]
0040ab65 833c31ff                 cmp dword ptr [ecx + esi], -1
0040ab69 7536                     jne 0x40aba1
0040ab6b 833d14f3400001           cmp dword ptr [0x40f314], 1
0040ab72 53                       push ebx
0040ab73 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
0040ab77 751e                     jne 0x40ab97
0040ab79 83e800                   sub eax, 0
0040ab7c 7410                     je 0x40ab8e
0040ab7e 48                       dec eax
0040ab7f 7408                     je 0x40ab89
0040ab81 48                       dec eax
0040ab82 7513                     jne 0x40ab97
0040ab84 53                       push ebx
0040ab85 6af4                     push -0xc
0040ab87 eb08                     jmp 0x40ab91
0040ab89 53                       push ebx
0040ab8a 6af5                     push -0xb
0040ab8c eb03                     jmp 0x40ab91
0040ab8e 53                       push ebx
0040ab8f 6af6                     push -0xa
0040ab91 ff1574d04000             call dword ptr [0x40d074]
0040ab97 8b07                     mov eax, dword ptr [edi]
0040ab99 891c30                   mov dword ptr [eax + esi], ebx
0040ab9c 33c0                     xor eax, eax
0040ab9e 5b                       pop ebx
0040ab9f eb14                     jmp 0x40abb5
0040aba1 8325c8fc400000           and dword ptr [0x40fcc8], 0
0040aba8 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040abb2 83c8ff                   or eax, 0xffffffff
0040abb5 5f                       pop edi
0040abb6 5e                       pop esi
0040abb7 c3                       ret 

; FUNCTION 0040abb8
0040abb8 8b4c2404                 mov ecx, dword ptr [esp + 4]
0040abbc 56                       push esi
0040abbd 3b0da0024100             cmp ecx, dword ptr [0x4102a0]
0040abc3 57                       push edi
0040abc4 7355                     jae 0x40ac1b
0040abc6 8bc1                     mov eax, ecx
0040abc8 8bf1                     mov esi, ecx
0040abca c1f805                   sar eax, 5
0040abcd 83e61f                   and esi, 0x1f
0040abd0 8d3c85a0014100           lea edi, [eax*4 + 0x4101a0]
0040abd7 c1e603                   shl esi, 3
0040abda 8b07                     mov eax, dword ptr [edi]
0040abdc 03c6                     add eax, esi
0040abde f6400401                 test byte ptr [eax + 4], 1
0040abe2 7437                     je 0x40ac1b
0040abe4 8338ff                   cmp dword ptr [eax], -1
0040abe7 7432                     je 0x40ac1b
0040abe9 833d14f3400001           cmp dword ptr [0x40f314], 1
0040abf0 751f                     jne 0x40ac11
0040abf2 33c0                     xor eax, eax
0040abf4 2bc8                     sub ecx, eax
0040abf6 7410                     je 0x40ac08
0040abf8 49                       dec ecx
0040abf9 7408                     je 0x40ac03
0040abfb 49                       dec ecx
0040abfc 7513                     jne 0x40ac11
0040abfe 50                       push eax
0040abff 6af4                     push -0xc
0040ac01 eb08                     jmp 0x40ac0b
0040ac03 50                       push eax
0040ac04 6af5                     push -0xb
0040ac06 eb03                     jmp 0x40ac0b
0040ac08 50                       push eax
0040ac09 6af6                     push -0xa
0040ac0b ff1574d04000             call dword ptr [0x40d074]
0040ac11 8b07                     mov eax, dword ptr [edi]
0040ac13 830c30ff                 or dword ptr [eax + esi], 0xffffffff
0040ac17 33c0                     xor eax, eax
0040ac19 eb14                     jmp 0x40ac2f
0040ac1b 8325c8fc400000           and dword ptr [0x40fcc8], 0
0040ac22 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040ac2c 83c8ff                   or eax, 0xffffffff
0040ac2f 5f                       pop edi
0040ac30 5e                       pop esi
0040ac31 c3                       ret 

; FUNCTION 0040ac32
0040ac32 8b442404                 mov eax, dword ptr [esp + 4]
0040ac36 3b05a0024100             cmp eax, dword ptr [0x4102a0]
0040ac3c 731c                     jae 0x40ac5a
0040ac3e 8bc8                     mov ecx, eax
0040ac40 83e01f                   and eax, 0x1f
0040ac43 c1f905                   sar ecx, 5
0040ac46 8b0c8da0014100           mov ecx, dword ptr [ecx*4 + 0x4101a0]
0040ac4d f644c10401               test byte ptr [ecx + eax*8 + 4], 1
0040ac52 8d04c1                   lea eax, [ecx + eax*8]
0040ac55 7403                     je 0x40ac5a
0040ac57 8b00                     mov eax, dword ptr [eax]
0040ac59 c3                       ret 
0040ac5a 8325c8fc400000           and dword ptr [0x40fcc8], 0
0040ac61 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040ac6b 83c8ff                   or eax, 0xffffffff
0040ac6e c3                       ret 

; FUNCTION 0040ac6f
0040ac6f 8b442404                 mov eax, dword ptr [esp + 4]
0040ac73 3b05a0024100             cmp eax, dword ptr [0x4102a0]
0040ac79 733d                     jae 0x40acb8
0040ac7b 8bc8                     mov ecx, eax
0040ac7d 8bd0                     mov edx, eax
0040ac7f c1f905                   sar ecx, 5
0040ac82 83e21f                   and edx, 0x1f
0040ac85 8b0c8da0014100           mov ecx, dword ptr [ecx*4 + 0x4101a0]
0040ac8c f644d10401               test byte ptr [ecx + edx*8 + 4], 1
0040ac91 7425                     je 0x40acb8
0040ac93 50                       push eax
0040ac94 e899ffffff               call 0x40ac32
0040ac99 59                       pop ecx
0040ac9a 50                       push eax
0040ac9b ff1570d04000             call dword ptr [0x40d070]
0040aca1 85c0                     test eax, eax
0040aca3 7508                     jne 0x40acad
0040aca5 ff15b8d04000             call dword ptr [0x40d0b8]
0040acab eb02                     jmp 0x40acaf
0040acad 33c0                     xor eax, eax
0040acaf 85c0                     test eax, eax
0040acb1 7412                     je 0x40acc5
0040acb3 a3c8fc4000               mov dword ptr [0x40fcc8], eax
0040acb8 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040acc2 83c8ff                   or eax, 0xffffffff
0040acc5 c3                       ret 

; FUNCTION 0040acc6
0040acc6 55                       push ebp
0040acc7 8bec                     mov ebp, esp
0040acc9 83ec1c                   sub esp, 0x1c
0040accc 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
0040accf 53                       push ebx
0040acd0 33db                     xor ebx, ebx
0040acd2 56                       push esi
0040acd3 f6c180                   test cl, 0x80
0040acd6 57                       push edi
0040acd7 c745e40c000000           mov dword ptr [ebp - 0x1c], 0xc
0040acde 895de8                   mov dword ptr [ebp - 0x18], ebx
0040ace1 7409                     je 0x40acec
0040ace3 895dec                   mov dword ptr [ebp - 0x14], ebx
0040ace6 c645ff10                 mov byte ptr [ebp - 1], 0x10
0040acea eb0b                     jmp 0x40acf7
0040acec 8065ff00                 and byte ptr [ebp - 1], 0
0040acf0 c745ec01000000           mov dword ptr [ebp - 0x14], 1
0040acf7 b800800000               mov eax, 0x8000
0040acfc 85c8                     test eax, ecx
0040acfe 7511                     jne 0x40ad11
0040ad00 f6c540                   test ch, 0x40
0040ad03 7508                     jne 0x40ad0d
0040ad05 390560ff4000             cmp dword ptr [0x40ff60], eax
0040ad0b 7404                     je 0x40ad11
0040ad0d 804dff80                 or byte ptr [ebp - 1], 0x80
0040ad11 6a03                     push 3
0040ad13 8bc1                     mov eax, ecx
0040ad15 5e                       pop esi
0040ad16 23c6                     and eax, esi
0040ad18 2bc3                     sub eax, ebx
0040ad1a 742d                     je 0x40ad49
0040ad1c 48                       dec eax
0040ad1d 7421                     je 0x40ad40
0040ad1f 48                       dec eax
0040ad20 7415                     je 0x40ad37
0040ad22 c705c4fc400016000000     mov dword ptr [0x40fcc4], 0x16
0040ad2c 891dc8fc4000             mov dword ptr [0x40fcc8], ebx
0040ad32 e925020000               jmp 0x40af5c
0040ad37 c745f4000000c0           mov dword ptr [ebp - 0xc], 0xc0000000
0040ad3e eb10                     jmp 0x40ad50
0040ad40 c745f400000040           mov dword ptr [ebp - 0xc], 0x40000000
0040ad47 eb07                     jmp 0x40ad50
0040ad49 c745f400000080           mov dword ptr [ebp - 0xc], 0x80000000
0040ad50 8b4510                   mov eax, dword ptr [ebp + 0x10]
0040ad53 83f810                   cmp eax, 0x10
0040ad56 7426                     je 0x40ad7e
0040ad58 83f820                   cmp eax, 0x20
0040ad5b 7418                     je 0x40ad75
0040ad5d 83f830                   cmp eax, 0x30
0040ad60 740a                     je 0x40ad6c
0040ad62 83f840                   cmp eax, 0x40
0040ad65 75bb                     jne 0x40ad22
0040ad67 8975f0                   mov dword ptr [ebp - 0x10], esi
0040ad6a eb15                     jmp 0x40ad81
0040ad6c c745f002000000           mov dword ptr [ebp - 0x10], 2
0040ad73 eb0c                     jmp 0x40ad81
0040ad75 c745f001000000           mov dword ptr [ebp - 0x10], 1
0040ad7c eb03                     jmp 0x40ad81
0040ad7e 895df0                   mov dword ptr [ebp - 0x10], ebx
0040ad81 ba00070000               mov edx, 0x700
0040ad86 b800040000               mov eax, 0x400
0040ad8b 23ca                     and ecx, edx
0040ad8d bf00010000               mov edi, 0x100
0040ad92 3bc8                     cmp ecx, eax
0040ad94 7f35                     jg 0x40adcb
0040ad96 742e                     je 0x40adc6
0040ad98 3bcb                     cmp ecx, ebx
0040ad9a 742a                     je 0x40adc6
0040ad9c 3bcf                     cmp ecx, edi
0040ad9e 741d                     je 0x40adbd
0040ada0 81f900020000             cmp ecx, 0x200
0040ada6 743c                     je 0x40ade4
0040ada8 81f900030000             cmp ecx, 0x300
0040adae 0f856effffff             jne 0x40ad22
0040adb4 c745f802000000           mov dword ptr [ebp - 8], 2
0040adbb eb37                     jmp 0x40adf4
0040adbd c745f804000000           mov dword ptr [ebp - 8], 4
0040adc4 eb2e                     jmp 0x40adf4
0040adc6 8975f8                   mov dword ptr [ebp - 8], esi
0040adc9 eb29                     jmp 0x40adf4
0040adcb 81f900050000             cmp ecx, 0x500
0040add1 741a                     je 0x40aded
0040add3 81f900060000             cmp ecx, 0x600
0040add9 7409                     je 0x40ade4
0040addb 3bca                     cmp ecx, edx
0040addd 740e                     je 0x40aded
0040addf e93effffff               jmp 0x40ad22
0040ade4 c745f805000000           mov dword ptr [ebp - 8], 5
0040adeb eb07                     jmp 0x40adf4
0040aded c745f801000000           mov dword ptr [ebp - 8], 1
0040adf4 8b450c                   mov eax, dword ptr [ebp + 0xc]
0040adf7 be80000000               mov esi, 0x80
0040adfc 85c7                     test edi, eax
0040adfe 7413                     je 0x40ae13
0040ae00 8b0dccfc4000             mov ecx, dword ptr [0x40fccc]
0040ae06 f7d1                     not ecx
0040ae08 234d14                   and ecx, dword ptr [ebp + 0x14]
0040ae0b f6c180                   test cl, 0x80
0040ae0e 7503                     jne 0x40ae13
0040ae10 6a01                     push 1
0040ae12 5e                       pop esi
0040ae13 a840                     test al, 0x40
0040ae15 740a                     je 0x40ae21
0040ae17 81ce00000004             or esi, 0x4000000
0040ae1d 804df601                 or byte ptr [ebp - 0xa], 1
0040ae21 f6c410                   test ah, 0x10
0040ae24 7402                     je 0x40ae28
0040ae26 0bf7                     or esi, edi
0040ae28 a820                     test al, 0x20
0040ae2a 7408                     je 0x40ae34
0040ae2c 81ce00000008             or esi, 0x8000000
0040ae32 eb0a                     jmp 0x40ae3e
0040ae34 a810                     test al, 0x10
0040ae36 7406                     je 0x40ae3e
0040ae38 81ce00000010             or esi, 0x10000000
0040ae3e e869fcffff               call 0x40aaac
0040ae43 8bd8                     mov ebx, eax
0040ae45 83cfff                   or edi, 0xffffffff
0040ae48 3bdf                     cmp ebx, edi
0040ae4a 7513                     jne 0x40ae5f
0040ae4c 8325c8fc400000           and dword ptr [0x40fcc8], 0
0040ae53 c705c4fc400018000000     mov dword ptr [0x40fcc4], 0x18
0040ae5d eb3e                     jmp 0x40ae9d
0040ae5f 6a00                     push 0
0040ae61 56                       push esi
0040ae62 ff75f8                   push dword ptr [ebp - 8]
0040ae65 8d45e4                   lea eax, [ebp - 0x1c]
0040ae68 50                       push eax
0040ae69 ff75f0                   push dword ptr [ebp - 0x10]
0040ae6c ff75f4                   push dword ptr [ebp - 0xc]
0040ae6f ff7508                   push dword ptr [ebp + 8]
0040ae72 ff156cd04000             call dword ptr [0x40d06c]
0040ae78 8bf0                     mov esi, eax
0040ae7a 3bf7                     cmp esi, edi
0040ae7c 7412                     je 0x40ae90
0040ae7e 56                       push esi
0040ae7f ff15a4d04000             call dword ptr [0x40d0a4]
0040ae85 85c0                     test eax, eax
0040ae87 751b                     jne 0x40aea4
0040ae89 56                       push esi
0040ae8a ff1538d14000             call dword ptr [0x40d138]
0040ae90 ff15b8d04000             call dword ptr [0x40d0b8]
0040ae96 50                       push eax
0040ae97 e8bcceffff               call 0x407d58
0040ae9c 59                       pop ecx
0040ae9d 8bc7                     mov eax, edi
0040ae9f e9d6000000               jmp 0x40af7a
0040aea4 83f802                   cmp eax, 2
0040aea7 7506                     jne 0x40aeaf
0040aea9 804dff40                 or byte ptr [ebp - 1], 0x40
0040aead eb09                     jmp 0x40aeb8
0040aeaf 83f803                   cmp eax, 3
0040aeb2 7504                     jne 0x40aeb8
0040aeb4 804dff08                 or byte ptr [ebp - 1], 8
0040aeb8 56                       push esi
0040aeb9 53                       push ebx
0040aeba e882fcffff               call 0x40ab41
0040aebf 59                       pop ecx
0040aec0 8a45ff                   mov al, byte ptr [ebp - 1]
0040aec3 59                       pop ecx
0040aec4 8bf3                     mov esi, ebx
0040aec6 8bcb                     mov ecx, ebx
0040aec8 0c01                     or al, 1
0040aeca c1f905                   sar ecx, 5
0040aecd 83e61f                   and esi, 0x1f
0040aed0 88450b                   mov byte ptr [ebp + 0xb], al
0040aed3 8d3c8da0014100           lea edi, [ecx*4 + 0x4101a0]
0040aeda c1e603                   shl esi, 3
0040aedd 8b0f                     mov ecx, dword ptr [edi]
0040aedf 80650b48                 and byte ptr [ebp + 0xb], 0x48
0040aee3 88443104                 mov byte ptr [ecx + esi + 4], al
0040aee7 7578                     jne 0x40af61
0040aee9 a880                     test al, 0x80
0040aeeb 7474                     je 0x40af61
0040aeed f6450c02                 test byte ptr [ebp + 0xc], 2
0040aef1 746e                     je 0x40af61
0040aef3 6a02                     push 2
0040aef5 6aff                     push -1
0040aef7 53                       push ebx
0040aef8 e87ee6ffff               call 0x40957b
0040aefd 83c40c                   add esp, 0xc
0040af00 83f8ff                   cmp eax, -1
0040af03 8945f0                   mov dword ptr [ebp - 0x10], eax
0040af06 750e                     jne 0x40af16
0040af08 813dc8fc400083000000     cmp dword ptr [0x40fcc8], 0x83
0040af12 744d                     je 0x40af61
0040af14 eb3f                     jmp 0x40af55
0040af16 80651300                 and byte ptr [ebp + 0x13], 0
0040af1a 8d4513                   lea eax, [ebp + 0x13]
0040af1d 6a01                     push 1
0040af1f 50                       push eax
0040af20 53                       push ebx
0040af21 e85fe4ffff               call 0x409385
0040af26 83c40c                   add esp, 0xc
0040af29 85c0                     test eax, eax
0040af2b 7516                     jne 0x40af43
0040af2d 807d131a                 cmp byte ptr [ebp + 0x13], 0x1a
0040af31 7510                     jne 0x40af43
0040af33 ff75f0                   push dword ptr [ebp - 0x10]
0040af36 53                       push ebx
0040af37 e8cd0c0000               call 0x40bc09
0040af3c 59                       pop ecx
0040af3d 83f8ff                   cmp eax, -1
0040af40 59                       pop ecx
0040af41 7412                     je 0x40af55
0040af43 6a00                     push 0
0040af45 6a00                     push 0
0040af47 53                       push ebx
0040af48 e82ee6ffff               call 0x40957b
0040af4d 83c40c                   add esp, 0xc
0040af50 83f8ff                   cmp eax, -1
0040af53 750c                     jne 0x40af61
0040af55 53                       push ebx
0040af56 e864ceffff               call 0x407dbf
0040af5b 59                       pop ecx
0040af5c 83c8ff                   or eax, 0xffffffff
0040af5f eb19                     jmp 0x40af7a
0040af61 807d0b00                 cmp byte ptr [ebp + 0xb], 0
0040af65 7511                     jne 0x40af78
0040af67 f6450c08                 test byte ptr [ebp + 0xc], 8
0040af6b 740b                     je 0x40af78
0040af6d 8b07                     mov eax, dword ptr [edi]
0040af6f 804c300420               or byte ptr [eax + esi + 4], 0x20
0040af74 8d443004                 lea eax, [eax + esi + 4]
0040af78 8bc3                     mov eax, ebx
0040af7a 5f                       pop edi
0040af7b 5e                       pop esi
0040af7c 5b                       pop ebx
0040af7d c9                       leave 
0040af7e c3                       ret 

; FUNCTION 0040af94
0040af94 51                       push ecx
0040af95 53                       push ebx
0040af96 55                       push ebp
0040af97 56                       push esi
0040af98 57                       push edi
0040af99 33ed                     xor ebp, ebp
0040af9b 83cbff                   or ebx, 0xffffffff
0040af9e 687cd64000               push 0x40d67c
0040afa3 33ff                     xor edi, edi
0040afa5 892d80fe4000             mov dword ptr [0x40fe80], ebp
0040afab 891d38fb4000             mov dword ptr [0x40fb38], ebx
0040afb1 891d28fb4000             mov dword ptr [0x40fb28], ebx
0040afb7 e8930d0000               call 0x40bd4f
0040afbc 8bf0                     mov esi, eax
0040afbe 59                       pop ecx
0040afbf 3bf5                     cmp esi, ebp
0040afc1 0f85f6000000             jne 0x40b0bd
0040afc7 6888fe4000               push 0x40fe88
0040afcc ff1568d04000             call dword ptr [0x40d068]
0040afd2 3bc3                     cmp eax, ebx
0040afd4 0f8412020000             je 0x40b1ec
0040afda a188fe4000               mov eax, dword ptr [0x40fe88]
0040afdf 8b0ddcfe4000             mov ecx, dword ptr [0x40fedc]
0040afe5 6bc03c                   imul eax, eax, 0x3c
0040afe8 66392dcefe4000           cmp word ptr [0x40fece], bp
0040afef 6a01                     push 1
0040aff1 5a                       pop edx
0040aff2 a390fa4000               mov dword ptr [0x40fa90], eax
0040aff7 891580fe4000             mov dword ptr [0x40fe80], edx
0040affd 740c                     je 0x40b00b
0040afff 8bf1                     mov esi, ecx
0040b001 6bf63c                   imul esi, esi, 0x3c
0040b004 03c6                     add eax, esi
0040b006 a390fa4000               mov dword ptr [0x40fa90], eax
0040b00b 66392d22ff4000           cmp word ptr [0x40ff22], bp
0040b012 741b                     je 0x40b02f
0040b014 a130ff4000               mov eax, dword ptr [0x40ff30]
0040b019 3bc5                     cmp eax, ebp
0040b01b 7412                     je 0x40b02f
0040b01d 2bc1                     sub eax, ecx
0040b01f 891594fa4000             mov dword ptr [0x40fa94], edx
0040b025 6bc03c                   imul eax, eax, 0x3c
0040b028 a398fa4000               mov dword ptr [0x40fa98], eax
0040b02d eb0c                     jmp 0x40b03b
0040b02f 892d94fa4000             mov dword ptr [0x40fa94], ebp
0040b035 892d98fa4000             mov dword ptr [0x40fa98], ebp
0040b03b 8d442410                 lea eax, [esp + 0x10]
0040b03f 8b3504d14000             mov esi, dword ptr [0x40d104]
0040b045 50                       push eax
0040b046 55                       push ebp
0040b047 6a3f                     push 0x3f
0040b049 bf20020000               mov edi, 0x220
0040b04e ff351cfb4000             push dword ptr [0x40fb1c]
0040b054 53                       push ebx
0040b055 688cfe4000               push 0x40fe8c
0040b05a 57                       push edi
0040b05b ff3544fd4000             push dword ptr [0x40fd44]
0040b061 ffd6                     call esi
0040b063 85c0                     test eax, eax
0040b065 7411                     je 0x40b078
0040b067 396c2410                 cmp dword ptr [esp + 0x10], ebp
0040b06b 750b                     jne 0x40b078
0040b06d a11cfb4000               mov eax, dword ptr [0x40fb1c]
0040b072 80603f00                 and byte ptr [eax + 0x3f], 0
0040b076 eb08                     jmp 0x40b080
0040b078 a11cfb4000               mov eax, dword ptr [0x40fb1c]
0040b07d 802000                   and byte ptr [eax], 0
0040b080 8d442410                 lea eax, [esp + 0x10]
0040b084 50                       push eax
0040b085 55                       push ebp
0040b086 6a3f                     push 0x3f
0040b088 ff3520fb4000             push dword ptr [0x40fb20]
0040b08e 53                       push ebx
0040b08f 68e0fe4000               push 0x40fee0
0040b094 57                       push edi
0040b095 ff3544fd4000             push dword ptr [0x40fd44]
0040b09b ffd6                     call esi
0040b09d 85c0                     test eax, eax
0040b09f 0f843f010000             je 0x40b1e4
0040b0a5 396c2410                 cmp dword ptr [esp + 0x10], ebp
0040b0a9 0f8535010000             jne 0x40b1e4
0040b0af a120fb4000               mov eax, dword ptr [0x40fb20]
0040b0b4 80603f00                 and byte ptr [eax + 0x3f], 0
0040b0b8 e92f010000               jmp 0x40b1ec
0040b0bd 803e00                   cmp byte ptr [esi], 0
0040b0c0 0f8426010000             je 0x40b1ec
0040b0c6 a134ff4000               mov eax, dword ptr [0x40ff34]
0040b0cb 3bc5                     cmp eax, ebp
0040b0cd 7411                     je 0x40b0e0
0040b0cf 50                       push eax
0040b0d0 56                       push esi
0040b0d1 e8faf5ffff               call 0x40a6d0
0040b0d6 59                       pop ecx
0040b0d7 85c0                     test eax, eax
0040b0d9 59                       pop ecx
0040b0da 0f840c010000             je 0x40b1ec
0040b0e0 ff3534ff4000             push dword ptr [0x40ff34]
0040b0e6 e8f4b1ffff               call 0x4062df
0040b0eb 56                       push esi
0040b0ec e86ff1ffff               call 0x40a260
0040b0f1 40                       inc eax
0040b0f2 50                       push eax
0040b0f3 e8feb2ffff               call 0x4063f6
0040b0f8 83c40c                   add esp, 0xc
0040b0fb 3bc5                     cmp eax, ebp
0040b0fd a334ff4000               mov dword ptr [0x40ff34], eax
0040b102 0f84e4000000             je 0x40b1ec
0040b108 56                       push esi
0040b109 50                       push eax
0040b10a e8b1e6ffff               call 0x4097c0
0040b10f 6a03                     push 3
0040b111 56                       push esi
0040b112 ff351cfb4000             push dword ptr [0x40fb1c]
0040b118 e873080000               call 0x40b990
0040b11d a11cfb4000               mov eax, dword ptr [0x40fb1c]
0040b122 83c603                   add esi, 3
0040b125 83c414                   add esp, 0x14
0040b128 80600300                 and byte ptr [eax + 3], 0
0040b12c 803e2d                   cmp byte ptr [esi], 0x2d
0040b12f 7504                     jne 0x40b135
0040b131 6a01                     push 1
0040b133 46                       inc esi
0040b134 5f                       pop edi
0040b135 56                       push esi
0040b136 e8ffaeffff               call 0x40603a
0040b13b 59                       pop ecx
0040b13c b330                     mov bl, 0x30
0040b13e 8bc8                     mov ecx, eax
0040b140 69c9100e0000             imul ecx, ecx, 0xe10
0040b146 890d90fa4000             mov dword ptr [0x40fa90], ecx
0040b14c 8a06                     mov al, byte ptr [esi]
0040b14e 3c2b                     cmp al, 0x2b
0040b150 7408                     je 0x40b15a
0040b152 3ac3                     cmp al, bl
0040b154 7c07                     jl 0x40b15d
0040b156 3c39                     cmp al, 0x39
0040b158 7f03                     jg 0x40b15d
0040b15a 46                       inc esi
0040b15b ebef                     jmp 0x40b14c
0040b15d 803e3a                   cmp byte ptr [esi], 0x3a
0040b160 754e                     jne 0x40b1b0
0040b162 46                       inc esi
0040b163 56                       push esi
0040b164 e8d1aeffff               call 0x40603a
0040b169 6bc03c                   imul eax, eax, 0x3c
0040b16c 59                       pop ecx
0040b16d 8b0d90fa4000             mov ecx, dword ptr [0x40fa90]
0040b173 03c8                     add ecx, eax
0040b175 890d90fa4000             mov dword ptr [0x40fa90], ecx
0040b17b 8a06                     mov al, byte ptr [esi]
0040b17d 3ac3                     cmp al, bl
0040b17f 7c07                     jl 0x40b188
0040b181 3c39                     cmp al, 0x39
0040b183 7f03                     jg 0x40b188
0040b185 46                       inc esi
0040b186 ebf3                     jmp 0x40b17b
0040b188 803e3a                   cmp byte ptr [esi], 0x3a
0040b18b 7523                     jne 0x40b1b0
0040b18d 46                       inc esi
0040b18e 56                       push esi
0040b18f e8a6aeffff               call 0x40603a
0040b194 59                       pop ecx
0040b195 8b0d90fa4000             mov ecx, dword ptr [0x40fa90]
0040b19b 03c8                     add ecx, eax
0040b19d 890d90fa4000             mov dword ptr [0x40fa90], ecx
0040b1a3 8a06                     mov al, byte ptr [esi]
0040b1a5 3ac3                     cmp al, bl
0040b1a7 7c07                     jl 0x40b1b0
0040b1a9 3c39                     cmp al, 0x39
0040b1ab 7f03                     jg 0x40b1b0
0040b1ad 46                       inc esi
0040b1ae ebf3                     jmp 0x40b1a3
0040b1b0 3bfd                     cmp edi, ebp
0040b1b2 7408                     je 0x40b1bc
0040b1b4 f7d9                     neg ecx
0040b1b6 890d90fa4000             mov dword ptr [0x40fa90], ecx
0040b1bc 0fbe06                   movsx eax, byte ptr [esi]
0040b1bf 3bc5                     cmp eax, ebp
0040b1c1 a394fa4000               mov dword ptr [0x40fa94], eax
0040b1c6 741c                     je 0x40b1e4
0040b1c8 6a03                     push 3
0040b1ca 56                       push esi
0040b1cb ff3520fb4000             push dword ptr [0x40fb20]
0040b1d1 e8ba070000               call 0x40b990
0040b1d6 a120fb4000               mov eax, dword ptr [0x40fb20]
0040b1db 83c40c                   add esp, 0xc
0040b1de 80600300                 and byte ptr [eax + 3], 0
0040b1e2 eb08                     jmp 0x40b1ec
0040b1e4 a120fb4000               mov eax, dword ptr [0x40fb20]
0040b1e9 802000                   and byte ptr [eax], 0
0040b1ec 5f                       pop edi
0040b1ed 5e                       pop esi
0040b1ee 5d                       pop ebp
0040b1ef 5b                       pop ebx
0040b1f0 59                       pop ecx
0040b1f1 c3                       ret 

; FUNCTION 0040b39e
0040b39e 55                       push ebp
0040b39f 8bec                     mov ebp, esp
0040b3a1 837d0c01                 cmp dword ptr [ebp + 0xc], 1
0040b3a5 53                       push ebx
0040b3a6 8b5d10                   mov ebx, dword ptr [ebp + 0x10]
0040b3a9 56                       push esi
0040b3aa 0f8589000000             jne 0x40b439
0040b3b0 8b4514                   mov eax, dword ptr [ebp + 0x14]
0040b3b3 895d10                   mov dword ptr [ebp + 0x10], ebx
0040b3b6 83651003                 and dword ptr [ebp + 0x10], 3
0040b3ba 8bf0                     mov esi, eax
0040b3bc 750b                     jne 0x40b3c9
0040b3be c1e602                   shl esi, 2
0040b3c1 8b8640fb4000             mov eax, dword ptr [esi + 0x40fb40]
0040b3c7 eb09                     jmp 0x40b3d2
0040b3c9 c1e602                   shl esi, 2
0040b3cc 8b8674fb4000             mov eax, dword ptr [esi + 0x40fb74]
0040b3d2 8bd3                     mov edx, ebx
0040b3d4 8d4801                   lea ecx, [eax + 1]
0040b3d7 69d26d010000             imul edx, edx, 0x16d
0040b3dd 8d43ff                   lea eax, [ebx - 1]
0040b3e0 57                       push edi
0040b3e1 c1f802                   sar eax, 2
0040b3e4 8bf9                     mov edi, ecx
0040b3e6 6a07                     push 7
0040b3e8 03f8                     add edi, eax
0040b3ea 8d843a259cffff           lea eax, [edx + edi - 0x63db]
0040b3f1 5f                       pop edi
0040b3f2 99                       cdq 
0040b3f3 f7ff                     idiv edi
0040b3f5 8b4518                   mov eax, dword ptr [ebp + 0x18]
0040b3f8 5f                       pop edi
0040b3f9 3b551c                   cmp edx, dword ptr [ebp + 0x1c]
0040b3fc 7d0e                     jge 0x40b40c
0040b3fe 6bc007                   imul eax, eax, 7
0040b401 2bc2                     sub eax, edx
0040b403 03451c                   add eax, dword ptr [ebp + 0x1c]
0040b406 8d4c01f9                 lea ecx, [ecx + eax - 7]
0040b40a eb0a                     jmp 0x40b416
0040b40c 6bc007                   imul eax, eax, 7
0040b40f 2bc2                     sub eax, edx
0040b411 03451c                   add eax, dword ptr [ebp + 0x1c]
0040b414 03c8                     add ecx, eax
0040b416 837d1805                 cmp dword ptr [ebp + 0x18], 5
0040b41a 7538                     jne 0x40b454
0040b41c 837d1000                 cmp dword ptr [ebp + 0x10], 0
0040b420 7508                     jne 0x40b42a
0040b422 8bb644fb4000             mov esi, dword ptr [esi + 0x40fb44]
0040b428 eb06                     jmp 0x40b430
0040b42a 8bb678fb4000             mov esi, dword ptr [esi + 0x40fb78]
0040b430 3bce                     cmp ecx, esi
0040b432 7e20                     jle 0x40b454
0040b434 83e907                   sub ecx, 7
0040b437 eb1b                     jmp 0x40b454
0040b439 8b4514                   mov eax, dword ptr [ebp + 0x14]
0040b43c f6c303                   test bl, 3
0040b43f 7509                     jne 0x40b44a
0040b441 8b0c8540fb4000           mov ecx, dword ptr [eax*4 + 0x40fb40]
0040b448 eb07                     jmp 0x40b451
0040b44a 8b0c8574fb4000           mov ecx, dword ptr [eax*4 + 0x40fb74]
0040b451 034d20                   add ecx, dword ptr [ebp + 0x20]
0040b454 837d0801                 cmp dword ptr [ebp + 8], 1
0040b458 752b                     jne 0x40b485
0040b45a 8b4524                   mov eax, dword ptr [ebp + 0x24]
0040b45d 890d2cfb4000             mov dword ptr [0x40fb2c], ecx
0040b463 6bc03c                   imul eax, eax, 0x3c
0040b466 034528                   add eax, dword ptr [ebp + 0x28]
0040b469 891d28fb4000             mov dword ptr [0x40fb28], ebx
0040b46f 6bc03c                   imul eax, eax, 0x3c
0040b472 03452c                   add eax, dword ptr [ebp + 0x2c]
0040b475 69c0e8030000             imul eax, eax, 0x3e8
0040b47b 034530                   add eax, dword ptr [ebp + 0x30]
0040b47e a330fb4000               mov dword ptr [0x40fb30], eax
0040b483 eb55                     jmp 0x40b4da
0040b485 8b4524                   mov eax, dword ptr [ebp + 0x24]
0040b488 890d3cfb4000             mov dword ptr [0x40fb3c], ecx
0040b48e 6bc03c                   imul eax, eax, 0x3c
0040b491 034528                   add eax, dword ptr [ebp + 0x28]
0040b494 6bc03c                   imul eax, eax, 0x3c
0040b497 030598fa4000             add eax, dword ptr [0x40fa98]
0040b49d 03452c                   add eax, dword ptr [ebp + 0x2c]
0040b4a0 69c0e8030000             imul eax, eax, 0x3e8
0040b4a6 034530                   add eax, dword ptr [ebp + 0x30]
0040b4a9 a340fb4000               mov dword ptr [0x40fb40], eax
0040b4ae 790d                     jns 0x40b4bd
0040b4b0 05005c2605               add eax, 0x5265c00
0040b4b5 49                       dec ecx
0040b4b6 a340fb4000               mov dword ptr [0x40fb40], eax
0040b4bb eb11                     jmp 0x40b4ce
0040b4bd ba005c2605               mov edx, 0x5265c00
0040b4c2 3bc2                     cmp eax, edx
0040b4c4 7c0e                     jl 0x40b4d4
0040b4c6 2bc2                     sub eax, edx
0040b4c8 41                       inc ecx
0040b4c9 a340fb4000               mov dword ptr [0x40fb40], eax
0040b4ce 890d3cfb4000             mov dword ptr [0x40fb3c], ecx
0040b4d4 891d38fb4000             mov dword ptr [0x40fb38], ebx
0040b4da 5e                       pop esi
0040b4db 5b                       pop ebx
0040b4dc 5d                       pop ebp
0040b4dd c3                       ret 

; FUNCTION 0040b6b9
0040b6b9 8b442404                 mov eax, dword ptr [esp + 4]
0040b6bd 83253cff400000           and dword ptr [0x40ff3c], 0
0040b6c4 83f8fe                   cmp eax, -2
0040b6c7 7510                     jne 0x40b6d9
0040b6c9 c7053cff400001000000     mov dword ptr [0x40ff3c], 1
0040b6d3 ff255cd04000             jmp dword ptr [0x40d05c]
0040b6d9 83f8fd                   cmp eax, -3
0040b6dc 7510                     jne 0x40b6ee
0040b6de c7053cff400001000000     mov dword ptr [0x40ff3c], 1
0040b6e8 ff2560d04000             jmp dword ptr [0x40d060]
0040b6ee 83f8fc                   cmp eax, -4
0040b6f1 750f                     jne 0x40b702
0040b6f3 a144fd4000               mov eax, dword ptr [0x40fd44]
0040b6f8 c7053cff400001000000     mov dword ptr [0x40ff3c], 1
0040b702 c3                       ret 

; FUNCTION 0040ba97
0040ba97 55                       push ebp
0040ba98 8bec                     mov ebp, esp
0040ba9a 56                       push esi
0040ba9b 57                       push edi
0040ba9c 8b7d08                   mov edi, dword ptr [ebp + 8]
0040ba9f 8bc7                     mov eax, edi
0040baa1 48                       dec eax
0040baa2 48                       dec eax
0040baa3 7459                     je 0x40bafe
0040baa5 48                       dec eax
0040baa6 48                       dec eax
0040baa7 7446                     je 0x40baef
0040baa9 83e804                   sub eax, 4
0040baac 7441                     je 0x40baef
0040baae 83e803                   sub eax, 3
0040bab1 743c                     je 0x40baef
0040bab3 83e804                   sub eax, 4
0040bab6 742a                     je 0x40bae2
0040bab8 83e806                   sub eax, 6
0040babb 7418                     je 0x40bad5
0040babd 48                       dec eax
0040babe 7408                     je 0x40bac8
0040bac0 83c8ff                   or eax, 0xffffffff
0040bac3 e9f8000000               jmp 0x40bbc0
0040bac8 8b3554ff4000             mov esi, dword ptr [0x40ff54]
0040bace b854ff4000               mov eax, 0x40ff54
0040bad3 eb34                     jmp 0x40bb09
0040bad5 8b3550ff4000             mov esi, dword ptr [0x40ff50]
0040badb b850ff4000               mov eax, 0x40ff50
0040bae0 eb27                     jmp 0x40bb09
0040bae2 8b3558ff4000             mov esi, dword ptr [0x40ff58]
0040bae8 b858ff4000               mov eax, 0x40ff58
0040baed eb1a                     jmp 0x40bb09
0040baef 57                       push edi
0040baf0 e8cf000000               call 0x40bbc4
0040baf5 8b7008                   mov esi, dword ptr [eax + 8]
0040baf8 83c008                   add eax, 8
0040bafb 59                       pop ecx
0040bafc eb0b                     jmp 0x40bb09
0040bafe 8b354cff4000             mov esi, dword ptr [0x40ff4c]
0040bb04 b84cff4000               mov eax, 0x40ff4c
0040bb09 83fe01                   cmp esi, 1
0040bb0c 7507                     jne 0x40bb15
0040bb0e 33c0                     xor eax, eax
0040bb10 e9ab000000               jmp 0x40bbc0
0040bb15 85f6                     test esi, esi
0040bb17 7507                     jne 0x40bb20
0040bb19 6a03                     push 3
0040bb1b e87ca3ffff               call 0x405e9c
0040bb20 53                       push ebx
0040bb21 6a08                     push 8
0040bb23 59                       pop ecx
0040bb24 3bf9                     cmp edi, ecx
0040bb26 740a                     je 0x40bb32
0040bb28 83ff0b                   cmp edi, 0xb
0040bb2b 7405                     je 0x40bb32
0040bb2d 83ff04                   cmp edi, 4
0040bb30 7526                     jne 0x40bb58
0040bb32 8b1d64fd4000             mov ebx, dword ptr [0x40fd64]
0040bb38 832564fd400000           and dword ptr [0x40fd64], 0
0040bb3f 3bf9                     cmp edi, ecx
0040bb41 7544                     jne 0x40bb87
0040bb43 8b15d4f94000             mov edx, dword ptr [0x40f9d4]
0040bb49 c705d4f940008c000000     mov dword ptr [0x40f9d4], 0x8c
0040bb53 895508                   mov dword ptr [ebp + 8], edx
0040bb56 eb03                     jmp 0x40bb5b
0040bb58 8b5d08                   mov ebx, dword ptr [ebp + 8]
0040bb5b 3bf9                     cmp edi, ecx
0040bb5d 7528                     jne 0x40bb87
0040bb5f a1c8f94000               mov eax, dword ptr [0x40f9c8]
0040bb64 8b0dccf94000             mov ecx, dword ptr [0x40f9cc]
0040bb6a 03c8                     add ecx, eax
0040bb6c 3bc1                     cmp eax, ecx
0040bb6e 7d1e                     jge 0x40bb8e
0040bb70 8d1440                   lea edx, [eax + eax*2]
0040bb73 2bc8                     sub ecx, eax
0040bb75 8d149558f94000           lea edx, [edx*4 + 0x40f958]
0040bb7c 832200                   and dword ptr [edx], 0
0040bb7f 83c20c                   add edx, 0xc
0040bb82 49                       dec ecx
0040bb83 75f7                     jne 0x40bb7c
0040bb85 eb07                     jmp 0x40bb8e
0040bb87 832000                   and dword ptr [eax], 0
0040bb8a 3bf9                     cmp edi, ecx
0040bb8c 750e                     jne 0x40bb9c
0040bb8e ff35d4f94000             push dword ptr [0x40f9d4]
0040bb94 6a08                     push 8
0040bb96 ffd6                     call esi
0040bb98 59                       pop ecx
0040bb99 59                       pop ecx
0040bb9a eb0e                     jmp 0x40bbaa
0040bb9c 57                       push edi
0040bb9d ffd6                     call esi
0040bb9f 83ff0b                   cmp edi, 0xb
0040bba2 59                       pop ecx
0040bba3 7405                     je 0x40bbaa
0040bba5 83ff04                   cmp edi, 4
0040bba8 7513                     jne 0x40bbbd
0040bbaa 83ff08                   cmp edi, 8
0040bbad 891d64fd4000             mov dword ptr [0x40fd64], ebx
0040bbb3 7508                     jne 0x40bbbd
0040bbb5 8b4508                   mov eax, dword ptr [ebp + 8]
0040bbb8 a3d4f94000               mov dword ptr [0x40f9d4], eax
0040bbbd 33c0                     xor eax, eax
0040bbbf 5b                       pop ebx
0040bbc0 5f                       pop edi
0040bbc1 5e                       pop esi
0040bbc2 5d                       pop ebp
0040bbc3 c3                       ret 

; FUNCTION 0040bc09
0040bc09 55                       push ebp
0040bc0a 8bec                     mov ebp, esp
0040bc0c b800100000               mov eax, 0x1000
0040bc11 e8cae9ffff               call 0x40a5e0
0040bc16 53                       push ebx
0040bc17 8b5d08                   mov ebx, dword ptr [ebp + 8]
0040bc1a 56                       push esi
0040bc1b 33f6                     xor esi, esi
0040bc1d 3b1da0024100             cmp ebx, dword ptr [0x4102a0]
0040bc23 0f8315010000             jae 0x40bd3e
0040bc29 8bc3                     mov eax, ebx
0040bc2b 8bcb                     mov ecx, ebx
0040bc2d c1f805                   sar eax, 5
0040bc30 83e11f                   and ecx, 0x1f
0040bc33 8b0485a0014100           mov eax, dword ptr [eax*4 + 0x4101a0]
0040bc3a f644c80401               test byte ptr [eax + ecx*8 + 4], 1
0040bc3f 0f84f9000000             je 0x40bd3e
0040bc45 6a01                     push 1
0040bc47 56                       push esi
0040bc48 53                       push ebx
0040bc49 e82dd9ffff               call 0x40957b
0040bc4e 83c40c                   add esp, 0xc
0040bc51 83f8ff                   cmp eax, -1
0040bc54 894508                   mov dword ptr [ebp + 8], eax
0040bc57 0f84eb000000             je 0x40bd48
0040bc5d 6a02                     push 2
0040bc5f 56                       push esi
0040bc60 53                       push ebx
0040bc61 e815d9ffff               call 0x40957b
0040bc66 83c40c                   add esp, 0xc
0040bc69 83f8ff                   cmp eax, -1
0040bc6c 0f84d6000000             je 0x40bd48
0040bc72 57                       push edi
0040bc73 8b7d0c                   mov edi, dword ptr [ebp + 0xc]
0040bc76 2bf8                     sub edi, eax
0040bc78 85ff                     test edi, edi
0040bc7a 7e6f                     jle 0x40bceb
0040bc7c 6800100000               push 0x1000
0040bc81 8d8500f0ffff             lea eax, [ebp - 0x1000]
0040bc87 56                       push esi
0040bc88 50                       push eax
0040bc89 e822c6ffff               call 0x4082b0
0040bc8e 6800800000               push 0x8000
0040bc93 53                       push ebx
0040bc94 e833010000               call 0x40bdcc
0040bc99 83c414                   add esp, 0x14
0040bc9c 89450c                   mov dword ptr [ebp + 0xc], eax
0040bc9f b800100000               mov eax, 0x1000
0040bca4 3bf8                     cmp edi, eax
0040bca6 7d02                     jge 0x40bcaa
0040bca8 8bc7                     mov eax, edi
0040bcaa 50                       push eax
0040bcab 8d8500f0ffff             lea eax, [ebp - 0x1000]
0040bcb1 50                       push eax
0040bcb2 53                       push ebx
0040bcb3 e8e6d1ffff               call 0x408e9e
0040bcb8 83c40c                   add esp, 0xc
0040bcbb 83f8ff                   cmp eax, -1
0040bcbe 7408                     je 0x40bcc8
0040bcc0 2bf8                     sub edi, eax
0040bcc2 85ff                     test edi, edi
0040bcc4 7e18                     jle 0x40bcde
0040bcc6 ebd7                     jmp 0x40bc9f
0040bcc8 833dc8fc400005           cmp dword ptr [0x40fcc8], 5
0040bccf 750a                     jne 0x40bcdb
0040bcd1 c705c4fc40000d000000     mov dword ptr [0x40fcc4], 0xd
0040bcdb 83ceff                   or esi, 0xffffffff
0040bcde ff750c                   push dword ptr [ebp + 0xc]
0040bce1 53                       push ebx
0040bce2 e8e5000000               call 0x40bdcc
0040bce7 59                       pop ecx
0040bce8 59                       pop ecx
0040bce9 eb40                     jmp 0x40bd2b
0040bceb 7d3e                     jge 0x40bd2b
0040bced 6a00                     push 0
0040bcef ff750c                   push dword ptr [ebp + 0xc]
0040bcf2 53                       push ebx
0040bcf3 e883d8ffff               call 0x40957b
0040bcf8 53                       push ebx
0040bcf9 e834efffff               call 0x40ac32
0040bcfe 83c410                   add esp, 0x10
0040bd01 50                       push eax
0040bd02 ff1550d04000             call dword ptr [0x40d050]
0040bd08 8bf0                     mov esi, eax
0040bd0a f7de                     neg esi
0040bd0c 1bf6                     sbb esi, esi
0040bd0e f7de                     neg esi
0040bd10 4e                       dec esi
0040bd11 83feff                   cmp esi, -1
0040bd14 7515                     jne 0x40bd2b
0040bd16 c705c4fc40000d000000     mov dword ptr [0x40fcc4], 0xd
0040bd20 ff15b8d04000             call dword ptr [0x40d0b8]
0040bd26 a3c8fc4000               mov dword ptr [0x40fcc8], eax
0040bd2b 6a00                     push 0
0040bd2d ff7508                   push dword ptr [ebp + 8]
0040bd30 53                       push ebx
0040bd31 e845d8ffff               call 0x40957b
0040bd36 83c40c                   add esp, 0xc
0040bd39 8bc6                     mov eax, esi
0040bd3b 5f                       pop edi
0040bd3c eb0d                     jmp 0x40bd4b
0040bd3e c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040bd48 83c8ff                   or eax, 0xffffffff
0040bd4b 5e                       pop esi
0040bd4c 5b                       pop ebx
0040bd4d c9                       leave 
0040bd4e c3                       ret 

; FUNCTION 0040bdcc
0040bdcc 8b442404                 mov eax, dword ptr [esp + 4]
0040bdd0 56                       push esi
0040bdd1 3b05a0024100             cmp eax, dword ptr [0x4102a0]
0040bdd7 735a                     jae 0x40be33
0040bdd9 8bc8                     mov ecx, eax
0040bddb 83e01f                   and eax, 0x1f
0040bdde c1f905                   sar ecx, 5
0040bde1 8b0c8da0014100           mov ecx, dword ptr [ecx*4 + 0x4101a0]
0040bde8 8d54c104                 lea edx, [ecx + eax*8 + 4]
0040bdec 8a4cc104                 mov cl, byte ptr [ecx + eax*8 + 4]
0040bdf0 f6c101                   test cl, 1
0040bdf3 743e                     je 0x40be33
0040bdf5 8ac1                     mov al, cl
0040bdf7 be00800000               mov esi, 0x8000
0040bdfc 2580000000               and eax, 0x80
0040be01 3974240c                 cmp dword ptr [esp + 0xc], esi
0040be05 7505                     jne 0x40be0c
0040be07 80e17f                   and cl, 0x7f
0040be0a eb0d                     jmp 0x40be19
0040be0c 817c240c00400000         cmp dword ptr [esp + 0xc], 0x4000
0040be14 7511                     jne 0x40be27
0040be16 80c980                   or cl, 0x80
0040be19 f7d8                     neg eax
0040be1b 1bc0                     sbb eax, eax
0040be1d 880a                     mov byte ptr [edx], cl
0040be1f 662500c0                 and ax, 0xc000
0040be23 03c6                     add eax, esi
0040be25 5e                       pop esi
0040be26 c3                       ret 
0040be27 c705c4fc400016000000     mov dword ptr [0x40fcc4], 0x16
0040be31 eb0a                     jmp 0x40be3d
0040be33 c705c4fc400009000000     mov dword ptr [0x40fcc4], 9
0040be3d 83c8ff                   or eax, 0xffffffff
0040be40 5e                       pop esi
0040be41 c3                       ret 

; FUNCTION 0040c0aa
0040c0aa 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040c0ad 33db                     xor ebx, ebx
0040c0af 895ddc                   mov dword ptr [ebp - 0x24], ebx
0040c0b2 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
0040c0b6 8b7514                   mov esi, dword ptr [ebp + 0x14]
0040c0b9 6a01                     push 1
0040c0bb 5f                       pop edi
0040c0bc 395ddc                   cmp dword ptr [ebp - 0x24], ebx
0040c0bf 0f8493000000             je 0x40c158
0040c0c5 ff75e4                   push dword ptr [ebp - 0x1c]
0040c0c8 ff75dc                   push dword ptr [ebp - 0x24]
0040c0cb 56                       push esi
0040c0cc ff7510                   push dword ptr [ebp + 0x10]
0040c0cf 57                       push edi
0040c0d0 ff7520                   push dword ptr [ebp + 0x20]
0040c0d3 8b3500d14000             mov esi, dword ptr [0x40d100]
0040c0d9 ffd6                     call esi
0040c0db 85c0                     test eax, eax
0040c0dd 7479                     je 0x40c158
0040c0df 53                       push ebx
0040c0e0 53                       push ebx
0040c0e1 ff751c                   push dword ptr [ebp + 0x1c]
0040c0e4 ff7518                   push dword ptr [ebp + 0x18]
0040c0e7 6a09                     push 9
0040c0e9 ff7520                   push dword ptr [ebp + 0x20]
0040c0ec ffd6                     call esi
0040c0ee 8bf0                     mov esi, eax
0040c0f0 8975e0                   mov dword ptr [ebp - 0x20], esi
0040c0f3 3bf3                     cmp esi, ebx
0040c0f5 7461                     je 0x40c158
0040c0f7 897dfc                   mov dword ptr [ebp - 4], edi
0040c0fa 8d0436                   lea eax, [esi + esi]
0040c0fd 83c003                   add eax, 3
0040c100 24fc                     and al, 0xfc
0040c102 e8d9e4ffff               call 0x40a5e0
0040c107 8965e8                   mov dword ptr [ebp - 0x18], esp
0040c10a 8bfc                     mov edi, esp
0040c10c 897dd8                   mov dword ptr [ebp - 0x28], edi
0040c10f 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
0040c113 eb12                     jmp 0x40c127

; FUNCTION 0040c119
0040c119 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040c11c 33db                     xor ebx, ebx
0040c11e 33ff                     xor edi, edi
0040c120 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
0040c124 8b75e0                   mov esi, dword ptr [ebp - 0x20]
0040c127 3bfb                     cmp edi, ebx
0040c129 742d                     je 0x40c158
0040c12b 56                       push esi
0040c12c 57                       push edi
0040c12d ff751c                   push dword ptr [ebp + 0x1c]
0040c130 ff7518                   push dword ptr [ebp + 0x18]
0040c133 6a01                     push 1
0040c135 ff7520                   push dword ptr [ebp + 0x20]
0040c138 ff1500d14000             call dword ptr [0x40d100]
0040c13e 85c0                     test eax, eax
0040c140 7416                     je 0x40c158
0040c142 56                       push esi
0040c143 57                       push edi
0040c144 ff75e4                   push dword ptr [ebp - 0x1c]
0040c147 ff75dc                   push dword ptr [ebp - 0x24]
0040c14a ff750c                   push dword ptr [ebp + 0xc]
0040c14d ff7508                   push dword ptr [ebp + 8]
0040c150 ff15e0d04000             call dword ptr [0x40d0e0]
0040c156 eb02                     jmp 0x40c15a
0040c158 33c0                     xor eax, eax
0040c15a 8d65b4                   lea esp, [ebp - 0x4c]
0040c15d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
0040c160 64890d00000000           mov dword ptr fs:[0], ecx
0040c167 5f                       pop edi
0040c168 5e                       pop esi
0040c169 5b                       pop ebx
0040c16a c9                       leave 
0040c16b c3                       ret 

; FUNCTION 0040c570
0040c570 ff25f0d04000             jmp dword ptr [0x40d0f0]
