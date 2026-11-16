00436661 83f803                   cmp eax, 3
00436664 7546                     jne 0x4366ac
00436666 8b442410                 mov eax, dword ptr [esp + 0x10]
0043666a 83f832                   cmp eax, 0x32
0043666d 7e3d                     jle 0x4366ac
0043666f 83f86e                   cmp eax, 0x6e
00436672 7d38                     jge 0x4366ac
00436674 68bc568000               push 0x8056bc
00436679 8bcd                     mov ecx, ebp
0043667b e8602e0000               call 0x4394e0
00436680 8b9614030000             mov edx, dword ptr [esi + 0x314]
00436686 6a79                     push 0x79
00436688 66899afe000000           mov word ptr [edx + 0xfe], bx
0043668f 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
00436695 83c114                   add ecx, 0x14
00436698 e8833ffeff               call 0x41a620
0043669d 8b86c8020000             mov eax, dword ptr [esi + 0x2c8]
004366a3 66c780fe0000000100       mov word ptr [eax + 0xfe], 1
004366ac 8b8614030000             mov eax, dword ptr [esi + 0x314]
004366b2 3bc3                     cmp eax, ebx
004366b4 7441                     je 0x4366f7
004366b6 66399802010000           cmp word ptr [eax + 0x102], bx
004366bd 0f8495000000             je 0x436758
004366c3 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
004366c9 668999fe000000           mov word ptr [ecx + 0xfe], bx
004366d0 8b96c8020000             mov edx, dword ptr [esi + 0x2c8]
004366d6 899618030000             mov dword ptr [esi + 0x318], edx
004366dc 8b8614030000             mov eax, dword ptr [esi + 0x314]
004366e2 3bc3                     cmp eax, ebx
004366e4 7409                     je 0x4366ef
004366e6 8d4814                   lea ecx, [eax + 0x14]
004366e9 6a01                     push 1
004366eb 8b01                     mov eax, dword ptr [ecx]
004366ed ff10                     call dword ptr [eax]
004366ef 899e14030000             mov dword ptr [esi + 0x314], ebx
004366f5 eb61                     jmp 0x436758
004366f7 66399e2e030000           cmp word ptr [esi + 0x32e], bx
004366fe 7561                     jne 0x436761
00436700 8b96c8020000             mov edx, dword ptr [esi + 0x2c8]
00436706 33c9                     xor ecx, ecx
00436708 8b82f0000000             mov eax, dword ptr [edx + 0xf0]
0043670e 8b96f4030000             mov edx, dword ptr [esi + 0x3f4]
00436714 8bb874030000             mov edi, dword ptr [eax + 0x374]
0043671a 8d0452                   lea eax, [edx + edx*2]
0043671d c1e002                   shl eax, 2
00436720 3bb81c3e7f00             cmp edi, dword ptr [eax + 0x7f3e1c]
00436726 7c08                     jl 0x436730
00436728 3bb87c3e7f00             cmp edi, dword ptr [eax + 0x7f3e7c]
0043672e 7c0b                     jl 0x43673b
00436730 41                       inc ecx
00436731 83c004                   add eax, 4
00436734 83f903                   cmp ecx, 3
00436737 7ce7                     jl 0x436720
00436739 eb1d                     jmp 0x436758
0043673b 83ff78                   cmp edi, 0x78
0043673e 7509                     jne 0x436749
00436740 83fa03                   cmp edx, 3
00436743 7504                     jne 0x436749
00436745 3bcb                     cmp ecx, ebx
00436747 740f                     je 0x436758
00436749 898edc030000             mov dword ptr [esi + 0x3dc], ecx
0043674f 66c7862e0300000100       mov word ptr [esi + 0x32e], 1
00436758 66399e2e030000           cmp word ptr [esi + 0x32e], bx
0043675f 7408                     je 0x436769
00436761 8d4ef4                   lea ecx, [esi - 0xc]
00436764 e8670f0000               call 0x4376d0
00436769 e8a2760200               call 0x45de10
0043676e 8a0d2ea18000             mov cl, byte ptr [0x80a12e]
00436774 a31ca18000               mov dword ptr [0x80a11c], eax
00436779 f6c104                   test cl, 4
0043677c 750e                     jne 0x43678c
0043677e 80c904                   or cl, 4
00436781 a330a18000               mov dword ptr [0x80a130], eax
00436786 880d2ea18000             mov byte ptr [0x80a12e], cl
0043678c 66399ee0030000           cmp word ptr [esi + 0x3e0], bx
00436793 0f8438010000             je 0x4368d1
00436799 8d7ef4                   lea edi, [esi - 0xc]
0043679c 53                       push ebx
0043679d 6a01                     push 1
0043679f 8bcf                     mov ecx, edi
004367a1 e84a0b0000               call 0x4372f0
004367a6 66391deea08000           cmp word ptr [0x80a0ee], bx
004367ad 752c                     jne 0x4367db
004367af 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
004367b5 668b961c030000           mov dx, word ptr [esi + 0x31c]
004367bc 6689911c010000           mov word ptr [ecx + 0x11c], dx
004367c3 668b861c030000           mov ax, word ptr [esi + 0x31c]
004367ca 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
004367d0 662d2800                 sub ax, 0x28
004367d4 8d0440                   lea eax, [eax + eax*2]
004367d7 66894112                 mov word ptr [ecx + 0x12], ax
004367db 8bcf                     mov ecx, edi
004367dd e88e320000               call 0x439a70
004367e2 a11ca18000               mov eax, dword ptr [0x80a11c]
004367e7 8b2d30a18000             mov ebp, dword ptr [0x80a130]
004367ed 8bd0                     mov edx, eax
004367ef 2bd5                     sub edx, ebp
004367f1 83fa64                   cmp edx, 0x64
004367f4 0f82a5070000             jb 0x436f9f
004367fa a330a18000               mov dword ptr [0x80a130], eax
004367ff 8b86e4030000             mov eax, dword ptr [esi + 0x3e4]
00436805 83f803                   cmp eax, 3
00436808 0f8797000000             ja 0x4368a5
0043680e ff2485d86f4300           jmp dword ptr [eax*4 + 0x436fd8]
00436815 6683861e03000008         add word ptr [esi + 0x31e], 8
0043681d c786e403000001000000     mov dword ptr [esi + 0x3e4], 1
00436827 eb7c                     jmp 0x4368a5
00436829 668b861e030000           mov ax, word ptr [esi + 0x31e]
00436830 663d0800                 cmp ax, 8
00436834 7e0c                     jle 0x436842
00436836 83c0f8                   add eax, -8
00436839 6689861e030000           mov word ptr [esi + 0x31e], ax
00436840 eb63                     jmp 0x4368a5
00436842 c786e403000002000000     mov dword ptr [esi + 0x3e4], 2
0043684c eb57                     jmp 0x4368a5
0043684e 668b861e030000           mov ax, word ptr [esi + 0x31e]
00436855 663d3000                 cmp ax, 0x30
00436859 7d0c                     jge 0x436867
0043685b 83c008                   add eax, 8
0043685e 6689861e030000           mov word ptr [esi + 0x31e], ax
00436865 eb3e                     jmp 0x4368a5
00436867 c786e403000003000000     mov dword ptr [esi + 0x3e4], 3
00436871 eb32                     jmp 0x4368a5
00436873 66c7861e0300002800       mov word ptr [esi + 0x31e], 0x28
0043687c 8bcf                     mov ecx, edi
0043687e 66899ee0030000           mov word ptr [esi + 0x3e0], bx
00436885 e886310000               call 0x439a10
0043688a 8b3d10027f00             mov edi, dword ptr [0x7f0210]
00436890 68d0028000               push 0x8002d0
00436895 ffd7                     call edi
00436897 68ac568000               push 0x8056ac
0043689c ffd7                     call edi
0043689e 68d0028000               push 0x8002d0
004368a3 ffd7                     call edi
004368a5 66391deea08000           cmp word ptr [0x80a0ee], bx
004368ac 0f85ed060000             jne 0x436f9f
004368b2 8b8618030000             mov eax, dword ptr [esi + 0x318]
004368b8 668b8e1e030000           mov cx, word ptr [esi + 0x31e]
004368bf 5f                       pop edi
004368c0 5e                       pop esi
004368c1 5d                       pop ebp
004368c2 6689881e010000           mov word ptr [eax + 0x11e], cx
004368c9 5b                       pop ebx
004368ca 81c494000000             add esp, 0x94
004368d0 c3                       ret 
004368d1 8b86ac010000             mov eax, dword ptr [esi + 0x1ac]
004368d7 8b96c8020000             mov edx, dword ptr [esi + 0x2c8]
004368dd 8b8868020000             mov ecx, dword ptr [eax + 0x268]
004368e3 8b9a04010000             mov ebx, dword ptr [edx + 0x104]
004368e9 83f901                   cmp ecx, 1
004368ec 0f8501010000             jne 0x4369f3
004368f2 6683beec03000000         cmp word ptr [esi + 0x3ec], 0
004368fa 7522                     jne 0x43691e
004368fc 6683beee03000000         cmp word ptr [esi + 0x3ee], 0
00436904 7518                     jne 0x43691e
00436906 6683beea03000000         cmp word ptr [esi + 0x3ea], 0
0043690e 750e                     jne 0x43691e
00436910 6683bee803000000         cmp word ptr [esi + 0x3e8], 0
00436918 0f8445020000             je 0x436b63
0043691e 8b0d28a18000             mov ecx, dword ptr [0x80a128]
00436924 a110a18000               mov eax, dword ptr [0x80a110]
00436929 2bc8                     sub ecx, eax
0043692b 83f964                   cmp ecx, 0x64
0043692e 0f866b060000             jbe 0x436f9f
00436934 a328a18000               mov dword ptr [0x80a128], eax
00436939 6683beec03000000         cmp word ptr [esi + 0x3ec], 0
00436941 7420                     je 0x436963
00436943 668b861c030000           mov ax, word ptr [esi + 0x31c]
0043694a 6685c0                   test ax, ax
0043694d 7e62                     jle 0x4369b1
0043694f 48                       dec eax
00436950 6689861c030000           mov word ptr [esi + 0x31c], ax
00436957 66833deea0800000         cmp word ptr [0x80a0ee], 0
0043695f 7550                     jne 0x4369b1
00436961 eb29                     jmp 0x43698c
00436963 6683beee03000000         cmp word ptr [esi + 0x3ee], 0
0043696b 7444                     je 0x4369b1
0043696d 668b861c030000           mov ax, word ptr [esi + 0x31c]
00436974 663d5000                 cmp ax, 0x50
00436978 7d37                     jge 0x4369b1
0043697a 40                       inc eax
0043697b 6689861c030000           mov word ptr [esi + 0x31c], ax
00436982 66833deea0800000         cmp word ptr [0x80a0ee], 0
0043698a 7525                     jne 0x4369b1
0043698c 8b9618030000             mov edx, dword ptr [esi + 0x318]
00436992 6689821c010000           mov word ptr [edx + 0x11c], ax
00436999 668b861c030000           mov ax, word ptr [esi + 0x31c]
004369a0 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
004369a6 662d2800                 sub ax, 0x28
004369aa 8d0440                   lea eax, [eax + eax*2]
004369ad 66894112                 mov word ptr [ecx + 0x12], ax
004369b1 6683beea03000000         cmp word ptr [esi + 0x3ea], 0
004369b9 7415                     je 0x4369d0
004369bb 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
004369c1 83c114                   add ecx, 0x14
004369c4 e83740feff               call 0x41aa00
004369c9 8bd8                     mov ebx, eax
004369cb e993010000               jmp 0x436b63
004369d0 6683bee803000000         cmp word ptr [esi + 0x3e8], 0
004369d8 0f8485010000             je 0x436b63
004369de 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
004369e4 83c114                   add ecx, 0x14
004369e7 e8e43ffeff               call 0x41a9d0
004369ec 8bd8                     mov ebx, eax
004369ee e970010000               jmp 0x436b63
004369f3 8b0d8ca48000             mov ecx, dword ptr [0x80a48c]
004369f9 8d442410                 lea eax, [esp + 0x10]
004369fd 50                       push eax
004369fe 8d442418                 lea eax, [esp + 0x18]
00436a02 8b11                     mov edx, dword ptr [ecx]
00436a04 50                       push eax
00436a05 ff5208                   call dword ptr [edx + 8]
00436a08 66833dac50800000         cmp word ptr [0x8050ac], 0
00436a10 8b7c2410                 mov edi, dword ptr [esp + 0x10]
00436a14 745c                     je 0x436a72
00436a16 0fbfc7                   movsx eax, di
00436a19 8d489c                   lea ecx, [eax - 0x64]
00436a1c 83f90a                   cmp ecx, 0xa
00436a1f 7d07                     jge 0x436a28
00436a21 bf6e000000               mov edi, 0x6e
00436a26 eb0f                     jmp 0x436a37
00436a28 83c064                   add eax, 0x64
00436a2b 3dd6010000               cmp eax, 0x1d6
00436a30 7e09                     jle 0x436a3b
00436a32 bf12020000               mov edi, 0x212
00436a37 897c2410                 mov dword ptr [esp + 0x10], edi
00436a3b 0fbf442414               movsx eax, word ptr [esp + 0x14]
00436a40 8d90d4feffff             lea edx, [eax - 0x12c]
00436a46 83fa0a                   cmp edx, 0xa
00436a49 7d0a                     jge 0x436a55
00436a4b c744241436010000         mov dword ptr [esp + 0x14], 0x136
00436a53 eb14                     jmp 0x436a69
00436a55 052c010000               add eax, 0x12c
00436a5a 3dd6010000               cmp eax, 0x1d6
00436a5f 7e08                     jle 0x436a69
00436a61 c74424144a010000         mov dword ptr [esp + 0x14], 0x14a
00436a69 66c705ac5080000000       mov word ptr [0x8050ac], 0
00436a72 8a0d2ea18000             mov cl, byte ptr [0x80a12e]
00436a78 b008                     mov al, 8
00436a7a 84c8                     test al, cl
00436a7c 7514                     jne 0x436a92
00436a7e 0ac8                     or cl, al
00436a80 668bef                   mov bp, di
00436a83 880d2ea18000             mov byte ptr [0x80a12e], cl
00436a89 66892d24a18000           mov word ptr [0x80a124], bp
00436a90 eb07                     jmp 0x436a99
00436a92 668b2d24a18000           mov bp, word ptr [0x80a124]
00436a99 8b86ac010000             mov eax, dword ptr [esi + 0x1ac]
00436a9f 8b8868020000             mov ecx, dword ptr [eax + 0x268]
00436aa5 83f902                   cmp ecx, 2
00436aa8 7512                     jne 0x436abc
00436aaa 0fbfd5                   movsx edx, bp
00436aad 0fbfc7                   movsx eax, di
00436ab0 2bc2                     sub eax, edx
00436ab2 99                       cdq 
00436ab3 33c2                     xor eax, edx
00436ab5 2bc2                     sub eax, edx
00436ab7 83f864                   cmp eax, 0x64
00436aba 7f20                     jg 0x436adc
00436abc 85c9                     test ecx, ecx
00436abe 0f859f000000             jne 0x436b63
00436ac4 8b86b4010000             mov eax, dword ptr [esi + 0x1b4]
00436aca 85c0                     test eax, eax
00436acc 740e                     je 0x436adc
00436ace 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
00436ad4 85c0                     test eax, eax
00436ad6 0f8587000000             jne 0x436b63
00436adc 83f902                   cmp ecx, 2
00436adf 7515                     jne 0x436af6
00436ae1 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
00436ae7 663bfd                   cmp di, bp
00436aea 7d48                     jge 0x436b34
00436aec 83c114                   add ecx, 0x14
00436aef e80c3ffeff               call 0x41aa00
00436af4 eb46                     jmp 0x436b3c
00436af6 85c9                     test ecx, ecx
00436af8 7544                     jne 0x436b3e
00436afa a110a18000               mov eax, dword ptr [0x80a110]
00436aff 8b3d28a18000             mov edi, dword ptr [0x80a128]
00436b05 8bc8                     mov ecx, eax
00436b07 2bcf                     sub ecx, edi
00436b09 81f9c8000000             cmp ecx, 0xc8
00436b0f 0f868a040000             jbe 0x436f9f
00436b15 a328a18000               mov dword ptr [0x80a128], eax
00436b1a 8b86b4010000             mov eax, dword ptr [esi + 0x1b4]
00436b20 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
00436b26 85c0                     test eax, eax
00436b28 750a                     jne 0x436b34
00436b2a 83c114                   add ecx, 0x14
00436b2d e8ce3efeff               call 0x41aa00
00436b32 eb08                     jmp 0x436b3c
00436b34 83c114                   add ecx, 0x14
00436b37 e8943efeff               call 0x41a9d0
00436b3c 8bd8                     mov ebx, eax
00436b3e 8b542414                 mov edx, dword ptr [esp + 0x14]
00436b42 68f0000000               push 0xf0
00436b47 52                       push edx
00436b48 c7442418f0000000         mov dword ptr [esp + 0x18], 0xf0
00436b50 e81bc3feff               call 0x422e70
00436b55 668b442418               mov ax, word ptr [esp + 0x18]
00436b5a 83c408                   add esp, 8
00436b5d 66a324a18000             mov word ptr [0x80a124], ax
00436b63 83fb03                   cmp ebx, 3
00436b66 7704                     ja 0x436b6c
00436b68 6a00                     push 0
00436b6a eb1d                     jmp 0x436b89
00436b6c 83fb06                   cmp ebx, 6
00436b6f 7704                     ja 0x436b75
00436b71 6a01                     push 1
00436b73 eb14                     jmp 0x436b89
00436b75 83fb09                   cmp ebx, 9
00436b78 7704                     ja 0x436b7e
00436b7a 6a02                     push 2
00436b7c eb0b                     jmp 0x436b89
00436b7e 83fb0e                   cmp ebx, 0xe
00436b81 7704                     ja 0x436b87
00436b83 6a03                     push 3
00436b85 eb02                     jmp 0x436b89
00436b87 6a04                     push 4
00436b89 8d4ef4                   lea ecx, [esi - 0xc]
00436b8c e82f2e0000               call 0x4399c0
00436b91 8b8eac010000             mov ecx, dword ptr [esi + 0x1ac]
00436b97 bd01000000               mov ebp, 1
00436b9c 39a968020000             cmp dword ptr [ecx + 0x268], ebp
00436ba2 752c                     jne 0x436bd0
00436ba4 6683beec03000000         cmp word ptr [esi + 0x3ec], 0
00436bac 7409                     je 0x436bb7
00436bae 6a00                     push 0
00436bb0 6a00                     push 0
00436bb2 e960010000               jmp 0x436d17
00436bb7 6683beee03000000         cmp word ptr [esi + 0x3ee], 0
00436bbf 6a00                     push 0
00436bc1 7407                     je 0x436bca
00436bc3 6a02                     push 2
00436bc5 e94d010000               jmp 0x436d17
00436bca 55                       push ebp
00436bcb e947010000               jmp 0x436d17
00436bd0 8b0d8ca48000             mov ecx, dword ptr [0x80a48c]
00436bd6 8d442414                 lea eax, [esp + 0x14]
00436bda 50                       push eax
00436bdb 8d442414                 lea eax, [esp + 0x14]
00436bdf 8b11                     mov edx, dword ptr [ecx]
00436be1 50                       push eax
00436be2 ff5208                   call dword ptr [edx + 8]
00436be5 a02ea18000               mov al, byte ptr [0x80a12e]
00436bea 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00436bee a810                     test al, 0x10
00436bf0 750e                     jne 0x436c00
00436bf2 0c10                     or al, 0x10
00436bf4 66890d0ca18000           mov word ptr [0x80a10c], cx
00436bfb a22ea18000               mov byte ptr [0x80a12e], al
00436c00 a820                     test al, 0x20
00436c02 750e                     jne 0x436c12
00436c04 0c20                     or al, 0x20
00436c06 66890d2ca18000           mov word ptr [0x80a12c], cx
00436c0d a22ea18000               mov byte ptr [0x80a12e], al
00436c12 0fbf152ca18000           movsx edx, word ptr [0x80a12c]
00436c19 0fbfc1                   movsx eax, cx
00436c1c 2bc2                     sub eax, edx
00436c1e 99                       cdq 
00436c1f 33c2                     xor eax, edx
00436c21 2bc2                     sub eax, edx
00436c23 83f802                   cmp eax, 2
00436c26 7e71                     jle 0x436c99
00436c28 663b0d0ca18000           cmp cx, word ptr [0x80a10c]
00436c2f 668b861c030000           mov ax, word ptr [esi + 0x31c]
00436c36 7d19                     jge 0x436c51
00436c38 6685c0                   test ax, ax
00436c3b 7e55                     jle 0x436c92
00436c3d 48                       dec eax
00436c3e 6689861c030000           mov word ptr [esi + 0x31c], ax
00436c45 66833deea0800000         cmp word ptr [0x80a0ee], 0
00436c4d 7543                     jne 0x436c92
00436c4f eb18                     jmp 0x436c69
00436c51 663d5000                 cmp ax, 0x50
00436c55 7d3b                     jge 0x436c92
00436c57 40                       inc eax
00436c58 6689861c030000           mov word ptr [esi + 0x31c], ax
00436c5f 66833deea0800000         cmp word ptr [0x80a0ee], 0
00436c67 7529                     jne 0x436c92
00436c69 8b8e18030000             mov ecx, dword ptr [esi + 0x318]
00436c6f 6689811c010000           mov word ptr [ecx + 0x11c], ax
00436c76 668b861c030000           mov ax, word ptr [esi + 0x31c]
00436c7d 662d2800                 sub ax, 0x28
00436c81 8d1440                   lea edx, [eax + eax*2]
00436c84 8b8618030000             mov eax, dword ptr [esi + 0x318]
00436c8a 66895012                 mov word ptr [eax + 0x12], dx
00436c8e 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00436c92 66890d2ca18000           mov word ptr [0x80a12c], cx
00436c99 668b3d0ca18000           mov di, word ptr [0x80a10c]
00436ca0 0fbfd7                   movsx edx, di
00436ca3 0fbfc1                   movsx eax, cx
00436ca6 2bc2                     sub eax, edx
00436ca8 99                       cdq 
00436ca9 33c2                     xor eax, edx
00436cab 2bc2                     sub eax, edx
00436cad 3d2c010000               cmp eax, 0x12c
00436cb2 7e5a                     jle 0x436d0e
00436cb4 8b86d4030000             mov eax, dword ptr [esi + 0x3d4]
00436cba 663bcf                   cmp cx, di
00436cbd 7d0e                     jge 0x436ccd
00436cbf 83f802                   cmp eax, 2
00436cc2 6a00                     push 0
00436cc4 7503                     jne 0x436cc9
00436cc6 55                       push ebp
00436cc7 eb0f                     jmp 0x436cd8
00436cc9 6a00                     push 0
00436ccb eb0b                     jmp 0x436cd8
00436ccd 85c0                     test eax, eax
00436ccf 6a00                     push 0
00436cd1 7503                     jne 0x436cd6
00436cd3 55                       push ebp
00436cd4 eb02                     jmp 0x436cd8
00436cd6 6a02                     push 2
00436cd8 8d7ef4                   lea edi, [esi - 0xc]
00436cdb 8bcf                     mov ecx, edi
00436cdd e80e060000               call 0x4372f0
00436ce2 8b442414                 mov eax, dword ptr [esp + 0x14]
00436ce6 c744241040010000         mov dword ptr [esp + 0x10], 0x140
00436cee 50                       push eax
00436cef 6840010000               push 0x140
00436cf4 e877c1feff               call 0x422e70
00436cf9 8b442418                 mov eax, dword ptr [esp + 0x18]
00436cfd 83c408                   add esp, 8
00436d00 66a32ca18000             mov word ptr [0x80a12c], ax
00436d06 66a30ca18000             mov word ptr [0x80a10c], ax
00436d0c eb13                     jmp 0x436d21
00436d0e 8b8ed4030000             mov ecx, dword ptr [esi + 0x3d4]
00436d14 6a00                     push 0
00436d16 51                       push ecx
00436d17 8d7ef4                   lea edi, [esi - 0xc]
00436d1a 8bcf                     mov ecx, edi
00436d1c e8cf050000               call 0x4372f0
00436d21 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
00436d25 a1a8508000               mov eax, dword ptr [0x8050a8]
00436d2a 3bc3                     cmp eax, ebx
00436d2c 0f846d020000             je 0x436f9f
00436d32 8bcf                     mov ecx, edi
00436d34 891da8508000             mov dword ptr [0x8050a8], ebx
00436d3a e841a1ffff               call 0x430e80
00436d3f 6683be9004000000         cmp word ptr [esi + 0x490], 0
00436d47 7439                     je 0x436d82
00436d49 6683be7006000000         cmp word ptr [esi + 0x670], 0
00436d51 7409                     je 0x436d5c
00436d53 8bcf                     mov ecx, edi
00436d55 e896300000               call 0x439df0
00436d5a eb26                     jmp 0x436d82
00436d5c 8bc3                     mov eax, ebx
00436d5e b94b000000               mov ecx, 0x4b
00436d63 99                       cdq 
00436d64 f7f9                     idiv ecx
00436d66 85d2                     test edx, edx
00436d68 7518                     jne 0x436d82
00436d6a e813713a00               call 0x7dde82
00436d6f 99                       cdq 
00436d70 b903000000               mov ecx, 3
00436d75 f7f9                     idiv ecx
00436d77 85d2                     test edx, edx
00436d79 7407                     je 0x436d82
00436d7b 8bcf                     mov ecx, edi
00436d7d e8ce2f0000               call 0x439d50
00436d82 8b8ef4030000             mov ecx, dword ptr [esi + 0x3f4]
00436d88 8b5c241c                 mov ebx, dword ptr [esp + 0x1c]
00436d8c 83f906                   cmp ecx, 6
00436d8f 7537                     jne 0x436dc8
00436d91 83fb19                   cmp ebx, 0x19
00436d94 7632                     jbe 0x436dc8
00436d96 6683be6807000000         cmp word ptr [esi + 0x768], 0
00436d9e 7528                     jne 0x436dc8
00436da0 8b96ac010000             mov edx, dword ptr [esi + 0x1ac]
00436da6 8b822c030000             mov eax, dword ptr [edx + 0x32c]
00436dac 85c0                     test eax, eax
00436dae 7418                     je 0x436dc8
00436db0 68d8468000               push 0x8046d8
00436db5 8bcf                     mov ecx, edi
00436db7 e8d463feff               call 0x41d190
00436dbc 6689ae68070000           mov word ptr [esi + 0x768], bp
00436dc3 e9a5000000               jmp 0x436e6d
00436dc8 66833d7e47800000         cmp word ptr [0x80477e], 0
00436dd0 0f8497000000             je 0x436e6d
00436dd6 6683be6006000000         cmp word ptr [esi + 0x660], 0
00436dde 0f8589000000             jne 0x436e6d
00436de4 8b96ac010000             mov edx, dword ptr [esi + 0x1ac]
00436dea 6683bac003000000         cmp word ptr [edx + 0x3c0], 0
00436df2 7579                     jne 0x436e6d
00436df4 83f904                   cmp ecx, 4
00436df7 7538                     jne 0x436e31
00436df9 a1f03c7f00               mov eax, dword ptr [0x7f3cf0]
00436dfe 8b2cc5203c7f00           mov ebp, dword ptr [eax*8 + 0x7f3c20]
00436e05 83ed23                   sub ebp, 0x23
00436e08 3bdd                     cmp ebx, ebp
00436e0a 7620                     jbe 0x436e2c
00436e0c 3b1cc5243c7f00           cmp ebx, dword ptr [eax*8 + 0x7f3c24]
00436e13 7317                     jae 0x436e2c
00436e15 68f8468000               push 0x8046f8
00436e1a 8bcf                     mov ecx, edi
00436e1c e82f64feff               call 0x41d250
00436e21 66c786600600000100       mov word ptr [esi + 0x660], 1
00436e2a eb41                     jmp 0x436e6d
00436e2c bd01000000               mov ebp, 1
00436e31 85c9                     test ecx, ecx
00436e33 7538                     jne 0x436e6d
00436e35 a1c03c7f00               mov eax, dword ptr [0x7f3cc0]
00436e3a 8b0cc5803b7f00           mov ecx, dword ptr [eax*8 + 0x7f3b80]
00436e41 83e937                   sub ecx, 0x37
00436e44 3bd9                     cmp ebx, ecx
00436e46 7625                     jbe 0x436e6d
00436e48 3b1cc5843b7f00           cmp ebx, dword ptr [eax*8 + 0x7f3b84]
00436e4f 731c                     jae 0x436e6d
00436e51 83bad003000002           cmp dword ptr [edx + 0x3d0], 2
00436e58 7413                     je 0x436e6d
00436e5a 6800478000               push 0x804700
00436e5f 8bcf                     mov ecx, edi
00436e61 e8ea63feff               call 0x41d250
00436e66 6689ae60060000           mov word ptr [esi + 0x660], bp
00436e6d 8b96ac010000             mov edx, dword ptr [esi + 0x1ac]
00436e73 8b82d0030000             mov eax, dword ptr [edx + 0x3d0]
00436e79 83f80e                   cmp eax, 0xe
00436e7c 0f871d010000             ja 0x436f9f
00436e82 ff2485e86f4300           jmp dword ptr [eax*4 + 0x436fe8]
00436e89 8bcf                     mov ecx, edi
00436e8b e8209f0000               call 0x440db0
00436e90 5f                       pop edi
00436e91 5e                       pop esi
00436e92 5d                       pop ebp
00436e93 5b                       pop ebx
00436e94 81c494000000             add esp, 0x94
00436e9a c3                       ret 
00436e9b 8bcf                     mov ecx, edi
00436e9d e8aeaa0000               call 0x441950
00436ea2 5f                       pop edi
00436ea3 5e                       pop esi
00436ea4 5d                       pop ebp
00436ea5 5b                       pop ebx
00436ea6 81c494000000             add esp, 0x94
00436eac c3                       ret 
00436ead 8bcf                     mov ecx, edi
00436eaf e83cb30000               call 0x4421f0
00436eb4 5f                       pop edi
00436eb5 5e                       pop esi
00436eb6 5d                       pop ebp
00436eb7 5b                       pop ebx
00436eb8 81c494000000             add esp, 0x94
00436ebe c3                       ret 
00436ebf 8bcf                     mov ecx, edi
00436ec1 e8fab70000               call 0x4426c0
00436ec6 5f                       pop edi
00436ec7 5e                       pop esi
00436ec8 5d                       pop ebp
00436ec9 5b                       pop ebx
00436eca 81c494000000             add esp, 0x94
00436ed0 c3                       ret 
00436ed1 8bcf                     mov ecx, edi
00436ed3 e878c10000               call 0x443050
00436ed8 5f                       pop edi
00436ed9 5e                       pop esi
00436eda 5d                       pop ebp
00436edb 5b                       pop ebx
00436edc 81c494000000             add esp, 0x94
00436ee2 c3                       ret 
00436ee3 8bcf                     mov ecx, edi
00436ee5 e846ca0000               call 0x443930
00436eea 5f                       pop edi
00436eeb 5e                       pop esi
00436eec 5d                       pop ebp
00436eed 5b                       pop ebx
00436eee 81c494000000             add esp, 0x94
00436ef4 c3                       ret 
00436ef5 8bcf                     mov ecx, edi
00436ef7 e8e4d70000               call 0x4446e0
00436efc 5f                       pop edi
00436efd 5e                       pop esi
00436efe 5d                       pop ebp
00436eff 5b                       pop ebx
00436f00 81c494000000             add esp, 0x94
00436f06 c3                       ret 
00436f07 8bcf                     mov ecx, edi
00436f09 e8e2d90000               call 0x4448f0
00436f0e 5f                       pop edi
00436f0f 5e                       pop esi
00436f10 5d                       pop ebp
00436f11 5b                       pop ebx
00436f12 81c494000000             add esp, 0x94
00436f18 c3                       ret 
00436f19 8bcf                     mov ecx, edi
00436f1b e8a0830000               call 0x43f2c0
00436f20 5f                       pop edi
00436f21 5e                       pop esi
00436f22 5d                       pop ebp
00436f23 5b                       pop ebx
00436f24 81c494000000             add esp, 0x94
00436f2a c3                       ret 
00436f2b 8bcf                     mov ecx, edi
00436f2d e8ce8d0000               call 0x43fd00
00436f32 5f                       pop edi
00436f33 5e                       pop esi
00436f34 5d                       pop ebp
00436f35 5b                       pop ebx
00436f36 81c494000000             add esp, 0x94
00436f3c c3                       ret 
00436f3d 8bcf                     mov ecx, edi
00436f3f e8ec910000               call 0x440130
00436f44 5f                       pop edi
00436f45 5e                       pop esi
00436f46 5d                       pop ebp
00436f47 5b                       pop ebx
00436f48 81c494000000             add esp, 0x94
00436f4e c3                       ret 
00436f4f 8bcf                     mov ecx, edi
00436f51 e87adc0000               call 0x444bd0
00436f56 5f                       pop edi
00436f57 5e                       pop esi
00436f58 5d                       pop ebp
00436f59 5b                       pop ebx
00436f5a 81c494000000             add esp, 0x94
00436f60 c3                       ret 
00436f61 8bcf                     mov ecx, edi
00436f63 e878e00000               call 0x444fe0
00436f68 5f                       pop edi
00436f69 5e                       pop esi
00436f6a 5d                       pop ebp
00436f6b 5b                       pop ebx
00436f6c 81c494000000             add esp, 0x94
00436f72 c3                       ret 
00436f73 8bcf                     mov ecx, edi
00436f75 e806e70000               call 0x445680
00436f7a 5f                       pop edi
00436f7b 5e                       pop esi
00436f7c 5d                       pop ebp
00436f7d 5b                       pop ebx
00436f7e 81c494000000             add esp, 0x94
00436f84 c3                       ret 
00436f9f 5f                       pop edi
00436fa0 5e                       pop esi
00436fa1 5d                       pop ebp
00436fa2 5b                       pop ebx
00436fa3 81c494000000             add esp, 0x94
00436fa9 c3                       ret 
