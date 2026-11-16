004505a0 6aff                     push -1
004505a2 6815be7e00               push 0x7ebe15
004505a7 64a100000000             mov eax, dword ptr fs:[0]
004505ad 50                       push eax
004505ae 64892500000000           mov dword ptr fs:[0], esp
004505b5 81eca8000000             sub esp, 0xa8
004505bb 53                       push ebx
004505bc 55                       push ebp
004505bd 33c0                     xor eax, eax
004505bf 56                       push esi
004505c0 57                       push edi
004505c1 8be9                     mov ebp, ecx
004505c3 89442410                 mov dword ptr [esp + 0x10], eax
004505c7 6689442414               mov word ptr [esp + 0x14], ax
004505cc 8bb424c8000000           mov esi, dword ptr [esp + 0xc8]
004505d3 83c9ff                   or ecx, 0xffffffff
004505d6 8bfe                     mov edi, esi
004505d8 8d9de4000000             lea ebx, [ebp + 0xe4]
004505de f2ae                     repne scasb al, byte ptr es:[edi]
004505e0 f7d1                     not ecx
004505e2 49                       dec ecx
004505e3 898424c0000000           mov dword ptr [esp + 0xc0], eax
004505ea 894c2418                 mov dword ptr [esp + 0x18], ecx
004505ee 41                       inc ecx
004505ef 51                       push ecx
004505f0 8bcb                     mov ecx, ebx
004505f2 e829ea0000               call 0x45f020
004505f7 8bfe                     mov edi, esi
004505f9 83c9ff                   or ecx, 0xffffffff
004505fc 33c0                     xor eax, eax
004505fe f2ae                     repne scasb al, byte ptr es:[edi]
00450600 f7d1                     not ecx
00450602 2bf9                     sub edi, ecx
00450604 8bc1                     mov eax, ecx
00450606 8bf7                     mov esi, edi
00450608 8b3b                     mov edi, dword ptr [ebx]
0045060a c1e902                   shr ecx, 2
0045060d f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045060f 0fbf9424d0000000         movsx edx, word ptr [esp + 0xd0]
00450617 8bc8                     mov ecx, eax
00450619 0fbf8424e0000000         movsx eax, word ptr [esp + 0xe0]
00450621 83e103                   and ecx, 3
00450624 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00450626 668b4c2418               mov cx, word ptr [esp + 0x18]
0045062b 33ff                     xor edi, edi
0045062d 66894b04                 mov word ptr [ebx + 4], cx
00450631 8b8ddc000000             mov ecx, dword ptr [ebp + 0xdc]
00450637 899500010000             mov dword ptr [ebp + 0x100], edx
0045063d 89850c010000             mov dword ptr [ebp + 0x10c], eax
00450643 8b91ec000000             mov edx, dword ptr [ecx + 0xec]
00450649 8b8294000000             mov eax, dword ptr [edx + 0x94]
0045064f 8b90a8000000             mov edx, dword ptr [eax + 0xa8]
00450655 899520010000             mov dword ptr [ebp + 0x120], edx
0045065b 8b03                     mov eax, dword ptr [ebx]
0045065d 3bc7                     cmp eax, edi
0045065f 7505                     jne 0x450666
00450661 b8d4988000               mov eax, 0x8098d4
00450666 8d542410                 lea edx, [esp + 0x10]
0045066a 52                       push edx
0045066b 50                       push eax
0045066c e80fcaffff               call 0x44d080
00450671 85c0                     test eax, eax
00450673 751d                     jne 0x450692
00450675 8b4304                   mov eax, dword ptr [ebx + 4]
00450678 8b0b                     mov ecx, dword ptr [ebx]
0045067a 50                       push eax
0045067b 51                       push ecx
0045067c 68d8738000               push 0x8073d8
00450681 6800198000               push 0x801900
00450686 68d4988000               push 0x8098d4
0045068b 6a66                     push 0x66
0045068d e96c030000               jmp 0x4509fe
00450692 8b442410                 mov eax, dword ptr [esp + 0x10]
00450696 3bc7                     cmp eax, edi
00450698 7505                     jne 0x45069f
0045069a b8d4988000               mov eax, 0x8098d4
0045069f 8d4c2428                 lea ecx, [esp + 0x28]
004506a3 51                       push ecx
004506a4 50                       push eax
004506a5 e836080000               call 0x450ee0
004506aa 83c408                   add esp, 8
004506ad 85c0                     test eax, eax
004506af 7520                     jne 0x4506d1
004506b1 8b542414                 mov edx, dword ptr [esp + 0x14]
004506b5 8b442410                 mov eax, dword ptr [esp + 0x10]
004506b9 52                       push edx
004506ba 50                       push eax
004506bb 68ac738000               push 0x8073ac
004506c0 6800198000               push 0x801900
004506c5 68d4988000               push 0x8098d4
004506ca 6a6d                     push 0x6d
004506cc e9c8030000               jmp 0x450a99
004506d1 8b9500010000             mov edx, dword ptr [ebp + 0x100]
004506d7 8b44242c                 mov eax, dword ptr [esp + 0x2c]
004506db 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
004506df 3bd7                     cmp edx, edi
004506e1 66898510010000           mov word ptr [ebp + 0x110], ax
004506e8 66898d12010000           mov word ptr [ebp + 0x112], cx
004506ef 7422                     je 0x450713
004506f1 8d1400                   lea edx, [eax + eax]
004506f4 8d0409                   lea eax, [ecx + ecx]
004506f7 6a02                     push 2
004506f9 66899510010000           mov word ptr [ebp + 0x110], dx
00450700 66898512010000           mov word ptr [ebp + 0x112], ax
00450707 ff15e8037f00             call dword ptr [0x7f03e8]
0045070d 89851c010000             mov dword ptr [ebp + 0x11c], eax
00450713 0fbf8424d4000000         movsx eax, word ptr [esp + 0xd4]
0045071b 3bc7                     cmp eax, edi
0045071d 898504010000             mov dword ptr [ebp + 0x104], eax
00450723 7433                     je 0x450758
00450725 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00450729 8b542410                 mov edx, dword ptr [esp + 0x10]
0045072d 51                       push ecx
0045072e 52                       push edx
0045072f 6854738000               push 0x807354
00450734 6800198000               push 0x801900
00450739 68d4988000               push 0x8098d4
0045073e 6890000000               push 0x90
00450743 682c738000               push 0x80732c
00450748 6a04                     push 4
0045074a e8e18ffcff               call 0x419730
0045074f 83c420                   add esp, 0x20
00450752 89bd04010000             mov dword ptr [ebp + 0x104], edi
00450758 39bd04010000             cmp dword ptr [ebp + 0x104], edi
0045075e 741a                     je 0x45077a
00450760 e81bc00100               call 0x46c780
00450765 8b10                     mov edx, dword ptr [eax]
00450767 8bc8                     mov ecx, eax
00450769 ff523c                   call dword ptr [edx + 0x3c]
0045076c 8bf0                     mov esi, eax
0045076e 3bf7                     cmp esi, edi
00450770 750c                     jne 0x45077e
00450772 89bd04010000             mov dword ptr [ebp + 0x104], edi
00450778 eb04                     jmp 0x45077e
0045077a 8b74241c                 mov esi, dword ptr [esp + 0x1c]
0045077e 39bd04010000             cmp dword ptr [ebp + 0x104], edi
00450784 0f851c010000             jne 0x4508a6
0045078a 39bd08010000             cmp dword ptr [ebp + 0x108], edi
00450790 7429                     je 0x4507bb
00450792 689c000000               push 0x9c
00450797 e84fd23800               call 0x7dd9eb
0045079c 83c404                   add esp, 4
0045079f 89442418                 mov dword ptr [esp + 0x18], eax
004507a3 3bc7                     cmp eax, edi
004507a5 c68424c000000001         mov byte ptr [esp + 0xc0], 1
004507ad 7431                     je 0x4507e0
004507af 6a01                     push 1
004507b1 57                       push edi
004507b2 8bc8                     mov ecx, eax
004507b4 e847380200               call 0x474000
004507b9 eb27                     jmp 0x4507e2
004507bb 6a58                     push 0x58
004507bd e829d23800               call 0x7dd9eb
004507c2 83c404                   add esp, 4
004507c5 89442418                 mov dword ptr [esp + 0x18], eax
004507c9 3bc7                     cmp eax, edi
004507cb c68424c000000002         mov byte ptr [esp + 0xc0], 2
004507d3 740b                     je 0x4507e0
004507d5 6a01                     push 1
004507d7 8bc8                     mov ecx, eax
004507d9 e802780000               call 0x457fe0
004507de eb02                     jmp 0x4507e2
004507e0 33c0                     xor eax, eax
004507e2 8bf0                     mov esi, eax
004507e4 b8ffff0000               mov eax, 0xffff
004507e9 c68424c000000000         mov byte ptr [esp + 0xc0], 0
004507f1 6689442420               mov word ptr [esp + 0x20], ax
004507f6 66897c2422               mov word ptr [esp + 0x22], di
004507fb 6689442424               mov word ptr [esp + 0x24], ax
00450800 e87bbf0100               call 0x46c780
00450805 8b10                     mov edx, dword ptr [eax]
00450807 8bc8                     mov ecx, eax
00450809 ff522c                   call dword ptr [edx + 0x2c]
0045080c 663d0800                 cmp ax, 8
00450810 740e                     je 0x450820
00450812 8b0de4a38000             mov ecx, dword ptr [0x80a3e4]
00450818 8b06                     mov eax, dword ptr [esi]
0045081a 51                       push ecx
0045081b 8bce                     mov ecx, esi
0045081d ff5070                   call dword ptr [eax + 0x70]
00450820 8b1dc4e98000             mov ebx, dword ptr [0x80e9c4]
00450826 c705c4e9800001000000     mov dword ptr [0x80e9c4], 1
00450830 8b850c010000             mov eax, dword ptr [ebp + 0x10c]
00450836 8b16                     mov edx, dword ptr [esi]
00450838 f7d8                     neg eax
0045083a 1bc0                     sbb eax, eax
0045083c 8d4c2420                 lea ecx, [esp + 0x20]
00450840 23c1                     and eax, ecx
00450842 668b8d10010000           mov cx, word ptr [ebp + 0x110]
00450849 6a08                     push 8
0045084b 50                       push eax
0045084c 668b8512010000           mov ax, word ptr [ebp + 0x112]
00450853 57                       push edi
00450854 50                       push eax
00450855 51                       push ecx
00450856 8bce                     mov ecx, esi
00450858 ff520c                   call dword ptr [edx + 0xc]
0045085b 6a34                     push 0x34
0045085d 891dc4e98000             mov dword ptr [0x80e9c4], ebx
00450863 e883d13800               call 0x7dd9eb
00450868 83c404                   add esp, 4
0045086b 89442418                 mov dword ptr [esp + 0x18], eax
0045086f 3bc7                     cmp eax, edi
00450871 c68424c000000003         mov byte ptr [esp + 0xc0], 3
00450879 740d                     je 0x450888
0045087b 6a01                     push 1
0045087d 8bc8                     mov ecx, eax
0045087f e89cf00000               call 0x45f920
00450884 8bd8                     mov ebx, eax
00450886 eb02                     jmp 0x45088a
00450888 33db                     xor ebx, ebx
0045088a 8b13                     mov edx, dword ptr [ebx]
0045088c 56                       push esi
0045088d 8bcb                     mov ecx, ebx
0045088f c68424c400000000         mov byte ptr [esp + 0xc4], 0
00450897 ff5218                   call dword ptr [edx + 0x18]
0045089a 8b4500                   mov eax, dword ptr [ebp]
0045089d 53                       push ebx
0045089e 8bcd                     mov ecx, ebp
004508a0 ff9094000000             call dword ptr [eax + 0x94]
004508a6 3bf7                     cmp esi, edi
004508a8 7542                     jne 0x4508ec
004508aa 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
004508ae 8b542410                 mov edx, dword ptr [esp + 0x10]
004508b2 51                       push ecx
004508b3 52                       push edx
004508b4 6804738000               push 0x807304
004508b9 6800198000               push 0x801900
004508be 68d4988000               push 0x8098d4
004508c3 68b5000000               push 0xb5
004508c8 682c738000               push 0x80732c
004508cd 6a04                     push 4
004508cf e85c8efcff               call 0x419730
004508d4 8b442430                 mov eax, dword ptr [esp + 0x30]
004508d8 83c420                   add esp, 0x20
004508db c78424c0000000ffffffff   mov dword ptr [esp + 0xc0], 0xffffffff
004508e6 50                       push eax
004508e7 e9cc010000               jmp 0x450ab8
004508ec 6639bc24cc000000         cmp word ptr [esp + 0xcc], di
004508f4 b800e00f00               mov eax, 0xfe000
004508f9 7405                     je 0x450900
004508fb b800e20f00               mov eax, 0xfe200
00450900 6639bc24d8000000         cmp word ptr [esp + 0xd8], di
00450908 7403                     je 0x45090d
0045090a 80cc04                   or ah, 4
0045090d 8b9424dc000000           mov edx, dword ptr [esp + 0xdc]
00450914 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00450918 3bd7                     cmp edx, edi
0045091a 740f                     je 0x45092b
0045091c 3bcf                     cmp ecx, edi
0045091e 7505                     jne 0x450925
00450920 b9d4988000               mov ecx, 0x8098d4
00450925 52                       push edx
00450926 80cc01                   or ah, 1
00450929 eb0b                     jmp 0x450936
0045092b 3bcf                     cmp ecx, edi
0045092d 7505                     jne 0x450934
0045092f b9d4988000               mov ecx, 0x8098d4
00450934 6aff                     push -1
00450936 50                       push eax
00450937 51                       push ecx
00450938 ff15d0037f00             call dword ptr [0x7f03d0]
0045093e 3bc7                     cmp eax, edi
00450940 8985e0000000             mov dword ptr [ebp + 0xe0], eax
00450946 0f845c010000             je 0x450aa8
0045094c 8b1e                     mov ebx, dword ptr [esi]
0045094e 57                       push edi
0045094f 8bce                     mov ecx, esi
00450951 c785ec00000001000000     mov dword ptr [ebp + 0xec], 1
0045095b 89bdf8000000             mov dword ptr [ebp + 0xf8], edi
00450961 ff5348                   call dword ptr [ebx + 0x48]
00450964 8d54241c                 lea edx, [esp + 0x1c]
00450968 8d442426                 lea eax, [esp + 0x26]
0045096c 52                       push edx
0045096d 50                       push eax
0045096e 8d8512010000             lea eax, [ebp + 0x112]
00450974 8dbd14010000             lea edi, [ebp + 0x114]
0045097a 50                       push eax
0045097b 8d8510010000             lea eax, [ebp + 0x110]
00450981 50                       push eax
00450982 57                       push edi
00450983 8bce                     mov ecx, esi
00450985 ff5364                   call dword ptr [ebx + 0x64]
00450988 8b8500010000             mov eax, dword ptr [ebp + 0x100]
0045098e 85c0                     test eax, eax
00450990 0f848c000000             je 0x450a22
00450996 0fbf8d12010000           movsx ecx, word ptr [ebp + 0x112]
0045099d 8b44241c                 mov eax, dword ptr [esp + 0x1c]
004509a1 0fafc1                   imul eax, ecx
004509a4 99                       cdq 
004509a5 2bc2                     sub eax, edx
004509a7 d1f8                     sar eax, 1
004509a9 99                       cdq 
004509aa 2bc2                     sub eax, edx
004509ac d1f8                     sar eax, 1
004509ae 50                       push eax
004509af e837d03800               call 0x7dd9eb
004509b4 83c404                   add esp, 4
004509b7 898518010000             mov dword ptr [ebp + 0x118], eax
004509bd 85c0                     test eax, eax
004509bf 741f                     je 0x4509e0
004509c1 6a00                     push 0
004509c3 50                       push eax
004509c4 0fbf8512010000           movsx eax, word ptr [ebp + 0x112]
004509cb 99                       cdq 
004509cc 2bc2                     sub eax, edx
004509ce d1f8                     sar eax, 1
004509d0 50                       push eax
004509d1 0fbf8510010000           movsx eax, word ptr [ebp + 0x110]
004509d8 99                       cdq 
004509d9 2bc2                     sub eax, edx
004509db d1f8                     sar eax, 1
004509dd 50                       push eax
004509de eb5b                     jmp 0x450a3b
004509e0 8b442414                 mov eax, dword ptr [esp + 0x14]
004509e4 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004509e8 50                       push eax
004509e9 51                       push ecx
004509ea 68cc728000               push 0x8072cc
004509ef 6800198000               push 0x801900
004509f4 68d4988000               push 0x8098d4
004509f9 68da000000               push 0xda
004509fe 682c738000               push 0x80732c
00450a03 6a04                     push 4
00450a05 e8268dfcff               call 0x419730
00450a0a 8b542430                 mov edx, dword ptr [esp + 0x30]
00450a0e 83c420                   add esp, 0x20
00450a11 c78424c0000000ffffffff   mov dword ptr [esp + 0xc0], 0xffffffff
00450a1c 52                       push edx
00450a1d e996000000               jmp 0x450ab8
00450a22 8b3f                     mov edi, dword ptr [edi]
00450a24 85ff                     test edi, edi
00450a26 7453                     je 0x450a7b
00450a28 0fbf8512010000           movsx eax, word ptr [ebp + 0x112]
00450a2f 0fbf8d10010000           movsx ecx, word ptr [ebp + 0x110]
00450a36 6a00                     push 0
00450a38 57                       push edi
00450a39 50                       push eax
00450a3a 51                       push ecx
00450a3b 8b95e0000000             mov edx, dword ptr [ebp + 0xe0]
00450a41 6a00                     push 0
00450a43 6a00                     push 0
00450a45 52                       push edx
00450a46 ff15cc037f00             call dword ptr [0x7f03cc]
00450a4c 8b4500                   mov eax, dword ptr [ebp]
00450a4f 8bcd                     mov ecx, ebp
00450a51 ff90a4000000             call dword ptr [eax + 0xa4]
00450a57 8bce                     mov ecx, esi
00450a59 ff534c                   call dword ptr [ebx + 0x4c]
00450a5c 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00450a60 c78424c0000000ffffffff   mov dword ptr [esp + 0xc0], 0xffffffff
00450a6b 51                       push ecx
00450a6c e86fcf3800               call 0x7dd9e0
00450a71 83c404                   add esp, 4
00450a74 b801000000               mov eax, 1
00450a79 eb47                     jmp 0x450ac2
00450a7b 8b542414                 mov edx, dword ptr [esp + 0x14]
00450a7f 8b442410                 mov eax, dword ptr [esp + 0x10]
00450a83 52                       push edx
00450a84 50                       push eax
00450a85 68cc728000               push 0x8072cc
00450a8a 6800198000               push 0x801900
00450a8f 68d4988000               push 0x8098d4
00450a94 68e2000000               push 0xe2
00450a99 682c738000               push 0x80732c
00450a9e 6a04                     push 4
00450aa0 e88b8cfcff               call 0x419730
00450aa5 83c420                   add esp, 0x20
00450aa8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00450aac c78424c0000000ffffffff   mov dword ptr [esp + 0xc0], 0xffffffff
00450ab7 51                       push ecx
00450ab8 e823cf3800               call 0x7dd9e0
00450abd 83c404                   add esp, 4
00450ac0 33c0                     xor eax, eax
00450ac2 8b8c24b8000000           mov ecx, dword ptr [esp + 0xb8]
00450ac9 5f                       pop edi
00450aca 5e                       pop esi
00450acb 5d                       pop ebp
00450acc 64890d00000000           mov dword ptr fs:[0], ecx
00450ad3 5b                       pop ebx
00450ad4 81c4b4000000             add esp, 0xb4
00450ada c21c00                   ret 0x1c
