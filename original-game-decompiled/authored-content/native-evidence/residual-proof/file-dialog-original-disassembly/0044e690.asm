0044e690 81ec48010000             sub esp, 0x148
0044e696 53                       push ebx
0044e697 8b9c2450010000           mov ebx, dword ptr [esp + 0x150]
0044e69e 55                       push ebp
0044e69f 56                       push esi
0044e6a0 85db                     test ebx, ebx
0044e6a2 57                       push edi
0044e6a3 8be9                     mov ebp, ecx
0044e6a5 c744241000000000         mov dword ptr [esp + 0x10], 0
0044e6ad 7511                     jne 0x44e6c0
0044e6af 66b81400                 mov ax, 0x14
0044e6b3 5f                       pop edi
0044e6b4 5e                       pop esi
0044e6b5 5d                       pop ebp
0044e6b6 5b                       pop ebx
0044e6b7 81c448010000             add esp, 0x148
0044e6bd c22000                   ret 0x20
0044e6c0 53                       push ebx
0044e6c1 8bcd                     mov ecx, ebp
0044e6c3 e868080000               call 0x44ef30
0044e6c8 e833040000               call 0x44eb00
0044e6cd 8bf0                     mov esi, eax
0044e6cf 85f6                     test esi, esi
0044e6d1 0f8403040000             je 0x44eada
0044e6d7 6a03                     push 3
0044e6d9 56                       push esi
0044e6da ff1550007f00             call dword ptr [0x7f0050]
0044e6e0 b90f000000               mov ecx, 0xf
0044e6e5 33c0                     xor eax, eax
0044e6e7 8d7c2458                 lea edi, [esp + 0x58]
0044e6eb 6a48                     push 0x48
0044e6ed 6a5a                     push 0x5a
0044e6ef 56                       push esi
0044e6f0 f3ab                     rep stosd dword ptr es:[edi], eax
0044e6f2 ff15cc007f00             call dword ptr [0x7f00cc]
0044e6f8 50                       push eax
0044e6f9 8b8574010000             mov eax, dword ptr [ebp + 0x174]
0044e6ff 50                       push eax
0044e700 ff15f4007f00             call dword ptr [0x7f00f4]
0044e706 8b8d78010000             mov ecx, dword ptr [ebp + 0x178]
0044e70c 8b957c010000             mov edx, dword ptr [ebp + 0x17c]
0044e712 f7d8                     neg eax
0044e714 894c245c                 mov dword ptr [esp + 0x5c], ecx
0044e718 89442458                 mov dword ptr [esp + 0x58], eax
0044e71c 8a8580010000             mov al, byte ptr [ebp + 0x180]
0044e722 8d4c2458                 lea ecx, [esp + 0x58]
0044e726 51                       push ecx
0044e727 8954246c                 mov dword ptr [esp + 0x6c], edx
0044e72b 88442477                 mov byte ptr [esp + 0x77], al
0044e72f ff15c8007f00             call dword ptr [0x7f00c8]
0044e735 50                       push eax
0044e736 56                       push esi
0044e737 ff15d0007f00             call dword ptr [0x7f00d0]
0044e73d 8d942494000000           lea edx, [esp + 0x94]
0044e744 89442414                 mov dword ptr [esp + 0x14], eax
0044e748 52                       push edx
0044e749 56                       push esi
0044e74a ff15d8007f00             call dword ptr [0x7f00d8]
0044e750 b90f000000               mov ecx, 0xf
0044e755 33c0                     xor eax, eax
0044e757 8d7c2458                 lea edi, [esp + 0x58]
0044e75b 8b9424b0000000           mov edx, dword ptr [esp + 0xb0]
0044e762 f3ab                     rep stosd dword ptr es:[edi], eax
0044e764 8b8c24a8000000           mov ecx, dword ptr [esp + 0xa8]
0044e76b 8b842494000000           mov eax, dword ptr [esp + 0x94]
0044e772 894c245c                 mov dword ptr [esp + 0x5c], ecx
0044e776 8d4c2474                 lea ecx, [esp + 0x74]
0044e77a 89442458                 mov dword ptr [esp + 0x58], eax
0044e77e 8a8424c7000000           mov al, byte ptr [esp + 0xc7]
0044e785 51                       push ecx
0044e786 6a20                     push 0x20
0044e788 56                       push esi
0044e789 89542474                 mov dword ptr [esp + 0x74], edx
0044e78d 8844247f                 mov byte ptr [esp + 0x7f], al
0044e791 ff1578007f00             call dword ptr [0x7f0078]
0044e797 8d542458                 lea edx, [esp + 0x58]
0044e79b 52                       push edx
0044e79c ff15c8007f00             call dword ptr [0x7f00c8]
0044e7a2 8bf8                     mov edi, eax
0044e7a4 57                       push edi
0044e7a5 56                       push esi
0044e7a6 ff15d0007f00             call dword ptr [0x7f00d0]
0044e7ac 50                       push eax
0044e7ad ff1574007f00             call dword ptr [0x7f0074]
0044e7b3 8b842464010000           mov eax, dword ptr [esp + 0x164]
0044e7ba 8b8c2468010000           mov ecx, dword ptr [esp + 0x168]
0044e7c1 8b5308                   mov edx, dword ptr [ebx + 8]
0044e7c4 25ffff0000               and eax, 0xffff
0044e7c9 81e1ffff0000             and ecx, 0xffff
0044e7cf 8944241c                 mov dword ptr [esp + 0x1c], eax
0044e7d3 8b4304                   mov eax, dword ptr [ebx + 4]
0044e7d6 894c2420                 mov dword ptr [esp + 0x20], ecx
0044e7da 8b8c2460010000           mov ecx, dword ptr [esp + 0x160]
0044e7e1 52                       push edx
0044e7e2 50                       push eax
0044e7e3 8d542424                 lea edx, [esp + 0x24]
0044e7e7 51                       push ecx
0044e7e8 52                       push edx
0044e7e9 56                       push esi
0044e7ea 8bcd                     mov ecx, ebp
0044e7ec e8ef040000               call 0x44ece0
0044e7f1 6a00                     push 0
0044e7f3 8944241c                 mov dword ptr [esp + 0x1c], eax
0044e7f7 c7850801000000000000     mov dword ptr [ebp + 0x108], 0
0044e801 6850f04400               push 0x44f050
0044e806 8b453c                   mov eax, dword ptr [ebp + 0x3c]
0044e809 8b4850                   mov ecx, dword ptr [eax + 0x50]
0044e80c a184538200               mov eax, dword ptr [0x825384]
0044e811 8b5110                   mov edx, dword ptr [ecx + 0x10]
0044e814 52                       push edx
0044e815 68b0708000               push 0x8070b0
0044e81a 50                       push eax
0044e81b ff15ac027f00             call dword ptr [0x7f02ac]
0044e821 68c0ef4400               push 0x44efc0
0044e826 56                       push esi
0044e827 898504010000             mov dword ptr [ebp + 0x104], eax
0044e82d ff1570007f00             call dword ptr [0x7f0070]
0044e833 85c0                     test eax, eax
0044e835 7d40                     jge 0x44e877
0044e837 8b8d04010000             mov ecx, dword ptr [ebp + 0x104]
0044e83d 51                       push ecx
0044e83e ff15b0027f00             call dword ptr [0x7f02b0]
0044e844 56                       push esi
0044e845 ff156c007f00             call dword ptr [0x7f006c]
0044e84b 53                       push ebx
0044e84c 8bcd                     mov ecx, ebp
0044e84e e84d070000               call 0x44efa0
0044e853 8b542414                 mov edx, dword ptr [esp + 0x14]
0044e857 52                       push edx
0044e858 56                       push esi
0044e859 ff15d0007f00             call dword ptr [0x7f00d0]
0044e85f 50                       push eax
0044e860 ff1574007f00             call dword ptr [0x7f0074]
0044e866 66b80d00                 mov ax, 0xd
0044e86a 5f                       pop edi
0044e86b 5e                       pop esi
0044e86c 5d                       pop ebp
0044e86d 5b                       pop ebx
0044e86e 81c448010000             add esp, 0x148
0044e874 c22000                   ret 0x20
0044e877 8b84246c010000           mov eax, dword ptr [esp + 0x16c]
0044e87e 8d8c24cc000000           lea ecx, [esp + 0xcc]
0044e885 50                       push eax
0044e886 51                       push ecx
0044e887 ff1528017f00             call dword ptr [0x7f0128]
0044e88d 8d9424cc000000           lea edx, [esp + 0xcc]
0044e894 8d8424fc000000           lea eax, [esp + 0xfc]
0044e89b 52                       push edx
0044e89c 68a0708000               push 0x8070a0
0044e8a1 50                       push eax
0044e8a2 c68424f700000000         mov byte ptr [esp + 0xf7], 0
0044e8aa ff15b4027f00             call dword ptr [0x7f02b4]
0044e8b0 8b9504010000             mov edx, dword ptr [ebp + 0x104]
0044e8b6 83c40c                   add esp, 0xc
0044e8b9 8d8c24fc000000           lea ecx, [esp + 0xfc]
0044e8c0 51                       push ecx
0044e8c1 6811270000               push 0x2711
0044e8c6 52                       push edx
0044e8c7 ff15b8027f00             call dword ptr [0x7f02b8]
0044e8cd 8d8424cc000000           lea eax, [esp + 0xcc]
0044e8d4 6850a38000               push 0x80a350
0044e8d9 56                       push esi
0044e8da c70550a3800014000000     mov dword ptr [0x80a350], 0x14
0044e8e4 a354a38000               mov dword ptr [0x80a354], eax
0044e8e9 c70558a3800000000000     mov dword ptr [0x80a358], 0
0044e8f3 ff1568007f00             call dword ptr [0x7f0068]
0044e8f9 85c0                     test eax, eax
0044e8fb 7f40                     jg 0x44e93d
0044e8fd 8b8d04010000             mov ecx, dword ptr [ebp + 0x104]
0044e903 51                       push ecx
0044e904 ff15b0027f00             call dword ptr [0x7f02b0]
0044e90a 56                       push esi
0044e90b ff156c007f00             call dword ptr [0x7f006c]
0044e911 53                       push ebx
0044e912 8bcd                     mov ecx, ebp
0044e914 e887060000               call 0x44efa0
0044e919 8b542414                 mov edx, dword ptr [esp + 0x14]
0044e91d 52                       push edx
0044e91e 56                       push esi
0044e91f ff15d0007f00             call dword ptr [0x7f00d0]
0044e925 50                       push eax
0044e926 ff1574007f00             call dword ptr [0x7f0074]
0044e92c 66b80b00                 mov ax, 0xb
0044e930 5f                       pop edi
0044e931 5e                       pop esi
0044e932 5d                       pop ebp
0044e933 5b                       pop ebx
0044e934 81c448010000             add esp, 0x148
0044e93a c22000                   ret 0x20
0044e93d 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0044e941 8b542424                 mov edx, dword ptr [esp + 0x24]
0044e945 b801000000               mov eax, 1
0044e94a 6a0a                     push 0xa
0044e94c 89442440                 mov dword ptr [esp + 0x40], eax
0044e950 89442444                 mov dword ptr [esp + 0x44], eax
0044e954 8b442420                 mov eax, dword ptr [esp + 0x20]
0044e958 56                       push esi
0044e959 8944244c                 mov dword ptr [esp + 0x4c], eax
0044e95d 8b442430                 mov eax, dword ptr [esp + 0x30]
0044e961 894c2450                 mov dword ptr [esp + 0x50], ecx
0044e965 89542454                 mov dword ptr [esp + 0x54], edx
0044e969 89442458                 mov dword ptr [esp + 0x58], eax
0044e96d c744245c03000000         mov dword ptr [esp + 0x5c], 3
0044e975 ff15cc007f00             call dword ptr [0x7f00cc]
0044e97b 8b542418                 mov edx, dword ptr [esp + 0x18]
0044e97f b904000000               mov ecx, 4
0044e984 2bca                     sub ecx, edx
0044e986 56                       push esi
0044e987 03c1                     add eax, ecx
0044e989 8944241c                 mov dword ptr [esp + 0x1c], eax
0044e98d ff1564007f00             call dword ptr [0x7f0064]
0044e993 85c0                     test eax, eax
0044e995 7f47                     jg 0x44e9de
0044e997 8b9504010000             mov edx, dword ptr [ebp + 0x104]
0044e99d 52                       push edx
0044e99e ff15b0027f00             call dword ptr [0x7f02b0]
0044e9a4 56                       push esi
0044e9a5 ff15e0007f00             call dword ptr [0x7f00e0]
0044e9ab 8b442414                 mov eax, dword ptr [esp + 0x14]
0044e9af 50                       push eax
0044e9b0 56                       push esi
0044e9b1 ff15d0007f00             call dword ptr [0x7f00d0]
0044e9b7 50                       push eax
0044e9b8 ff1574007f00             call dword ptr [0x7f0074]
0044e9be 56                       push esi
0044e9bf ff156c007f00             call dword ptr [0x7f006c]
0044e9c5 53                       push ebx
0044e9c6 8bcd                     mov ecx, ebp
0044e9c8 e8d3050000               call 0x44efa0
0044e9cd 66b80b00                 mov ax, 0xb
0044e9d1 5f                       pop edi
0044e9d2 5e                       pop esi
0044e9d3 5d                       pop ebp
0044e9d4 5b                       pop ebx
0044e9d5 81c448010000             add esp, 0x148
0044e9db c22000                   ret 0x20
0044e9de 8b542420                 mov edx, dword ptr [esp + 0x20]
0044e9e2 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0044e9e6 8b442424                 mov eax, dword ptr [esp + 0x24]
0044e9ea 89542430                 mov dword ptr [esp + 0x30], edx
0044e9ee 8b9504010000             mov edx, dword ptr [ebp + 0x104]
0044e9f4 894c242c                 mov dword ptr [esp + 0x2c], ecx
0044e9f8 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
0044e9fc 6880708000               push 0x807080
0044ea01 6813270000               push 0x2713
0044ea06 52                       push edx
0044ea07 89442440                 mov dword ptr [esp + 0x40], eax
0044ea0b 894c2444                 mov dword ptr [esp + 0x44], ecx
0044ea0f ff15b8027f00             call dword ptr [0x7f02b8]
0044ea15 682000cc00               push 0xcc0020
0044ea1a 6a00                     push 0
0044ea1c 53                       push ebx
0044ea1d 53                       push ebx
0044ea1e 8bcd                     mov ecx, ebp
0044ea20 e80b050000               call 0x44ef30
0044ea25 8b4b04                   mov ecx, dword ptr [ebx + 4]
0044ea28 8b542444                 mov edx, dword ptr [esp + 0x44]
0044ea2c 50                       push eax
0044ea2d 8b4308                   mov eax, dword ptr [ebx + 8]
0044ea30 50                       push eax
0044ea31 8b442444                 mov eax, dword ptr [esp + 0x44]
0044ea35 51                       push ecx
0044ea36 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
0044ea3a 6a00                     push 0
0044ea3c 2bd0                     sub edx, eax
0044ea3e 6a00                     push 0
0044ea40 52                       push edx
0044ea41 8b542458                 mov edx, dword ptr [esp + 0x58]
0044ea45 2bd1                     sub edx, ecx
0044ea47 52                       push edx
0044ea48 50                       push eax
0044ea49 51                       push ecx
0044ea4a 56                       push esi
0044ea4b ff1538007f00             call dword ptr [0x7f0038]
0044ea51 83f8ff                   cmp eax, -1
0044ea54 7404                     je 0x44ea5a
0044ea56 85c0                     test eax, eax
0044ea58 7508                     jne 0x44ea62
0044ea5a c744241009000000         mov dword ptr [esp + 0x10], 9
0044ea62 8b842478010000           mov eax, dword ptr [esp + 0x178]
0044ea69 85c0                     test eax, eax
0044ea6b 7414                     je 0x44ea81
0044ea6d 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044ea71 8d54241c                 lea edx, [esp + 0x1c]
0044ea75 51                       push ecx
0044ea76 50                       push eax
0044ea77 57                       push edi
0044ea78 52                       push edx
0044ea79 56                       push esi
0044ea7a 8bcd                     mov ecx, ebp
0044ea7c e82f040000               call 0x44eeb0
0044ea81 8b8508010000             mov eax, dword ptr [ebp + 0x108]
0044ea87 56                       push esi
0044ea88 85c0                     test eax, eax
0044ea8a 752c                     jne 0x44eab8
0044ea8c ff1534007f00             call dword ptr [0x7f0034]
0044ea92 85c0                     test eax, eax
0044ea94 7413                     je 0x44eaa9
0044ea96 56                       push esi
0044ea97 ff15e0007f00             call dword ptr [0x7f00e0]
0044ea9d 85c0                     test eax, eax
0044ea9f 7d08                     jge 0x44eaa9
0044eaa1 c744241011000000         mov dword ptr [esp + 0x10], 0x11
0044eaa9 8b8504010000             mov eax, dword ptr [ebp + 0x104]
0044eaaf 50                       push eax
0044eab0 ff15b0027f00             call dword ptr [0x7f02b0]
0044eab6 eb06                     jmp 0x44eabe
0044eab8 ff1530007f00             call dword ptr [0x7f0030]
0044eabe 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0044eac2 51                       push ecx
0044eac3 56                       push esi
0044eac4 ff15d0007f00             call dword ptr [0x7f00d0]
0044eaca 50                       push eax
0044eacb ff1574007f00             call dword ptr [0x7f0074]
0044ead1 56                       push esi
0044ead2 ff156c007f00             call dword ptr [0x7f006c]
0044ead8 eb08                     jmp 0x44eae2
0044eada c744241006000000         mov dword ptr [esp + 0x10], 6
0044eae2 53                       push ebx
0044eae3 8bcd                     mov ecx, ebp
0044eae5 e8b6040000               call 0x44efa0
0044eaea 668b442410               mov ax, word ptr [esp + 0x10]
0044eaef 5f                       pop edi
0044eaf0 5e                       pop esi
0044eaf1 5d                       pop ebp
0044eaf2 5b                       pop ebx
0044eaf3 81c448010000             add esp, 0x148
0044eaf9 c22000                   ret 0x20
