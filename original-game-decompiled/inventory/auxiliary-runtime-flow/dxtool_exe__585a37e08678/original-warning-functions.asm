; FUNCTION 0040340b
0040340b ff25fca24000             jmp dword ptr [0x40a2fc]

; FUNCTION 00403411
00403411 ff25f8a24000             jmp dword ptr [0x40a2f8]

; FUNCTION 00403417
00403417 ff25f4a24000             jmp dword ptr [0x40a2f4]

; FUNCTION 00403450
00403450 64a100000000             mov eax, dword ptr fs:[0]
00403456 55                       push ebp
00403457 8bec                     mov ebp, esp
00403459 6aff                     push -1
0040345b 6800604000               push 0x406000
00403460 68d0434000               push 0x4043d0
00403465 50                       push eax
00403466 64892500000000           mov dword ptr fs:[0], esp
0040346d 83ec60                   sub esp, 0x60
00403470 53                       push ebx
00403471 56                       push esi
00403472 57                       push edi
00403473 8965e8                   mov dword ptr [ebp - 0x18], esp
00403476 ff1580a24000             call dword ptr [0x40a280]
0040347c a338744000               mov dword ptr [0x407438], eax
00403481 33c0                     xor eax, eax
00403483 a039744000               mov al, byte ptr [0x407439]
00403488 a344744000               mov dword ptr [0x407444], eax
0040348d a138744000               mov eax, dword ptr [0x407438]
00403492 c12d3874400010           shr dword ptr [0x407438], 0x10
00403499 25ff000000               and eax, 0xff
0040349e a340744000               mov dword ptr [0x407440], eax
004034a3 c1e008                   shl eax, 8
004034a6 030544744000             add eax, dword ptr [0x407444]
004034ac a33c744000               mov dword ptr [0x40743c], eax
004034b1 e8fa0e0000               call 0x4043b0
004034b6 c745fc00000000           mov dword ptr [ebp - 4], 0
004034bd e80e0d0000               call 0x4041d0
004034c2 e8f90c0000               call 0x4041c0
004034c7 ff1584a24000             call dword ptr [0x40a284]
004034cd a3dc934000               mov dword ptr [0x4093dc], eax
004034d2 e889080000               call 0x403d60
004034d7 a318744000               mov dword ptr [0x407418], eax
004034dc 85c0                     test eax, eax
004034de 7409                     je 0x4034e9
004034e0 833ddc93400000           cmp dword ptr [0x4093dc], 0
004034e7 750a                     jne 0x4034f3
004034e9 6aff                     push -1
004034eb e850010000               call 0x403640
004034f0 83c404                   add esp, 4
004034f3 e8e8050000               call 0x403ae0
004034f8 e803050000               call 0x403a00
004034fd e80e010000               call 0x403610
00403502 8b35dc934000             mov esi, dword ptr [0x4093dc]
00403508 8a06                     mov al, byte ptr [esi]
0040350a 3c22                     cmp al, 0x22
0040350c 740c                     je 0x40351a
0040350e 3c20                     cmp al, 0x20
00403510 7635                     jbe 0x403547
00403512 46                       inc esi
00403513 803e20                   cmp byte ptr [esi], 0x20
00403516 77fa                     ja 0x403512
00403518 eb2d                     jmp 0x403547
0040351a 46                       inc esi
0040351b 803e22                   cmp byte ptr [esi], 0x22
0040351e 7426                     je 0x403546
00403520 8a5dd8                   mov bl, byte ptr [ebp - 0x28]
00403523 8a1e                     mov bl, byte ptr [esi]
00403525 84db                     test bl, bl
00403527 7418                     je 0x403541
00403529 33c0                     xor eax, eax
0040352b 8ac3                     mov al, bl
0040352d 50                       push eax
0040352e e86d040000               call 0x4039a0
00403533 83c404                   add esp, 4
00403536 85c0                     test eax, eax
00403538 7401                     je 0x40353b
0040353a 46                       inc esi
0040353b 46                       inc esi
0040353c 803e22                   cmp byte ptr [esi], 0x22
0040353f 75e2                     jne 0x403523
00403541 803e22                   cmp byte ptr [esi], 0x22
00403544 7501                     jne 0x403547
00403546 46                       inc esi
00403547 803e00                   cmp byte ptr [esi], 0
0040354a 740b                     je 0x403557
0040354c 803e20                   cmp byte ptr [esi], 0x20
0040354f 7706                     ja 0x403557
00403551 46                       inc esi
00403552 803e00                   cmp byte ptr [esi], 0
00403555 75f5                     jne 0x40354c
00403557 c745bc00000000           mov dword ptr [ebp - 0x44], 0
0040355e 8d4590                   lea eax, [ebp - 0x70]
00403561 50                       push eax
00403562 ff151ca24000             call dword ptr [0x40a21c]
00403568 f645bc01                 test byte ptr [ebp - 0x44], 1
0040356c b80a000000               mov eax, 0xa
00403571 7408                     je 0x40357b
00403573 8b45c0                   mov eax, dword ptr [ebp - 0x40]
00403576 25ffff0000               and eax, 0xffff
0040357b 50                       push eax
0040357c 56                       push esi
0040357d 6a00                     push 0
0040357f 6a00                     push 0
00403581 ff1518a24000             call dword ptr [0x40a218]
00403587 50                       push eax
00403588 e833f5ffff               call 0x402ac0
0040358d 50                       push eax
0040358e e8ad000000               call 0x403640
00403593 eb27                     jmp 0x4035bc

; FUNCTION 004035b0
004035b0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
004035b3 8b45e0                   mov eax, dword ptr [ebp - 0x20]
004035b6 50                       push eax
004035b7 e8a4000000               call 0x403660
004035bc 83c404                   add esp, 4
004035bf c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
004035c6 8b45f0                   mov eax, dword ptr [ebp - 0x10]
004035c9 5f                       pop edi
004035ca 64a300000000             mov dword ptr fs:[0], eax
004035d0 5e                       pop esi
004035d1 5b                       pop ebx
004035d2 8be5                     mov esp, ebp
004035d4 5d                       pop ebp
004035d5 c3                       ret 

; FUNCTION 00403680
00403680 c7057074400001000000     mov dword ptr [0x407470], 1
0040368a 837c240800               cmp dword ptr [esp + 8], 0
0040368f 53                       push ebx
00403690 56                       push esi
00403691 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00403695 881d6c744000             mov byte ptr [0x40746c], bl
0040369b 753f                     jne 0x4036dc
0040369d 833dd893400000           cmp dword ptr [0x4093d8], 0
004036a4 7424                     je 0x4036ca
004036a6 8b35d0934000             mov esi, dword ptr [0x4093d0]
004036ac 83ee04                   sub esi, 4
004036af 3b35d8934000             cmp esi, dword ptr [0x4093d8]
004036b5 7213                     jb 0x4036ca
004036b7 8b06                     mov eax, dword ptr [esi]
004036b9 85c0                     test eax, eax
004036bb 7402                     je 0x4036bf
004036bd ffd0                     call eax
004036bf 83ee04                   sub esi, 4
004036c2 3b35d8934000             cmp esi, dword ptr [0x4093d8]
004036c8 73ed                     jae 0x4036b7
004036ca 681c704000               push 0x40701c
004036cf 6814704000               push 0x407014
004036d4 e827000000               call 0x403700
004036d9 83c408                   add esp, 8
004036dc 6824704000               push 0x407024
004036e1 6820704000               push 0x407020
004036e6 e815000000               call 0x403700
004036eb 83c408                   add esp, 8
004036ee 85db                     test ebx, ebx
004036f0 750b                     jne 0x4036fd
004036f2 8b44240c                 mov eax, dword ptr [esp + 0xc]
004036f6 50                       push eax
004036f7 ff1588a24000             call dword ptr [0x40a288]
004036fd 5e                       pop esi
004036fe 5b                       pop ebx
004036ff c3                       ret 

; FUNCTION 00403a00
00403a00 83ec04                   sub esp, 4
00403a03 8b1518744000             mov edx, dword ptr [0x407418]
00403a09 53                       push ebx
00403a0a 56                       push esi
00403a0b 57                       push edi
00403a0c 33f6                     xor esi, esi
00403a0e 55                       push ebp
00403a0f 803a00                   cmp byte ptr [edx], 0
00403a12 741a                     je 0x403a2e
00403a14 803a3d                   cmp byte ptr [edx], 0x3d
00403a17 7401                     je 0x403a1a
00403a19 46                       inc esi
00403a1a 8bfa                     mov edi, edx
00403a1c b9ffffffff               mov ecx, 0xffffffff
00403a21 2bc0                     sub eax, eax
00403a23 f2ae                     repne scasb al, byte ptr es:[edi]
00403a25 f7d1                     not ecx
00403a27 03d1                     add edx, ecx
00403a29 803a00                   cmp byte ptr [edx], 0
00403a2c 75e6                     jne 0x403a14
00403a2e 8d04b504000000           lea eax, [esi*4 + 4]
00403a35 50                       push eax
00403a36 e8c50c0000               call 0x404700
00403a3b a354744000               mov dword ptr [0x407454], eax
00403a40 83c404                   add esp, 4
00403a43 8bd8                     mov ebx, eax
00403a45 85db                     test ebx, ebx
00403a47 750a                     jne 0x403a53
00403a49 6a09                     push 9
00403a4b e890fbffff               call 0x4035e0
00403a50 83c404                   add esp, 4
00403a53 8b2d18744000             mov ebp, dword ptr [0x407418]
00403a59 8bc5                     mov eax, ebp
00403a5b 807d0000                 cmp byte ptr [ebp], 0
00403a5f 745e                     je 0x403abf
00403a61 8bfd                     mov edi, ebp
00403a63 b9ffffffff               mov ecx, 0xffffffff
00403a68 2bc0                     sub eax, eax
00403a6a f2ae                     repne scasb al, byte ptr es:[edi]
00403a6c f7d1                     not ecx
00403a6e 894c2410                 mov dword ptr [esp + 0x10], ecx
00403a72 807d003d                 cmp byte ptr [ebp], 0x3d
00403a76 743d                     je 0x403ab5
00403a78 51                       push ecx
00403a79 e8820c0000               call 0x404700
00403a7e 83c404                   add esp, 4
00403a81 8903                     mov dword ptr [ebx], eax
00403a83 85c0                     test eax, eax
00403a85 750a                     jne 0x403a91
00403a87 6a09                     push 9
00403a89 e852fbffff               call 0x4035e0
00403a8e 83c404                   add esp, 4
00403a91 8bfd                     mov edi, ebp
00403a93 b9ffffffff               mov ecx, 0xffffffff
00403a98 2bc0                     sub eax, eax
00403a9a f2ae                     repne scasb al, byte ptr es:[edi]
00403a9c f7d1                     not ecx
00403a9e 2bf9                     sub edi, ecx
00403aa0 8bc1                     mov eax, ecx
00403aa2 c1e902                   shr ecx, 2
00403aa5 8bf7                     mov esi, edi
00403aa7 8b3b                     mov edi, dword ptr [ebx]
00403aa9 83c304                   add ebx, 4
00403aac f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00403aae 8bc8                     mov ecx, eax
00403ab0 83e103                   and ecx, 3
00403ab3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00403ab5 036c2410                 add ebp, dword ptr [esp + 0x10]
00403ab9 807d0000                 cmp byte ptr [ebp], 0
00403abd 75a2                     jne 0x403a61
00403abf a118744000               mov eax, dword ptr [0x407418]
00403ac4 50                       push eax
00403ac5 e8160c0000               call 0x4046e0
00403aca 83c404                   add esp, 4
00403acd c70300000000             mov dword ptr [ebx], 0
00403ad3 5d                       pop ebp
00403ad4 5f                       pop edi
00403ad5 5e                       pop esi
00403ad6 5b                       pop ebx
00403ad7 83c404                   add esp, 4
00403ada c3                       ret 

; FUNCTION 00403ae0
00403ae0 83ec08                   sub esp, 8
00403ae3 56                       push esi
00403ae4 57                       push edi
00403ae5 6804010000               push 0x104
00403aea bea8814000               mov esi, 0x4081a8
00403aef 56                       push esi
00403af0 6a00                     push 0
00403af2 ff1564a24000             call dword ptr [0x40a264]
00403af8 a1dc934000               mov eax, dword ptr [0x4093dc]
00403afd 893564744000             mov dword ptr [0x407464], esi
00403b03 803800                   cmp byte ptr [eax], 0
00403b06 7406                     je 0x403b0e
00403b08 8b35dc934000             mov esi, dword ptr [0x4093dc]
00403b0e 8d44240c                 lea eax, [esp + 0xc]
00403b12 8d4c2408                 lea ecx, [esp + 8]
00403b16 50                       push eax
00403b17 51                       push ecx
00403b18 6a00                     push 0
00403b1a 6a00                     push 0
00403b1c 56                       push esi
00403b1d e85e000000               call 0x403b80
00403b22 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00403b26 83c414                   add esp, 0x14
00403b29 c1e002                   shl eax, 2
00403b2c 0344240c                 add eax, dword ptr [esp + 0xc]
00403b30 50                       push eax
00403b31 e8ca0b0000               call 0x404700
00403b36 83c404                   add esp, 4
00403b39 8bf8                     mov edi, eax
00403b3b 85ff                     test edi, edi
00403b3d 750a                     jne 0x403b49
00403b3f 6a08                     push 8
00403b41 e89afaffff               call 0x4035e0
00403b46 83c404                   add esp, 4
00403b49 8d44240c                 lea eax, [esp + 0xc]
00403b4d 8d4c2408                 lea ecx, [esp + 8]
00403b51 8b542408                 mov edx, dword ptr [esp + 8]
00403b55 50                       push eax
00403b56 51                       push ecx
00403b57 8d0497                   lea eax, [edi + edx*4]
00403b5a 50                       push eax
00403b5b 57                       push edi
00403b5c 56                       push esi
00403b5d e81e000000               call 0x403b80
00403b62 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00403b66 83c414                   add esp, 0x14
00403b69 48                       dec eax
00403b6a 893d4c744000             mov dword ptr [0x40744c], edi
00403b70 5f                       pop edi
00403b71 a348744000               mov dword ptr [0x407448], eax
00403b76 5e                       pop esi
00403b77 83c408                   add esp, 8
00403b7a c3                       ret 

; FUNCTION 00403f00
00403f00 8b442404                 mov eax, dword ptr [esp + 4]
00403f04 83ec18                   sub esp, 0x18
00403f07 53                       push ebx
00403f08 56                       push esi
00403f09 57                       push edi
00403f0a 55                       push ebp
00403f0b 50                       push eax
00403f0c e8cf010000               call 0x4040e0
00403f11 83c404                   add esp, 4
00403f14 8be8                     mov ebp, eax
00403f16 392d24764000             cmp dword ptr [0x407624], ebp
00403f1c 750a                     jne 0x403f28
00403f1e 33c0                     xor eax, eax
00403f20 5d                       pop ebp
00403f21 5f                       pop edi
00403f22 5e                       pop esi
00403f23 5b                       pop ebx
00403f24 83c418                   add esp, 0x18
00403f27 c3                       ret 
00403f28 85ed                     test ebp, ebp
00403f2a 750f                     jne 0x403f3b
00403f2c e85f020000               call 0x404190
00403f31 33c0                     xor eax, eax
00403f33 5d                       pop ebp
00403f34 5f                       pop edi
00403f35 5e                       pop esi
00403f36 5b                       pop ebx
00403f37 83c418                   add esp, 0x18
00403f3a c3                       ret 
00403f3b c744241000000000         mov dword ptr [esp + 0x10], 0
00403f43 b848764000               mov eax, 0x407648
00403f48 3928                     cmp dword ptr [eax], ebp
00403f4a 0f849b000000             je 0x403feb
00403f50 83c030                   add eax, 0x30
00403f53 ff442410                 inc dword ptr [esp + 0x10]
00403f57 3d38774000               cmp eax, 0x407738
00403f5c 72ea                     jb 0x403f48
00403f5e 8d442414                 lea eax, [esp + 0x14]
00403f62 50                       push eax
00403f63 55                       push ebp
00403f64 ff1550a24000             call dword ptr [0x40a250]
00403f6a 83f801                   cmp eax, 1
00403f6d 0f8543010000             jne 0x4040b6
00403f73 bf20754000               mov edi, 0x407520
00403f78 33c0                     xor eax, eax
00403f7a b940000000               mov ecx, 0x40
00403f7f f3ab                     rep stosd dword ptr es:[edi], eax
00403f81 aa                       stosb byte ptr es:[edi], al
00403f82 837c241401               cmp dword ptr [esp + 0x14], 1
00403f87 0f8606010000             jbe 0x404093
00403f8d 8d74241a                 lea esi, [esp + 0x1a]
00403f91 3844241a                 cmp byte ptr [esp + 0x1a], al
00403f95 742c                     je 0x403fc3
00403f97 8a4e01                   mov cl, byte ptr [esi + 1]
00403f9a 84c9                     test cl, cl
00403f9c 7425                     je 0x403fc3
00403f9e 33c0                     xor eax, eax
00403fa0 33d2                     xor edx, edx
00403fa2 8a06                     mov al, byte ptr [esi]
00403fa4 8ad1                     mov dl, cl
00403fa6 3bd0                     cmp edx, eax
00403fa8 7211                     jb 0x403fbb
00403faa 80882175400004           or byte ptr [eax + 0x407521], 4
00403fb1 40                       inc eax
00403fb2 33c9                     xor ecx, ecx
00403fb4 8a4e01                   mov cl, byte ptr [esi + 1]
00403fb7 3bc8                     cmp ecx, eax
00403fb9 73ef                     jae 0x403faa
00403fbb 83c602                   add esi, 2
00403fbe 803e00                   cmp byte ptr [esi], 0
00403fc1 75d4                     jne 0x403f97
00403fc3 b801000000               mov eax, 1
00403fc8 80882175400008           or byte ptr [eax + 0x407521], 8
00403fcf 40                       inc eax
00403fd0 3dff000000               cmp eax, 0xff
00403fd5 72f1                     jb 0x403fc8
00403fd7 55                       push ebp
00403fd8 892d24764000             mov dword ptr [0x407624], ebp
00403fde e84d010000               call 0x404130
00403fe3 83c404                   add esp, 4
00403fe6 e9af000000               jmp 0x40409a
00403feb bf20754000               mov edi, 0x407520
00403ff0 33c0                     xor eax, eax
00403ff2 b940000000               mov ecx, 0x40
00403ff7 f3ab                     rep stosd dword ptr es:[edi], eax
00403ff9 aa                       stosb byte ptr es:[edi], al
00403ffa 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00403ffe 8d1449                   lea edx, [ecx + ecx*2]
00404001 8d3c5500000000           lea edi, [edx*2]
00404008 8d0c38                   lea ecx, [eax + edi]
0040400b 8d34cd58764000           lea esi, [ecx*8 + 0x407658]
00404012 803e00                   cmp byte ptr [esi], 0
00404015 7431                     je 0x404048
00404017 8a4e01                   mov cl, byte ptr [esi + 1]
0040401a 84c9                     test cl, cl
0040401c 742a                     je 0x404048
0040401e 33d2                     xor edx, edx
00404020 33db                     xor ebx, ebx
00404022 8a16                     mov dl, byte ptr [esi]
00404024 8ad9                     mov bl, cl
00404026 3bda                     cmp ebx, edx
00404028 7216                     jb 0x404040
0040402a 8a8840764000             mov cl, byte ptr [eax + 0x407640]
00404030 088a21754000             or byte ptr [edx + 0x407521], cl
00404036 42                       inc edx
00404037 33db                     xor ebx, ebx
00404039 8a5e01                   mov bl, byte ptr [esi + 1]
0040403c 3bda                     cmp ebx, edx
0040403e 73f0                     jae 0x404030
00404040 83c602                   add esi, 2
00404043 803e00                   cmp byte ptr [esi], 0
00404046 75cf                     jne 0x404017
00404048 40                       inc eax
00404049 83f804                   cmp eax, 4
0040404c 72ba                     jb 0x404008
0040404e 55                       push ebp
0040404f 892d24764000             mov dword ptr [0x407624], ebp
00404055 e8d6000000               call 0x404130
0040405a a328764000               mov dword ptr [0x407628], eax
0040405f 8b442414                 mov eax, dword ptr [esp + 0x14]
00404063 c1e004                   shl eax, 4
00404066 8b9c4050764000           mov ebx, dword ptr [eax + eax*2 + 0x407650]
0040406d 83c404                   add esp, 4
00404070 ba30764000               mov edx, 0x407630
00404075 8d8c404c764000           lea ecx, [eax + eax*2 + 0x40764c]
0040407c 5d                       pop ebp
0040407d 5f                       pop edi
0040407e 5e                       pop esi
0040407f 8b01                     mov eax, dword ptr [ecx]
00404081 8b4908                   mov ecx, dword ptr [ecx + 8]
00404084 8902                     mov dword ptr [edx], eax
00404086 33c0                     xor eax, eax
00404088 895a04                   mov dword ptr [edx + 4], ebx
0040408b 5b                       pop ebx
0040408c 894a08                   mov dword ptr [edx + 8], ecx
0040408f 83c418                   add esp, 0x18
00404092 c3                       ret 
00404093 33c0                     xor eax, eax
00404095 a324764000               mov dword ptr [0x407624], eax
0040409a b930764000               mov ecx, 0x407630
0040409f 5d                       pop ebp
004040a0 5f                       pop edi
004040a1 a328764000               mov dword ptr [0x407628], eax
004040a6 33c0                     xor eax, eax
004040a8 5e                       pop esi
004040a9 5b                       pop ebx
004040aa 8901                     mov dword ptr [ecx], eax
004040ac 894104                   mov dword ptr [ecx + 4], eax
004040af 894108                   mov dword ptr [ecx + 8], eax
004040b2 83c418                   add esp, 0x18
004040b5 c3                       ret 
004040b6 833d3c76400000           cmp dword ptr [0x40763c], 0
004040bd 740f                     je 0x4040ce
004040bf e8cc000000               call 0x404190
004040c4 33c0                     xor eax, eax
004040c6 5d                       pop ebp
004040c7 5f                       pop edi
004040c8 5e                       pop esi
004040c9 5b                       pop ebx
004040ca 83c418                   add esp, 0x18
004040cd c3                       ret 
004040ce b8ffffffff               mov eax, 0xffffffff
004040d3 5d                       pop ebp
004040d4 5f                       pop edi
004040d5 5e                       pop esi
004040d6 5b                       pop ebx
004040d7 83c418                   add esp, 0x18
004040da c3                       ret 

; FUNCTION 004040e0
004040e0 c7053c76400000000000     mov dword ptr [0x40763c], 0
004040ea 8b442404                 mov eax, dword ptr [esp + 4]
004040ee 83f8fe                   cmp eax, -2
004040f1 7510                     jne 0x404103
004040f3 c7053c76400001000000     mov dword ptr [0x40763c], 1
004040fd ff253ca24000             jmp dword ptr [0x40a23c]
00404103 83f8fd                   cmp eax, -3
00404106 7510                     jne 0x404118
00404108 c7053c76400001000000     mov dword ptr [0x40763c], 1
00404112 ff2540a24000             jmp dword ptr [0x40a240]
00404118 83f8fc                   cmp eax, -4
0040411b 750f                     jne 0x40412c
0040411d c7053c76400001000000     mov dword ptr [0x40763c], 1
00404127 a1c07c4000               mov eax, dword ptr [0x407cc0]
0040412c c3                       ret 

; FUNCTION 00404190
00404190 57                       push edi
00404191 33c0                     xor eax, eax
00404193 bf20754000               mov edi, 0x407520
00404198 b940000000               mov ecx, 0x40
0040419d f3ab                     rep stosd dword ptr es:[edi], eax
0040419f aa                       stosb byte ptr es:[edi], al
004041a0 a330764000               mov dword ptr [0x407630], eax
004041a5 b930764000               mov ecx, 0x407630
004041aa 5f                       pop edi
004041ab a324764000               mov dword ptr [0x407624], eax
004041b0 a328764000               mov dword ptr [0x407628], eax
004041b5 894104                   mov dword ptr [ecx + 4], eax
004041b8 894108                   mov dword ptr [ecx + 8], eax
004041bb c3                       ret 

; FUNCTION 00404ac0
00404ac0 8b542404                 mov edx, dword ptr [esp + 4]
00404ac4 3b15c4924000             cmp edx, dword ptr [0x4092c4]
00404aca 7353                     jae 0x404b1f
00404acc 8bc2                     mov eax, edx
00404ace 8bca                     mov ecx, edx
00404ad0 83e0e7                   and eax, 0xffffffe7
00404ad3 83e11f                   and ecx, 0x1f
00404ad6 c1f803                   sar eax, 3
00404ad9 8b80d0924000             mov eax, dword ptr [eax + 0x4092d0]
00404adf 8a44c804                 mov al, byte ptr [eax + ecx*8 + 4]
00404ae3 2401                     and al, 1
00404ae5 7438                     je 0x404b1f
00404ae7 52                       push edx
00404ae8 e823040000               call 0x404f10
00404aed 83c404                   add esp, 4
00404af0 50                       push eax
00404af1 ff1578a24000             call dword ptr [0x40a278]
00404af7 85c0                     test eax, eax
00404af9 b800000000               mov eax, 0
00404afe 7506                     jne 0x404b06
00404b00 ff1520a24000             call dword ptr [0x40a220]
00404b06 85c0                     test eax, eax
00404b08 7424                     je 0x404b2e
00404b0a c7052c74400009000000     mov dword ptr [0x40742c], 9
00404b14 a330744000               mov dword ptr [0x407430], eax
00404b19 b8ffffffff               mov eax, 0xffffffff
00404b1e c3                       ret 
00404b1f c7052c74400009000000     mov dword ptr [0x40742c], 9
00404b29 b8ffffffff               mov eax, 0xffffffff
00404b2e c3                       ret 

; FUNCTION 00404b30
00404b30 8b542404                 mov edx, dword ptr [esp + 4]
00404b34 81ec18040000             sub esp, 0x418
00404b3a 3915c4924000             cmp dword ptr [0x4092c4], edx
00404b40 53                       push ebx
00404b41 56                       push esi
00404b42 57                       push edi
00404b43 55                       push ebp
00404b44 0f86ed010000             jbe 0x404d37
00404b4a 8bc2                     mov eax, edx
00404b4c 83e0e7                   and eax, 0xffffffe7
00404b4f c1f803                   sar eax, 3
00404b52 05d0924000               add eax, 0x4092d0
00404b57 89442418                 mov dword ptr [esp + 0x18], eax
00404b5b 8bc2                     mov eax, edx
00404b5d 83e01f                   and eax, 0x1f
00404b60 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
00404b64 c1e003                   shl eax, 3
00404b67 8b19                     mov ebx, dword ptr [ecx]
00404b69 8be8                     mov ebp, eax
00404b6b 8944241c                 mov dword ptr [esp + 0x1c], eax
00404b6f 8a442b04                 mov al, byte ptr [ebx + ebp + 4]
00404b73 a801                     test al, 1
00404b75 0f84bc010000             je 0x404d37
00404b7b 33f6                     xor esi, esi
00404b7d 8bac2434040000           mov ebp, dword ptr [esp + 0x434]
00404b84 89742420                 mov dword ptr [esp + 0x20], esi
00404b88 3bee                     cmp ebp, esi
00404b8a 750d                     jne 0x404b99
00404b8c 33c0                     xor eax, eax
00404b8e 5d                       pop ebp
00404b8f 5f                       pop edi
00404b90 5e                       pop esi
00404b91 5b                       pop ebx
00404b92 81c418040000             add esp, 0x418
00404b98 c3                       ret 
00404b99 a820                     test al, 0x20
00404b9b 740d                     je 0x404baa
00404b9d 6a02                     push 2
00404b9f 6a00                     push 0
00404ba1 52                       push edx
00404ba2 e829040000               call 0x404fd0
00404ba7 83c40c                   add esp, 0xc
00404baa 8b442418                 mov eax, dword ptr [esp + 0x18]
00404bae 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
00404bb2 0308                     add ecx, dword ptr [eax]
00404bb4 f6410480                 test byte ptr [ecx + 4], 0x80
00404bb8 0f8488000000             je 0x404c46
00404bbe c744241000000000         mov dword ptr [esp + 0x10], 0
00404bc6 8bbc2430040000           mov edi, dword ptr [esp + 0x430]
00404bcd 8bc7                     mov eax, edi
00404bcf 2b842430040000           sub eax, dword ptr [esp + 0x430]
00404bd6 3bc5                     cmp eax, ebp
00404bd8 0f83a1000000             jae 0x404c7f
00404bde 8d5c2424                 lea ebx, [esp + 0x24]
00404be2 8bc7                     mov eax, edi
00404be4 2b842430040000           sub eax, dword ptr [esp + 0x430]
00404beb 3bc5                     cmp eax, ebp
00404bed 731e                     jae 0x404c0d
00404bef 8a07                     mov al, byte ptr [edi]
00404bf1 47                       inc edi
00404bf2 3c0a                     cmp al, 0xa
00404bf4 7505                     jne 0x404bfb
00404bf6 c6030d                   mov byte ptr [ebx], 0xd
00404bf9 46                       inc esi
00404bfa 43                       inc ebx
00404bfb 8803                     mov byte ptr [ebx], al
00404bfd 43                       inc ebx
00404bfe 8bc3                     mov eax, ebx
00404c00 8d4c2424                 lea ecx, [esp + 0x24]
00404c04 2bc1                     sub eax, ecx
00404c06 3d00040000               cmp eax, 0x400
00404c0b 7cd5                     jl 0x404be2
00404c0d 8d442424                 lea eax, [esp + 0x24]
00404c11 6a00                     push 0
00404c13 2bd8                     sub ebx, eax
00404c15 8d4c2428                 lea ecx, [esp + 0x28]
00404c19 8d442418                 lea eax, [esp + 0x18]
00404c1d 8b54241c                 mov edx, dword ptr [esp + 0x1c]
00404c21 50                       push eax
00404c22 53                       push ebx
00404c23 51                       push ecx
00404c24 8b02                     mov eax, dword ptr [edx]
00404c26 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
00404c2a 8b1408                   mov edx, dword ptr [eax + ecx]
00404c2d 52                       push edx
00404c2e ff1528a24000             call dword ptr [0x40a228]
00404c34 85c0                     test eax, eax
00404c36 743d                     je 0x404c75
00404c38 8b442414                 mov eax, dword ptr [esp + 0x14]
00404c3c 01442420                 add dword ptr [esp + 0x20], eax
00404c40 3bc3                     cmp eax, ebx
00404c42 7d89                     jge 0x404bcd
00404c44 eb39                     jmp 0x404c7f
00404c46 8d442414                 lea eax, [esp + 0x14]
00404c4a 6a00                     push 0
00404c4c 8b942434040000           mov edx, dword ptr [esp + 0x434]
00404c53 50                       push eax
00404c54 55                       push ebp
00404c55 8b09                     mov ecx, dword ptr [ecx]
00404c57 52                       push edx
00404c58 51                       push ecx
00404c59 ff1528a24000             call dword ptr [0x40a228]
00404c5f 85c0                     test eax, eax
00404c61 7412                     je 0x404c75
00404c63 c744241000000000         mov dword ptr [esp + 0x10], 0
00404c6b 8b442414                 mov eax, dword ptr [esp + 0x14]
00404c6f 89442420                 mov dword ptr [esp + 0x20], eax
00404c73 eb0a                     jmp 0x404c7f
00404c75 ff1520a24000             call dword ptr [0x40a220]
00404c7b 89442410                 mov dword ptr [esp + 0x10], eax
00404c7f 837c242000               cmp dword ptr [esp + 0x20], 0
00404c84 0f859c000000             jne 0x404d26
00404c8a 837c241000               cmp dword ptr [esp + 0x10], 0
00404c8f 7447                     je 0x404cd8
00404c91 837c241005               cmp dword ptr [esp + 0x10], 5
00404c96 7523                     jne 0x404cbb
00404c98 c7052c74400009000000     mov dword ptr [0x40742c], 9
00404ca2 8b442410                 mov eax, dword ptr [esp + 0x10]
00404ca6 5d                       pop ebp
00404ca7 5f                       pop edi
00404ca8 a330744000               mov dword ptr [0x407430], eax
00404cad b8ffffffff               mov eax, 0xffffffff
00404cb2 5e                       pop esi
00404cb3 5b                       pop ebx
00404cb4 81c418040000             add esp, 0x418
00404cba c3                       ret 
00404cbb 8b442410                 mov eax, dword ptr [esp + 0x10]
00404cbf 50                       push eax
00404cc0 e89b020000               call 0x404f60
00404cc5 83c404                   add esp, 4
00404cc8 b8ffffffff               mov eax, 0xffffffff
00404ccd 5d                       pop ebp
00404cce 5f                       pop edi
00404ccf 5e                       pop esi
00404cd0 5b                       pop ebx
00404cd1 81c418040000             add esp, 0x418
00404cd7 c3                       ret 
00404cd8 8b442418                 mov eax, dword ptr [esp + 0x18]
00404cdc 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
00404ce0 8b10                     mov edx, dword ptr [eax]
00404ce2 f6440a0440               test byte ptr [edx + ecx + 4], 0x40
00404ce7 7419                     je 0x404d02
00404ce9 8b842430040000           mov eax, dword ptr [esp + 0x430]
00404cf0 80381a                   cmp byte ptr [eax], 0x1a
00404cf3 750d                     jne 0x404d02
00404cf5 33c0                     xor eax, eax
00404cf7 5d                       pop ebp
00404cf8 5f                       pop edi
00404cf9 5e                       pop esi
00404cfa 5b                       pop ebx
00404cfb 81c418040000             add esp, 0x418
00404d01 c3                       ret 
00404d02 b8ffffffff               mov eax, 0xffffffff
00404d07 5d                       pop ebp
00404d08 c7052c7440001c000000     mov dword ptr [0x40742c], 0x1c
00404d12 c7053074400000000000     mov dword ptr [0x407430], 0
00404d1c 5f                       pop edi
00404d1d 5e                       pop esi
00404d1e 5b                       pop ebx
00404d1f 81c418040000             add esp, 0x418
00404d25 c3                       ret 
00404d26 8b442420                 mov eax, dword ptr [esp + 0x20]
00404d2a 5d                       pop ebp
00404d2b 2bc6                     sub eax, esi
00404d2d 5f                       pop edi
00404d2e 5e                       pop esi
00404d2f 5b                       pop ebx
00404d30 81c418040000             add esp, 0x418
00404d36 c3                       ret 
00404d37 b8ffffffff               mov eax, 0xffffffff
00404d3c 5d                       pop ebp
00404d3d c7052c74400009000000     mov dword ptr [0x40742c], 9
00404d47 c7053074400000000000     mov dword ptr [0x407430], 0
00404d51 5f                       pop edi
00404d52 5e                       pop esi
00404d53 5b                       pop ebx
00404d54 81c418040000             add esp, 0x418
00404d5a c3                       ret 

; FUNCTION 00404e80
00404e80 8b4c2404                 mov ecx, dword ptr [esp + 4]
00404e84 56                       push esi
00404e85 57                       push edi
00404e86 390dc4924000             cmp dword ptr [0x4092c4], ecx
00404e8c 7666                     jbe 0x404ef4
00404e8e 8bc1                     mov eax, ecx
00404e90 83e0e7                   and eax, 0xffffffe7
00404e93 c1f803                   sar eax, 3
00404e96 8db8d0924000             lea edi, [eax + 0x4092d0]
00404e9c 8bc1                     mov eax, ecx
00404e9e 83e01f                   and eax, 0x1f
00404ea1 8d34c500000000           lea esi, [eax*8]
00404ea8 8b07                     mov eax, dword ptr [edi]
00404eaa 03c6                     add eax, esi
00404eac f6400401                 test byte ptr [eax + 4], 1
00404eb0 7442                     je 0x404ef4
00404eb2 8338ff                   cmp dword ptr [eax], -1
00404eb5 743d                     je 0x404ef4
00404eb7 833d2874400001           cmp dword ptr [0x407428], 1
00404ebe 7526                     jne 0x404ee6
00404ec0 85c9                     test ecx, ecx
00404ec2 740c                     je 0x404ed0
00404ec4 83f901                   cmp ecx, 1
00404ec7 740d                     je 0x404ed6
00404ec9 83f902                   cmp ecx, 2
00404ecc 740e                     je 0x404edc
00404ece eb16                     jmp 0x404ee6
00404ed0 6a00                     push 0
00404ed2 6af6                     push -0xa
00404ed4 eb0a                     jmp 0x404ee0
00404ed6 6a00                     push 0
00404ed8 6af5                     push -0xb
00404eda eb04                     jmp 0x404ee0
00404edc 6a00                     push 0
00404ede 6af4                     push -0xc
00404ee0 ff1574a24000             call dword ptr [0x40a274]
00404ee6 8b07                     mov eax, dword ptr [edi]
00404ee8 5f                       pop edi
00404ee9 c70430ffffffff           mov dword ptr [eax + esi], 0xffffffff
00404ef0 33c0                     xor eax, eax
00404ef2 5e                       pop esi
00404ef3 c3                       ret 
00404ef4 b8ffffffff               mov eax, 0xffffffff
00404ef9 5f                       pop edi
00404efa c7052c74400009000000     mov dword ptr [0x40742c], 9
00404f04 c7053074400000000000     mov dword ptr [0x407430], 0
00404f0e 5e                       pop esi
00404f0f c3                       ret 

; FUNCTION 00404f10
00404f10 8b4c2404                 mov ecx, dword ptr [esp + 4]
00404f14 390dc4924000             cmp dword ptr [0x4092c4], ecx
00404f1a 761d                     jbe 0x404f39
00404f1c 8bc1                     mov eax, ecx
00404f1e 83e11f                   and ecx, 0x1f
00404f21 83e0e7                   and eax, 0xffffffe7
00404f24 c1f803                   sar eax, 3
00404f27 8b90d0924000             mov edx, dword ptr [eax + 0x4092d0]
00404f2d 8d04ca                   lea eax, [edx + ecx*8]
00404f30 f6400401                 test byte ptr [eax + 4], 1
00404f34 7403                     je 0x404f39
00404f36 8b00                     mov eax, dword ptr [eax]
00404f38 c3                       ret 
00404f39 c7052c74400009000000     mov dword ptr [0x40742c], 9
00404f43 c7053074400000000000     mov dword ptr [0x407430], 0
00404f4d b8ffffffff               mov eax, 0xffffffff
00404f52 c3                       ret 

; FUNCTION 00404f60
00404f60 8b442404                 mov eax, dword ptr [esp + 4]
00404f64 33c9                     xor ecx, ecx
00404f66 ba10804000               mov edx, 0x408010
00404f6b a330744000               mov dword ptr [0x407430], eax
00404f70 3902                     cmp dword ptr [edx], eax
00404f72 7421                     je 0x404f95
00404f74 83c208                   add edx, 8
00404f77 41                       inc ecx
00404f78 81fa78814000             cmp edx, 0x408178
00404f7e 72f0                     jb 0x404f70
00404f80 83f813                   cmp eax, 0x13
00404f83 721d                     jb 0x404fa2
00404f85 83f824                   cmp eax, 0x24
00404f88 7718                     ja 0x404fa2
00404f8a c7052c7440000d000000     mov dword ptr [0x40742c], 0xd
00404f94 c3                       ret 
00404f95 8b04cd14804000           mov eax, dword ptr [ecx*8 + 0x408014]
00404f9c a32c744000               mov dword ptr [0x40742c], eax
00404fa1 c3                       ret 
00404fa2 3dbc000000               cmp eax, 0xbc
00404fa7 7212                     jb 0x404fbb
00404fa9 3dca000000               cmp eax, 0xca
00404fae 770b                     ja 0x404fbb
00404fb0 c7052c74400008000000     mov dword ptr [0x40742c], 8
00404fba c3                       ret 
00404fbb c7052c74400016000000     mov dword ptr [0x40742c], 0x16
00404fc5 c3                       ret 

; FUNCTION 00404fd0
00404fd0 8b4c2404                 mov ecx, dword ptr [esp + 4]
00404fd4 53                       push ebx
00404fd5 56                       push esi
00404fd6 3b0dc4924000             cmp ecx, dword ptr [0x4092c4]
00404fdc 57                       push edi
00404fdd 0f838c000000             jae 0x40506f
00404fe3 8bc1                     mov eax, ecx
00404fe5 83e0e7                   and eax, 0xffffffe7
00404fe8 c1f803                   sar eax, 3
00404feb 8db8d0924000             lea edi, [eax + 0x4092d0]
00404ff1 8bc1                     mov eax, ecx
00404ff3 83e01f                   and eax, 0x1f
00404ff6 8b17                     mov edx, dword ptr [edi]
00404ff8 8d34c500000000           lea esi, [eax*8]
00404fff f644320401               test byte ptr [edx + esi + 4], 1
00405004 7469                     je 0x40506f
00405006 51                       push ecx
00405007 e804ffffff               call 0x404f10
0040500c 83c404                   add esp, 4
0040500f 83f8ff                   cmp eax, -1
00405012 7513                     jne 0x405027
00405014 b8ffffffff               mov eax, 0xffffffff
00405019 5f                       pop edi
0040501a c7052c74400009000000     mov dword ptr [0x40742c], 9
00405024 5e                       pop esi
00405025 5b                       pop ebx
00405026 c3                       ret 
00405027 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0040502b 8b542414                 mov edx, dword ptr [esp + 0x14]
0040502f 51                       push ecx
00405030 6a00                     push 0
00405032 52                       push edx
00405033 50                       push eax
00405034 ff1570a24000             call dword ptr [0x40a270]
0040503a 83f8ff                   cmp eax, -1
0040503d 8bd8                     mov ebx, eax
0040503f b800000000               mov eax, 0
00405044 7506                     jne 0x40504c
00405046 ff1520a24000             call dword ptr [0x40a220]
0040504c 85c0                     test eax, eax
0040504e 7412                     je 0x405062
00405050 50                       push eax
00405051 e80affffff               call 0x404f60
00405056 83c404                   add esp, 4
00405059 b8ffffffff               mov eax, 0xffffffff
0040505e 5f                       pop edi
0040505f 5e                       pop esi
00405060 5b                       pop ebx
00405061 c3                       ret 
00405062 8b07                     mov eax, dword ptr [edi]
00405064 5f                       pop edi
00405065 80643004fd               and byte ptr [eax + esi + 4], 0xfd
0040506a 8bc3                     mov eax, ebx
0040506c 5e                       pop esi
0040506d 5b                       pop ebx
0040506e c3                       ret 
0040506f b8ffffffff               mov eax, 0xffffffff
00405074 5f                       pop edi
00405075 c7052c74400009000000     mov dword ptr [0x40742c], 9
0040507f c7053074400000000000     mov dword ptr [0x407430], 0
00405089 5e                       pop esi
0040508a 5b                       pop ebx
0040508b c3                       ret 

; FUNCTION 004051f0
004051f0 53                       push ebx
004051f1 56                       push esi
004051f2 57                       push edi
004051f3 55                       push ebp
004051f4 8b7c2414                 mov edi, dword ptr [esp + 0x14]
004051f8 393dc4924000             cmp dword ptr [0x4092c4], edi
004051fe 0f8695000000             jbe 0x405299
00405204 8bc7                     mov eax, edi
00405206 83e0e7                   and eax, 0xffffffe7
00405209 c1f803                   sar eax, 3
0040520c 8d98d0924000             lea ebx, [eax + 0x4092d0]
00405212 8bc7                     mov eax, edi
00405214 83e01f                   and eax, 0x1f
00405217 8b0b                     mov ecx, dword ptr [ebx]
00405219 8d34c500000000           lea esi, [eax*8]
00405220 f644310401               test byte ptr [ecx + esi + 4], 1
00405225 7472                     je 0x405299
00405227 83ff01                   cmp edi, 1
0040522a 7405                     je 0x405231
0040522c 83ff02                   cmp edi, 2
0040522f 751a                     jne 0x40524b
00405231 6a01                     push 1
00405233 e8d8fcffff               call 0x404f10
00405238 83c404                   add esp, 4
0040523b 8be8                     mov ebp, eax
0040523d 6a02                     push 2
0040523f e8ccfcffff               call 0x404f10
00405244 83c404                   add esp, 4
00405247 3be8                     cmp ebp, eax
00405249 741e                     je 0x405269
0040524b 57                       push edi
0040524c e8bffcffff               call 0x404f10
00405251 83c404                   add esp, 4
00405254 50                       push eax
00405255 ff156ca24000             call dword ptr [0x40a26c]
0040525b 85c0                     test eax, eax
0040525d 750a                     jne 0x405269
0040525f ff1520a24000             call dword ptr [0x40a220]
00405265 8be8                     mov ebp, eax
00405267 eb02                     jmp 0x40526b
00405269 33ed                     xor ebp, ebp
0040526b 57                       push edi
0040526c e80ffcffff               call 0x404e80
00405271 83c404                   add esp, 4
00405274 85ed                     test ebp, ebp
00405276 7413                     je 0x40528b
00405278 55                       push ebp
00405279 e8e2fcffff               call 0x404f60
0040527e 83c404                   add esp, 4
00405281 b8ffffffff               mov eax, 0xffffffff
00405286 5d                       pop ebp
00405287 5f                       pop edi
00405288 5e                       pop esi
00405289 5b                       pop ebx
0040528a c3                       ret 
0040528b 8b03                     mov eax, dword ptr [ebx]
0040528d 5d                       pop ebp
0040528e 5f                       pop edi
0040528f c644300400               mov byte ptr [eax + esi + 4], 0
00405294 33c0                     xor eax, eax
00405296 5e                       pop esi
00405297 5b                       pop ebx
00405298 c3                       ret 
00405299 b8ffffffff               mov eax, 0xffffffff
0040529e 5d                       pop ebp
0040529f c7052c74400009000000     mov dword ptr [0x40742c], 9
004052a9 c7053074400000000000     mov dword ptr [0x407430], 0
004052b3 5f                       pop edi
004052b4 5e                       pop esi
004052b5 5b                       pop ebx
004052b6 c3                       ret 

; FUNCTION 004052cc
004052cc ff257ca24000             jmp dword ptr [0x40a27c]
