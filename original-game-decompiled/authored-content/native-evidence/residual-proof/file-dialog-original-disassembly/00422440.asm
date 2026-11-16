00422440 6aff                     push -1
00422442 6806ac7e00               push 0x7eac06
00422447 64a100000000             mov eax, dword ptr fs:[0]
0042244d 50                       push eax
0042244e 64892500000000           mov dword ptr fs:[0], esp
00422455 81ec78050000             sub esp, 0x578
0042245b 53                       push ebx
0042245c 55                       push ebp
0042245d 56                       push esi
0042245e 57                       push edi
0042245f 6a01                     push 1
00422461 8d4c2458                 lea ecx, [esp + 0x58]
00422465 e8b6d40300               call 0x45f920
0042246a 6a01                     push 1
0042246c 8d4c2424                 lea ecx, [esp + 0x24]
00422470 c784249405000000000000   mov dword ptr [esp + 0x594], 0
0042247b e8a0d40300               call 0x45f920
00422480 68ad020000               push 0x2ad
00422485 8d4c2424                 lea ecx, [esp + 0x24]
00422489 c684249405000001         mov byte ptr [esp + 0x594], 1
00422491 e83ad60300               call 0x45fad0
00422496 8bb4249c050000           mov esi, dword ptr [esp + 0x59c]
0042249d 8b4e24                   mov ecx, dword ptr [esi + 0x24]
004224a0 85c9                     test ecx, ecx
004224a2 740a                     je 0x4224ae
004224a4 8b01                     mov eax, dword ptr [ecx]
004224a6 ff5030                   call dword ptr [eax + 0x30]
004224a9 0fbff8                   movsx edi, ax
004224ac eb02                     jmp 0x4224b0
004224ae 33ff                     xor edi, edi
004224b0 8b4624                   mov eax, dword ptr [esi + 0x24]
004224b3 668b4e2a                 mov cx, word ptr [esi + 0x2a]
004224b7 668b5628                 mov dx, word ptr [esi + 0x28]
004224bb 57                       push edi
004224bc 6a00                     push 0
004224be 50                       push eax
004224bf 51                       push ecx
004224c0 52                       push edx
004224c1 8d4c2434                 lea ecx, [esp + 0x34]
004224c5 e876d50300               call 0x45fa40
004224ca 8bac2498050000           mov ebp, dword ptr [esp + 0x598]
004224d1 668b7e28                 mov di, word ptr [esi + 0x28]
004224d5 0fbfc7                   movsx eax, di
004224d8 0fbf4d28                 movsx ecx, word ptr [ebp + 0x28]
004224dc 668b5e2a                 mov bx, word ptr [esi + 0x2a]
004224e0 2bc1                     sub eax, ecx
004224e2 99                       cdq 
004224e3 2bc2                     sub eax, edx
004224e5 0fbf552a                 movsx edx, word ptr [ebp + 0x2a]
004224e9 8bc8                     mov ecx, eax
004224eb 8b6d24                   mov ebp, dword ptr [ebp + 0x24]
004224ee 0fbfc3                   movsx eax, bx
004224f1 2bc2                     sub eax, edx
004224f3 99                       cdq 
004224f4 2bc2                     sub eax, edx
004224f6 0fbfd7                   movsx edx, di
004224f9 d1f9                     sar ecx, 1
004224fb 894c2410                 mov dword ptr [esp + 0x10], ecx
004224ff 2bd1                     sub edx, ecx
00422501 0fbfcb                   movsx ecx, bx
00422504 d1f8                     sar eax, 1
00422506 2bc8                     sub ecx, eax
00422508 89442414                 mov dword ptr [esp + 0x14], eax
0042250c 85ed                     test ebp, ebp
0042250e 89542418                 mov dword ptr [esp + 0x18], edx
00422512 894c241c                 mov dword ptr [esp + 0x1c], ecx
00422516 7412                     je 0x42252a
00422518 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
0042251c 8b5500                   mov edx, dword ptr [ebp]
0042251f 8d442410                 lea eax, [esp + 0x10]
00422523 50                       push eax
00422524 51                       push ecx
00422525 8bcd                     mov ecx, ebp
00422527 ff5218                   call dword ptr [edx + 0x18]
0042252a 68ad020000               push 0x2ad
0042252f 8d4c2458                 lea ecx, [esp + 0x58]
00422533 e898d50300               call 0x45fad0
00422538 8b542444                 mov edx, dword ptr [esp + 0x44]
0042253c 668b462a                 mov ax, word ptr [esi + 0x2a]
00422540 668b7628                 mov si, word ptr [esi + 0x28]
00422544 6a20                     push 0x20
00422546 6a00                     push 0
00422548 52                       push edx
00422549 50                       push eax
0042254a 56                       push esi
0042254b 8d4c2468                 lea ecx, [esp + 0x68]
0042254f e8ecd40300               call 0x45fa40
00422554 a16ca38000               mov eax, dword ptr [0x80a36c]
00422559 83c9ff                   or ecx, 0xffffffff
0042255c 8d9c2488000000           lea ebx, [esp + 0x88]
00422563 8d9070020000             lea edx, [eax + 0x270]
00422569 33c0                     xor eax, eax
0042256b 8bfa                     mov edi, edx
0042256d f2ae                     repne scasb al, byte ptr es:[edi]
0042256f f7d1                     not ecx
00422571 2bf9                     sub edi, ecx
00422573 8bc1                     mov eax, ecx
00422575 8bf7                     mov esi, edi
00422577 8bfb                     mov edi, ebx
00422579 c1e902                   shr ecx, 2
0042257c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042257e 8bc8                     mov ecx, eax
00422580 33c0                     xor eax, eax
00422582 83e103                   and ecx, 3
00422585 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00422587 8bfa                     mov edi, edx
00422589 83c9ff                   or ecx, 0xffffffff
0042258c f2ae                     repne scasb al, byte ptr es:[edi]
0042258e f7d1                     not ecx
00422590 49                       dec ecx
00422591 8bd1                     mov edx, ecx
00422593 83fa44                   cmp edx, 0x44
00422596 7d25                     jge 0x4225bd
00422598 be44000000               mov esi, 0x44
0042259d 8dbc1488000000           lea edi, [esp + edx + 0x88]
004225a4 2bf2                     sub esi, edx
004225a6 b820202020               mov eax, 0x20202020
004225ab 8bce                     mov ecx, esi
004225ad 8bd9                     mov ebx, ecx
004225af c1e902                   shr ecx, 2
004225b2 f3ab                     rep stosd dword ptr es:[edi], eax
004225b4 8bcb                     mov ecx, ebx
004225b6 83e103                   and ecx, 3
004225b9 03d6                     add edx, esi
004225bb f3aa                     rep stosb byte ptr es:[edi], al
004225bd 8d8c2488000000           lea ecx, [esp + 0x88]
004225c4 c684148800000000         mov byte ptr [esp + edx + 0x88], 0
004225cc 51                       push ecx
004225cd 8d94248c010000           lea edx, [esp + 0x18c]
004225d4 6834348000               push 0x803434
004225d9 52                       push edx
004225da e8bfba3b00               call 0x7de09e
004225df 8b356ca38000             mov esi, dword ptr [0x80a36c]
004225e5 a1c0a28000               mov eax, dword ptr [0x80a2c0]
004225ea 8b3dfc027f00             mov edi, dword ptr [0x7f02fc]
004225f0 83c40c                   add esp, 0xc
004225f3 81c6dc010000             add esi, 0x1dc
004225f9 6a40                     push 0x40
004225fb 56                       push esi
004225fc 6a0d                     push 0xd
004225fe 50                       push eax
004225ff ffd7                     call edi
00422601 56                       push esi
00422602 8d8c248c030000           lea ecx, [esp + 0x38c]
00422609 681c348000               push 0x80341c
0042260e 51                       push ecx
0042260f e88aba3b00               call 0x7de09e
00422614 8b356ca38000             mov esi, dword ptr [0x80a36c]
0042261a 8b15c0a28000             mov edx, dword ptr [0x80a2c0]
00422620 83c40c                   add esp, 0xc
00422623 81c6dc010000             add esi, 0x1dc
00422629 6a40                     push 0x40
0042262b 56                       push esi
0042262c 6a0d                     push 0xd
0042262e 52                       push edx
0042262f ffd7                     call edi
00422631 8d842488000000           lea eax, [esp + 0x88]
00422638 8d8c2488010000           lea ecx, [esp + 0x188]
0042263f 50                       push eax
00422640 56                       push esi
00422641 68f4338000               push 0x8033f4
00422646 51                       push ecx
00422647 e852ba3b00               call 0x7de09e
0042264c 8b356ca38000             mov esi, dword ptr [0x80a36c]
00422652 8b15c0a28000             mov edx, dword ptr [0x80a2c0]
00422658 83c410                   add esp, 0x10
0042265b 81c69c010000             add esi, 0x19c
00422661 6a40                     push 0x40
00422663 56                       push esi
00422664 6a05                     push 5
00422666 52                       push edx
00422667 ffd7                     call edi
00422669 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
0042266f 8d842488010000           lea eax, [esp + 0x188]
00422676 8d942488030000           lea edx, [esp + 0x388]
0042267d 50                       push eax
0042267e 52                       push edx
0042267f 6a02                     push 2
00422681 56                       push esi
00422682 6a01                     push 1
00422684 6a01                     push 1
00422686 8d44246c                 lea eax, [esp + 0x6c]
0042268a 6a01                     push 1
0042268c 50                       push eax
0042268d 8bf9                     mov edi, ecx
0042268f e8ecc40200               call 0x44eb80
00422694 50                       push eax
00422695 8bcf                     mov ecx, edi
00422697 e8f4bf0200               call 0x44e690
0042269c 8d4c2450                 lea ecx, [esp + 0x50]
004226a0 c684249005000000         mov byte ptr [esp + 0x590], 0
004226a8 e813d30300               call 0x45f9c0
004226ad 8d4c2450                 lea ecx, [esp + 0x50]
004226b1 e8fa550500               call 0x477cb0
004226b6 8d8c2484000000           lea ecx, [esp + 0x84]
004226bd c7842490050000ffffffff   mov dword ptr [esp + 0x590], 0xffffffff
004226c8 e8f3d20300               call 0x45f9c0
004226cd 8d8c2484000000           lea ecx, [esp + 0x84]
004226d4 e8d7550500               call 0x477cb0
004226d9 8b8c2488050000           mov ecx, dword ptr [esp + 0x588]
004226e0 5f                       pop edi
004226e1 5e                       pop esi
004226e2 5d                       pop ebp
004226e3 5b                       pop ebx
004226e4 64890d00000000           mov dword ptr fs:[0], ecx
004226eb 81c484050000             add esp, 0x584
004226f1 c3                       ret 
