; FUNCTION 00401220
00401220 83ec14                   sub esp, 0x14
00401223 c744240010000000         mov dword ptr [esp], 0x10
0040122b 53                       push ebx
0040122c 56                       push esi
0040122d 57                       push edi
0040122e bb00040000               mov ebx, 0x400
00401233 55                       push ebp
00401234 53                       push ebx
00401235 e8f6080000               call 0x401b30
0040123a 83c404                   add esp, 4
0040123d 8bf8                     mov edi, eax
0040123f 85ff                     test edi, edi
00401241 7514                     jne 0x401257
00401243 6a00                     push 0
00401245 ff15d4814000             call dword ptr [0x4081d4]
00401257 8b35d8814000             mov esi, dword ptr [0x4081d8]
0040125d 8d442410                 lea eax, [esp + 0x10]
00401261 8d4c2414                 lea ecx, [esp + 0x14]
00401265 50                       push eax
00401266 8b1530504000             mov edx, dword ptr [0x405030]
0040126c 51                       push ecx
0040126d 6a00                     push 0
0040126f 53                       push ebx
00401270 57                       push edi
00401271 52                       push edx
00401272 ff1558614000             call dword ptr [0x406158]
00401278 83f8ff                   cmp eax, -1
0040127b 8be8                     mov ebp, eax
0040127d 7521                     jne 0x4012a0
0040127f ff1568614000             call dword ptr [0x406168]
00401285 3d38270000               cmp eax, 0x2738
0040128a 754a                     jne 0x4012d6
0040128c 03db                     add ebx, ebx
0040128e 53                       push ebx
0040128f 57                       push edi
00401290 e8db080000               call 0x401b70
00401295 83c408                   add esp, 8
00401298 85c0                     test eax, eax
0040129a 743a                     je 0x4012d6
0040129c 8bf8                     mov edi, eax
0040129e ebbd                     jmp 0x40125d
004012a0 83fd04                   cmp ebp, 4
004012a3 72b8                     jb 0x40125d
004012a5 8b07                     mov eax, dword ptr [edi]
004012a7 250000f0ff               and eax, 0xfff00000
004012ac 3d0000b0fa               cmp eax, 0xfab00000
004012b1 75aa                     jne 0x40125d
004012b3 6830614000               push 0x406130
004012b8 ffd6                     call esi
004012ba 8d442414                 lea eax, [esp + 0x14]
004012be 50                       push eax
004012bf 55                       push ebp
004012c0 57                       push edi
004012c1 e8fafeffff               call 0x4011c0
004012c6 83c40c                   add esp, 0xc
004012c9 6830614000               push 0x406130
004012ce ff1560814000             call dword ptr [0x408160]
004012d4 eb87                     jmp 0x40125d
004012d6 85ff                     test edi, edi
004012d8 7409                     je 0x4012e3
004012da 57                       push edi
004012db e870080000               call 0x401b50
004012e0 83c404                   add esp, 4
004012e3 6a00                     push 0
004012e5 ff15d4814000             call dword ptr [0x4081d4]

; FUNCTION 00401300
00401300 81ec90010000             sub esp, 0x190
00401306 53                       push ebx
00401307 56                       push esi
00401308 57                       push edi
00401309 68b8504000               push 0x4050b8
0040130e ff156c814000             call dword ptr [0x40816c]
00401314 8bf8                     mov edi, eax
00401316 85ff                     test edi, edi
00401318 0f84fc000000             je 0x40141a
0040131e 68ac504000               push 0x4050ac
00401323 8b3568814000             mov esi, dword ptr [0x408168]
00401329 57                       push edi
0040132a ffd6                     call esi
0040132c a37c614000               mov dword ptr [0x40617c], eax
00401331 85c0                     test eax, eax
00401333 0f84da000000             je 0x401413
00401339 689c504000               push 0x40509c
0040133e 57                       push edi
0040133f ffd6                     call esi
00401341 a368614000               mov dword ptr [0x406168], eax
00401346 85c0                     test eax, eax
00401348 0f84c5000000             je 0x401413
0040134e 688c504000               push 0x40508c
00401353 57                       push edi
00401354 ffd6                     call esi
00401356 a354614000               mov dword ptr [0x406154], eax
0040135b 85c0                     test eax, eax
0040135d 0f84b0000000             je 0x401413
00401363 6880504000               push 0x405080
00401368 57                       push edi
00401369 ffd6                     call esi
0040136b a378614000               mov dword ptr [0x406178], eax
00401370 85c0                     test eax, eax
00401372 0f849b000000             je 0x401413
00401378 6878504000               push 0x405078
0040137d 57                       push edi
0040137e ffd6                     call esi
00401380 a364614000               mov dword ptr [0x406164], eax
00401385 85c0                     test eax, eax
00401387 0f8486000000             je 0x401413
0040138d 686c504000               push 0x40506c
00401392 57                       push edi
00401393 ffd6                     call esi
00401395 a358614000               mov dword ptr [0x406158], eax
0040139a 85c0                     test eax, eax
0040139c 7475                     je 0x401413
0040139e 6860504000               push 0x405060
004013a3 57                       push edi
004013a4 ffd6                     call esi
004013a6 a36c614000               mov dword ptr [0x40616c], eax
004013ab 85c0                     test eax, eax
004013ad 7464                     je 0x401413
004013af 6854504000               push 0x405054
004013b4 57                       push edi
004013b5 ffd6                     call esi
004013b7 a370614000               mov dword ptr [0x406170], eax
004013bc 85c0                     test eax, eax
004013be 7453                     je 0x401413
004013c0 6848504000               push 0x405048
004013c5 57                       push edi
004013c6 ffd6                     call esi
004013c8 a380614000               mov dword ptr [0x406180], eax
004013cd 85c0                     test eax, eax
004013cf 7442                     je 0x401413
004013d1 6840504000               push 0x405040
004013d6 57                       push edi
004013d7 ffd6                     call esi
004013d9 a350614000               mov dword ptr [0x406150], eax
004013de 85c0                     test eax, eax
004013e0 7431                     je 0x401413
004013e2 6838504000               push 0x405038
004013e7 57                       push edi
004013e8 ffd6                     call esi
004013ea a35c614000               mov dword ptr [0x40615c], eax
004013ef 85c0                     test eax, eax
004013f1 7420                     je 0x401413
004013f3 8d44240c                 lea eax, [esp + 0xc]
004013f7 50                       push eax
004013f8 6801010000               push 0x101
004013fd ff157c614000             call dword ptr [0x40617c]
00401403 85c0                     test eax, eax
00401405 750c                     jne 0x401413
00401407 33c0                     xor eax, eax
00401409 5f                       pop edi
0040140a 5e                       pop esi
0040140b 5b                       pop ebx
0040140c 81c490010000             add esp, 0x190
00401412 c3                       ret 
00401413 57                       push edi
00401414 ff1564814000             call dword ptr [0x408164]
0040141a b8fa007788               mov eax, 0x887700fa
0040141f 5f                       pop edi
00401420 5e                       pop esi
00401421 5b                       pop ebx
00401422 81c490010000             add esp, 0x190
00401428 c3                       ret 

; FUNCTION 004015e0
004015e0 83ec18                   sub esp, 0x18
004015e3 53                       push ebx
004015e4 56                       push esi
004015e5 8b742424                 mov esi, dword ptr [esp + 0x24]
004015e9 57                       push edi
004015ea 55                       push ebp
004015eb 8b4604                   mov eax, dword ptr [esi + 4]
004015ee 50                       push eax
004015ef 6a00                     push 0
004015f1 6800041000               push 0x100400
004015f6 ff157c814000             call dword ptr [0x40817c]
004015fc 8bf8                     mov edi, eax
004015fe 85ff                     test edi, edi
00401600 750c                     jne 0x40160e
00401602 6a00                     push 0
00401604 8b1dd4814000             mov ebx, dword ptr [0x4081d4]
0040160a ffd3                     call ebx

; FUNCTION 0040160e
0040160e 8b1dd4814000             mov ebx, dword ptr [0x4081d4]

; FUNCTION 00401730
00401730 83ec44                   sub esp, 0x44
00401733 c7442424c8504000         mov dword ptr [esp + 0x24], 0x4050c8
0040173b 53                       push ebx
0040173c 56                       push esi
0040173d 57                       push edi
0040173e 55                       push ebp
0040173f 6a04                     push 4
00401741 33f6                     xor esi, esi
00401743 ff1558814000             call dword ptr [0x408158]
00401749 8944242c                 mov dword ptr [esp + 0x2c], eax
0040174d 89742424                 mov dword ptr [esp + 0x24], esi
00401751 a12c614000               mov eax, dword ptr [0x40612c]
00401756 89742428                 mov dword ptr [esp + 0x28], esi
0040175a 89442420                 mov dword ptr [esp + 0x20], eax
0040175e 89742430                 mov dword ptr [esp + 0x30], esi
00401762 8d4c2410                 lea ecx, [esp + 0x10]
00401766 89742410                 mov dword ptr [esp + 0x10], esi
0040176a 8974241c                 mov dword ptr [esp + 0x1c], esi
0040176e 51                       push ecx
0040176f c7442418e0164000         mov dword ptr [esp + 0x18], 0x4016e0
00401777 8974241c                 mov dword ptr [esp + 0x1c], esi
0040177b ff1544824000             call dword ptr [0x408244]
00401781 6685c0                   test ax, ax
00401784 750b                     jne 0x401791
00401786 56                       push esi
00401787 8b35d4814000             mov esi, dword ptr [0x4081d4]
0040178d ffd6                     call esi

; FUNCTION 00401791
00401791 8b35d4814000             mov esi, dword ptr [0x4081d4]

; FUNCTION 00401bc0
00401bc0 64a100000000             mov eax, dword ptr fs:[0]
00401bc6 55                       push ebp
00401bc7 8bec                     mov ebp, esp
00401bc9 6aff                     push -1
00401bcb 6800404000               push 0x404000
00401bd0 68b02c4000               push 0x402cb0
00401bd5 50                       push eax
00401bd6 64892500000000           mov dword ptr fs:[0], esp
00401bdd 83ec60                   sub esp, 0x60
00401be0 53                       push ebx
00401be1 56                       push esi
00401be2 57                       push edi
00401be3 8965e8                   mov dword ptr [ebp - 0x18], esp
00401be6 ff15e8814000             call dword ptr [0x4081e8]
00401bec a380514000               mov dword ptr [0x405180], eax
00401bf1 33c0                     xor eax, eax
00401bf3 a081514000               mov al, byte ptr [0x405181]
00401bf8 a38c514000               mov dword ptr [0x40518c], eax
00401bfd a180514000               mov eax, dword ptr [0x405180]
00401c02 c12d8051400010           shr dword ptr [0x405180], 0x10
00401c09 25ff000000               and eax, 0xff
00401c0e a388514000               mov dword ptr [0x405188], eax
00401c13 c1e008                   shl eax, 8
00401c16 03058c514000             add eax, dword ptr [0x40518c]
00401c1c a384514000               mov dword ptr [0x405184], eax
00401c21 e86a100000               call 0x402c90
00401c26 e8750f0000               call 0x402ba0
00401c2b 85c0                     test eax, eax
00401c2d 750a                     jne 0x401c39
00401c2f 6a10                     push 0x10
00401c31 e82a010000               call 0x401d60
00401c36 83c404                   add esp, 4
00401c39 c745fc00000000           mov dword ptr [ebp - 4], 0
00401c40 e87b0d0000               call 0x4029c0
00401c45 e8660d0000               call 0x4029b0
00401c4a ff15e4814000             call dword ptr [0x4081e4]
00401c50 a3ac724000               mov dword ptr [0x4072ac], eax
00401c55 e8a6080000               call 0x402500
00401c5a a368514000               mov dword ptr [0x405168], eax
00401c5f 85c0                     test eax, eax
00401c61 7409                     je 0x401c6c
00401c63 833dac72400000           cmp dword ptr [0x4072ac], 0
00401c6a 750a                     jne 0x401c76
00401c6c 6aff                     push -1
00401c6e e84d010000               call 0x401dc0
00401c73 83c404                   add esp, 4
00401c76 e805060000               call 0x402280
00401c7b e820050000               call 0x4021a0
00401c80 e80b010000               call 0x401d90
00401c85 8b35ac724000             mov esi, dword ptr [0x4072ac]
00401c8b 8a06                     mov al, byte ptr [esi]
00401c8d 3c22                     cmp al, 0x22
00401c8f 740c                     je 0x401c9d
00401c91 3c20                     cmp al, 0x20
00401c93 7635                     jbe 0x401cca
00401c95 46                       inc esi
00401c96 803e20                   cmp byte ptr [esi], 0x20
00401c99 77fa                     ja 0x401c95
00401c9b eb2d                     jmp 0x401cca
00401c9d 46                       inc esi
00401c9e 803e22                   cmp byte ptr [esi], 0x22
00401ca1 7426                     je 0x401cc9
00401ca3 8a5dd8                   mov bl, byte ptr [ebp - 0x28]
00401ca6 8a1e                     mov bl, byte ptr [esi]
00401ca8 84db                     test bl, bl
00401caa 7418                     je 0x401cc4
00401cac 33c0                     xor eax, eax
00401cae 8ac3                     mov al, bl
00401cb0 50                       push eax
00401cb1 e88a040000               call 0x402140
00401cb6 83c404                   add esp, 4
00401cb9 85c0                     test eax, eax
00401cbb 7401                     je 0x401cbe
00401cbd 46                       inc esi
00401cbe 46                       inc esi
00401cbf 803e22                   cmp byte ptr [esi], 0x22
00401cc2 75e2                     jne 0x401ca6
00401cc4 803e22                   cmp byte ptr [esi], 0x22
00401cc7 7501                     jne 0x401cca
00401cc9 46                       inc esi
00401cca 803e00                   cmp byte ptr [esi], 0
00401ccd 740b                     je 0x401cda
00401ccf 803e20                   cmp byte ptr [esi], 0x20
00401cd2 7706                     ja 0x401cda
00401cd4 46                       inc esi
00401cd5 803e00                   cmp byte ptr [esi], 0
00401cd8 75f5                     jne 0x401ccf
00401cda c745bc00000000           mov dword ptr [ebp - 0x44], 0
00401ce1 8d4590                   lea eax, [ebp - 0x70]
00401ce4 50                       push eax
00401ce5 ff15e0814000             call dword ptr [0x4081e0]
00401ceb f645bc01                 test byte ptr [ebp - 0x44], 1
00401cef b80a000000               mov eax, 0xa
00401cf4 7408                     je 0x401cfe
00401cf6 8b45c0                   mov eax, dword ptr [ebp - 0x40]
00401cf9 25ffff0000               and eax, 0xffff
00401cfe 50                       push eax
00401cff 56                       push esi
00401d00 6a00                     push 0
00401d02 6a00                     push 0
00401d04 ff15dc814000             call dword ptr [0x4081dc]
00401d0a 50                       push eax
00401d0b e8e0fbffff               call 0x4018f0
00401d10 50                       push eax
00401d11 e8aa000000               call 0x401dc0
00401d16 eb27                     jmp 0x401d3f

; FUNCTION 00401d33
00401d33 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00401d36 8b45e0                   mov eax, dword ptr [ebp - 0x20]
00401d39 50                       push eax
00401d3a e8a1000000               call 0x401de0
00401d3f 83c404                   add esp, 4
00401d42 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00401d49 8b45f0                   mov eax, dword ptr [ebp - 0x10]
00401d4c 5f                       pop edi
00401d4d 64a300000000             mov dword ptr fs:[0], eax
00401d53 5e                       pop esi
00401d54 5b                       pop ebx
00401d55 8be5                     mov esp, ebp
00401d57 5d                       pop ebp
00401d58 c3                       ret 

; FUNCTION 00401e00
00401e00 53                       push ebx
00401e01 56                       push esi
00401e02 e889000000               call 0x401e90
00401e07 c705b851400001000000     mov dword ptr [0x4051b8], 1
00401e11 837c241000               cmp dword ptr [esp + 0x10], 0
00401e16 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00401e1a 881db4514000             mov byte ptr [0x4051b4], bl
00401e20 753f                     jne 0x401e61
00401e22 833da872400000           cmp dword ptr [0x4072a8], 0
00401e29 7424                     je 0x401e4f
00401e2b 8b35a0724000             mov esi, dword ptr [0x4072a0]
00401e31 83ee04                   sub esi, 4
00401e34 3b35a8724000             cmp esi, dword ptr [0x4072a8]
00401e3a 7213                     jb 0x401e4f
00401e3c 8b06                     mov eax, dword ptr [esi]
00401e3e 85c0                     test eax, eax
00401e40 7402                     je 0x401e44
00401e42 ffd0                     call eax
00401e44 83ee04                   sub esi, 4
00401e47 3b35a8724000             cmp esi, dword ptr [0x4072a8]
00401e4d 73ed                     jae 0x401e3c
00401e4f 681c504000               push 0x40501c
00401e54 6814504000               push 0x405014
00401e59 e852000000               call 0x401eb0
00401e5e 83c408                   add esp, 8
00401e61 6824504000               push 0x405024
00401e66 6820504000               push 0x405020
00401e6b e840000000               call 0x401eb0
00401e70 83c408                   add esp, 8
00401e73 85db                     test ebx, ebx
00401e75 7408                     je 0x401e7f
00401e77 e824000000               call 0x401ea0
00401e7c 5e                       pop esi
00401e7d 5b                       pop ebx
00401e7e c3                       ret 
00401e7f 8b44240c                 mov eax, dword ptr [esp + 0xc]
00401e83 50                       push eax
00401e84 ff15ec814000             call dword ptr [0x4081ec]

; FUNCTION 004021a0
004021a0 83ec04                   sub esp, 4
004021a3 8b1568514000             mov edx, dword ptr [0x405168]
004021a9 53                       push ebx
004021aa 56                       push esi
004021ab 57                       push edi
004021ac 33f6                     xor esi, esi
004021ae 55                       push ebp
004021af 803a00                   cmp byte ptr [edx], 0
004021b2 741a                     je 0x4021ce
004021b4 803a3d                   cmp byte ptr [edx], 0x3d
004021b7 7401                     je 0x4021ba
004021b9 46                       inc esi
004021ba 8bfa                     mov edi, edx
004021bc b9ffffffff               mov ecx, 0xffffffff
004021c1 2bc0                     sub eax, eax
004021c3 f2ae                     repne scasb al, byte ptr es:[edi]
004021c5 f7d1                     not ecx
004021c7 03d1                     add edx, ecx
004021c9 803a00                   cmp byte ptr [edx], 0
004021cc 75e6                     jne 0x4021b4
004021ce 8d04b504000000           lea eax, [esi*4 + 4]
004021d5 50                       push eax
004021d6 e8a50f0000               call 0x403180
004021db a39c514000               mov dword ptr [0x40519c], eax
004021e0 83c404                   add esp, 4
004021e3 8bd8                     mov ebx, eax
004021e5 85db                     test ebx, ebx
004021e7 750a                     jne 0x4021f3
004021e9 6a09                     push 9
004021eb e870fbffff               call 0x401d60
004021f0 83c404                   add esp, 4
004021f3 8b2d68514000             mov ebp, dword ptr [0x405168]
004021f9 8bc5                     mov eax, ebp
004021fb 807d0000                 cmp byte ptr [ebp], 0
004021ff 745e                     je 0x40225f
00402201 8bfd                     mov edi, ebp
00402203 b9ffffffff               mov ecx, 0xffffffff
00402208 2bc0                     sub eax, eax
0040220a f2ae                     repne scasb al, byte ptr es:[edi]
0040220c f7d1                     not ecx
0040220e 894c2410                 mov dword ptr [esp + 0x10], ecx
00402212 807d003d                 cmp byte ptr [ebp], 0x3d
00402216 743d                     je 0x402255
00402218 51                       push ecx
00402219 e8620f0000               call 0x403180
0040221e 83c404                   add esp, 4
00402221 8903                     mov dword ptr [ebx], eax
00402223 85c0                     test eax, eax
00402225 750a                     jne 0x402231
00402227 6a09                     push 9
00402229 e832fbffff               call 0x401d60
0040222e 83c404                   add esp, 4
00402231 8bfd                     mov edi, ebp
00402233 b9ffffffff               mov ecx, 0xffffffff
00402238 2bc0                     sub eax, eax
0040223a f2ae                     repne scasb al, byte ptr es:[edi]
0040223c f7d1                     not ecx
0040223e 2bf9                     sub edi, ecx
00402240 8bc1                     mov eax, ecx
00402242 c1e902                   shr ecx, 2
00402245 8bf7                     mov esi, edi
00402247 8b3b                     mov edi, dword ptr [ebx]
00402249 83c304                   add ebx, 4
0040224c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040224e 8bc8                     mov ecx, eax
00402250 83e103                   and ecx, 3
00402253 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00402255 036c2410                 add ebp, dword ptr [esp + 0x10]
00402259 807d0000                 cmp byte ptr [ebp], 0
0040225d 75a2                     jne 0x402201
0040225f a168514000               mov eax, dword ptr [0x405168]
00402264 50                       push eax
00402265 e8f60e0000               call 0x403160
0040226a 83c404                   add esp, 4
0040226d c70300000000             mov dword ptr [ebx], 0
00402273 5d                       pop ebp
00402274 5f                       pop edi
00402275 5e                       pop esi
00402276 5b                       pop ebx
00402277 83c404                   add esp, 4
0040227a c3                       ret 

; FUNCTION 00402280
00402280 83ec08                   sub esp, 8
00402283 56                       push esi
00402284 57                       push edi
00402285 6804010000               push 0x104
0040228a bec05f4000               mov esi, 0x405fc0
0040228f 56                       push esi
00402290 6a00                     push 0
00402292 ff15f8814000             call dword ptr [0x4081f8]
00402298 a1ac724000               mov eax, dword ptr [0x4072ac]
0040229d 8935ac514000             mov dword ptr [0x4051ac], esi
004022a3 803800                   cmp byte ptr [eax], 0
004022a6 7406                     je 0x4022ae
004022a8 8b35ac724000             mov esi, dword ptr [0x4072ac]
004022ae 8d44240c                 lea eax, [esp + 0xc]
004022b2 8d4c2408                 lea ecx, [esp + 8]
004022b6 50                       push eax
004022b7 51                       push ecx
004022b8 6a00                     push 0
004022ba 6a00                     push 0
004022bc 56                       push esi
004022bd e85e000000               call 0x402320
004022c2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
004022c6 83c414                   add esp, 0x14
004022c9 c1e002                   shl eax, 2
004022cc 0344240c                 add eax, dword ptr [esp + 0xc]
004022d0 50                       push eax
004022d1 e8aa0e0000               call 0x403180
004022d6 83c404                   add esp, 4
004022d9 8bf8                     mov edi, eax
004022db 85ff                     test edi, edi
004022dd 750a                     jne 0x4022e9
004022df 6a08                     push 8
004022e1 e87afaffff               call 0x401d60
004022e6 83c404                   add esp, 4
004022e9 8d44240c                 lea eax, [esp + 0xc]
004022ed 8d4c2408                 lea ecx, [esp + 8]
004022f1 8b542408                 mov edx, dword ptr [esp + 8]
004022f5 50                       push eax
004022f6 51                       push ecx
004022f7 8d0497                   lea eax, [edi + edx*4]
004022fa 50                       push eax
004022fb 57                       push edi
004022fc 56                       push esi
004022fd e81e000000               call 0x402320
00402302 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00402306 83c414                   add esp, 0x14
00402309 48                       dec eax
0040230a 893d94514000             mov dword ptr [0x405194], edi
00402310 5f                       pop edi
00402311 a390514000               mov dword ptr [0x405190], eax
00402316 5e                       pop esi
00402317 83c408                   add esp, 8
0040231a c3                       ret 

; FUNCTION 004026a0
004026a0 83ec18                   sub esp, 0x18
004026a3 53                       push ebx
004026a4 56                       push esi
004026a5 57                       push edi
004026a6 55                       push ebp
004026a7 6a19                     push 0x19
004026a9 e842090000               call 0x402ff0
004026ae 8b442430                 mov eax, dword ptr [esp + 0x30]
004026b2 83c404                   add esp, 4
004026b5 50                       push eax
004026b6 e815020000               call 0x4028d0
004026bb 83c404                   add esp, 4
004026be 8be8                     mov ebp, eax
004026c0 3b2d64534000             cmp ebp, dword ptr [0x405364]
004026c6 7514                     jne 0x4026dc
004026c8 6a19                     push 0x19
004026ca e891090000               call 0x403060
004026cf 83c404                   add esp, 4
004026d2 33c0                     xor eax, eax
004026d4 5d                       pop ebp
004026d5 5f                       pop edi
004026d6 5e                       pop esi
004026d7 5b                       pop ebx
004026d8 83c418                   add esp, 0x18
004026db c3                       ret 
004026dc 85ed                     test ebp, ebp
004026de 7519                     jne 0x4026f9
004026e0 e89b020000               call 0x402980
004026e5 6a19                     push 0x19
004026e7 e874090000               call 0x403060
004026ec 83c404                   add esp, 4
004026ef 33c0                     xor eax, eax
004026f1 5d                       pop ebp
004026f2 5f                       pop edi
004026f3 5e                       pop esi
004026f4 5b                       pop ebx
004026f5 83c418                   add esp, 0x18
004026f8 c3                       ret 
004026f9 c744241000000000         mov dword ptr [esp + 0x10], 0
00402701 b888534000               mov eax, 0x405388
00402706 3928                     cmp dword ptr [eax], ebp
00402708 0f849b000000             je 0x4027a9
0040270e 83c030                   add eax, 0x30
00402711 ff442410                 inc dword ptr [esp + 0x10]
00402715 3d78544000               cmp eax, 0x405478
0040271a 72ea                     jb 0x402706
0040271c 8d442414                 lea eax, [esp + 0x14]
00402720 50                       push eax
00402721 55                       push ebp
00402722 ff1510824000             call dword ptr [0x408210]
00402728 83f801                   cmp eax, 1
0040272b 0f8559010000             jne 0x40288a
00402731 bf60524000               mov edi, 0x405260
00402736 33c0                     xor eax, eax
00402738 b940000000               mov ecx, 0x40
0040273d f3ab                     rep stosd dword ptr es:[edi], eax
0040273f aa                       stosb byte ptr es:[edi], al
00402740 837c241401               cmp dword ptr [esp + 0x14], 1
00402745 0f8610010000             jbe 0x40285b
0040274b 8d74241a                 lea esi, [esp + 0x1a]
0040274f 3844241a                 cmp byte ptr [esp + 0x1a], al
00402753 742c                     je 0x402781
00402755 8a4601                   mov al, byte ptr [esi + 1]
00402758 84c0                     test al, al
0040275a 7425                     je 0x402781
0040275c 33c9                     xor ecx, ecx
0040275e 33d2                     xor edx, edx
00402760 8a0e                     mov cl, byte ptr [esi]
00402762 8ad0                     mov dl, al
00402764 3bd1                     cmp edx, ecx
00402766 7211                     jb 0x402779
00402768 80896152400004           or byte ptr [ecx + 0x405261], 4
0040276f 41                       inc ecx
00402770 33c0                     xor eax, eax
00402772 8a4601                   mov al, byte ptr [esi + 1]
00402775 3bc1                     cmp eax, ecx
00402777 73ef                     jae 0x402768
00402779 83c602                   add esi, 2
0040277c 803e00                   cmp byte ptr [esi], 0
0040277f 75d4                     jne 0x402755
00402781 b801000000               mov eax, 1
00402786 80886152400008           or byte ptr [eax + 0x405261], 8
0040278d 40                       inc eax
0040278e 3dff000000               cmp eax, 0xff
00402793 72f1                     jb 0x402786
00402795 55                       push ebp
00402796 892d64534000             mov dword ptr [0x405364], ebp
0040279c e87f010000               call 0x402920
004027a1 83c404                   add esp, 4
004027a4 e9b9000000               jmp 0x402862
004027a9 bf60524000               mov edi, 0x405260
004027ae 33c0                     xor eax, eax
004027b0 b940000000               mov ecx, 0x40
004027b5 f3ab                     rep stosd dword ptr es:[edi], eax
004027b7 aa                       stosb byte ptr es:[edi], al
004027b8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004027bc 8d1449                   lea edx, [ecx + ecx*2]
004027bf 8d3c5500000000           lea edi, [edx*2]
004027c6 8d0c07                   lea ecx, [edi + eax]
004027c9 8d34cd98534000           lea esi, [ecx*8 + 0x405398]
004027d0 803e00                   cmp byte ptr [esi], 0
004027d3 7431                     je 0x402806
004027d5 8a4e01                   mov cl, byte ptr [esi + 1]
004027d8 84c9                     test cl, cl
004027da 742a                     je 0x402806
004027dc 33d2                     xor edx, edx
004027de 33db                     xor ebx, ebx
004027e0 8a16                     mov dl, byte ptr [esi]
004027e2 8ad9                     mov bl, cl
004027e4 3bda                     cmp ebx, edx
004027e6 7216                     jb 0x4027fe
004027e8 8a8880534000             mov cl, byte ptr [eax + 0x405380]
004027ee 088a61524000             or byte ptr [edx + 0x405261], cl
004027f4 42                       inc edx
004027f5 33db                     xor ebx, ebx
004027f7 8a5e01                   mov bl, byte ptr [esi + 1]
004027fa 3bda                     cmp ebx, edx
004027fc 73f0                     jae 0x4027ee
004027fe 83c602                   add esi, 2
00402801 803e00                   cmp byte ptr [esi], 0
00402804 75cf                     jne 0x4027d5
00402806 40                       inc eax
00402807 83f804                   cmp eax, 4
0040280a 72ba                     jb 0x4027c6
0040280c 55                       push ebp
0040280d 892d64534000             mov dword ptr [0x405364], ebp
00402813 e808010000               call 0x402920
00402818 83c404                   add esp, 4
0040281b ba70534000               mov edx, 0x405370
00402820 a368534000               mov dword ptr [0x405368], eax
00402825 8b442410                 mov eax, dword ptr [esp + 0x10]
00402829 c1e004                   shl eax, 4
0040282c 8b9c4090534000           mov ebx, dword ptr [eax + eax*2 + 0x405390]
00402833 6a19                     push 0x19
00402835 8d8c408c534000           lea ecx, [eax + eax*2 + 0x40538c]
0040283c 8b01                     mov eax, dword ptr [ecx]
0040283e 8b4908                   mov ecx, dword ptr [ecx + 8]
00402841 8902                     mov dword ptr [edx], eax
00402843 895a04                   mov dword ptr [edx + 4], ebx
00402846 894a08                   mov dword ptr [edx + 8], ecx
00402849 e812080000               call 0x403060
0040284e 83c404                   add esp, 4
00402851 33c0                     xor eax, eax
00402853 5d                       pop ebp
00402854 5f                       pop edi
00402855 5e                       pop esi
00402856 5b                       pop ebx
00402857 83c418                   add esp, 0x18
0040285a c3                       ret 
0040285b 33c0                     xor eax, eax
0040285d a364534000               mov dword ptr [0x405364], eax
00402862 b970534000               mov ecx, 0x405370
00402867 6a19                     push 0x19
00402869 a368534000               mov dword ptr [0x405368], eax
0040286e 33c0                     xor eax, eax
00402870 8901                     mov dword ptr [ecx], eax
00402872 894104                   mov dword ptr [ecx + 4], eax
00402875 894108                   mov dword ptr [ecx + 8], eax
00402878 e8e3070000               call 0x403060
0040287d 83c404                   add esp, 4
00402880 33c0                     xor eax, eax
00402882 5d                       pop ebp
00402883 5f                       pop edi
00402884 5e                       pop esi
00402885 5b                       pop ebx
00402886 83c418                   add esp, 0x18
00402889 c3                       ret 
0040288a 833d7c53400000           cmp dword ptr [0x40537c], 0
00402891 7419                     je 0x4028ac
00402893 e8e8000000               call 0x402980
00402898 6a19                     push 0x19
0040289a e8c1070000               call 0x403060
0040289f 83c404                   add esp, 4
004028a2 33c0                     xor eax, eax
004028a4 5d                       pop ebp
004028a5 5f                       pop edi
004028a6 5e                       pop esi
004028a7 5b                       pop ebx
004028a8 83c418                   add esp, 0x18
004028ab c3                       ret 
004028ac 6a19                     push 0x19
004028ae e8ad070000               call 0x403060
004028b3 83c404                   add esp, 4
004028b6 b8ffffffff               mov eax, 0xffffffff
004028bb 5d                       pop ebp
004028bc 5f                       pop edi
004028bd 5e                       pop esi
004028be 5b                       pop ebx
004028bf 83c418                   add esp, 0x18
004028c2 c3                       ret 

; FUNCTION 004028d0
004028d0 c7057c53400000000000     mov dword ptr [0x40537c], 0
004028da 8b442404                 mov eax, dword ptr [esp + 4]
004028de 83f8fe                   cmp eax, -2
004028e1 7510                     jne 0x4028f3
004028e3 c7057c53400001000000     mov dword ptr [0x40537c], 1
004028ed ff2518824000             jmp dword ptr [0x408218]
004028f3 83f8fd                   cmp eax, -3
004028f6 7510                     jne 0x402908
004028f8 c7057c53400001000000     mov dword ptr [0x40537c], 1
00402902 ff2514824000             jmp dword ptr [0x408214]
00402908 83f8fc                   cmp eax, -4
0040290b 750f                     jne 0x40291c
0040290d c7057c53400001000000     mov dword ptr [0x40537c], 1
00402917 a1e05a4000               mov eax, dword ptr [0x405ae0]
0040291c c3                       ret 

; FUNCTION 00402980
00402980 57                       push edi
00402981 33c0                     xor eax, eax
00402983 bf60524000               mov edi, 0x405260
00402988 b940000000               mov ecx, 0x40
0040298d f3ab                     rep stosd dword ptr es:[edi], eax
0040298f aa                       stosb byte ptr es:[edi], al
00402990 a370534000               mov dword ptr [0x405370], eax
00402995 b970534000               mov ecx, 0x405370
0040299a 5f                       pop edi
0040299b a364534000               mov dword ptr [0x405364], eax
004029a0 a368534000               mov dword ptr [0x405368], eax
004029a5 894104                   mov dword ptr [ecx + 4], eax
004029a8 894108                   mov dword ptr [ecx + 8], eax
004029ab c3                       ret 

; FUNCTION 00403f8c
00403f8c ff25f0814000             jmp dword ptr [0x4081f0]
