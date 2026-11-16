; FUNCTION 0040134b
0040134b 64a100000000             mov eax, dword ptr fs:[0]
00401351 55                       push ebp
00401352 8bec                     mov ebp, esp
00401354 6aff                     push -1
00401356 6800104000               push 0x401000
0040135b 682c344000               push 0x40342c
00401360 50                       push eax
00401361 64892500000000           mov dword ptr fs:[0], esp
00401368 81eccc010000             sub esp, 0x1cc
0040136e 53                       push ebx
0040136f 56                       push esi
00401370 57                       push edi
00401371 8b5d08                   mov ebx, dword ptr [ebp + 8]
00401374 8965e8                   mov dword ptr [ebp - 0x18], esp
00401377 ff7304                   push dword ptr [ebx + 4]
0040137a 6a00                     push 0
0040137c 6800041000               push 0x100400
00401381 ff155c924000             call dword ptr [0x40925c]
00401387 8945e4                   mov dword ptr [ebp - 0x1c], eax
0040138a 85c0                     test eax, eax
0040138c 7508                     jne 0x401396
0040138e 6a00                     push 0
00401390 ff15b4924000             call dword ptr [0x4092b4]
00401396 6aff                     push -1
00401398 ff75e4                   push dword ptr [ebp - 0x1c]
0040139b ff1558924000             call dword ptr [0x409258]
004013a1 8945dc                   mov dword ptr [ebp - 0x24], eax
004013a4 83f8ff                   cmp eax, -1
004013a7 7511                     jne 0x4013ba
004013a9 ff75e4                   push dword ptr [ebp - 0x1c]
004013ac ff15b0924000             call dword ptr [0x4092b0]
004013b2 6a00                     push 0
004013b4 ff15b4924000             call dword ptr [0x4092b4]
004013ba 68a0714000               push 0x4071a0
004013bf 8d7d94                   lea edi, [ebp - 0x6c]
004013c2 8bf3                     mov esi, ebx
004013c4 ff1554924000             call dword ptr [0x409254]
004013ca b912000000               mov ecx, 0x12
004013cf f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004013d1 8b15e0714000             mov edx, dword ptr [0x4071e0]
004013d7 33c9                     xor ecx, ecx
004013d9 3bd1                     cmp edx, ecx
004013db 7426                     je 0x401403
004013dd 3bda                     cmp ebx, edx
004013df 740a                     je 0x4013eb
004013e1 8bca                     mov ecx, edx
004013e3 8b12                     mov edx, dword ptr [edx]
004013e5 85d2                     test edx, edx
004013e7 75f4                     jne 0x4013dd
004013e9 eb18                     jmp 0x401403
004013eb 8b02                     mov eax, dword ptr [edx]
004013ed 85c9                     test ecx, ecx
004013ef 7507                     jne 0x4013f8
004013f1 a3e0714000               mov dword ptr [0x4071e0], eax
004013f6 eb02                     jmp 0x4013fa
004013f8 8901                     mov dword ptr [ecx], eax
004013fa 52                       push edx
004013fb e81a0b0000               call 0x401f1a
00401400 83c404                   add esp, 4
00401403 833de471400000           cmp dword ptr [0x4071e4], 0
0040140a 741c                     je 0x401428
0040140c 68a0714000               push 0x4071a0
00401411 ff1550924000             call dword ptr [0x409250]
00401417 ff75e4                   push dword ptr [ebp - 0x1c]
0040141a ff15b0924000             call dword ptr [0x4092b0]
00401420 6a00                     push 0
00401422 ff15b4924000             call dword ptr [0x4092b4]
00401428 68a0714000               push 0x4071a0
0040142d ff1550924000             call dword ptr [0x409250]
00401433 8d459c                   lea eax, [ebp - 0x64]
00401436 8945e0                   mov dword ptr [ebp - 0x20], eax
00401439 8b45e0                   mov eax, dword ptr [ebp - 0x20]
0040143c 8b10                     mov edx, dword ptr [eax]
0040143e 33c0                     xor eax, eax
00401440 85d2                     test edx, edx
00401442 744d                     je 0x401491
00401444 8b4d98                   mov ecx, dword ptr [ebp - 0x68]
00401447 898d2cfeffff             mov dword ptr [ebp - 0x1d4], ecx
0040144d 8945fc                   mov dword ptr [ebp - 4], eax
00401450 8d8524feffff             lea eax, [ebp - 0x1dc]
00401456 50                       push eax
00401457 ffd2                     call edx
00401459 8945dc                   mov dword ptr [ebp - 0x24], eax
0040145c eb18                     jmp 0x401476

; FUNCTION 00401464
00401464 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00401467 6a05                     push 5
00401469 ff1568924000             call dword ptr [0x409268]
0040146f 50                       push eax
00401470 ff1564924000             call dword ptr [0x409264]
00401476 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0040147d 837ddc00                 cmp dword ptr [ebp - 0x24], 0
00401481 740e                     je 0x401491
00401483 8b45e0                   mov eax, dword ptr [ebp - 0x20]
00401486 ff7004                   push dword ptr [eax + 4]
00401489 e832fcffff               call 0x4010c0
0040148e 83c404                   add esp, 4
00401491 8345e008                 add dword ptr [ebp - 0x20], 8
00401495 8d45dc                   lea eax, [ebp - 0x24]
00401498 3945e0                   cmp dword ptr [ebp - 0x20], eax
0040149b 729c                     jb 0x401439
0040149d ff75e4                   push dword ptr [ebp - 0x1c]
004014a0 ff15b0924000             call dword ptr [0x4092b0]
004014a6 6a00                     push 0
004014a8 ff15b4924000             call dword ptr [0x4092b4]

; FUNCTION 004014be
004014be 55                       push ebp
004014bf 8bec                     mov ebp, esp
004014c1 83ec0c                   sub esp, 0xc
004014c4 56                       push esi
004014c5 57                       push edi
004014c6 6a0f                     push 0xf
004014c8 8d7df4                   lea edi, [ebp - 0xc]
004014cb ff1584924000             call dword ptr [0x409284]
004014d1 50                       push eax
004014d2 ff1560924000             call dword ptr [0x409260]
004014d8 8b7508                   mov esi, dword ptr [ebp + 8]
004014db a5                       movsd dword ptr es:[edi], dword ptr [esi]
004014dc a5                       movsd dword ptr es:[edi], dword ptr [esi]
004014dd a5                       movsd dword ptr es:[edi], dword ptr [esi]
004014de 33f6                     xor esi, esi
004014e0 6aff                     push -1
004014e2 ff75fc                   push dword ptr [ebp - 4]
004014e5 ff1558924000             call dword ptr [0x409258]
004014eb 83f8ff                   cmp eax, -1
004014ee 7507                     jne 0x4014f7
004014f0 56                       push esi
004014f1 ff15b4924000             call dword ptr [0x4092b4]
004014f7 3935d86f4000             cmp dword ptr [0x406fd8], esi
004014fd 7416                     je 0x401515
004014ff ff75fc                   push dword ptr [ebp - 4]
00401502 8935d86f4000             mov dword ptr [0x406fd8], esi
00401508 ff15b0924000             call dword ptr [0x4092b0]
0040150e 56                       push esi
0040150f ff15b4924000             call dword ptr [0x4092b4]
00401515 ff75f4                   push dword ptr [ebp - 0xc]
00401518 ff55f8                   call dword ptr [ebp - 8]
0040151b ebc3                     jmp 0x4014e0

; FUNCTION 004015bf
004015bf 55                       push ebp
004015c0 8bec                     mov ebp, esp
004015c2 83ec44                   sub esp, 0x44
004015c5 56                       push esi
004015c6 6af1                     push -0xf
004015c8 ff1584924000             call dword ptr [0x409284]
004015ce 50                       push eax
004015cf ff1560924000             call dword ptr [0x409260]
004015d5 6a04                     push 4
004015d7 33f6                     xor esi, esi
004015d9 c745fc38604000           mov dword ptr [ebp - 4], 0x406038
004015e0 ff1524924000             call dword ptr [0x409224]
004015e6 8945f4                   mov dword ptr [ebp - 0xc], eax
004015e9 8975ec                   mov dword ptr [ebp - 0x14], esi
004015ec a18c714000               mov eax, dword ptr [0x40718c]
004015f1 8975f0                   mov dword ptr [ebp - 0x10], esi
004015f4 8945e8                   mov dword ptr [ebp - 0x18], eax
004015f7 8975f8                   mov dword ptr [ebp - 8], esi
004015fa 8d4dd8                   lea ecx, [ebp - 0x28]
004015fd 8975d8                   mov dword ptr [ebp - 0x28], esi
00401600 51                       push ecx
00401601 8975e4                   mov dword ptr [ebp - 0x1c], esi
00401604 c745dc1d154000           mov dword ptr [ebp - 0x24], 0x40151d
0040160b 8975e0                   mov dword ptr [ebp - 0x20], esi
0040160e ff158c934000             call dword ptr [0x40938c]
00401614 6685c0                   test ax, ax
00401617 7507                     jne 0x401620
00401619 56                       push esi
0040161a ff15b4924000             call dword ptr [0x4092b4]
00401620 33f6                     xor esi, esi
00401622 a18c714000               mov eax, dword ptr [0x40718c]
00401627 56                       push esi
00401628 50                       push eax
00401629 56                       push esi
0040162a 56                       push esi
0040162b 56                       push esi
0040162c b838604000               mov eax, 0x406038
00401631 56                       push esi
00401632 56                       push esi
00401633 56                       push esi
00401634 6800000080               push 0x80000000
00401639 50                       push eax
0040163a 50                       push eax
0040163b 56                       push esi
0040163c ff157c934000             call dword ptr [0x40937c]
00401642 85c0                     test eax, eax
00401644 7507                     jne 0x40164d
00401646 56                       push esi
00401647 ff15b4924000             call dword ptr [0x4092b4]
0040164d 33f6                     xor esi, esi
0040164f 8d45bc                   lea eax, [ebp - 0x44]
00401652 56                       push esi
00401653 56                       push esi
00401654 56                       push esi
00401655 50                       push eax
00401656 ff1570934000             call dword ptr [0x409370]
0040165c 85c0                     test eax, eax
0040165e 7425                     je 0x401685
00401660 8d45bc                   lea eax, [ebp - 0x44]
00401663 50                       push eax
00401664 ff1584934000             call dword ptr [0x409384]
0040166a 8d45bc                   lea eax, [ebp - 0x44]
0040166d 50                       push eax
0040166e ff1580934000             call dword ptr [0x409380]
00401674 56                       push esi
00401675 8d45bc                   lea eax, [ebp - 0x44]
00401678 56                       push esi
00401679 56                       push esi
0040167a 50                       push eax
0040167b ff1570934000             call dword ptr [0x409370]
00401681 85c0                     test eax, eax
00401683 75db                     jne 0x401660
00401685 6a01                     push 1
00401687 ff15b4924000             call dword ptr [0x4092b4]

; FUNCTION 00401e0b
00401e0b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00401e0e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00401e15 eb63                     jmp 0x401e7a
00401e17 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
00401e1a 0568010000               add eax, 0x168
00401e1f 8945e0                   mov dword ptr [ebp - 0x20], eax
00401e22 833800                   cmp dword ptr [eax], 0
00401e25 7508                     jne 0x401e2f
00401e27 8d45b8                   lea eax, [ebp - 0x48]
00401e2a 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
00401e2d 8901                     mov dword ptr [ecx], eax
00401e2f 8b75e4                   mov esi, dword ptr [ebp - 0x1c]
00401e32 8b45e0                   mov eax, dword ptr [ebp - 0x20]
00401e35 33ff                     xor edi, edi
00401e37 ff30                     push dword ptr [eax]
00401e39 ffb660010000             push dword ptr [esi + 0x160]
00401e3f ffb65c010000             push dword ptr [esi + 0x15c]
00401e45 ffb664010000             push dword ptr [esi + 0x164]
00401e4b 57                       push edi
00401e4c 57                       push edi
00401e4d ff1570924000             call dword ptr [0x409270]
00401e53 89866c010000             mov dword ptr [esi + 0x16c], eax
00401e59 eb1f                     jmp 0x401e7a
00401e5b e878f4ffff               call 0x4012d8
00401e60 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
00401e63 89816c010000             mov dword ptr [ecx + 0x16c], eax
00401e69 eb0f                     jmp 0x401e7a
00401e6b 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
00401e6e 8b885c010000             mov ecx, dword ptr [eax + 0x15c]
00401e74 890d34604000             mov dword ptr [0x406034], ecx
00401e7a ff75e4                   push dword ptr [ebp - 0x1c]
00401e7d ff1574924000             call dword ptr [0x409274]
00401e83 ff75d0                   push dword ptr [ebp - 0x30]
00401e86 ff156c924000             call dword ptr [0x40926c]
00401e8c 68c0714000               push 0x4071c0
00401e91 ff1550924000             call dword ptr [0x409250]
00401e97 837dcc00                 cmp dword ptr [ebp - 0x34], 0
00401e9b 0f8434fbffff             je 0x4019d5
00401ea1 ff75cc                   push dword ptr [ebp - 0x34]
00401ea4 ff1588924000             call dword ptr [0x409288]
00401eaa e926fbffff               jmp 0x4019d5

; FUNCTION 0040202a
0040202a 55                       push ebp
0040202b 8b44240c                 mov eax, dword ptr [esp + 0xc]
0040202f 8bec                     mov ebp, esp
00402031 81ec64010000             sub esp, 0x164
00402037 83f801                   cmp eax, 1
0040203a 53                       push ebx
0040203b 56                       push esi
0040203c 57                       push edi
0040203d 7428                     je 0x402067
0040203f 83f802                   cmp eax, 2
00402042 7448                     je 0x40208c
00402044 83f806                   cmp eax, 6
00402047 745b                     je 0x4020a4
00402049 83f80f                   cmp eax, 0xf
0040204c 7463                     je 0x4020b1
0040204e 83f87e                   cmp eax, 0x7e
00402051 0f84c5000000             je 0x40211c
00402057 3d13010000               cmp eax, 0x113
0040205c 0f84d2000000             je 0x402134
00402062 e917020000               jmp 0x40227e
00402067 33f6                     xor esi, esi
00402069 56                       push esi
0040206a 6a19                     push 0x19
0040206c 6a01                     push 1
0040206e ff7508                   push dword ptr [ebp + 8]
00402071 ff1574934000             call dword ptr [0x409374]
00402077 c7055c714000ffffffff     mov dword ptr [0x40715c], 0xffffffff
00402081 893588714000             mov dword ptr [0x407188], esi
00402087 e9f2010000               jmp 0x40227e
0040208c 6a01                     push 1
0040208e ff7508                   push dword ptr [ebp + 8]
00402091 ff15ac934000             call dword ptr [0x4093ac]
00402097 6a00                     push 0
00402099 ff15b0934000             call dword ptr [0x4093b0]
0040209f e9da010000               jmp 0x40227e
004020a4 8b4510                   mov eax, dword ptr [ebp + 0x10]
004020a7 a3e46f4000               mov dword ptr [0x406fe4], eax
004020ac e9cd010000               jmp 0x40227e
004020b1 8d459c                   lea eax, [ebp - 0x64]
004020b4 50                       push eax
004020b5 ff7508                   push dword ptr [ebp + 8]
004020b8 ff15b4934000             call dword ptr [0x4093b4]
004020be 8d4d9c                   lea ecx, [ebp - 0x64]
004020c1 51                       push ecx
004020c2 ff7508                   push dword ptr [ebp + 8]
004020c5 ff15a8934000             call dword ptr [0x4093a8]
004020cb ff7508                   push dword ptr [ebp + 8]
004020ce ff1594934000             call dword ptr [0x409394]
004020d4 8bf0                     mov esi, eax
004020d6 8d4dec                   lea ecx, [ebp - 0x14]
004020d9 51                       push ecx
004020da 33ff                     xor edi, edi
004020dc ff7508                   push dword ptr [ebp + 8]
004020df ff159c934000             call dword ptr [0x40939c]
004020e5 57                       push edi
004020e6 ff1524924000             call dword ptr [0x409224]
004020ec 50                       push eax
004020ed 8d4dec                   lea ecx, [ebp - 0x14]
004020f0 51                       push ecx
004020f1 56                       push esi
004020f2 ff1578934000             call dword ptr [0x409378]
004020f8 56                       push esi
004020f9 ff7508                   push dword ptr [ebp + 8]
004020fc ff1588934000             call dword ptr [0x409388]
00402102 b801000000               mov eax, 1
00402107 893d88714000             mov dword ptr [0x407188], edi
0040210d c7055c714000ffffffff     mov dword ptr [0x40715c], 0xffffffff
00402117 e974010000               jmp 0x402290
0040211c 833d3460400000           cmp dword ptr [0x406034], 0
00402123 0f8455010000             je 0x40227e
00402129 ff1534604000             call dword ptr [0x406034]
0040212f e94a010000               jmp 0x40227e
00402134 33ff                     xor edi, edi
00402136 393de46f4000             cmp dword ptr [0x406fe4], edi
0040213c 0f843c010000             je 0x40227e
00402142 ff7508                   push dword ptr [ebp + 8]
00402145 ff1594934000             call dword ptr [0x409394]
0040214b 8bf0                     mov esi, eax
0040214d 8d45ec                   lea eax, [ebp - 0x14]
00402150 50                       push eax
00402151 ff7508                   push dword ptr [ebp + 8]
00402154 ff159c934000             call dword ptr [0x40939c]
0040215a 393d88714000             cmp dword ptr [0x407188], edi
00402160 753f                     jne 0x4021a1
00402162 ff055c714000             inc dword ptr [0x40715c]
00402168 a15c714000               mov eax, dword ptr [0x40715c]
0040216d 393c8561304000           cmp dword ptr [eax*4 + 0x403061], edi
00402174 7506                     jne 0x40217c
00402176 893d5c714000             mov dword ptr [0x40715c], edi
0040217c 6850714000               push 0x407150
00402181 a15c714000               mov eax, dword ptr [0x40715c]
00402186 6858714000               push 0x407158
0040218b 50                       push eax
0040218c 56                       push esi
0040218d e807feffff               call 0x401f99
00402192 83c410                   add esp, 0x10
00402195 8b0d50714000             mov ecx, dword ptr [0x407150]
0040219b 890d88714000             mov dword ptr [0x407188], ecx
004021a1 33ff                     xor edi, edi
004021a3 57                       push edi
004021a4 57                       push edi
004021a5 57                       push edi
004021a6 57                       push edi
004021a7 57                       push edi
004021a8 6aff                     push -1
004021aa 57                       push edi
004021ab ff7508                   push dword ptr [ebp + 8]
004021ae ff1598934000             call dword ptr [0x409398]
004021b4 a15c714000               mov eax, dword ptr [0x40715c]
004021b9 8b048561304000           mov eax, dword ptr [eax*4 + 0x403061]
004021c0 8b08                     mov ecx, dword ptr [eax]
004021c2 c1e910                   shr ecx, 0x10
004021c5 6685c9                   test cx, cx
004021c8 0f84a0000000             je 0x40226e
004021ce 8b4004                   mov eax, dword ptr [eax + 4]
004021d1 ff348560714000           push dword ptr [eax*4 + 0x407160]
004021d8 56                       push esi
004021d9 ff1534924000             call dword ptr [0x409234]
004021df 8bd8                     mov ebx, eax
004021e1 a15c714000               mov eax, dword ptr [0x40715c]
004021e6 8b0c8561304000           mov ecx, dword ptr [eax*4 + 0x403061]
004021ed ff7108                   push dword ptr [ecx + 8]
004021f0 56                       push esi
004021f1 ff1538924000             call dword ptr [0x409238]
004021f7 68ffffff00               push 0xffffff
004021fc 56                       push esi
004021fd ff1540924000             call dword ptr [0x409240]
00402203 8d45fc                   lea eax, [ebp - 4]
00402206 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0040220c 50                       push eax
0040220d 51                       push ecx
0040220e ff355c714000             push dword ptr [0x40715c]
00402214 e846fdffff               call 0x401f5f
00402219 83c40c                   add esp, 0xc
0040221c 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0040221f 8b45f8                   mov eax, dword ptr [ebp - 8]
00402222 897ddc                   mov dword ptr [ebp - 0x24], edi
00402225 83e802                   sub eax, 2
00402228 57                       push edi
00402229 8d959cfeffff             lea edx, [ebp - 0x164]
0040222f 894de4                   mov dword ptr [ebp - 0x1c], ecx
00402232 8d7ddc                   lea edi, [ebp - 0x24]
00402235 8945e0                   mov dword ptr [ebp - 0x20], eax
00402238 ff75fc                   push dword ptr [ebp - 4]
0040223b 52                       push edx
0040223c 40                       inc eax
0040223d 57                       push edi
0040223e 6a06                     push 6
00402240 8945e8                   mov dword ptr [ebp - 0x18], eax
00402243 8b45f8                   mov eax, dword ptr [ebp - 8]
00402246 2b0550714000             sub eax, dword ptr [0x407150]
0040224c 030588714000             add eax, dword ptr [0x407188]
00402252 48                       dec eax
00402253 50                       push eax
00402254 8bc1                     mov eax, ecx
00402256 2b0558714000             sub eax, dword ptr [0x407158]
0040225c d1e8                     shr eax, 1
0040225e 50                       push eax
0040225f 56                       push esi
00402260 ff1530924000             call dword ptr [0x409230]
00402266 53                       push ebx
00402267 56                       push esi
00402268 ff1534924000             call dword ptr [0x409234]
0040226e 56                       push esi
0040226f ff7508                   push dword ptr [ebp + 8]
00402272 ff1588934000             call dword ptr [0x409388]
00402278 ff0d88714000             dec dword ptr [0x407188]
0040227e ff7514                   push dword ptr [ebp + 0x14]
00402281 ff7510                   push dword ptr [ebp + 0x10]
00402284 ff750c                   push dword ptr [ebp + 0xc]
00402287 ff7508                   push dword ptr [ebp + 8]
0040228a ff156c934000             call dword ptr [0x40936c]
00402290 5f                       pop edi
00402291 5e                       pop esi
00402292 5b                       pop ebx
00402293 8be5                     mov esp, ebp
00402295 5d                       pop ebp
00402296 c21000                   ret 0x10

; FUNCTION 00402299
00402299 55                       push ebp
0040229a 8bec                     mov ebp, esp
0040229c 83ec44                   sub esp, 0x44
0040229f c745fc18614000           mov dword ptr [ebp - 4], 0x406118
004022a6 56                       push esi
004022a7 57                       push edi
004022a8 33f6                     xor esi, esi
004022aa 56                       push esi
004022ab ff1524924000             call dword ptr [0x409224]
004022b1 8945f4                   mov dword ptr [ebp - 0xc], eax
004022b4 8975ec                   mov dword ptr [ebp - 0x14], esi
004022b7 a18c714000               mov eax, dword ptr [0x40718c]
004022bc 8975f0                   mov dword ptr [ebp - 0x10], esi
004022bf 8945e8                   mov dword ptr [ebp - 0x18], eax
004022c2 8975f8                   mov dword ptr [ebp - 8], esi
004022c5 8975d8                   mov dword ptr [ebp - 0x28], esi
004022c8 8975e4                   mov dword ptr [ebp - 0x1c], esi
004022cb 8975e0                   mov dword ptr [ebp - 0x20], esi
004022ce 3935e06f4000             cmp dword ptr [0x406fe0], esi
004022d4 c745dc2a204000           mov dword ptr [ebp - 0x24], 0x40202a
004022db 7520                     jne 0x4022fd
004022dd 8d45d8                   lea eax, [ebp - 0x28]
004022e0 50                       push eax
004022e1 ff158c934000             call dword ptr [0x40938c]
004022e7 6685c0                   test ax, ax
004022ea 7507                     jne 0x4022f3
004022ec 56                       push esi
004022ed ff15b4924000             call dword ptr [0x4092b4]
004022f3 c705e06f400001000000     mov dword ptr [0x406fe0], 1
004022fd 33ff                     xor edi, edi
004022ff 57                       push edi
00402300 ff15a4934000             call dword ptr [0x4093a4]
00402306 8bf0                     mov esi, eax
00402308 6a01                     push 1
0040230a ff15a4934000             call dword ptr [0x4093a4]
00402310 57                       push edi
00402311 2dc8000000               sub eax, 0xc8
00402316 ff358c714000             push dword ptr [0x40718c]
0040231c 57                       push edi
0040231d 99                       cdq 
0040231e 57                       push edi
0040231f 2bc2                     sub eax, edx
00402321 d1f8                     sar eax, 1
00402323 68c8000000               push 0xc8
00402328 6840010000               push 0x140
0040232d 50                       push eax
0040232e 8d86c0feffff             lea eax, [esi - 0x140]
00402334 99                       cdq 
00402335 2bc2                     sub eax, edx
00402337 d1f8                     sar eax, 1
00402339 50                       push eax
0040233a 680000cf00               push 0xcf0000
0040233f 6828614000               push 0x406128
00402344 6818614000               push 0x406118
00402349 57                       push edi
0040234a ff157c934000             call dword ptr [0x40937c]
00402350 8bf0                     mov esi, eax
00402352 6a01                     push 1
00402354 56                       push esi
00402355 ff15a0934000             call dword ptr [0x4093a0]
0040235b 56                       push esi
0040235c ff15b8934000             call dword ptr [0x4093b8]
00402362 e882000000               call 0x4023e9
00402367 85f6                     test esi, esi
00402369 7507                     jne 0x402372
0040236b 57                       push edi
0040236c ff15b4924000             call dword ptr [0x4092b4]
00402372 33f6                     xor esi, esi
00402374 8d45bc                   lea eax, [ebp - 0x44]
00402377 c7055471400001000000     mov dword ptr [0x407154], 1
00402381 56                       push esi
00402382 56                       push esi
00402383 56                       push esi
00402384 50                       push eax
00402385 ff1570934000             call dword ptr [0x409370]
0040238b 85c0                     test eax, eax
0040238d 7425                     je 0x4023b4
0040238f 8d45bc                   lea eax, [ebp - 0x44]
00402392 50                       push eax
00402393 ff1584934000             call dword ptr [0x409384]
00402399 8d45bc                   lea eax, [ebp - 0x44]
0040239c 50                       push eax
0040239d ff1580934000             call dword ptr [0x409380]
004023a3 56                       push esi
004023a4 8d45bc                   lea eax, [ebp - 0x44]
004023a7 56                       push esi
004023a8 56                       push esi
004023a9 50                       push eax
004023aa ff1570934000             call dword ptr [0x409370]
004023b0 85c0                     test eax, eax
004023b2 75db                     jne 0x40238f
004023b4 be60714000               mov esi, 0x407160
004023b9 8b06                     mov eax, dword ptr [esi]
004023bb 85c0                     test eax, eax
004023bd 7407                     je 0x4023c6
004023bf 50                       push eax
004023c0 ff153c924000             call dword ptr [0x40923c]
004023c6 83c604                   add esi, 4
004023c9 81fe88714000             cmp esi, 0x407188
004023cf 72e8                     jb 0x4023b9
004023d1 c7055471400000000000     mov dword ptr [0x407154], 0
004023db 6a01                     push 1
004023dd ff15b4924000             call dword ptr [0x4092b4]

; FUNCTION 004023e9
004023e9 53                       push ebx
004023ea 56                       push esi
004023eb 57                       push edi
004023ec 33db                     xor ebx, ebx
004023ee 55                       push ebp
004023ef bf60614000               mov edi, 0x406160
004023f4 57                       push edi
004023f5 6a02                     push 2
004023f7 6a03                     push 3
004023f9 53                       push ebx
004023fa 53                       push ebx
004023fb bd90010000               mov ebp, 0x190
00402400 53                       push ebx
00402401 53                       push ebx
00402402 53                       push ebx
00402403 53                       push ebx
00402404 55                       push ebp
00402405 8b3544924000             mov esi, dword ptr [0x409244]
0040240b 53                       push ebx
0040240c 53                       push ebx
0040240d 53                       push ebx
0040240e 6a18                     push 0x18
00402410 ffd6                     call esi
00402412 57                       push edi
00402413 a360714000               mov dword ptr [0x407160], eax
00402418 6a02                     push 2
0040241a 6a03                     push 3
0040241c 53                       push ebx
0040241d 53                       push ebx
0040241e 53                       push ebx
0040241f 53                       push ebx
00402420 53                       push ebx
00402421 6a01                     push 1
00402423 55                       push ebp
00402424 53                       push ebx
00402425 53                       push ebx
00402426 53                       push ebx
00402427 6a18                     push 0x18
00402429 ffd6                     call esi
0040242b 57                       push edi
0040242c a364714000               mov dword ptr [0x407164], eax
00402431 6a02                     push 2
00402433 6a03                     push 3
00402435 53                       push ebx
00402436 53                       push ebx
00402437 53                       push ebx
00402438 53                       push ebx
00402439 53                       push ebx
0040243a 6a01                     push 1
0040243c 68bc030000               push 0x3bc
00402441 53                       push ebx
00402442 53                       push ebx
00402443 53                       push ebx
00402444 6a30                     push 0x30
00402446 ffd6                     call esi
00402448 57                       push edi
00402449 a368714000               mov dword ptr [0x407168], eax
0040244e 6a02                     push 2
00402450 6a03                     push 3
00402452 53                       push ebx
00402453 53                       push ebx
00402454 53                       push ebx
00402455 53                       push ebx
00402456 53                       push ebx
00402457 53                       push ebx
00402458 55                       push ebp
00402459 53                       push ebx
0040245a 53                       push ebx
0040245b 53                       push ebx
0040245c 6a12                     push 0x12
0040245e ffd6                     call esi
00402460 57                       push edi
00402461 a36c714000               mov dword ptr [0x40716c], eax
00402466 6a02                     push 2
00402468 6a03                     push 3
0040246a 53                       push ebx
0040246b 53                       push ebx
0040246c 53                       push ebx
0040246d 53                       push ebx
0040246e 53                       push ebx
0040246f 6a01                     push 1
00402471 55                       push ebp
00402472 53                       push ebx
00402473 53                       push ebx
00402474 53                       push ebx
00402475 6a24                     push 0x24
00402477 ffd6                     call esi
00402479 6850614000               push 0x406150
0040247e a370714000               mov dword ptr [0x407170], eax
00402483 6a02                     push 2
00402485 6a03                     push 3
00402487 53                       push ebx
00402488 53                       push ebx
00402489 53                       push ebx
0040248a 53                       push ebx
0040248b 53                       push ebx
0040248c 53                       push ebx
0040248d 55                       push ebp
0040248e 53                       push ebx
0040248f 53                       push ebx
00402490 53                       push ebx
00402491 6a24                     push 0x24
00402493 ffd6                     call esi
00402495 5d                       pop ebp
00402496 a374714000               mov dword ptr [0x407174], eax
0040249b 5f                       pop edi
0040249c 5e                       pop esi
0040249d 5b                       pop ebx
0040249e c3                       ret 

; FUNCTION 00403510
00403510 64a100000000             mov eax, dword ptr fs:[0]
00403516 55                       push ebp
00403517 8bec                     mov ebp, esp
00403519 6aff                     push -1
0040351b 6820104000               push 0x401020
00403520 682c344000               push 0x40342c
00403525 50                       push eax
00403526 64892500000000           mov dword ptr fs:[0], esp
0040352d 83ec60                   sub esp, 0x60
00403530 53                       push ebx
00403531 56                       push esi
00403532 57                       push edi
00403533 8965e8                   mov dword ptr [ebp - 0x18], esp
00403536 ff154c934000             call dword ptr [0x40934c]
0040353c a370624000               mov dword ptr [0x406270], eax
00403541 33c0                     xor eax, eax
00403543 a071624000               mov al, byte ptr [0x406271]
00403548 a37c624000               mov dword ptr [0x40627c], eax
0040354d a170624000               mov eax, dword ptr [0x406270]
00403552 c12d7062400010           shr dword ptr [0x406270], 0x10
00403559 25ff000000               and eax, 0xff
0040355e a378624000               mov dword ptr [0x406278], eax
00403563 c1e008                   shl eax, 8
00403566 03057c624000             add eax, dword ptr [0x40627c]
0040356c a374624000               mov dword ptr [0x406274], eax
00403571 e80a120000               call 0x404780
00403576 e815110000               call 0x404690
0040357b 85c0                     test eax, eax
0040357d 750a                     jne 0x403589
0040357f 6a10                     push 0x10
00403581 e82a010000               call 0x4036b0
00403586 83c404                   add esp, 4
00403589 c745fc00000000           mov dword ptr [ebp - 4], 0
00403590 e81b0f0000               call 0x4044b0
00403595 e8060f0000               call 0x4044a0
0040359a ff15fc924000             call dword ptr [0x4092fc]
004035a0 a30c834000               mov dword ptr [0x40830c], eax
004035a5 e8460a0000               call 0x403ff0
004035aa a378614000               mov dword ptr [0x406178], eax
004035af 85c0                     test eax, eax
004035b1 7409                     je 0x4035bc
004035b3 833d0c83400000           cmp dword ptr [0x40830c], 0
004035ba 750a                     jne 0x4035c6
004035bc 6aff                     push -1
004035be e8dd030000               call 0x4039a0
004035c3 83c404                   add esp, 4
004035c6 e8a5070000               call 0x403d70
004035cb e8c0060000               call 0x403c90
004035d0 e89b030000               call 0x403970
004035d5 8b350c834000             mov esi, dword ptr [0x40830c]
004035db 8a06                     mov al, byte ptr [esi]
004035dd 3c22                     cmp al, 0x22
004035df 740c                     je 0x4035ed
004035e1 3c20                     cmp al, 0x20
004035e3 7635                     jbe 0x40361a
004035e5 46                       inc esi
004035e6 803e20                   cmp byte ptr [esi], 0x20
004035e9 77fa                     ja 0x4035e5
004035eb eb2d                     jmp 0x40361a
004035ed 46                       inc esi
004035ee 803e22                   cmp byte ptr [esi], 0x22
004035f1 7426                     je 0x403619
004035f3 8a5dd8                   mov bl, byte ptr [ebp - 0x28]
004035f6 8a1e                     mov bl, byte ptr [esi]
004035f8 84db                     test bl, bl
004035fa 7418                     je 0x403614
004035fc 33c0                     xor eax, eax
004035fe 8ac3                     mov al, bl
00403600 50                       push eax
00403601 e82a060000               call 0x403c30
00403606 83c404                   add esp, 4
00403609 85c0                     test eax, eax
0040360b 7401                     je 0x40360e
0040360d 46                       inc esi
0040360e 46                       inc esi
0040360f 803e22                   cmp byte ptr [esi], 0x22
00403612 75e2                     jne 0x4035f6
00403614 803e22                   cmp byte ptr [esi], 0x22
00403617 7501                     jne 0x40361a
00403619 46                       inc esi
0040361a 803e00                   cmp byte ptr [esi], 0
0040361d 740b                     je 0x40362a
0040361f 803e20                   cmp byte ptr [esi], 0x20
00403622 7706                     ja 0x40362a
00403624 46                       inc esi
00403625 803e00                   cmp byte ptr [esi], 0
00403628 75f5                     jne 0x40361f
0040362a c745bc00000000           mov dword ptr [ebp - 0x44], 0
00403631 8d4590                   lea eax, [ebp - 0x70]
00403634 50                       push eax
00403635 ff15e8924000             call dword ptr [0x4092e8]
0040363b f645bc01                 test byte ptr [ebp - 0x44], 1
0040363f b80a000000               mov eax, 0xa
00403644 7408                     je 0x40364e
00403646 8b45c0                   mov eax, dword ptr [ebp - 0x40]
00403649 25ffff0000               and eax, 0xffff
0040364e 50                       push eax
0040364f 56                       push esi
00403650 6a00                     push 0
00403652 6a00                     push 0
00403654 ff15e0924000             call dword ptr [0x4092e0]
0040365a 50                       push eax
0040365b e80de1ffff               call 0x40176d
00403660 50                       push eax
00403661 e83a030000               call 0x4039a0
00403666 eb27                     jmp 0x40368f

; FUNCTION 00403683
00403683 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00403686 8b45e0                   mov eax, dword ptr [ebp - 0x20]
00403689 50                       push eax
0040368a e831030000               call 0x4039c0

; FUNCTION 004039e0
004039e0 53                       push ebx
004039e1 56                       push esi
004039e2 e889000000               call 0x403a70
004039e7 c705a862400001000000     mov dword ptr [0x4062a8], 1
004039f1 837c241000               cmp dword ptr [esp + 0x10], 0
004039f6 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
004039fa 881da4624000             mov byte ptr [0x4062a4], bl
00403a00 753f                     jne 0x403a41
00403a02 833d0883400000           cmp dword ptr [0x408308], 0
00403a09 7424                     je 0x403a2f
00403a0b 8b3500834000             mov esi, dword ptr [0x408300]
00403a11 83ee04                   sub esi, 4
00403a14 3b3508834000             cmp esi, dword ptr [0x408308]
00403a1a 7213                     jb 0x403a2f
00403a1c 8b06                     mov eax, dword ptr [esi]
00403a1e 85c0                     test eax, eax
00403a20 7402                     je 0x403a24
00403a22 ffd0                     call eax
00403a24 83ee04                   sub esi, 4
00403a27 3b3508834000             cmp esi, dword ptr [0x408308]
00403a2d 73ed                     jae 0x403a1c
00403a2f 681c604000               push 0x40601c
00403a34 6814604000               push 0x406014
00403a39 e852000000               call 0x403a90
00403a3e 83c408                   add esp, 8
00403a41 6824604000               push 0x406024
00403a46 6820604000               push 0x406020
00403a4b e840000000               call 0x403a90
00403a50 83c408                   add esp, 8
00403a53 85db                     test ebx, ebx
00403a55 7408                     je 0x403a5f
00403a57 e824000000               call 0x403a80
00403a5c 5e                       pop esi
00403a5d 5b                       pop ebx
00403a5e c3                       ret 
00403a5f 8b44240c                 mov eax, dword ptr [esp + 0xc]
00403a63 50                       push eax
00403a64 ff1544934000             call dword ptr [0x409344]

; FUNCTION 00403c90
00403c90 83ec04                   sub esp, 4
00403c93 8b1578614000             mov edx, dword ptr [0x406178]
00403c99 53                       push ebx
00403c9a 56                       push esi
00403c9b 57                       push edi
00403c9c 33f6                     xor esi, esi
00403c9e 55                       push ebp
00403c9f 803a00                   cmp byte ptr [edx], 0
00403ca2 741a                     je 0x403cbe
00403ca4 803a3d                   cmp byte ptr [edx], 0x3d
00403ca7 7401                     je 0x403caa
00403ca9 46                       inc esi
00403caa 8bfa                     mov edi, edx
00403cac b9ffffffff               mov ecx, 0xffffffff
00403cb1 2bc0                     sub eax, eax
00403cb3 f2ae                     repne scasb al, byte ptr es:[edi]
00403cb5 f7d1                     not ecx
00403cb7 03d1                     add edx, ecx
00403cb9 803a00                   cmp byte ptr [edx], 0
00403cbc 75e6                     jne 0x403ca4
00403cbe 8d04b504000000           lea eax, [esi*4 + 4]
00403cc5 50                       push eax
00403cc6 e8250d0000               call 0x4049f0
00403ccb a38c624000               mov dword ptr [0x40628c], eax
00403cd0 83c404                   add esp, 4
00403cd3 8bd8                     mov ebx, eax
00403cd5 85db                     test ebx, ebx
00403cd7 750a                     jne 0x403ce3
00403cd9 6a09                     push 9
00403cdb e8d0f9ffff               call 0x4036b0
00403ce0 83c404                   add esp, 4
00403ce3 8b2d78614000             mov ebp, dword ptr [0x406178]
00403ce9 8bc5                     mov eax, ebp
00403ceb 807d0000                 cmp byte ptr [ebp], 0
00403cef 745e                     je 0x403d4f
00403cf1 8bfd                     mov edi, ebp
00403cf3 b9ffffffff               mov ecx, 0xffffffff
00403cf8 2bc0                     sub eax, eax
00403cfa f2ae                     repne scasb al, byte ptr es:[edi]
00403cfc f7d1                     not ecx
00403cfe 894c2410                 mov dword ptr [esp + 0x10], ecx
00403d02 807d003d                 cmp byte ptr [ebp], 0x3d
00403d06 743d                     je 0x403d45
00403d08 51                       push ecx
00403d09 e8e20c0000               call 0x4049f0
00403d0e 83c404                   add esp, 4
00403d11 8903                     mov dword ptr [ebx], eax
00403d13 85c0                     test eax, eax
00403d15 750a                     jne 0x403d21
00403d17 6a09                     push 9
00403d19 e892f9ffff               call 0x4036b0
00403d1e 83c404                   add esp, 4
00403d21 8bfd                     mov edi, ebp
00403d23 b9ffffffff               mov ecx, 0xffffffff
00403d28 2bc0                     sub eax, eax
00403d2a f2ae                     repne scasb al, byte ptr es:[edi]
00403d2c f7d1                     not ecx
00403d2e 2bf9                     sub edi, ecx
00403d30 8bc1                     mov eax, ecx
00403d32 c1e902                   shr ecx, 2
00403d35 8bf7                     mov esi, edi
00403d37 8b3b                     mov edi, dword ptr [ebx]
00403d39 83c304                   add ebx, 4
00403d3c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00403d3e 8bc8                     mov ecx, eax
00403d40 83e103                   and ecx, 3
00403d43 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00403d45 036c2410                 add ebp, dword ptr [esp + 0x10]
00403d49 807d0000                 cmp byte ptr [ebp], 0
00403d4d 75a2                     jne 0x403cf1
00403d4f a178614000               mov eax, dword ptr [0x406178]
00403d54 50                       push eax
00403d55 e8760c0000               call 0x4049d0
00403d5a 83c404                   add esp, 4
00403d5d c70300000000             mov dword ptr [ebx], 0
00403d63 5d                       pop ebp
00403d64 5f                       pop edi
00403d65 5e                       pop esi
00403d66 5b                       pop ebx
00403d67 83c404                   add esp, 4
00403d6a c3                       ret 

; FUNCTION 00403d70
00403d70 83ec08                   sub esp, 8
00403d73 56                       push esi
00403d74 57                       push edi
00403d75 6804010000               push 0x104
00403d7a be48704000               mov esi, 0x407048
00403d7f 56                       push esi
00403d80 6a00                     push 0
00403d82 ff1560934000             call dword ptr [0x409360]
00403d88 a10c834000               mov eax, dword ptr [0x40830c]
00403d8d 89359c624000             mov dword ptr [0x40629c], esi
00403d93 803800                   cmp byte ptr [eax], 0
00403d96 7406                     je 0x403d9e
00403d98 8b350c834000             mov esi, dword ptr [0x40830c]
00403d9e 8d44240c                 lea eax, [esp + 0xc]
00403da2 8d4c2408                 lea ecx, [esp + 8]
00403da6 50                       push eax
00403da7 51                       push ecx
00403da8 6a00                     push 0
00403daa 6a00                     push 0
00403dac 56                       push esi
00403dad e85e000000               call 0x403e10
00403db2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00403db6 83c414                   add esp, 0x14
00403db9 c1e002                   shl eax, 2
00403dbc 0344240c                 add eax, dword ptr [esp + 0xc]
00403dc0 50                       push eax
00403dc1 e82a0c0000               call 0x4049f0
00403dc6 83c404                   add esp, 4
00403dc9 8bf8                     mov edi, eax
00403dcb 85ff                     test edi, edi
00403dcd 750a                     jne 0x403dd9
00403dcf 6a08                     push 8
00403dd1 e8daf8ffff               call 0x4036b0
00403dd6 83c404                   add esp, 4
00403dd9 8d44240c                 lea eax, [esp + 0xc]
00403ddd 8d4c2408                 lea ecx, [esp + 8]
00403de1 8b542408                 mov edx, dword ptr [esp + 8]
00403de5 50                       push eax
00403de6 51                       push ecx
00403de7 8d0497                   lea eax, [edi + edx*4]
00403dea 50                       push eax
00403deb 57                       push edi
00403dec 56                       push esi
00403ded e81e000000               call 0x403e10
00403df2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00403df6 83c414                   add esp, 0x14
00403df9 48                       dec eax
00403dfa 893d84624000             mov dword ptr [0x406284], edi
00403e00 5f                       pop edi
00403e01 a380624000               mov dword ptr [0x406280], eax
00403e06 5e                       pop esi
00403e07 83c408                   add esp, 8
00403e0a c3                       ret 

; FUNCTION 00404190
00404190 83ec18                   sub esp, 0x18
00404193 53                       push ebx
00404194 56                       push esi
00404195 57                       push edi
00404196 55                       push ebp
00404197 6a19                     push 0x19
00404199 e872f5ffff               call 0x403710
0040419e 8b442430                 mov eax, dword ptr [esp + 0x30]
004041a2 83c404                   add esp, 4
004041a5 50                       push eax
004041a6 e815020000               call 0x4043c0
004041ab 83c404                   add esp, 4
004041ae 8be8                     mov ebp, eax
004041b0 3b2d44644000             cmp ebp, dword ptr [0x406444]
004041b6 7514                     jne 0x4041cc
004041b8 6a19                     push 0x19
004041ba e8c1f5ffff               call 0x403780
004041bf 83c404                   add esp, 4
004041c2 33c0                     xor eax, eax
004041c4 5d                       pop ebp
004041c5 5f                       pop edi
004041c6 5e                       pop esi
004041c7 5b                       pop ebx
004041c8 83c418                   add esp, 0x18
004041cb c3                       ret 
004041cc 85ed                     test ebp, ebp
004041ce 7519                     jne 0x4041e9
004041d0 e89b020000               call 0x404470
004041d5 6a19                     push 0x19
004041d7 e8a4f5ffff               call 0x403780
004041dc 83c404                   add esp, 4
004041df 33c0                     xor eax, eax
004041e1 5d                       pop ebp
004041e2 5f                       pop edi
004041e3 5e                       pop esi
004041e4 5b                       pop ebx
004041e5 83c418                   add esp, 0x18
004041e8 c3                       ret 
004041e9 c744241000000000         mov dword ptr [esp + 0x10], 0
004041f1 b868644000               mov eax, 0x406468
004041f6 3928                     cmp dword ptr [eax], ebp
004041f8 0f849b000000             je 0x404299
004041fe 83c030                   add eax, 0x30
00404201 ff442410                 inc dword ptr [esp + 0x10]
00404205 3d58654000               cmp eax, 0x406558
0040420a 72ea                     jb 0x4041f6
0040420c 8d442414                 lea eax, [esp + 0x14]
00404210 50                       push eax
00404211 55                       push ebp
00404212 ff1528934000             call dword ptr [0x409328]
00404218 83f801                   cmp eax, 1
0040421b 0f8559010000             jne 0x40437a
00404221 bf40634000               mov edi, 0x406340
00404226 33c0                     xor eax, eax
00404228 b940000000               mov ecx, 0x40
0040422d f3ab                     rep stosd dword ptr es:[edi], eax
0040422f aa                       stosb byte ptr es:[edi], al
00404230 837c241401               cmp dword ptr [esp + 0x14], 1
00404235 0f8610010000             jbe 0x40434b
0040423b 8d74241a                 lea esi, [esp + 0x1a]
0040423f 3844241a                 cmp byte ptr [esp + 0x1a], al
00404243 742c                     je 0x404271
00404245 8a4601                   mov al, byte ptr [esi + 1]
00404248 84c0                     test al, al
0040424a 7425                     je 0x404271
0040424c 33c9                     xor ecx, ecx
0040424e 33d2                     xor edx, edx
00404250 8a0e                     mov cl, byte ptr [esi]
00404252 8ad0                     mov dl, al
00404254 3bd1                     cmp edx, ecx
00404256 7211                     jb 0x404269
00404258 80894163400004           or byte ptr [ecx + 0x406341], 4
0040425f 41                       inc ecx
00404260 33c0                     xor eax, eax
00404262 8a4601                   mov al, byte ptr [esi + 1]
00404265 3bc1                     cmp eax, ecx
00404267 73ef                     jae 0x404258
00404269 83c602                   add esi, 2
0040426c 803e00                   cmp byte ptr [esi], 0
0040426f 75d4                     jne 0x404245
00404271 b801000000               mov eax, 1
00404276 80884163400008           or byte ptr [eax + 0x406341], 8
0040427d 40                       inc eax
0040427e 3dff000000               cmp eax, 0xff
00404283 72f1                     jb 0x404276
00404285 55                       push ebp
00404286 892d44644000             mov dword ptr [0x406444], ebp
0040428c e87f010000               call 0x404410
00404291 83c404                   add esp, 4
00404294 e9b9000000               jmp 0x404352
00404299 bf40634000               mov edi, 0x406340
0040429e 33c0                     xor eax, eax
004042a0 b940000000               mov ecx, 0x40
004042a5 f3ab                     rep stosd dword ptr es:[edi], eax
004042a7 aa                       stosb byte ptr es:[edi], al
004042a8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004042ac 8d1449                   lea edx, [ecx + ecx*2]
004042af 8d3c5500000000           lea edi, [edx*2]
004042b6 8d0c07                   lea ecx, [edi + eax]
004042b9 8d34cd78644000           lea esi, [ecx*8 + 0x406478]
004042c0 803e00                   cmp byte ptr [esi], 0
004042c3 7431                     je 0x4042f6
004042c5 8a4e01                   mov cl, byte ptr [esi + 1]
004042c8 84c9                     test cl, cl
004042ca 742a                     je 0x4042f6
004042cc 33d2                     xor edx, edx
004042ce 33db                     xor ebx, ebx
004042d0 8a16                     mov dl, byte ptr [esi]
004042d2 8ad9                     mov bl, cl
004042d4 3bda                     cmp ebx, edx
004042d6 7216                     jb 0x4042ee
004042d8 8a8860644000             mov cl, byte ptr [eax + 0x406460]
004042de 088a41634000             or byte ptr [edx + 0x406341], cl
004042e4 42                       inc edx
004042e5 33db                     xor ebx, ebx
004042e7 8a5e01                   mov bl, byte ptr [esi + 1]
004042ea 3bda                     cmp ebx, edx
004042ec 73f0                     jae 0x4042de
004042ee 83c602                   add esi, 2
004042f1 803e00                   cmp byte ptr [esi], 0
004042f4 75cf                     jne 0x4042c5
004042f6 40                       inc eax
004042f7 83f804                   cmp eax, 4
004042fa 72ba                     jb 0x4042b6
004042fc 55                       push ebp
004042fd 892d44644000             mov dword ptr [0x406444], ebp
00404303 e808010000               call 0x404410
00404308 83c404                   add esp, 4
0040430b ba50644000               mov edx, 0x406450
00404310 a348644000               mov dword ptr [0x406448], eax
00404315 8b442410                 mov eax, dword ptr [esp + 0x10]
00404319 c1e004                   shl eax, 4
0040431c 8b9c4070644000           mov ebx, dword ptr [eax + eax*2 + 0x406470]
00404323 6a19                     push 0x19
00404325 8d8c406c644000           lea ecx, [eax + eax*2 + 0x40646c]
0040432c 8b01                     mov eax, dword ptr [ecx]
0040432e 8b4908                   mov ecx, dword ptr [ecx + 8]
00404331 8902                     mov dword ptr [edx], eax
00404333 895a04                   mov dword ptr [edx + 4], ebx
00404336 894a08                   mov dword ptr [edx + 8], ecx
00404339 e842f4ffff               call 0x403780
0040433e 83c404                   add esp, 4
00404341 33c0                     xor eax, eax
00404343 5d                       pop ebp
00404344 5f                       pop edi
00404345 5e                       pop esi
00404346 5b                       pop ebx
00404347 83c418                   add esp, 0x18
0040434a c3                       ret 
0040434b 33c0                     xor eax, eax
0040434d a344644000               mov dword ptr [0x406444], eax
00404352 b950644000               mov ecx, 0x406450
00404357 6a19                     push 0x19
00404359 a348644000               mov dword ptr [0x406448], eax
0040435e 33c0                     xor eax, eax
00404360 8901                     mov dword ptr [ecx], eax
00404362 894104                   mov dword ptr [ecx + 4], eax
00404365 894108                   mov dword ptr [ecx + 8], eax
00404368 e813f4ffff               call 0x403780
0040436d 83c404                   add esp, 4
00404370 33c0                     xor eax, eax
00404372 5d                       pop ebp
00404373 5f                       pop edi
00404374 5e                       pop esi
00404375 5b                       pop ebx
00404376 83c418                   add esp, 0x18
00404379 c3                       ret 
0040437a 833d5c64400000           cmp dword ptr [0x40645c], 0
00404381 7419                     je 0x40439c
00404383 e8e8000000               call 0x404470
00404388 6a19                     push 0x19
0040438a e8f1f3ffff               call 0x403780
0040438f 83c404                   add esp, 4
00404392 33c0                     xor eax, eax
00404394 5d                       pop ebp
00404395 5f                       pop edi
00404396 5e                       pop esi
00404397 5b                       pop ebx
00404398 83c418                   add esp, 0x18
0040439b c3                       ret 
0040439c 6a19                     push 0x19
0040439e e8ddf3ffff               call 0x403780
004043a3 83c404                   add esp, 4
004043a6 b8ffffffff               mov eax, 0xffffffff
004043ab 5d                       pop ebp
004043ac 5f                       pop edi
004043ad 5e                       pop esi
004043ae 5b                       pop ebx
004043af 83c418                   add esp, 0x18
004043b2 c3                       ret 

; FUNCTION 004043c0
004043c0 c7055c64400000000000     mov dword ptr [0x40645c], 0
004043ca 8b442404                 mov eax, dword ptr [esp + 4]
004043ce 83f8fe                   cmp eax, -2
004043d1 7510                     jne 0x4043e3
004043d3 c7055c64400001000000     mov dword ptr [0x40645c], 1
004043dd ff2514934000             jmp dword ptr [0x409314]
004043e3 83f8fd                   cmp eax, -3
004043e6 7510                     jne 0x4043f8
004043e8 c7055c64400001000000     mov dword ptr [0x40645c], 1
004043f2 ff2518934000             jmp dword ptr [0x409318]
004043f8 83f8fc                   cmp eax, -4
004043fb 750f                     jne 0x40440c
004043fd c7055c64400001000000     mov dword ptr [0x40645c], 1
00404407 a168624000               mov eax, dword ptr [0x406268]
0040440c c3                       ret 

; FUNCTION 00404470
00404470 57                       push edi
00404471 33c0                     xor eax, eax
00404473 bf40634000               mov edi, 0x406340
00404478 b940000000               mov ecx, 0x40
0040447d f3ab                     rep stosd dword ptr es:[edi], eax
0040447f aa                       stosb byte ptr es:[edi], al
00404480 a350644000               mov dword ptr [0x406450], eax
00404485 b950644000               mov ecx, 0x406450
0040448a 5f                       pop edi
0040448b a344644000               mov dword ptr [0x406444], eax
00404490 a348644000               mov dword ptr [0x406448], eax
00404495 894104                   mov dword ptr [ecx + 4], eax
00404498 894108                   mov dword ptr [ecx + 8], eax
0040449b c3                       ret 

; FUNCTION 00405799
00405799 2e8bc0                   mov eax, eax
0040579c fd                       std 
0040579d 03f1                     add esi, ecx
0040579f 03f9                     add edi, ecx
004057a1 f7c703000000             test edi, 3
004057a7 755f                     jne 0x405808
004057a9 8bd1                     mov edx, ecx
004057ab 83e203                   and edx, 3
004057ae 83ee04                   sub esi, 4
004057b1 83ef04                   sub edi, 4
004057b4 c1e902                   shr ecx, 2
004057b7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004057b9 ff2495c0574000           jmp dword ptr [edx*4 + 0x4057c0]
004057d0 668b4602                 mov ax, word ptr [esi + 2]
004057d4 66894702                 mov word ptr [edi + 2], ax
004057d8 8a4601                   mov al, byte ptr [esi + 1]
004057db 884701                   mov byte ptr [edi + 1], al
004057de fc                       cld 
004057df 8b4508                   mov eax, dword ptr [ebp + 8]
004057e2 5e                       pop esi
004057e3 5f                       pop edi
004057e4 c9                       leave 
004057e5 c3                       ret 
004057f8 8a4603                   mov al, byte ptr [esi + 3]
004057fb 884703                   mov byte ptr [edi + 3], al
004057fe fc                       cld 
004057ff 8b4508                   mov eax, dword ptr [ebp + 8]
00405802 5e                       pop esi
00405803 5f                       pop edi
00405804 c9                       leave 
00405805 c3                       ret 

; FUNCTION 00405806
00405806 8bc0                     mov eax, eax
00405808 4e                       dec esi
00405809 4f                       dec edi
0040580a 83f90c                   cmp ecx, 0xc
0040580d 7625                     jbe 0x405834
0040580f f7da                     neg edx
00405811 83e203                   and edx, 3
00405814 2bca                     sub ecx, edx
00405816 8bc1                     mov eax, ecx
00405818 8bca                     mov ecx, edx
0040581a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040581c 8bc8                     mov ecx, eax
0040581e 83e003                   and eax, 3
00405821 83ee03                   sub esi, 3
00405824 83ef03                   sub edi, 3
00405827 c1e902                   shr ecx, 2
0040582a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040582c ff2485c0574000           jmp dword ptr [eax*4 + 0x4057c0]
00405834 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00405836 fc                       cld 
00405837 8b4508                   mov eax, dword ptr [ebp + 8]
0040583a 5e                       pop esi
0040583b 5f                       pop edi
0040583c c9                       leave 
0040583d c3                       ret 

; FUNCTION 00405d7c
00405d7c ff25dc924000             jmp dword ptr [0x4092dc]
