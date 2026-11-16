; FUNCTION 00401270
00401270 81ec28020000             sub esp, 0x228
00401276 53                       push ebx
00401277 55                       push ebp
00401278 56                       push esi
00401279 57                       push edi
0040127a 68acef4000               push 0x40efac
0040127f e85cffffff               call 0x4011e0
00401284 8b2d1cd04000             mov ebp, dword ptr [0x40d01c]
0040128a 83c404                   add esp, 4
0040128d 8d442430                 lea eax, [esp + 0x30]
00401291 68acef4000               push 0x40efac
00401296 50                       push eax
00401297 ffd5                     call ebp
00401299 8b1d18d04000             mov ebx, dword ptr [0x40d018]
0040129f 8d4c2430                 lea ecx, [esp + 0x30]
004012a3 51                       push ecx
004012a4 ffd3                     call ebx
004012a6 807c042f5c               cmp byte ptr [esp + eax + 0x2f], 0x5c
004012ab 7410                     je 0x4012bd
004012ad 8d542430                 lea edx, [esp + 0x30]
004012b1 6880e04000               push 0x40e080
004012b6 52                       push edx
004012b7 ff1524d04000             call dword ptr [0x40d024]
004012bd 68acef4000               push 0x40efac
004012c2 e839feffff               call 0x401100
004012c7 83c404                   add esp, 4
004012ca 85c0                     test eax, eax
004012cc 740e                     je 0x4012dc
004012ce 68b8f14000               push 0x40f1b8
004012d3 68acef4000               push 0x40efac
004012d8 ffd5                     call ebp
004012da eb0d                     jmp 0x4012e9
004012dc 68acef4000               push 0x40efac
004012e1 e89afeffff               call 0x401180
004012e6 83c404                   add esp, 4
004012e9 8b3d40d14000             mov edi, dword ptr [0x40d140]
004012ef 33f6                     xor esi, esi
004012f1 8d4c2410                 lea ecx, [esp + 0x10]
004012f5 8bc6                     mov eax, esi
004012f7 6a0a                     push 0xa
004012f9 51                       push ecx
004012fa 50                       push eax
004012fb 46                       inc esi
004012fc e84fbb0000               call 0x40ce50
00401301 83c40c                   add esp, 0xc
00401304 8d542410                 lea edx, [esp + 0x10]
00401308 52                       push edx
00401309 ffd3                     call ebx
0040130b 83f801                   cmp eax, 1
0040130e 7511                     jne 0x401321
00401310 8d442410                 lea eax, [esp + 0x10]
00401314 8d4c2430                 lea ecx, [esp + 0x30]
00401318 50                       push eax
00401319 51                       push ecx
0040131a 6874e04000               push 0x40e074
0040131f eb40                     jmp 0x401361
00401321 83f802                   cmp eax, 2
00401324 7511                     jne 0x401337
00401326 8d442410                 lea eax, [esp + 0x10]
0040132a 8d4c2430                 lea ecx, [esp + 0x30]
0040132e 50                       push eax
0040132f 51                       push ecx
00401330 6868e04000               push 0x40e068
00401335 eb2a                     jmp 0x401361
00401337 83f803                   cmp eax, 3
0040133a 7511                     jne 0x40134d
0040133c 8d442410                 lea eax, [esp + 0x10]
00401340 8d4c2430                 lea ecx, [esp + 0x30]
00401344 50                       push eax
00401345 51                       push ecx
00401346 685ce04000               push 0x40e05c
0040134b eb14                     jmp 0x401361
0040134d 83f804                   cmp eax, 4
00401350 7536                     jne 0x401388
00401352 8d442410                 lea eax, [esp + 0x10]
00401356 8d4c2430                 lea ecx, [esp + 0x30]
0040135a 50                       push eax
0040135b 51                       push ecx
0040135c 6850e04000               push 0x40e050
00401361 8d942440010000           lea edx, [esp + 0x140]
00401368 52                       push edx
00401369 ffd7                     call edi
0040136b 83c410                   add esp, 0x10
0040136e 8d842434010000           lea eax, [esp + 0x134]
00401375 50                       push eax
00401376 e845fdffff               call 0x4010c0
0040137b 83c404                   add esp, 4
0040137e 85c0                     test eax, eax
00401380 0f856bffffff             jne 0x4012f1
00401386 eb17                     jmp 0x40139f
00401388 8d4c2430                 lea ecx, [esp + 0x30]
0040138c 8d942434010000           lea edx, [esp + 0x134]
00401393 51                       push ecx
00401394 6844e04000               push 0x40e044
00401399 52                       push edx
0040139a ffd7                     call edi
0040139c 83c40c                   add esp, 0xc
0040139f 8b8c243c020000           mov ecx, dword ptr [esp + 0x23c]
004013a6 8d842434010000           lea eax, [esp + 0x134]
004013ad 50                       push eax
004013ae 51                       push ecx
004013af ffd5                     call ebp
004013b1 5f                       pop edi
004013b2 5e                       pop esi
004013b3 5d                       pop ebp
004013b4 5b                       pop ebx
004013b5 81c428020000             add esp, 0x228
004013bb c3                       ret 

; FUNCTION 00402550
00402550 57                       push edi
00402551 56                       push esi
00402552 55                       push ebp
00402553 53                       push ebx
00402554 81ec8c000000             sub esp, 0x8c
0040255a be3c004100               mov esi, 0x41003c
0040255f 8d442408                 lea eax, [esp + 8]
00402563 8bf8                     mov edi, eax
00402565 b90e000000               mov ecx, 0xe
0040256a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040256c a4                       movsb byte ptr es:[edi], byte ptr [esi]
0040256d a4                       movsb byte ptr es:[edi], byte ptr [esi]
0040256e 8d7c2444                 lea edi, [esp + 0x44]
00402572 be00004100               mov esi, 0x410000
00402577 b90f000000               mov ecx, 0xf
0040257c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040257e 33c0                     xor eax, eax
00402580 a3c8f44000               mov dword ptr [0x40f4c8], eax
00402585 a3c4f44000               mov dword ptr [0x40f4c4], eax
0040258a a340f54000               mov dword ptr [0x40f540], eax
0040258f 33db                     xor ebx, ebx
00402591 33d2                     xor edx, edx
00402593 a19cf54000               mov eax, dword ptr [0x40f59c]
00402598 b901000000               mov ecx, 1
0040259d 66891458                 mov word ptr [eax + ebx*2], dx
004025a1 0fbf445c08               movsx eax, word ptr [esp + ebx*2 + 8]
004025a6 8be9                     mov ebp, ecx
004025a8 8bc8                     mov ecx, eax
004025aa 33c0                     xor eax, eax
004025ac d3e5                     shl ebp, cl
004025ae 85ed                     test ebp, ebp
004025b0 7e3b                     jle 0x4025ed
004025b2 899c2480000000           mov dword ptr [esp + 0x80], ebx
004025b9 8bd8                     mov ebx, eax
004025bb 90                       nop 
004025bc 8d742600                 lea esi, [esi]
004025c0 a194f54000               mov eax, dword ptr [0x40f594]
004025c5 8b8c2480000000           mov ecx, dword ptr [esp + 0x80]
004025cc bd01000000               mov ebp, 1
004025d1 880c02                   mov byte ptr [edx + eax], cl
004025d4 0fbf4c4c08               movsx ecx, word ptr [esp + ecx*2 + 8]
004025d9 43                       inc ebx
004025da 42                       inc edx
004025db 8bc3                     mov eax, ebx
004025dd 0fb7c0                   movzx eax, ax
004025e0 d3e5                     shl ebp, cl
004025e2 3bc5                     cmp eax, ebp
004025e4 7cda                     jl 0x4025c0
004025e6 8b9c2480000000           mov ebx, dword ptr [esp + 0x80]
004025ed 43                       inc ebx
004025ee 83fb1c                   cmp ebx, 0x1c
004025f1 7ca0                     jl 0x402593
004025f3 a194f54000               mov eax, dword ptr [0x40f594]
004025f8 33c9                     xor ecx, ecx
004025fa 885c10ff                 mov byte ptr [eax + edx - 1], bl
004025fe 33db                     xor ebx, ebx
00402600 8bd1                     mov edx, ecx
00402602 a198f54000               mov eax, dword ptr [0x40f598]
00402607 b901000000               mov ecx, 1
0040260c 66891458                 mov word ptr [eax + ebx*2], dx
00402610 0fbf445c44               movsx eax, word ptr [esp + ebx*2 + 0x44]
00402615 8be9                     mov ebp, ecx
00402617 8bc8                     mov ecx, eax
00402619 33c0                     xor eax, eax
0040261b d3e5                     shl ebp, cl
0040261d 85ed                     test ebp, ebp
0040261f 7e3c                     jle 0x40265d
00402621 899c2484000000           mov dword ptr [esp + 0x84], ebx
00402628 8bd8                     mov ebx, eax
0040262a 8db600000000             lea esi, [esi]
00402630 a190f54000               mov eax, dword ptr [0x40f590]
00402635 8b8c2484000000           mov ecx, dword ptr [esp + 0x84]
0040263c bd01000000               mov ebp, 1
00402641 880c02                   mov byte ptr [edx + eax], cl
00402644 0fbf4c4c44               movsx ecx, word ptr [esp + ecx*2 + 0x44]
00402649 43                       inc ebx
0040264a 42                       inc edx
0040264b 8bc3                     mov eax, ebx
0040264d 0fb7c0                   movzx eax, ax
00402650 d3e5                     shl ebp, cl
00402652 3bc5                     cmp eax, ebp
00402654 7cda                     jl 0x402630
00402656 8b9c2484000000           mov ebx, dword ptr [esp + 0x84]
0040265d 43                       inc ebx
0040265e 83fb10                   cmp ebx, 0x10
00402661 7c9f                     jl 0x402602
00402663 8bca                     mov ecx, edx
00402665 8bc3                     mov eax, ebx
00402667 0fb7d1                   movzx edx, cx
0040266a c1ea07                   shr edx, 7
0040266d 83fb1e                   cmp ebx, 0x1e
00402670 0f8d6a000000             jge 0x4026e0
00402676 0fb7ca                   movzx ecx, dx
00402679 8b2d98f54000             mov ebp, dword ptr [0x40f598]
0040267f c1e107                   shl ecx, 7
00402682 be01000000               mov esi, 1
00402687 66894c5d00               mov word ptr [ebp + ebx*2], cx
0040268c 0fbf4c5c44               movsx ecx, word ptr [esp + ebx*2 + 0x44]
00402691 33ed                     xor ebp, ebp
00402693 83c1f9                   add ecx, -7
00402696 d3e6                     shl esi, cl
00402698 85f6                     test esi, esi
0040269a 7e3b                     jle 0x4026d7
0040269c 89842480000000           mov dword ptr [esp + 0x80], eax
004026a3 a190f54000               mov eax, dword ptr [0x40f590]
004026a8 8b8c2480000000           mov ecx, dword ptr [esp + 0x80]
004026af be01000000               mov esi, 1
004026b4 888c0200010000           mov byte ptr [edx + eax + 0x100], cl
004026bb 0fbf4c5c44               movsx ecx, word ptr [esp + ebx*2 + 0x44]
004026c0 45                       inc ebp
004026c1 42                       inc edx
004026c2 8bc5                     mov eax, ebp
004026c4 0fb7c0                   movzx eax, ax
004026c7 83c1f9                   add ecx, -7
004026ca d3e6                     shl esi, cl
004026cc 3bc6                     cmp eax, esi
004026ce 7cd3                     jl 0x4026a3
004026d0 8b842480000000           mov eax, dword ptr [esp + 0x80]
004026d7 40                       inc eax
004026d8 0fbfd8                   movsx ebx, ax
004026db 83fb1e                   cmp ebx, 0x1e
004026de 7c96                     jl 0x402676
004026e0 b8f0ffffff               mov eax, 0xfffffff0
004026e5 33c9                     xor ecx, ecx
004026e7 8bf6                     mov esi, esi
004026e9 8dbc2700000000           lea edi, [edi]
004026f0 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
004026f6 66894c4220               mov word ptr [edx + eax*2 + 0x20], cx
004026fb 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402701 66894c4222               mov word ptr [edx + eax*2 + 0x22], cx
00402706 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
0040270c 66894c4224               mov word ptr [edx + eax*2 + 0x24], cx
00402711 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402717 66894c4226               mov word ptr [edx + eax*2 + 0x26], cx
0040271c 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402722 66894c4228               mov word ptr [edx + eax*2 + 0x28], cx
00402727 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
0040272d 66894c422a               mov word ptr [edx + eax*2 + 0x2a], cx
00402732 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402738 66894c422c               mov word ptr [edx + eax*2 + 0x2c], cx
0040273d 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402743 66894c422e               mov word ptr [edx + eax*2 + 0x2e], cx
00402748 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
0040274e 66894c4230               mov word ptr [edx + eax*2 + 0x30], cx
00402753 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402759 66894c4232               mov word ptr [edx + eax*2 + 0x32], cx
0040275e 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402764 66894c4234               mov word ptr [edx + eax*2 + 0x34], cx
00402769 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
0040276f 66894c4236               mov word ptr [edx + eax*2 + 0x36], cx
00402774 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
0040277a 66894c4238               mov word ptr [edx + eax*2 + 0x38], cx
0040277f 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402785 66894c423a               mov word ptr [edx + eax*2 + 0x3a], cx
0040278a 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
00402790 66894c423c               mov word ptr [edx + eax*2 + 0x3c], cx
00402795 8b15a0f54000             mov edx, dword ptr [0x40f5a0]
0040279b 66894c423e               mov word ptr [edx + eax*2 + 0x3e], cx
004027a0 83c010                   add eax, 0x10
004027a3 33d2                     xor edx, edx
004027a5 bb08000000               mov ebx, 8
004027aa 8db600000000             lea esi, [esi]
004027b0 a1acf54000               mov eax, dword ptr [0x40f5ac]
004027b5 66895c9002               mov word ptr [eax + edx*4 + 2], bx
004027ba a1a0f54000               mov eax, dword ptr [0x40f5a0]
004027bf 0fb74810                 movzx ecx, word ptr [eax + 0x10]
004027c3 41                       inc ecx
004027c4 66894810                 mov word ptr [eax + 0x10], cx
004027c8 a1acf54000               mov eax, dword ptr [0x40f5ac]
004027cd 66895c9006               mov word ptr [eax + edx*4 + 6], bx
004027d2 a1a0f54000               mov eax, dword ptr [0x40f5a0]
004027d7 83c202                   add edx, 2
004027da 0fb74810                 movzx ecx, word ptr [eax + 0x10]
004027de 41                       inc ecx
004027df 81fa8f000000             cmp edx, 0x8f
004027e5 66894810                 mov word ptr [eax + 0x10], cx
004027e9 7ec5                     jle 0x4027b0
004027eb 81faff000000             cmp edx, 0xff
004027f1 7f30                     jg 0x402823
004027f3 bb09000000               mov ebx, 9
004027f8 90                       nop 
004027f9 8db42600000000           lea esi, [esi]
00402800 a1acf54000               mov eax, dword ptr [0x40f5ac]
00402805 66895c9002               mov word ptr [eax + edx*4 + 2], bx
0040280a a1a0f54000               mov eax, dword ptr [0x40f5a0]
0040280f 42                       inc edx
00402810 0fb74812                 movzx ecx, word ptr [eax + 0x12]
00402814 41                       inc ecx
00402815 66894812                 mov word ptr [eax + 0x12], cx
00402819 0fb7c2                   movzx eax, dx
0040281c 3dff000000               cmp eax, 0xff
00402821 7edd                     jle 0x402800
00402823 0fb7c2                   movzx eax, dx
00402826 3d17010000               cmp eax, 0x117
0040282b 7f28                     jg 0x402855
0040282d bb07000000               mov ebx, 7
00402832 a1acf54000               mov eax, dword ptr [0x40f5ac]
00402837 66895c9002               mov word ptr [eax + edx*4 + 2], bx
0040283c a1a0f54000               mov eax, dword ptr [0x40f5a0]
00402841 42                       inc edx
00402842 0fb7480e                 movzx ecx, word ptr [eax + 0xe]
00402846 41                       inc ecx
00402847 6689480e                 mov word ptr [eax + 0xe], cx
0040284b 0fb7c2                   movzx eax, dx
0040284e 3d17010000               cmp eax, 0x117
00402853 7edd                     jle 0x402832
00402855 0fb7c2                   movzx eax, dx
00402858 3d1f010000               cmp eax, 0x11f
0040285d 7f34                     jg 0x402893
0040285f bb08000000               mov ebx, 8
00402864 8db600000000             lea esi, [esi]
0040286a 8dbf00000000             lea edi, [edi]
00402870 a1acf54000               mov eax, dword ptr [0x40f5ac]
00402875 66895c9002               mov word ptr [eax + edx*4 + 2], bx
0040287a a1a0f54000               mov eax, dword ptr [0x40f5a0]
0040287f 42                       inc edx
00402880 0fb74810                 movzx ecx, word ptr [eax + 0x10]
00402884 41                       inc ecx
00402885 66894810                 mov word ptr [eax + 0x10], cx
00402889 0fb7c2                   movzx eax, dx
0040288c 3d1f010000               cmp eax, 0x11f
00402891 7edd                     jle 0x402870
00402893 a1acf54000               mov eax, dword ptr [0x40f5ac]
00402898 ba1f010000               mov edx, 0x11f
0040289d 890424                   mov dword ptr [esp], eax
004028a0 6689542404               mov word ptr [esp + 4], dx
004028a5 e826330000               call 0x405bd0
004028aa 33db                     xor ebx, ebx
004028ac bd05000000               mov ebp, 5
004028b1 a1b4f54000               mov eax, dword ptr [0x40f5b4]
004028b6 66891c24                 mov word ptr [esp], bx
004028ba 66896c9802               mov word ptr [eax + ebx*4 + 2], bp
004028bf 66896c2404               mov word ptr [esp + 4], bp
004028c4 e8b7320000               call 0x405b80
004028c9 8b15b4f54000             mov edx, dword ptr [0x40f5b4]
004028cf 6689049a                 mov word ptr [edx + ebx*4], ax
004028d3 43                       inc ebx
004028d4 83fb1e                   cmp ebx, 0x1e
004028d7 7cd8                     jl 0x4028b1
004028d9 b80080ffff               mov eax, 0xffff8000
004028de 33c9                     xor ecx, ecx
004028e0 8b157cf54000             mov edx, dword ptr [0x40f57c]
004028e6 66898c4200000100         mov word ptr [edx + eax*2 + 0x10000], cx
004028ee 8b157cf54000             mov edx, dword ptr [0x40f57c]
004028f4 66898c4202000100         mov word ptr [edx + eax*2 + 0x10002], cx
004028fc 83c002                   add eax, 2
004028ff 75df                     jne 0x4028e0
00402901 b80080ffff               mov eax, 0xffff8000
00402906 33c9                     xor ecx, ecx
00402908 90                       nop 
00402909 8db42600000000           lea esi, [esi]
00402910 8b1578f54000             mov edx, dword ptr [0x40f578]
00402916 66898c4200000100         mov word ptr [edx + eax*2 + 0x10000], cx
0040291e 8b1578f54000             mov edx, dword ptr [0x40f578]
00402924 66898c4202000100         mov word ptr [edx + eax*2 + 0x10002], cx
0040292c 83c002                   add eax, 2
0040292f 75df                     jne 0x402910
00402931 b8c3fdffff               mov eax, 0xfffffdc3
00402936 33c9                     xor ecx, ecx
00402938 90                       nop 
00402939 8db42600000000           lea esi, [esi]
00402940 8b1588f54000             mov edx, dword ptr [0x40f588]
00402946 66898c427a040000         mov word ptr [edx + eax*2 + 0x47a], cx
0040294e 8b1588f54000             mov edx, dword ptr [0x40f588]
00402954 66898c427c040000         mov word ptr [edx + eax*2 + 0x47c], cx
0040295c 8b1588f54000             mov edx, dword ptr [0x40f588]
00402962 66898c427e040000         mov word ptr [edx + eax*2 + 0x47e], cx
0040296a 83c003                   add eax, 3
0040296d 75d1                     jne 0x402940
0040296f bac3fdffff               mov edx, 0xfffffdc3
00402974 32c0                     xor al, al
00402976 8d7600                   lea esi, [esi]
00402979 8dbc2700000000           lea edi, [edi]
00402980 8b0d8cf54000             mov ecx, dword ptr [0x40f58c]
00402986 88840a3d020000           mov byte ptr [edx + ecx + 0x23d], al
0040298d 8b0d8cf54000             mov ecx, dword ptr [0x40f58c]
00402993 88840a3e020000           mov byte ptr [edx + ecx + 0x23e], al
0040299a 8b0d8cf54000             mov ecx, dword ptr [0x40f58c]
004029a0 88840a3f020000           mov byte ptr [edx + ecx + 0x23f], al
004029a7 83c203                   add edx, 3
004029aa 75d4                     jne 0x402980
004029ac 33c0                     xor eax, eax
004029ae 8b15a8f54000             mov edx, dword ptr [0x40f5a8]
004029b4 a340f54000               mov dword ptr [0x40f540], eax
004029b9 66a332f54000             mov word ptr [0x40f532], ax
004029bf 66a32cf54000             mov word ptr [0x40f52c], ax
004029c5 a324f54000               mov dword ptr [0x40f524], eax
004029ca 66a312f54000             mov word ptr [0x40f512], ax
004029d0 66a30cf54000             mov word ptr [0x40f50c], ax
004029d6 66a3f2f44000             mov word ptr [0x40f4f2], ax
004029dc a3d4f44000               mov dword ptr [0x40f4d4], eax
004029e1 a2d0f44000               mov byte ptr [0x40f4d0], al
004029e6 a1acf54000               mov eax, dword ptr [0x40f5ac]
004029eb b901010000               mov ecx, 0x101
004029f0 8915e0f44000             mov dword ptr [0x40f4e0], edx
004029f6 ba1e010000               mov edx, 0x11e
004029fb a3e4f44000               mov dword ptr [0x40f4e4], eax
00402a00 b80f000000               mov eax, 0xf
00402a05 66890decf44000           mov word ptr [0x40f4ec], cx
00402a0c 668915eef44000           mov word ptr [0x40f4ee], dx
00402a13 8b15b0f54000             mov edx, dword ptr [0x40f5b0]
00402a19 66a310f54000             mov word ptr [0x40f510], ax
00402a1f 66a3f0f44000             mov word ptr [0x40f4f0], ax
00402a25 a1b4f54000               mov eax, dword ptr [0x40f5b4]
00402a2a 891500f54000             mov dword ptr [0x40f500], edx
00402a30 ba1e000000               mov edx, 0x1e
00402a35 a304f54000               mov dword ptr [0x40f504], eax
00402a3a a1b8f54000               mov eax, dword ptr [0x40f5b8]
00402a3f 6689150ef54000           mov word ptr [0x40f50e], dx
00402a46 ba13000000               mov edx, 0x13
00402a4b a320f54000               mov dword ptr [0x40f520], eax
00402a50 b807000000               mov eax, 7
00402a55 6689152ef54000           mov word ptr [0x40f52e], dx
00402a5c c605ccf4400001           mov byte ptr [0x40f4cc], 1
00402a63 66a330f54000             mov word ptr [0x40f530], ax
00402a69 c705e8f44000f0e14000     mov dword ptr [0x40f4e8], 0x40e1f0
00402a73 81c48c000000             add esp, 0x8c
00402a79 c70508f540002ce24000     mov dword ptr [0x40f508], 0x40e22c
00402a83 c70528f5400068e24000     mov dword ptr [0x40f528], 0x40e268
00402a8d 5b                       pop ebx
00402a8e 5d                       pop ebp
00402a8f 5e                       pop esi
00402a90 5f                       pop edi
00402a91 c3                       ret 

; FUNCTION 00402aa0
00402aa0 33c0                     xor eax, eax
00402aa2 c705bcf4400020000000     mov dword ptr [0x40f4bc], 0x20
00402aac a3b8f44000               mov dword ptr [0x40f4b8], eax
00402ab1 a3c0f44000               mov dword ptr [0x40f4c0], eax
00402ab6 c3                       ret 

; FUNCTION 00402ab7
00402ab7 8bf6                     mov esi, esi
00402ab9 8dbc2700000000           lea edi, [edi]

; FUNCTION 00402ac0
00402ac0 53                       push ebx
00402ac1 33c0                     xor eax, eax
00402ac3 a33cf54000               mov dword ptr [0x40f53c], eax
00402ac8 a3a8f44000               mov dword ptr [0x40f4a8], eax
00402acd 66a3b4f44000             mov word ptr [0x40f4b4], ax
00402ad3 8b1dc0f54000             mov ebx, dword ptr [0x40f5c0]
00402ad9 bafeffffff               mov edx, 0xfffffffe
00402ade 8bf6                     mov esi, esi
00402ae0 0fb705b4f44000           movzx eax, word ptr [0x40f4b4]
00402ae7 0fb64c1a02               movzx ecx, byte ptr [edx + ebx + 2]
00402aec c1e005                   shl eax, 5
00402aef 33c1                     xor eax, ecx
00402af1 25ff7f0000               and eax, 0x7fff
00402af6 42                       inc edx
00402af7 66a3b4f44000             mov word ptr [0x40f4b4], ax
00402afd 75e1                     jne 0x402ae0
00402aff e80c260000               call 0x405110
00402b04 5b                       pop ebx
00402b05 c3                       ret 

; FUNCTION 00402d50
00402d50 53                       push ebx
00402d51 83ec20                   sub esp, 0x20
00402d54 a148f54000               mov eax, dword ptr [0x40f548]
00402d59 85c0                     test eax, eax
00402d5b 7405                     je 0x402d62
00402d5d 83c420                   add esp, 0x20
00402d60 5b                       pop ebx
00402d61 c3                       ret 
00402d62 81054cf540000080ffff     add dword ptr [0x40f54c], 0xffff8000
00402d6c b80080ffff               mov eax, 0xffff8000
00402d71 8b157cf54000             mov edx, dword ptr [0x40f57c]
00402d77 0fb78c4200000100         movzx ecx, word ptr [edx + eax*2 + 0x10000]
00402d7f 81f900800000             cmp ecx, 0x8000
00402d85 7c09                     jl 0x402d90
00402d87 81c10080ffff             add ecx, 0xffff8000
00402d8d eb03                     jmp 0x402d92
00402d90 33c9                     xor ecx, ecx
00402d92 66898c4200000100         mov word ptr [edx + eax*2 + 0x10000], cx
00402d9a 40                       inc eax
00402d9b 75d4                     jne 0x402d71
00402d9d b80080ffff               mov eax, 0xffff8000
00402da2 8b1578f54000             mov edx, dword ptr [0x40f578]
00402da8 0fb78c4200000100         movzx ecx, word ptr [edx + eax*2 + 0x10000]
00402db0 81f900800000             cmp ecx, 0x8000
00402db6 7c08                     jl 0x402dc0
00402db8 81c10080ffff             add ecx, 0xffff8000
00402dbe eb02                     jmp 0x402dc2
00402dc0 33c9                     xor ecx, ecx
00402dc2 66898c4200000100         mov word ptr [edx + eax*2 + 0x10000], cx
00402dca 40                       inc eax
00402dcb 75d5                     jne 0x402da2
00402dcd a1c0f54000               mov eax, dword ptr [0x40f5c0]
00402dd2 8b1d6cf54000             mov ebx, dword ptr [0x40f56c]
00402dd8 ba00800000               mov edx, 0x8000
00402ddd 03d0                     add edx, eax
00402ddf b90080ffff               mov ecx, 0xffff8000
00402de4 03cb                     add ecx, ebx
00402de6 891424                   mov dword ptr [esp], edx
00402de9 894c2408                 mov dword ptr [esp + 8], ecx
00402ded 89442404                 mov dword ptr [esp + 4], eax
00402df1 e82af7ffff               call 0x402520
00402df6 a1ccf54000               mov eax, dword ptr [0x40f5cc]
00402dfb 8b15c0f54000             mov edx, dword ptr [0x40f5c0]
00402e01 c744241000800000         mov dword ptr [esp + 0x10], 0x8000
00402e09 0fbf4014                 movsx eax, word ptr [eax + 0x14]
00402e0d 8d941a0080ffff           lea edx, [edx + ebx - 0x8000]
00402e14 66890424                 mov word ptr [esp], ax
00402e18 8d442410                 lea eax, [esp + 0x10]
00402e1c 89542404                 mov dword ptr [esp + 4], edx
00402e20 89442408                 mov dword ptr [esp + 8], eax
00402e24 e807010000               call 0x402f30
00402e29 0fb705acf44000           movzx eax, word ptr [0x40f4ac]
00402e30 8b542410                 mov edx, dword ptr [esp + 0x10]
00402e34 8b0d44f54000             mov ecx, dword ptr [0x40f544]
00402e3a 897c2418                 mov dword ptr [esp + 0x18], edi
00402e3e 8dbc1a0080ffff           lea edi, [edx + ebx - 0x8000]
00402e45 03d1                     add edx, ecx
00402e47 050080ffff               add eax, 0xffff8000
00402e4c 8b0da8f44000             mov ecx, dword ptr [0x40f4a8]
00402e52 66a3acf44000             mov word ptr [0x40f4ac], ax
00402e58 81c10080ffff             add ecx, 0xffff8000
00402e5e 891544f54000             mov dword ptr [0x40f544], edx
00402e64 893d6cf54000             mov dword ptr [0x40f56c], edi
00402e6a c70568f5400000000000     mov dword ptr [0x40f568], 0
00402e74 890da8f44000             mov dword ptr [0x40f4a8], ecx
00402e7a 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00402e7e 83c420                   add esp, 0x20
00402e81 5b                       pop ebx
00402e82 c3                       ret 

; FUNCTION 00402f2d
00402f2d 8d7600                   lea esi, [esi]

; FUNCTION 00402f30
00402f30 55                       push ebp
00402f31 8bec                     mov ebp, esp
00402f33 83ec20                   sub esp, 0x20
00402f36 89742404                 mov dword ptr [esp + 4], esi
00402f3a 891c24                   mov dword ptr [esp], ebx
00402f3d 8b5d10                   mov ebx, dword ptr [ebp + 0x10]
00402f40 33d2                     xor edx, edx
00402f42 8b03                     mov eax, dword ptr [ebx]
00402f44 8945f8                   mov dword ptr [ebp - 8], eax
00402f47 8bc8                     mov ecx, eax
00402f49 a164f54000               mov eax, dword ptr [0x40f564]
00402f4e 3bc8                     cmp ecx, eax
00402f50 7c0d                     jl 0x402f5f
00402f52 8945f8                   mov dword ptr [ebp - 8], eax
00402f55 c70548f5400001000000     mov dword ptr [0x40f548], 1
00402f5f 0fbf7508                 movsx esi, word ptr [ebp + 8]
00402f63 a1ccf54000               mov eax, dword ptr [0x40f5cc]
00402f68 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00402f6b 8b4004                   mov eax, dword ptr [eax + 4]
00402f6e 85c0                     test eax, eax
00402f70 745c                     je 0x402fce
00402f72 83c4f0                   add esp, -0x10
00402f75 8d55f8                   lea edx, [ebp - 8]
00402f78 894c2408                 mov dword ptr [esp + 8], ecx
00402f7c 89542404                 mov dword ptr [esp + 4], edx
00402f80 66893424                 mov word ptr [esp], si
00402f84 ffd0                     call eax
00402f86 8bd0                     mov edx, eax
00402f88 83c410                   add esp, 0x10
00402f8b 0fbfc2                   movsx eax, dx
00402f8e 85c0                     test eax, eax
00402f90 751c                     jne 0x402fae
00402f92 a164f54000               mov eax, dword ptr [0x40f564]
00402f97 8b55f8                   mov edx, dword ptr [ebp - 8]
00402f9a 2bc2                     sub eax, edx
00402f9c a364f54000               mov dword ptr [0x40f564], eax
00402fa1 8913                     mov dword ptr [ebx], edx
00402fa3 8b1c24                   mov ebx, dword ptr [esp]
00402fa6 8b742404                 mov esi, dword ptr [esp + 4]
00402faa 8be5                     mov esp, ebp
00402fac 5d                       pop ebp
00402fad c3                       ret 
00402fae 83c4f8                   add esp, -8
00402fb1 66891520f64000           mov word ptr [0x40f620], dx
00402fb8 c744240400000000         mov dword ptr [esp + 4], 0
00402fc0 c70424e0f54000           mov dword ptr [esp], 0x40f5e0
00402fc7 e8ec460000               call 0x4076b8
00402fce 83c4f4                   add esp, -0xc
00402fd1 8955fc                   mov dword ptr [ebp - 4], edx
00402fd4 894c2404                 mov dword ptr [esp + 4], ecx
00402fd8 8b45f8                   mov eax, dword ptr [ebp - 8]
00402fdb 893424                   mov dword ptr [esp], esi
00402fde 89442408                 mov dword ptr [esp + 8], eax
00402fe2 ff158cd04000             call dword ptr [0x40d08c]
00402fe8 83f8ff                   cmp eax, -1
00402feb 8b55fc                   mov edx, dword ptr [ebp - 4]
00402fee 8945f8                   mov dword ptr [ebp - 8], eax
00402ff1 7598                     jne 0x402f8b
00402ff3 baffffffff               mov edx, 0xffffffff
00402ff8 eb91                     jmp 0x402f8b

; FUNCTION 00402fcc
00402fcc eb32                     jmp 0x403000

; FUNCTION 00403000
00403000 55                       push ebp
00403001 8bec                     mov ebp, esp
00403003 83ec20                   sub esp, 0x20
00403006 89742404                 mov dword ptr [esp + 4], esi
0040300a 891c24                   mov dword ptr [esp], ebx
0040300d 0fbf7508                 movsx esi, word ptr [ebp + 8]
00403011 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
00403014 a160f54000               mov eax, dword ptr [0x40f560]
00403019 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
0040301c 03c1                     add eax, ecx
0040301e 894df8                   mov dword ptr [ebp - 8], ecx
00403021 8b15ccf54000             mov edx, dword ptr [0x40f5cc]
00403027 a360f54000               mov dword ptr [0x40f560], eax
0040302c 8b4208                   mov eax, dword ptr [edx + 8]
0040302f 33d2                     xor edx, edx
00403031 85c0                     test eax, eax
00403033 744b                     je 0x403080
00403035 83c4f0                   add esp, -0x10
00403038 8d55f8                   lea edx, [ebp - 8]
0040303b 895c2408                 mov dword ptr [esp + 8], ebx
0040303f 89542404                 mov dword ptr [esp + 4], edx
00403043 66893424                 mov word ptr [esp], si
00403047 ffd0                     call eax
00403049 8bd0                     mov edx, eax
0040304b 83c410                   add esp, 0x10
0040304e 0fbfc2                   movsx eax, dx
00403051 85c0                     test eax, eax
00403053 750b                     jne 0x403060
00403055 8b1c24                   mov ebx, dword ptr [esp]
00403058 8b742404                 mov esi, dword ptr [esp + 4]
0040305c 8be5                     mov esp, ebp
0040305e 5d                       pop ebp
0040305f c3                       ret 
00403060 83c4f8                   add esp, -8
00403063 66891520f64000           mov word ptr [0x40f620], dx
0040306a c744240400000000         mov dword ptr [esp + 4], 0
00403072 c70424e0f54000           mov dword ptr [esp], 0x40f5e0
00403079 e83a460000               call 0x4076b8
00403080 83c4f4                   add esp, -0xc
00403083 8955fc                   mov dword ptr [ebp - 4], edx
00403086 894c2408                 mov dword ptr [esp + 8], ecx
0040308a 895c2404                 mov dword ptr [esp + 4], ebx
0040308e 893424                   mov dword ptr [esp], esi
00403091 ff1590d04000             call dword ptr [0x40d090]
00403097 3b45f8                   cmp eax, dword ptr [ebp - 8]
0040309a 8b55fc                   mov edx, dword ptr [ebp - 4]
0040309d 7405                     je 0x4030a4
0040309f baffffffff               mov edx, 0xffffffff
004030a4 8945f8                   mov dword ptr [ebp - 8], eax
004030a7 eba5                     jmp 0x40304e

; FUNCTION 004030ec
004030ec 8d742600                 lea esi, [esi]

; FUNCTION 004030f0
004030f0 55                       push ebp
004030f1 8bec                     mov ebp, esp
004030f3 83ec18                   sub esp, 0x18
004030f6 891c24                   mov dword ptr [esp], ebx
004030f9 e892f3ffff               call 0x402490
004030fe 85c0                     test eax, eax
00403100 0f858c000000             jne 0x403192
00403106 a170f54000               mov eax, dword ptr [0x40f570]
0040310b 85c0                     test eax, eax
0040310d 0f8478000000             je 0x40318b
00403113 8b5d08                   mov ebx, dword ptr [ebp + 8]
00403116 85db                     test ebx, ebx
00403118 0f8498000000             je 0x4031b6
0040311e a1ccf54000               mov eax, dword ptr [0x40f5cc]
00403123 83c4f0                   add esp, -0x10
00403126 0fbf4016                 movsx eax, word ptr [eax + 0x16]
0040312a 8b15c4f54000             mov edx, dword ptr [0x40f5c4]
00403130 89542404                 mov dword ptr [esp + 4], edx
00403134 8b1570f54000             mov edx, dword ptr [0x40f570]
0040313a 89542408                 mov dword ptr [esp + 8], edx
0040313e 66890424                 mov word ptr [esp], ax
00403142 e8b9feffff               call 0x403000
00403147 83c410                   add esp, 0x10
0040314a 85db                     test ebx, ebx
0040314c 740c                     je 0x40315a
0040314e c70570f5400000000000     mov dword ptr [0x40f570], 0
00403158 eb31                     jmp 0x40318b
0040315a a170f54000               mov eax, dword ptr [0x40f570]
0040315f 8b15c4f54000             mov edx, dword ptr [0x40f5c4]
00403165 83c4f0                   add esp, -0x10
00403168 03c2                     add eax, edx
0040316a c744240800800000         mov dword ptr [esp + 8], 0x8000
00403172 890424                   mov dword ptr [esp], eax
00403175 89542404                 mov dword ptr [esp + 4], edx
00403179 e8a2f3ffff               call 0x402520
0040317e 83c410                   add esp, 0x10
00403181 c70570f5400000800000     mov dword ptr [0x40f570], 0x8000
0040318b 8b1c24                   mov ebx, dword ptr [esp]
0040318e 8be5                     mov esp, ebp
00403190 5d                       pop ebp
00403191 c3                       ret 
00403192 b8f5ffffff               mov eax, 0xfffffff5
00403197 83c4f8                   add esp, -8
0040319a 66a320f64000             mov word ptr [0x40f620], ax
004031a0 c744240400000000         mov dword ptr [esp + 4], 0
004031a8 c70424e0f54000           mov dword ptr [esp], 0x40f5e0
004031af e804450000               call 0x4076b8
004031b6 050080ffff               add eax, 0xffff8000
004031bb a370f54000               mov dword ptr [0x40f570], eax
004031c0 e959ffffff               jmp 0x40311e

; FUNCTION 004031b4
004031b4 eb1a                     jmp 0x4031d0

; FUNCTION 004031c5
004031c5 8d742600                 lea esi, [esi]
004031c9 8dbc2700000000           lea edi, [edi]

; FUNCTION 004031d0
004031d0 57                       push edi
004031d1 56                       push esi
004031d2 55                       push ebp
004031d3 53                       push ebx
004031d4 0fb77c2414               movzx edi, word ptr [esp + 0x14]
004031d9 83ec20                   sub esp, 0x20
004031dc 0fb705b0f44000           movzx eax, word ptr [0x40f4b0]
004031e3 8b2dc0f54000             mov ebp, dword ptr [0x40f5c0]
004031e9 8b15a8f44000             mov edx, dword ptr [0x40f4a8]
004031ef 0fbf355cf54000           movsx esi, word ptr [0x40f55c]
004031f6 89442418                 mov dword ptr [esp + 0x18], eax
004031fa 8d4c1500                 lea ecx, [ebp + edx]
004031fe 81fafa7e0000             cmp edx, 0x7efa
00403204 0f8ea1010000             jle 0x4033ab
0040320a 8d9a0681ffff             lea ebx, [edx - 0x7efa]
00403210 895c2410                 mov dword ptr [esp + 0x10], ebx
00403214 0fbf1d50f54000           movsx ebx, word ptr [0x40f550]
0040321b 8d942a02010000           lea edx, [edx + ebp + 0x102]
00403222 89542404                 mov dword ptr [esp + 4], edx
00403226 8d50ff                   lea edx, [eax - 1]
00403229 89542408                 mov dword ptr [esp + 8], edx
0040322d 3bc3                     cmp eax, ebx
0040322f 8a7c01ff                 mov bh, byte ptr [ecx + eax - 1]
00403233 8a0401                   mov al, byte ptr [ecx + eax]
00403236 7c03                     jl 0x40323b
00403238 c1fe02                   sar esi, 2
0040323b 8ad8                     mov bl, al
0040323d 896c2414                 mov dword ptr [esp + 0x14], ebp
00403241 894c240c                 mov dword ptr [esp + 0xc], ecx
00403245 8b542414                 mov edx, dword ptr [esp + 0x14]
00403249 8bef                     mov ebp, edi
0040324b 8b442418                 mov eax, dword ptr [esp + 0x18]
0040324f 03d5                     add edx, ebp
00403251 3a1c02                   cmp bl, byte ptr [edx + eax]
00403254 0f8527010000             jne 0x403381
0040325a 8b442408                 mov eax, dword ptr [esp + 8]
0040325e 3a3c02                   cmp bh, byte ptr [edx + eax]
00403261 0f851a010000             jne 0x403381
00403267 8b442414                 mov eax, dword ptr [esp + 0x14]
0040326b 8b54240c                 mov edx, dword ptr [esp + 0xc]
0040326f 8a4c0500                 mov cl, byte ptr [ebp + eax]
00403273 3a0a                     cmp cl, byte ptr [edx]
00403275 8d542803                 lea edx, [eax + ebp + 3]
00403279 0f8502010000             jne 0x403381
0040327f 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
00403283 8a440501                 mov al, byte ptr [ebp + eax + 1]
00403287 3a4101                   cmp al, byte ptr [ecx + 1]
0040328a 0f85f1000000             jne 0x403381
00403290 8b442414                 mov eax, dword ptr [esp + 0x14]
00403294 8a440502                 mov al, byte ptr [ebp + eax + 2]
00403298 3a4102                   cmp al, byte ptr [ecx + 2]
0040329b 0f85e0000000             jne 0x403381
004032a1 8bc1                     mov eax, ecx
004032a3 8d4a01                   lea ecx, [edx + 1]
004032a6 8bd0                     mov edx, eax
004032a8 83c204                   add edx, 4
004032ab 8a4003                   mov al, byte ptr [eax + 3]
004032ae 897c241c                 mov dword ptr [esp + 0x1c], edi
004032b2 8b7c2414                 mov edi, dword ptr [esp + 0x14]
004032b6 3a443d03                 cmp al, byte ptr [ebp + edi + 3]
004032ba 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
004032be 0f8568000000             jne 0x40332c
004032c4 8db600000000             lea esi, [esi]
004032ca 8dbf00000000             lea edi, [edi]
004032d0 8a02                     mov al, byte ptr [edx]
004032d2 42                       inc edx
004032d3 8a21                     mov ah, byte ptr [ecx]
004032d5 41                       inc ecx
004032d6 3ac4                     cmp al, ah
004032d8 7552                     jne 0x40332c
004032da 8bc2                     mov eax, edx
004032dc 42                       inc edx
004032dd 8a00                     mov al, byte ptr [eax]
004032df 3a01                     cmp al, byte ptr [ecx]
004032e1 7549                     jne 0x40332c
004032e3 8bc2                     mov eax, edx
004032e5 42                       inc edx
004032e6 8a00                     mov al, byte ptr [eax]
004032e8 3a4101                   cmp al, byte ptr [ecx + 1]
004032eb 753f                     jne 0x40332c
004032ed 8bc2                     mov eax, edx
004032ef 42                       inc edx
004032f0 8a00                     mov al, byte ptr [eax]
004032f2 3a4102                   cmp al, byte ptr [ecx + 2]
004032f5 7535                     jne 0x40332c
004032f7 8bc2                     mov eax, edx
004032f9 42                       inc edx
004032fa 8a00                     mov al, byte ptr [eax]
004032fc 3a4103                   cmp al, byte ptr [ecx + 3]
004032ff 752b                     jne 0x40332c
00403301 8bc2                     mov eax, edx
00403303 42                       inc edx
00403304 8a00                     mov al, byte ptr [eax]
00403306 3a4104                   cmp al, byte ptr [ecx + 4]
00403309 7521                     jne 0x40332c
0040330b 8bc2                     mov eax, edx
0040330d 42                       inc edx
0040330e 8a00                     mov al, byte ptr [eax]
00403310 3a4105                   cmp al, byte ptr [ecx + 5]
00403313 7517                     jne 0x40332c
00403315 8b442404                 mov eax, dword ptr [esp + 4]
00403319 3bd0                     cmp edx, eax
0040331b 770f                     ja 0x40332c
0040331d 8bc2                     mov eax, edx
0040331f 42                       inc edx
00403320 8a00                     mov al, byte ptr [eax]
00403322 8a6106                   mov ah, byte ptr [ecx + 6]
00403325 83c107                   add ecx, 7
00403328 3ac4                     cmp al, ah
0040332a 74a4                     je 0x4032d0
0040332c 8b442404                 mov eax, dword ptr [esp + 4]
00403330 4a                       dec edx
00403331 b9fefeffff               mov ecx, 0xfffffefe
00403336 03c8                     add ecx, eax
00403338 2bc2                     sub eax, edx
0040333a 8b542418                 mov edx, dword ptr [esp + 0x18]
0040333e 894c240c                 mov dword ptr [esp + 0xc], ecx
00403342 8bca                     mov ecx, edx
00403344 8bd0                     mov edx, eax
00403346 f7da                     neg edx
00403348 8bc1                     mov eax, ecx
0040334a 8bca                     mov ecx, edx
0040334c 81c102010000             add ecx, 0x102
00403352 3bc8                     cmp ecx, eax
00403354 7e2b                     jle 0x403381
00403356 0fbf0558f54000           movsx eax, word ptr [0x40f558]
0040335d 894c2418                 mov dword ptr [esp + 0x18], ecx
00403361 66893dacf44000           mov word ptr [0x40f4ac], di
00403368 3bc8                     cmp ecx, eax
0040336a 7d33                     jge 0x40339f
0040336c 8d8201010000             lea eax, [edx + 0x101]
00403372 8b4c2404                 mov ecx, dword ptr [esp + 4]
00403376 89442408                 mov dword ptr [esp + 8], eax
0040337a 8a7c11ff                 mov bh, byte ptr [ecx + edx - 1]
0040337e 8a1c11                   mov bl, byte ptr [ecx + edx]
00403381 a178f54000               mov eax, dword ptr [0x40f578]
00403386 81e5ff7f0000             and ebp, 0x7fff
0040338c 8b542410                 mov edx, dword ptr [esp + 0x10]
00403390 0fb73c68                 movzx edi, word ptr [eax + ebp*2]
00403394 3bd7                     cmp edx, edi
00403396 7307                     jae 0x40339f
00403398 4e                       dec esi
00403399 0f85a6feffff             jne 0x403245
0040339f 8b442418                 mov eax, dword ptr [esp + 0x18]
004033a3 83c420                   add esp, 0x20
004033a6 5b                       pop ebx
004033a7 5d                       pop ebp
004033a8 5e                       pop esi
004033a9 5f                       pop edi
004033aa c3                       ret 
004033ab 33db                     xor ebx, ebx
004033ad 895c2410                 mov dword ptr [esp + 0x10], ebx
004033b1 e95efeffff               jmp 0x403214

; FUNCTION 004033c0
004033c0 56                       push esi
004033c1 55                       push ebp
004033c2 53                       push ebx
004033c3 83ec18                   sub esp, 0x18
004033c6 0fb71db4f44000           movzx ebx, word ptr [0x40f4b4]
004033cd 32c0                     xor al, al
004033cf 33ed                     xor ebp, ebp
004033d1 8b1544f54000             mov edx, dword ptr [0x40f544]
004033d7 85d2                     test edx, edx
004033d9 88442414                 mov byte ptr [esp + 0x14], al
004033dd b800000000               mov eax, 0
004033e2 66a3acf44000             mov word ptr [0x40f4ac], ax
004033e8 0f842f030000             je 0x40371d
004033ee a1c0f54000               mov eax, dword ptr [0x40f5c0]
004033f3 8b15a8f44000             mov edx, dword ptr [0x40f4a8]
004033f9 c1e305                   shl ebx, 5
004033fc 0fb6441002               movzx eax, byte ptr [eax + edx + 2]
00403401 8b0d7cf54000             mov ecx, dword ptr [0x40f57c]
00403407 33d8                     xor ebx, eax
00403409 81e2ff7f0000             and edx, 0x7fff
0040340f 81e3ff7f0000             and ebx, 0x7fff
00403415 a178f54000               mov eax, dword ptr [0x40f578]
0040341a 8bf0                     mov esi, eax
0040341c 0fb70459                 movzx eax, word ptr [ecx + ebx*2]
00403420 66890456                 mov word ptr [esi + edx*2], ax
00403424 0fb715a8f44000           movzx edx, word ptr [0x40f4a8]
0040342b 8b0d7cf54000             mov ecx, dword ptr [0x40f57c]
00403431 85c0                     test eax, eax
00403433 66891459                 mov word ptr [ecx + ebx*2], dx
00403437 0fb735acf44000           movzx esi, word ptr [0x40f4ac]
0040343e 66892db0f44000           mov word ptr [0x40f4b0], bp
00403445 bd02000000               mov ebp, 2
0040344a 0f8480000000             je 0x4034d0
00403450 0fb715b0f44000           movzx edx, word ptr [0x40f4b0]
00403457 0fbf0d54f54000           movsx ecx, word ptr [0x40f554]
0040345e 3bd1                     cmp edx, ecx
00403460 0f8d71000000             jge 0x4034d7
00403466 8b0da8f44000             mov ecx, dword ptr [0x40f4a8]
0040346c 2bc8                     sub ecx, eax
0040346e 81f9fa7e0000             cmp ecx, 0x7efa
00403474 7761                     ja 0x4034d7
00403476 66890424                 mov word ptr [esp], ax
0040347a e851fdffff               call 0x4031d0
0040347f 8be8                     mov ebp, eax
00403481 a144f54000               mov eax, dword ptr [0x40f544]
00403486 3be8                     cmp ebp, eax
00403488 7602                     jbe 0x40348c
0040348a 8be8                     mov ebp, eax
0040348c 83fd03                   cmp ebp, 3
0040348f 752f                     jne 0x4034c0
00403491 0fb705acf44000           movzx eax, word ptr [0x40f4ac]
00403498 8b15a8f44000             mov edx, dword ptr [0x40f4a8]
0040349e 2bd0                     sub edx, eax
004034a0 81fa00100000             cmp edx, 0x1000
004034a6 0f8ec0020000             jle 0x40376c
004034ac 0fb715b0f44000           movzx edx, word ptr [0x40f4b0]
004034b3 4d                       dec ebp
004034b4 eb21                     jmp 0x4034d7
004034c0 0fb715b0f44000           movzx edx, word ptr [0x40f4b0]
004034c7 eb0e                     jmp 0x4034d7
004034d0 0fb715b0f44000           movzx edx, word ptr [0x40f4b0]
004034d7 83fa03                   cmp edx, 3
004034da 7c08                     jl 0x4034e4
004034dc 3bea                     cmp ebp, edx
004034de 0f86cc000000             jbe 0x4035b0
004034e4 8a442414                 mov al, byte ptr [esp + 0x14]
004034e8 84c0                     test al, al
004034ea 7524                     jne 0x403510
004034ec a1a8f44000               mov eax, dword ptr [0x40f4a8]
004034f1 8b1544f54000             mov edx, dword ptr [0x40f544]
004034f7 40                       inc eax
004034f8 4a                       dec edx
004034f9 a3a8f44000               mov dword ptr [0x40f4a8], eax
004034fe 891544f54000             mov dword ptr [0x40f544], edx
00403504 b001                     mov al, 1
00403506 88442414                 mov byte ptr [esp + 0x14], al
0040350a e9bc010000               jmp 0x4036cb
00403510 a1c0f54000               mov eax, dword ptr [0x40f5c0]
00403515 8b15a8f44000             mov edx, dword ptr [0x40f4a8]
0040351b 8d4c2410                 lea ecx, [esp + 0x10]
0040351f 0fb64410ff               movzx eax, byte ptr [eax + edx - 1]
00403524 894c2408                 mov dword ptr [esp + 8], ecx
00403528 6689442404               mov word ptr [esp + 4], ax
0040352d 33c0                     xor eax, eax
0040352f 66890424                 mov word ptr [esp], ax
00403533 e898190000               call 0x404ed0
00403538 85c0                     test eax, eax
0040353a 0f848a020000             je 0x4037ca
00403540 8b442410                 mov eax, dword ptr [esp + 0x10]
00403544 85c0                     test eax, eax
00403546 7446                     je 0x40358e
00403548 a14cf54000               mov eax, dword ptr [0x40f54c]
0040354d 85c0                     test eax, eax
0040354f 0f8c2b020000             jl 0x403780
00403555 8bd0                     mov edx, eax
00403557 0315c0f54000             add edx, dword ptr [0x40f5c0]
0040355d 8b0da8f44000             mov ecx, dword ptr [0x40f4a8]
00403563 891424                   mov dword ptr [esp], edx
00403566 2bc8                     sub ecx, eax
00403568 c744240800000000         mov dword ptr [esp + 8], 0
00403570 894c2404                 mov dword ptr [esp + 4], ecx
00403574 e8e72d0000               call 0x406360
00403579 0fbfd0                   movsx edx, ax
0040357c 85d2                     test edx, edx
0040357e 0f853f020000             jne 0x4037c3
00403584 a1a8f44000               mov eax, dword ptr [0x40f4a8]
00403589 a34cf54000               mov dword ptr [0x40f54c], eax
0040358e a1a8f44000               mov eax, dword ptr [0x40f4a8]
00403593 8b1544f54000             mov edx, dword ptr [0x40f544]
00403599 40                       inc eax
0040359a 4a                       dec edx
0040359b a3a8f44000               mov dword ptr [0x40f4a8], eax
004035a0 891544f54000             mov dword ptr [0x40f544], edx
004035a6 e920010000               jmp 0x4036cb

; FUNCTION 004035ac
004035ac 8d742600                 lea esi, [esi]
004035b0 a1a8f44000               mov eax, dword ptr [0x40f4a8]
004035b5 83c2fd                   add edx, -3
004035b8 48                       dec eax
004035b9 8d4c2410                 lea ecx, [esp + 0x10]
004035bd 2bc6                     sub eax, esi
004035bf 894c2408                 mov dword ptr [esp + 8], ecx
004035c3 66890424                 mov word ptr [esp], ax
004035c7 6689542404               mov word ptr [esp + 4], dx
004035cc e8ff180000               call 0x404ed0
004035d1 85c0                     test eax, eax
004035d3 0f84de010000             je 0x4037b7
004035d9 0fb705b0f44000           movzx eax, word ptr [0x40f4b0]
004035e0 8b1544f54000             mov edx, dword ptr [0x40f544]
004035e6 b9ffffffff               mov ecx, 0xffffffff
004035eb 03c8                     add ecx, eax
004035ed 83c0fe                   add eax, -2
004035f0 2bd1                     sub edx, ecx
004035f2 66a3b0f44000             mov word ptr [0x40f4b0], ax
004035f8 891544f54000             mov dword ptr [0x40f544], edx
004035fe 8bf6                     mov esi, esi
00403600 a1a8f44000               mov eax, dword ptr [0x40f4a8]
00403605 8b15c0f54000             mov edx, dword ptr [0x40f5c0]
0040360b b901000000               mov ecx, 1
00403610 03c8                     add ecx, eax
00403612 c1e305                   shl ebx, 5
00403615 890da8f44000             mov dword ptr [0x40f4a8], ecx
0040361b 0fb6540203               movzx edx, byte ptr [edx + eax + 3]
00403620 a17cf54000               mov eax, dword ptr [0x40f57c]
00403625 33da                     xor ebx, edx
00403627 81e1ff7f0000             and ecx, 0x7fff
0040362d 81e3ff7f0000             and ebx, 0x7fff
00403633 8b1578f54000             mov edx, dword ptr [0x40f578]
00403639 0fb70458                 movzx eax, word ptr [eax + ebx*2]
0040363d 6689044a                 mov word ptr [edx + ecx*2], ax
00403641 0fb705a8f44000           movzx eax, word ptr [0x40f4a8]
00403648 8b157cf54000             mov edx, dword ptr [0x40f57c]
0040364e 6689045a                 mov word ptr [edx + ebx*2], ax
00403652 0fb705b0f44000           movzx eax, word ptr [0x40f4b0]
00403659 48                       dec eax
0040365a 0fb7d0                   movzx edx, ax
0040365d 66a3b0f44000             mov word ptr [0x40f4b0], ax
00403663 85d2                     test edx, edx
00403665 7599                     jne 0x403600
00403667 a1a8f44000               mov eax, dword ptr [0x40f4a8]
0040366c 8b542410                 mov edx, dword ptr [esp + 0x10]
00403670 40                       inc eax
00403671 85d2                     test edx, edx
00403673 a3a8f44000               mov dword ptr [0x40f4a8], eax
00403678 b000                     mov al, 0
0040367a bd02000000               mov ebp, 2
0040367f 88442414                 mov byte ptr [esp + 0x14], al
00403683 7446                     je 0x4036cb
00403685 a14cf54000               mov eax, dword ptr [0x40f54c]
0040368a 85c0                     test eax, eax
0040368c 0f8cfe000000             jl 0x403790
00403692 8bd0                     mov edx, eax
00403694 0315c0f54000             add edx, dword ptr [0x40f5c0]
0040369a 8b0da8f44000             mov ecx, dword ptr [0x40f4a8]
004036a0 891424                   mov dword ptr [esp], edx
004036a3 2bc8                     sub ecx, eax
004036a5 c744240800000000         mov dword ptr [esp + 8], 0
004036ad 894c2404                 mov dword ptr [esp + 4], ecx
004036b1 e8aa2c0000               call 0x406360
004036b6 0fbfd0                   movsx edx, ax
004036b9 85d2                     test edx, edx
004036bb 0f8515010000             jne 0x4037d6
004036c1 a1a8f44000               mov eax, dword ptr [0x40f4a8]
004036c6 a34cf54000               mov dword ptr [0x40f54c], eax
004036cb a144f54000               mov eax, dword ptr [0x40f544]
004036d0 3d06010000               cmp eax, 0x106
004036d5 7d0e                     jge 0x4036e5
004036d7 8b1548f54000             mov edx, dword ptr [0x40f548]
004036dd 85d2                     test edx, edx
004036df 0f84bb000000             je 0x4037a0
004036e5 85c0                     test eax, eax
004036e7 0f8501fdffff             jne 0x4033ee
004036ed 8a442414                 mov al, byte ptr [esp + 0x14]
004036f1 84c0                     test al, al
004036f3 7428                     je 0x40371d
004036f5 a1c0f54000               mov eax, dword ptr [0x40f5c0]
004036fa 8b15a8f44000             mov edx, dword ptr [0x40f4a8]
00403700 8d4c2410                 lea ecx, [esp + 0x10]
00403704 0fb64410ff               movzx eax, byte ptr [eax + edx - 1]
00403709 894c2408                 mov dword ptr [esp + 8], ecx
0040370d 6689442404               mov word ptr [esp + 4], ax
00403712 33c0                     xor eax, eax
00403714 66890424                 mov word ptr [esp], ax
00403718 e8b3170000               call 0x404ed0
0040371d a14cf54000               mov eax, dword ptr [0x40f54c]
00403722 85c0                     test eax, eax
00403724 0f8c86000000             jl 0x4037b0
0040372a 8bd0                     mov edx, eax
0040372c 0315c0f54000             add edx, dword ptr [0x40f5c0]
00403732 8b0da8f44000             mov ecx, dword ptr [0x40f4a8]
00403738 891424                   mov dword ptr [esp], edx
0040373b 2bc8                     sub ecx, eax
0040373d c744240801000000         mov dword ptr [esp + 8], 1
00403745 894c2404                 mov dword ptr [esp + 4], ecx
00403749 e8122c0000               call 0x406360
0040374e 0fbfd0                   movsx edx, ax
00403751 85d2                     test edx, edx
00403753 7407                     je 0x40375c
00403755 83c418                   add esp, 0x18
00403758 5b                       pop ebx
00403759 5d                       pop ebp
0040375a 5e                       pop esi
0040375b c3                       ret 
0040375c 66891db4f44000           mov word ptr [0x40f4b4], bx
00403763 83c418                   add esp, 0x18
00403766 33c0                     xor eax, eax
00403768 5b                       pop ebx
00403769 5d                       pop ebp
0040376a 5e                       pop esi
0040376b c3                       ret 
0040376c 0fb715b0f44000           movzx edx, word ptr [0x40f4b0]
00403773 e95ffdffff               jmp 0x4034d7
00403780 33d2                     xor edx, edx
00403782 e9d6fdffff               jmp 0x40355d

; FUNCTION 00403787
00403787 8bf6                     mov esi, esi
00403789 8dbc2700000000           lea edi, [edi]
00403790 33d2                     xor edx, edx
00403792 e903ffffff               jmp 0x40369a

; FUNCTION 00403797
00403797 8bf6                     mov esi, esi
00403799 8dbc2700000000           lea edi, [edi]
004037a0 e8abf5ffff               call 0x402d50
004037a5 a144f54000               mov eax, dword ptr [0x40f544]
004037aa e936ffffff               jmp 0x4036e5
004037b0 33d2                     xor edx, edx
004037b2 e97bffffff               jmp 0x403732
004037b7 83c418                   add esp, 0x18
004037ba b8f5ffffff               mov eax, 0xfffffff5
004037bf 5b                       pop ebx
004037c0 5d                       pop ebp
004037c1 5e                       pop esi
004037c2 c3                       ret 
004037c3 83c418                   add esp, 0x18
004037c6 5b                       pop ebx
004037c7 5d                       pop ebp
004037c8 5e                       pop esi
004037c9 c3                       ret 
004037ca 83c418                   add esp, 0x18
004037cd b8f5ffffff               mov eax, 0xfffffff5
004037d2 5b                       pop ebx
004037d3 5d                       pop ebp
004037d4 5e                       pop esi
004037d5 c3                       ret 
004037d6 83c418                   add esp, 0x18
004037d9 5b                       pop ebx
004037da 5d                       pop ebp
004037db 5e                       pop esi
004037dc c3                       ret 

; FUNCTION 00404ed0
00404ed0 57                       push edi
00404ed1 56                       push esi
00404ed2 55                       push ebp
00404ed3 53                       push ebx
00404ed4 56                       push esi
00404ed5 a1c4f44000               mov eax, dword ptr [0x40f4c4]
00404eda 0fbf54241c               movsx edx, word ptr [esp + 0x1c]
00404edf 8bc8                     mov ecx, eax
00404ee1 0fb7442418               movzx eax, word ptr [esp + 0x18]
00404ee6 bb01000000               mov ebx, 1
00404eeb 03d9                     add ebx, ecx
00404eed 8b2d80f54000             mov ebp, dword ptr [0x40f580]
00404ef3 891dc4f44000             mov dword ptr [0x40f4c4], ebx
00404ef9 88540d00                 mov byte ptr [ebp + ecx], dl
00404efd 85c0                     test eax, eax
00404eff 0f84d9010000             je 0x4050de
00404f05 8b0da4f44000             mov ecx, dword ptr [0x40f4a4]
00404f0b 8b1d94f54000             mov ebx, dword ptr [0x40f594]
00404f11 8d4c0a03                 lea ecx, [edx + ecx + 3]
00404f15 8b2da8f54000             mov ebp, dword ptr [0x40f5a8]
00404f1b 890da4f44000             mov dword ptr [0x40f4a4], ecx
00404f21 0fb6141a                 movzx edx, byte ptr [edx + ebx]
00404f25 0fb78c9504040000         movzx ecx, word ptr [ebp + edx*4 + 0x404]
00404f2d 8bda                     mov ebx, edx
00404f2f 8d50ff                   lea edx, [eax - 1]
00404f32 41                       inc ecx
00404f33 66898c9d04040000         mov word ptr [ebp + ebx*4 + 0x404], cx
00404f3b 8b0dc8f44000             mov ecx, dword ptr [0x40f4c8]
00404f41 8b1d84f54000             mov ebx, dword ptr [0x40f584]
00404f47 bd01000000               mov ebp, 1
00404f4c 03e9                     add ebp, ecx
00404f4e 81fa00010000             cmp edx, 0x100
00404f54 892dc8f44000             mov dword ptr [0x40f4c8], ebp
00404f5a 6689144b                 mov word ptr [ebx + ecx*2], dx
00404f5e 7d0d                     jge 0x404f6d
00404f60 8b0d90f54000             mov ecx, dword ptr [0x40f590]
00404f66 0fb65c01ff               movzx ebx, byte ptr [ecx + eax - 1]
00404f6b eb13                     jmp 0x404f80
00404f6d 8b0d90f54000             mov ecx, dword ptr [0x40f590]
00404f73 8bda                     mov ebx, edx
00404f75 c1fb07                   sar ebx, 7
00404f78 0fb69c0b00010000         movzx ebx, byte ptr [ebx + ecx + 0x100]
00404f80 81fa00010000             cmp edx, 0x100
00404f86 7d07                     jge 0x404f8f
00404f88 0fb64401ff               movzx eax, byte ptr [ecx + eax - 1]
00404f8d eb0b                     jmp 0x404f9a
00404f8f c1fa07                   sar edx, 7
00404f92 0fb6840a00010000         movzx eax, byte ptr [edx + ecx + 0x100]
00404f9a 8b15b0f54000             mov edx, dword ptr [0x40f5b0]
00404fa0 0fb71c9a                 movzx ebx, word ptr [edx + ebx*4]
00404fa4 43                       inc ebx
00404fa5 66891c82                 mov word ptr [edx + eax*4], bx
00404fa9 0fb605ccf44000           movzx eax, byte ptr [0x40f4cc]
00404fb0 03c0                     add eax, eax
00404fb2 0fb6c0                   movzx eax, al
00404fb5 a2ccf44000               mov byte ptr [0x40f4cc], al
00404fba 85c0                     test eax, eax
00404fbc 0f84e8000000             je 0x4050aa
00404fc2 a1c4f44000               mov eax, dword ptr [0x40f4c4]
00404fc7 8b742420                 mov esi, dword ptr [esp + 0x20]
00404fcb a9ff0f0000               test eax, 0xfff
00404fd0 0f85a6000000             jne 0x40507c
00404fd6 03c0                     add eax, eax
00404fd8 8b3da8f44000             mov edi, dword ptr [0x40f4a8]
00404fde 03c0                     add eax, eax
00404fe0 8b154cf54000             mov edx, dword ptr [0x40f54c]
00404fe6 8bd8                     mov ebx, eax
00404fe8 03db                     add ebx, ebx
00404fea 2bfa                     sub edi, edx
00404fec e84fd4ffff               call 0x402440
00404ff1 85c0                     test eax, eax
00404ff3 740a                     je 0x404fff
00404ff5 83c404                   add esp, 4
00404ff8 33c0                     xor eax, eax
00404ffa 5b                       pop ebx
00404ffb 5d                       pop ebp
00404ffc 5e                       pop esi
00404ffd 5f                       pop edi
00404ffe c3                       ret 
00404fff 8b0db0f54000             mov ecx, dword ptr [0x40f5b0]
00405005 bae2ffffff               mov edx, 0xffffffe2
0040500a 8db600000000             lea esi, [esi]
00405010 0fbf045568e24000         movsx eax, word ptr [edx*2 + 0x40e268]
00405018 0fb76c9178               movzx ebp, word ptr [ecx + edx*4 + 0x78]
0040501d 83c005                   add eax, 5
00405020 0fafc5                   imul eax, ebp
00405023 0fbf2c556ae24000         movsx ebp, word ptr [edx*2 + 0x40e26a]
0040502b 03d8                     add ebx, eax
0040502d 0fb744917c               movzx eax, word ptr [ecx + edx*4 + 0x7c]
00405032 83c505                   add ebp, 5
00405035 0fafe8                   imul ebp, eax
00405038 03dd                     add ebx, ebp
0040503a 83c202                   add edx, 2
0040503d 75d1                     jne 0x405010
0040503f 8bd3                     mov edx, ebx
00405041 c1ea03                   shr edx, 3
00405044 a1c4f44000               mov eax, dword ptr [0x40f4c4]
00405049 8b0dc8f44000             mov ecx, dword ptr [0x40f4c8]
0040504f 8bd8                     mov ebx, eax
00405051 81c300000080             add ebx, 0x80000000
00405057 81d300000080             adc ebx, 0x80000000
0040505d d1fb                     sar ebx, 1
0040505f 3bcb                     cmp ecx, ebx
00405061 7319                     jae 0x40507c
00405063 d1ef                     shr edi, 1
00405065 3bd7                     cmp edx, edi
00405067 7313                     jae 0x40507c
00405069 c70601000000             mov dword ptr [esi], 1
0040506f 83c404                   add esp, 4
00405072 b801000000               mov eax, 1
00405077 5b                       pop ebx
00405078 5d                       pop ebp
00405079 5e                       pop esi
0040507a 5f                       pop edi
0040507b c3                       ret 
0040507c 3dff7f0000               cmp eax, 0x7fff
00405081 740c                     je 0x40508f
00405083 a1c8f44000               mov eax, dword ptr [0x40f4c8]
00405088 3d00800000               cmp eax, 0x8000
0040508d 7508                     jne 0x405097
0040508f c70601000000             mov dword ptr [esi], 1
00405095 eb06                     jmp 0x40509d
00405097 c70600000000             mov dword ptr [esi], 0
0040509d 83c404                   add esp, 4
004050a0 b801000000               mov eax, 1
004050a5 5b                       pop ebx
004050a6 5d                       pop ebp
004050a7 5e                       pop esi
004050a8 5f                       pop edi
004050a9 c3                       ret 
004050aa a1d4f44000               mov eax, dword ptr [0x40f4d4]
004050af 8b15a4f54000             mov edx, dword ptr [0x40f5a4]
004050b5 b901000000               mov ecx, 1
004050ba 03c8                     add ecx, eax
004050bc 8a1dd0f44000             mov bl, byte ptr [0x40f4d0]
004050c2 890dd4f44000             mov dword ptr [0x40f4d4], ecx
004050c8 881c02                   mov byte ptr [edx + eax], bl
004050cb c605ccf4400001           mov byte ptr [0x40f4cc], 1
004050d2 c605d0f4400000           mov byte ptr [0x40f4d0], 0
004050d9 e9e4feffff               jmp 0x404fc2
004050de a0ccf44000               mov al, byte ptr [0x40f4cc]
004050e3 8a25d0f44000             mov ah, byte ptr [0x40f4d0]
004050e9 8b0da4f44000             mov ecx, dword ptr [0x40f4a4]
004050ef 0ac4                     or al, ah
004050f1 41                       inc ecx
004050f2 a2d0f44000               mov byte ptr [0x40f4d0], al
004050f7 a1a8f54000               mov eax, dword ptr [0x40f5a8]
004050fc 890da4f44000             mov dword ptr [0x40f4a4], ecx
00405102 0fb70c90                 movzx ecx, word ptr [eax + edx*4]
00405106 41                       inc ecx
00405107 66890c90                 mov word ptr [eax + edx*4], cx
0040510b e999feffff               jmp 0x404fa9

; FUNCTION 00406600
00406600 83ec0c                   sub esp, 0xc
00406603 a1bcf44000               mov eax, dword ptr [0x40f4bc]
00406608 83f810                   cmp eax, 0x10
0040660b 0f8df4000000             jge 0x406705
00406611 0fb705c0f44000           movzx eax, word ptr [0x40f4c0]
00406618 8b1570f54000             mov edx, dword ptr [0x40f570]
0040661e 8b0dc4f54000             mov ecx, dword ptr [0x40f5c4]
00406624 897c2404                 mov dword ptr [esp + 4], edi
00406628 bf01000000               mov edi, 1
0040662d 03fa                     add edi, edx
0040662f c1f808                   sar eax, 8
00406632 893d70f54000             mov dword ptr [0x40f570], edi
00406638 880411                   mov byte ptr [ecx + edx], al
0040663b a170f54000               mov eax, dword ptr [0x40f570]
00406640 3d00000100               cmp eax, 0x10000
00406645 8b7c2404                 mov edi, dword ptr [esp + 4]
00406649 0f8452010000             je 0x4067a1
0040664f 0fb705c0f44000           movzx eax, word ptr [0x40f4c0]
00406656 8b1570f54000             mov edx, dword ptr [0x40f570]
0040665c 8b0dc4f54000             mov ecx, dword ptr [0x40f5c4]
00406662 897c2404                 mov dword ptr [esp + 4], edi
00406666 bf01000000               mov edi, 1
0040666b 03fa                     add edi, edx
0040666d 893d70f54000             mov dword ptr [0x40f570], edi
00406673 880411                   mov byte ptr [ecx + edx], al
00406676 a170f54000               mov eax, dword ptr [0x40f570]
0040667b 3d00000100               cmp eax, 0x10000
00406680 8b7c2404                 mov edi, dword ptr [esp + 4]
00406684 0f840d010000             je 0x406797
0040668a 0fb705c2f44000           movzx eax, word ptr [0x40f4c2]
00406691 8b1570f54000             mov edx, dword ptr [0x40f570]
00406697 8b0dc4f54000             mov ecx, dword ptr [0x40f5c4]
0040669d 897c2404                 mov dword ptr [esp + 4], edi
004066a1 bf01000000               mov edi, 1
004066a6 03fa                     add edi, edx
004066a8 c1f808                   sar eax, 8
004066ab 893d70f54000             mov dword ptr [0x40f570], edi
004066b1 880411                   mov byte ptr [ecx + edx], al
004066b4 a170f54000               mov eax, dword ptr [0x40f570]
004066b9 3d00000100               cmp eax, 0x10000
004066be 8b7c2404                 mov edi, dword ptr [esp + 4]
004066c2 0f84c5000000             je 0x40678d
004066c8 0fb705c2f44000           movzx eax, word ptr [0x40f4c2]
004066cf 8b1570f54000             mov edx, dword ptr [0x40f570]
004066d5 8b0dc4f54000             mov ecx, dword ptr [0x40f5c4]
004066db 897c2404                 mov dword ptr [esp + 4], edi
004066df bf01000000               mov edi, 1
004066e4 03fa                     add edi, edx
004066e6 893d70f54000             mov dword ptr [0x40f570], edi
004066ec 880411                   mov byte ptr [ecx + edx], al
004066ef a170f54000               mov eax, dword ptr [0x40f570]
004066f4 3d00000100               cmp eax, 0x10000
004066f9 8b7c2404                 mov edi, dword ptr [esp + 4]
004066fd 0f8483000000             je 0x406786
00406703 eb67                     jmp 0x40676c
00406705 0fb705c0f44000           movzx eax, word ptr [0x40f4c0]
0040670c 8b1570f54000             mov edx, dword ptr [0x40f570]
00406712 8b0dc4f54000             mov ecx, dword ptr [0x40f5c4]
00406718 897c2404                 mov dword ptr [esp + 4], edi
0040671c bf01000000               mov edi, 1
00406721 03fa                     add edi, edx
00406723 c1f808                   sar eax, 8
00406726 893d70f54000             mov dword ptr [0x40f570], edi
0040672c 880411                   mov byte ptr [ecx + edx], al
0040672f a170f54000               mov eax, dword ptr [0x40f570]
00406734 3d00000100               cmp eax, 0x10000
00406739 8b7c2404                 mov edi, dword ptr [esp + 4]
0040673d 7473                     je 0x4067b2
0040673f a170f54000               mov eax, dword ptr [0x40f570]
00406744 8b15c4f54000             mov edx, dword ptr [0x40f5c4]
0040674a b901000000               mov ecx, 1
0040674f 03c8                     add ecx, eax
00406751 890d70f54000             mov dword ptr [0x40f570], ecx
00406757 8a0dc0f44000             mov cl, byte ptr [0x40f4c0]
0040675d 880c02                   mov byte ptr [edx + eax], cl
00406760 a170f54000               mov eax, dword ptr [0x40f570]
00406765 3d00000100               cmp eax, 0x10000
0040676a 743f                     je 0x4067ab
0040676c c705c0f4400000000000     mov dword ptr [0x40f4c0], 0
00406776 c705bcf4400020000000     mov dword ptr [0x40f4bc], 0x20
00406780 83c40c                   add esp, 0xc
00406783 33c0                     xor eax, eax
00406785 c3                       ret 
00406786 e825c9ffff               call 0x4030b0
0040678b ebdf                     jmp 0x40676c
0040678d e81ec9ffff               call 0x4030b0
00406792 e931ffffff               jmp 0x4066c8
00406797 e814c9ffff               call 0x4030b0
0040679c e9e9feffff               jmp 0x40668a
004067a1 e80ac9ffff               call 0x4030b0
004067a6 e9a4feffff               jmp 0x40664f
004067ab e800c9ffff               call 0x4030b0
004067b0 ebba                     jmp 0x40676c
004067b2 e8f9c8ffff               call 0x4030b0
004067b7 eb86                     jmp 0x40673f

; FUNCTION 004067c0
004067c0 53                       push ebx
004067c1 0fbf54240c               movsx edx, word ptr [esp + 0xc]
004067c6 8b5c2408                 mov ebx, dword ptr [esp + 8]
004067ca 83ec10                   sub esp, 0x10
004067cd a1b8f44000               mov eax, dword ptr [0x40f4b8]
004067d2 03c2                     add eax, edx
004067d4 8bc8                     mov ecx, eax
004067d6 a1bcf44000               mov eax, dword ptr [0x40f4bc]
004067db 3bd0                     cmp edx, eax
004067dd 890db8f44000             mov dword ptr [0x40f4b8], ecx
004067e3 0f8e34010000             jle 0x40691d
004067e9 f7d8                     neg eax
004067eb 8bc8                     mov ecx, eax
004067ed 83c120                   add ecx, 0x20
004067f0 83f920                   cmp ecx, 0x20
004067f3 7d0a                     jge 0x4067ff
004067f5 8bc3                     mov eax, ebx
004067f7 d3e0                     shl eax, cl
004067f9 0905c0f44000             or dword ptr [0x40f4c0], eax
004067ff 0fb705c0f44000           movzx eax, word ptr [0x40f4c0]
00406806 8b0d70f54000             mov ecx, dword ptr [0x40f570]
0040680c 897c2408                 mov dword ptr [esp + 8], edi
00406810 8b3dc4f54000             mov edi, dword ptr [0x40f5c4]
00406816 8974240c                 mov dword ptr [esp + 0xc], esi
0040681a 8d7101                   lea esi, [ecx + 1]
0040681d c1f808                   sar eax, 8
00406820 893570f54000             mov dword ptr [0x40f570], esi
00406826 88040f                   mov byte ptr [edi + ecx], al
00406829 a170f54000               mov eax, dword ptr [0x40f570]
0040682e 3d00000100               cmp eax, 0x10000
00406833 8b7c2408                 mov edi, dword ptr [esp + 8]
00406837 8b74240c                 mov esi, dword ptr [esp + 0xc]
0040683b 0f842c010000             je 0x40696d
00406841 0fb705c0f44000           movzx eax, word ptr [0x40f4c0]
00406848 8b0d70f54000             mov ecx, dword ptr [0x40f570]
0040684e 897c2408                 mov dword ptr [esp + 8], edi
00406852 8b3dc4f54000             mov edi, dword ptr [0x40f5c4]
00406858 8974240c                 mov dword ptr [esp + 0xc], esi
0040685c 8d7101                   lea esi, [ecx + 1]
0040685f 893570f54000             mov dword ptr [0x40f570], esi
00406865 88040f                   mov byte ptr [edi + ecx], al
00406868 a170f54000               mov eax, dword ptr [0x40f570]
0040686d 3d00000100               cmp eax, 0x10000
00406872 8b7c2408                 mov edi, dword ptr [esp + 8]
00406876 8b74240c                 mov esi, dword ptr [esp + 0xc]
0040687a 0f84db000000             je 0x40695b
00406880 0fb705c2f44000           movzx eax, word ptr [0x40f4c2]
00406887 8b0d70f54000             mov ecx, dword ptr [0x40f570]
0040688d 897c2408                 mov dword ptr [esp + 8], edi
00406891 8b3dc4f54000             mov edi, dword ptr [0x40f5c4]
00406897 8974240c                 mov dword ptr [esp + 0xc], esi
0040689b 8d7101                   lea esi, [ecx + 1]
0040689e c1f808                   sar eax, 8
004068a1 893570f54000             mov dword ptr [0x40f570], esi
004068a7 88040f                   mov byte ptr [edi + ecx], al
004068aa a170f54000               mov eax, dword ptr [0x40f570]
004068af 3d00000100               cmp eax, 0x10000
004068b4 8b7c2408                 mov edi, dword ptr [esp + 8]
004068b8 8b74240c                 mov esi, dword ptr [esp + 0xc]
004068bc 0f8487000000             je 0x406949
004068c2 0fb705c2f44000           movzx eax, word ptr [0x40f4c2]
004068c9 8b0d70f54000             mov ecx, dword ptr [0x40f570]
004068cf 897c2408                 mov dword ptr [esp + 8], edi
004068d3 8b3dc4f54000             mov edi, dword ptr [0x40f5c4]
004068d9 8974240c                 mov dword ptr [esp + 0xc], esi
004068dd 8d7101                   lea esi, [ecx + 1]
004068e0 893570f54000             mov dword ptr [0x40f570], esi
004068e6 88040f                   mov byte ptr [edi + ecx], al
004068e9 a170f54000               mov eax, dword ptr [0x40f570]
004068ee 3d00000100               cmp eax, 0x10000
004068f3 8b7c2408                 mov edi, dword ptr [esp + 8]
004068f7 8b74240c                 mov esi, dword ptr [esp + 0xc]
004068fb 743d                     je 0x40693a
004068fd 8b0dbcf44000             mov ecx, dword ptr [0x40f4bc]
00406903 2bd1                     sub edx, ecx
00406905 d3fb                     sar ebx, cl
00406907 0fbfd2                   movsx edx, dx
0040690a 891dc0f44000             mov dword ptr [0x40f4c0], ebx
00406910 f7da                     neg edx
00406912 83c220                   add edx, 0x20
00406915 8915bcf44000             mov dword ptr [0x40f4bc], edx
0040691b eb16                     jmp 0x406933
0040691d 8bc8                     mov ecx, eax
0040691f f7d9                     neg ecx
00406921 2bc2                     sub eax, edx
00406923 83c120                   add ecx, 0x20
00406926 a3bcf44000               mov dword ptr [0x40f4bc], eax
0040692b d3e3                     shl ebx, cl
0040692d 091dc0f44000             or dword ptr [0x40f4c0], ebx
00406933 83c410                   add esp, 0x10
00406936 33c0                     xor eax, eax
00406938 5b                       pop ebx
00406939 c3                       ret 
0040693a 89542404                 mov dword ptr [esp + 4], edx
0040693e e86dc7ffff               call 0x4030b0
00406943 8b542404                 mov edx, dword ptr [esp + 4]
00406947 ebb4                     jmp 0x4068fd
00406949 89542404                 mov dword ptr [esp + 4], edx
0040694d e85ec7ffff               call 0x4030b0
00406952 8b542404                 mov edx, dword ptr [esp + 4]
00406956 e967ffffff               jmp 0x4068c2
0040695b 89542404                 mov dword ptr [esp + 4], edx
0040695f e84cc7ffff               call 0x4030b0
00406964 8b542404                 mov edx, dword ptr [esp + 4]
00406968 e913ffffff               jmp 0x406880
0040696d 89542404                 mov dword ptr [esp + 4], edx
00406971 e83ac7ffff               call 0x4030b0
00406976 8b542404                 mov edx, dword ptr [esp + 4]
0040697a e9c2feffff               jmp 0x406841

; FUNCTION 00406da6
00406da6 55                       push ebp
00406da7 8bec                     mov ebp, esp
00406da9 81ec64020000             sub esp, 0x264
00406daf 53                       push ebx
00406db0 56                       push esi
00406db1 8b7508                   mov esi, dword ptr [ebp + 8]
00406db4 57                       push edi
00406db5 687cd14000               push 0x40d17c
00406dba 56                       push esi
00406dbb e8ab140000               call 0x40826b
00406dc0 59                       pop ecx
00406dc1 85c0                     test eax, eax
00406dc3 59                       pop ecx
00406dc4 7513                     jne 0x406dd9
00406dc6 33db                     xor ebx, ebx
00406dc8 807e013a                 cmp byte ptr [esi + 1], 0x3a
00406dcc 752f                     jne 0x406dfd
00406dce 8a06                     mov al, byte ptr [esi]
00406dd0 3ac3                     cmp al, bl
00406dd2 741a                     je 0x406dee
00406dd4 385e02                   cmp byte ptr [esi + 2], bl
00406dd7 7515                     jne 0x406dee
00406dd9 6a02                     push 2
00406ddb 58                       pop eax
00406ddc a300f24000               mov dword ptr [0x40f200], eax
00406de1 a304f24000               mov dword ptr [0x40f204], eax
00406de6 83c8ff                   or eax, 0xffffffff
00406de9 e966020000               jmp 0x407054
00406dee 0fbec0                   movsx eax, al
00406df1 50                       push eax
00406df2 e8f9130000               call 0x4081f0
00406df7 59                       pop ecx
00406df8 83e860                   sub eax, 0x60
00406dfb eb05                     jmp 0x406e02
00406dfd e8ab130000               call 0x4081ad
00406e02 8945e0                   mov dword ptr [ebp - 0x20], eax
00406e05 8d85a0feffff             lea eax, [ebp - 0x160]
00406e0b 50                       push eax
00406e0c 56                       push esi
00406e0d ff1514d04000             call dword ptr [0x40d014]
00406e13 83cfff                   or edi, 0xffffffff
00406e16 8945ec                   mov dword ptr [ebp - 0x14], eax
00406e19 3bc7                     cmp eax, edi
00406e1b 0f85a7000000             jne 0x406ec8
00406e21 6878d14000               push 0x40d178
00406e26 56                       push esi
00406e27 e83f140000               call 0x40826b
00406e2c 59                       pop ecx
00406e2d 85c0                     test eax, eax
00406e2f 59                       pop ecx
00406e30 0f8480000000             je 0x406eb6
00406e36 6804010000               push 0x104
00406e3b 8d859cfdffff             lea eax, [ebp - 0x264]
00406e41 56                       push esi
00406e42 50                       push eax
00406e43 e8c2120000               call 0x40810a
00406e48 8bf0                     mov esi, eax
00406e4a 83c40c                   add esp, 0xc
00406e4d 3bf3                     cmp esi, ebx
00406e4f 7465                     je 0x406eb6
00406e51 56                       push esi
00406e52 e8f90d0000               call 0x407c50
00406e57 83f803                   cmp eax, 3
00406e5a 59                       pop ecx
00406e5b 740b                     je 0x406e68
00406e5d 56                       push esi
00406e5e e8f6010000               call 0x407059
00406e63 85c0                     test eax, eax
00406e65 59                       pop ecx
00406e66 744e                     je 0x406eb6
00406e68 56                       push esi
00406e69 ff15acd04000             call dword ptr [0x40d0ac]
00406e6f 83f801                   cmp eax, 1
00406e72 7642                     jbe 0x406eb6
00406e74 57                       push edi
00406e75 53                       push ebx
00406e76 53                       push ebx
00406e77 53                       push ebx
00406e78 6a01                     push 1
00406e7a 6a01                     push 1
00406e7c 68bc070000               push 0x7bc
00406e81 c785a0feffff10000000     mov dword ptr [ebp - 0x160], 0x10
00406e8b 899dbcfeffff             mov dword ptr [ebp - 0x144], ebx
00406e91 899dc0feffff             mov dword ptr [ebp - 0x140], ebx
00406e97 889dccfeffff             mov byte ptr [ebp - 0x134], bl
00406e9d e8d80f0000               call 0x407e7a
00406ea2 8b750c                   mov esi, dword ptr [ebp + 0xc]
00406ea5 83c41c                   add esp, 0x1c
00406ea8 89461c                   mov dword ptr [esi + 0x1c], eax
00406eab 894618                   mov dword ptr [esi + 0x18], eax
00406eae 894620                   mov dword ptr [esi + 0x20], eax
00406eb1 e94a010000               jmp 0x407000
00406eb6 6a02                     push 2
00406eb8 58                       pop eax
00406eb9 a300f24000               mov dword ptr [0x40f200], eax
00406ebe a304f24000               mov dword ptr [0x40f204], eax
00406ec3 e98a010000               jmp 0x407052
00406ec8 8d45e4                   lea eax, [ebp - 0x1c]
00406ecb 50                       push eax
00406ecc 8d85b4feffff             lea eax, [ebp - 0x14c]
00406ed2 50                       push eax
00406ed3 ff15a8d04000             call dword ptr [0x40d0a8]
00406ed9 85c0                     test eax, eax
00406edb 0f845b010000             je 0x40703c
00406ee1 8d45f0                   lea eax, [ebp - 0x10]
00406ee4 50                       push eax
00406ee5 8d45e4                   lea eax, [ebp - 0x1c]
00406ee8 50                       push eax
00406ee9 ff15a4d04000             call dword ptr [0x40d0a4]
00406eef 85c0                     test eax, eax
00406ef1 0f8445010000             je 0x40703c
00406ef7 0fb745fc                 movzx eax, word ptr [ebp - 4]
00406efb 57                       push edi
00406efc 50                       push eax
00406efd 0fb745fa                 movzx eax, word ptr [ebp - 6]
00406f01 50                       push eax
00406f02 0fb745f8                 movzx eax, word ptr [ebp - 8]
00406f06 50                       push eax
00406f07 0fb745f6                 movzx eax, word ptr [ebp - 0xa]
00406f0b 50                       push eax
00406f0c 0fb745f2                 movzx eax, word ptr [ebp - 0xe]
00406f10 50                       push eax
00406f11 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
00406f15 50                       push eax
00406f16 e85f0f0000               call 0x407e7a
00406f1b 8b750c                   mov esi, dword ptr [ebp + 0xc]
00406f1e 83c41c                   add esp, 0x1c
00406f21 399dacfeffff             cmp dword ptr [ebp - 0x154], ebx
00406f27 89461c                   mov dword ptr [esi + 0x1c], eax
00406f2a 7508                     jne 0x406f34
00406f2c 399db0feffff             cmp dword ptr [ebp - 0x150], ebx
00406f32 7456                     je 0x406f8a
00406f34 8d45e4                   lea eax, [ebp - 0x1c]
00406f37 50                       push eax
00406f38 8d85acfeffff             lea eax, [ebp - 0x154]
00406f3e 50                       push eax
00406f3f ff15a8d04000             call dword ptr [0x40d0a8]
00406f45 85c0                     test eax, eax
00406f47 0f84ef000000             je 0x40703c
00406f4d 8d45f0                   lea eax, [ebp - 0x10]
00406f50 50                       push eax
00406f51 8d45e4                   lea eax, [ebp - 0x1c]
00406f54 50                       push eax
00406f55 ff15a4d04000             call dword ptr [0x40d0a4]
00406f5b 85c0                     test eax, eax
00406f5d 0f84d9000000             je 0x40703c
00406f63 0fb745fc                 movzx eax, word ptr [ebp - 4]
00406f67 57                       push edi
00406f68 50                       push eax
00406f69 0fb745fa                 movzx eax, word ptr [ebp - 6]
00406f6d 50                       push eax
00406f6e 0fb745f8                 movzx eax, word ptr [ebp - 8]
00406f72 50                       push eax
00406f73 0fb745f6                 movzx eax, word ptr [ebp - 0xa]
00406f77 50                       push eax
00406f78 0fb745f2                 movzx eax, word ptr [ebp - 0xe]
00406f7c 50                       push eax
00406f7d 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
00406f81 50                       push eax
00406f82 e8f30e0000               call 0x407e7a
00406f87 83c41c                   add esp, 0x1c
00406f8a 399da4feffff             cmp dword ptr [ebp - 0x15c], ebx
00406f90 894618                   mov dword ptr [esi + 0x18], eax
00406f93 750d                     jne 0x406fa2
00406f95 399da8feffff             cmp dword ptr [ebp - 0x158], ebx
00406f9b 7505                     jne 0x406fa2
00406f9d 8b461c                   mov eax, dword ptr [esi + 0x1c]
00406fa0 eb52                     jmp 0x406ff4
00406fa2 8d45e4                   lea eax, [ebp - 0x1c]
00406fa5 50                       push eax
00406fa6 8d85a4feffff             lea eax, [ebp - 0x15c]
00406fac 50                       push eax
00406fad ff15a8d04000             call dword ptr [0x40d0a8]
00406fb3 85c0                     test eax, eax
00406fb5 0f8481000000             je 0x40703c
00406fbb 8d45f0                   lea eax, [ebp - 0x10]
00406fbe 50                       push eax
00406fbf 8d45e4                   lea eax, [ebp - 0x1c]
00406fc2 50                       push eax
00406fc3 ff15a4d04000             call dword ptr [0x40d0a4]
00406fc9 85c0                     test eax, eax
00406fcb 746f                     je 0x40703c
00406fcd 0fb745fc                 movzx eax, word ptr [ebp - 4]
00406fd1 57                       push edi
00406fd2 50                       push eax
00406fd3 0fb745fa                 movzx eax, word ptr [ebp - 6]
00406fd7 50                       push eax
00406fd8 0fb745f8                 movzx eax, word ptr [ebp - 8]
00406fdc 50                       push eax
00406fdd 0fb745f6                 movzx eax, word ptr [ebp - 0xa]
00406fe1 50                       push eax
00406fe2 0fb745f2                 movzx eax, word ptr [ebp - 0xe]
00406fe6 50                       push eax
00406fe7 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
00406feb 50                       push eax
00406fec e8890e0000               call 0x407e7a
00406ff1 83c41c                   add esp, 0x1c
00406ff4 ff75ec                   push dword ptr [ebp - 0x14]
00406ff7 894620                   mov dword ptr [esi + 0x20], eax
00406ffa ff1540d04000             call dword ptr [0x40d040]
00407000 ff7508                   push dword ptr [ebp + 8]
00407003 ffb5a0feffff             push dword ptr [ebp - 0x160]
00407009 e8e0fcffff               call 0x406cee
0040700e 66894606                 mov word ptr [esi + 6], ax
00407012 8b85c0feffff             mov eax, dword ptr [ebp - 0x140]
00407018 894614                   mov dword ptr [esi + 0x14], eax
0040701b 8b45e0                   mov eax, dword ptr [ebp - 0x20]
0040701e 48                       dec eax
0040701f 59                       pop ecx
00407020 8906                     mov dword ptr [esi], eax
00407022 894610                   mov dword ptr [esi + 0x10], eax
00407025 59                       pop ecx
00407026 66c746080100             mov word ptr [esi + 8], 1
0040702c 66895e04                 mov word ptr [esi + 4], bx
00407030 66895e0c                 mov word ptr [esi + 0xc], bx
00407034 66895e0a                 mov word ptr [esi + 0xa], bx
00407038 33c0                     xor eax, eax
0040703a eb18                     jmp 0x407054
0040703c ff1558d04000             call dword ptr [0x40d058]
00407042 50                       push eax
00407043 e8e9060000               call 0x407731
00407048 59                       pop ecx
00407049 ff75ec                   push dword ptr [ebp - 0x14]
0040704c ff1540d04000             call dword ptr [0x40d040]
00407052 8bc7                     mov eax, edi
00407054 5f                       pop edi
00407055 5e                       pop esi
00407056 5b                       pop ebx
00407057 c9                       leave 
00407058 c3                       ret 

; FUNCTION 004070c9
004070c9 e813000000               call 0x4070e1
004070ce e86d120000               call 0x408340
004070d3 a3ecf14000               mov dword ptr [0x40f1ec], eax
004070d8 e813120000               call 0x4082f0
004070dd dbe2                     fnclex 
004070df c3                       ret 

; FUNCTION 004071a0
004071a0 55                       push ebp
004071a1 8bec                     mov ebp, esp
004071a3 6aff                     push -1
004071a5 6880d14000               push 0x40d180
004071aa 6870914000               push 0x409170
004071af 64a100000000             mov eax, dword ptr fs:[0]
004071b5 50                       push eax
004071b6 64892500000000           mov dword ptr fs:[0], esp
004071bd 83ec58                   sub esp, 0x58
004071c0 53                       push ebx
004071c1 56                       push esi
004071c2 57                       push edi
004071c3 8965e8                   mov dword ptr [ebp - 0x18], esp
004071c6 ff15bcd04000             call dword ptr [0x40d0bc]
004071cc 33d2                     xor edx, edx
004071ce 8ad4                     mov dl, ah
004071d0 891518f24000             mov dword ptr [0x40f218], edx
004071d6 8bc8                     mov ecx, eax
004071d8 81e1ff000000             and ecx, 0xff
004071de 890d14f24000             mov dword ptr [0x40f214], ecx
004071e4 c1e108                   shl ecx, 8
004071e7 03ca                     add ecx, edx
004071e9 890d10f24000             mov dword ptr [0x40f210], ecx
004071ef c1e810                   shr eax, 0x10
004071f2 a30cf24000               mov dword ptr [0x40f20c], eax
004071f7 33f6                     xor esi, esi
004071f9 56                       push esi
004071fa e83c1e0000               call 0x40903b
004071ff 59                       pop ecx
00407200 85c0                     test eax, eax
00407202 7508                     jne 0x40720c
00407204 6a1c                     push 0x1c
00407206 e8b0000000               call 0x4072bb
0040720b 59                       pop ecx
0040720c 8975fc                   mov dword ptr [ebp - 4], esi
0040720f e87c1c0000               call 0x408e90
00407214 ff15b8d04000             call dword ptr [0x40d0b8]
0040721a a388f94000               mov dword ptr [0x40f988], eax
0040721f e83a1b0000               call 0x408d5e
00407224 a3f0f14000               mov dword ptr [0x40f1f0], eax
00407229 e8e3180000               call 0x408b11
0040722e e825180000               call 0x408a58
00407233 e8400b0000               call 0x407d78
00407238 8975d0                   mov dword ptr [ebp - 0x30], esi
0040723b 8d45a4                   lea eax, [ebp - 0x5c]
0040723e 50                       push eax
0040723f ff15b4d04000             call dword ptr [0x40d0b4]
00407245 e8b6170000               call 0x408a00
0040724a 89459c                   mov dword ptr [ebp - 0x64], eax
0040724d f645d001                 test byte ptr [ebp - 0x30], 1
00407251 7406                     je 0x407259
00407253 0fb745d4                 movzx eax, word ptr [ebp - 0x2c]
00407257 eb03                     jmp 0x40725c
00407259 6a0a                     push 0xa
0040725b 58                       pop eax
0040725c 50                       push eax
0040725d ff759c                   push dword ptr [ebp - 0x64]
00407260 56                       push esi
00407261 56                       push esi
00407262 ff15b0d04000             call dword ptr [0x40d0b0]
00407268 50                       push eax
00407269 e812a8ffff               call 0x401a80
0040726e 8945a0                   mov dword ptr [ebp - 0x60], eax
00407271 50                       push eax
00407272 e82e0b0000               call 0x407da5
00407277 8b45ec                   mov eax, dword ptr [ebp - 0x14]
0040727a 8b08                     mov ecx, dword ptr [eax]
0040727c 8b09                     mov ecx, dword ptr [ecx]
0040727e 894d98                   mov dword ptr [ebp - 0x68], ecx
00407281 50                       push eax
00407282 51                       push ecx
00407283 e8f4150000               call 0x40887c
00407288 59                       pop ecx
00407289 59                       pop ecx
0040728a c3                       ret 

; FUNCTION 0040728b
0040728b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040728e ff7598                   push dword ptr [ebp - 0x68]
00407291 e8200b0000               call 0x407db6

; FUNCTION 004072bb
004072bb 833df8f1400001           cmp dword ptr [0x40f1f8], 1
004072c2 7505                     jne 0x4072c9
004072c4 e87f1f0000               call 0x409248
004072c9 ff742404                 push dword ptr [esp + 4]
004072cd e8af1f0000               call 0x409281
004072d2 59                       pop ecx
004072d3 68ff000000               push 0xff
004072d8 ff15c0d04000             call dword ptr [0x40d0c0]

; FUNCTION 004076b8
004076b8 8b5c2404                 mov ebx, dword ptr [esp + 4]
004076bc 8b2b                     mov ebp, dword ptr [ebx]
004076be 8b7318                   mov esi, dword ptr [ebx + 0x18]
004076c1 643b3500000000           cmp esi, dword ptr fs:[0]
004076c8 7409                     je 0x4076d3
004076ca 56                       push esi
004076cb e8a8190000               call 0x409078
004076d0 83c404                   add esp, 4
004076d3 83fe00                   cmp esi, 0
004076d6 7430                     je 0x407708
004076d8 8d4320                   lea eax, [ebx + 0x20]
004076db 50                       push eax
004076dc e8961d0000               call 0x409477
004076e1 0bc0                     or eax, eax
004076e3 7416                     je 0x4076fb
004076e5 8b4320                   mov eax, dword ptr [ebx + 0x20]
004076e8 3d30324356               cmp eax, 0x56433230
004076ed 750c                     jne 0x4076fb
004076ef 8b4324                   mov eax, dword ptr [ebx + 0x24]
004076f2 0bc0                     or eax, eax
004076f4 7412                     je 0x407708
004076f6 53                       push ebx
004076f7 ffd0                     call eax
004076f9 eb0d                     jmp 0x407708
004076fb 8b431c                   mov eax, dword ptr [ebx + 0x1c]
004076fe 50                       push eax
004076ff 56                       push esi
00407700 e8b5190000               call 0x4090ba
00407705 83c408                   add esp, 8
00407708 6a00                     push 0
0040770a 8b4314                   mov eax, dword ptr [ebx + 0x14]
0040770d e83c1a0000               call 0x40914e
00407712 8bd3                     mov edx, ebx
00407714 8b5a04                   mov ebx, dword ptr [edx + 4]
00407717 8b7a08                   mov edi, dword ptr [edx + 8]
0040771a 8b720c                   mov esi, dword ptr [edx + 0xc]
0040771d 8b442408                 mov eax, dword ptr [esp + 8]
00407721 83f801                   cmp eax, 1
00407724 83d000                   adc eax, 0
00407727 8b6210                   mov esp, dword ptr [edx + 0x10]
0040772a 83c404                   add esp, 4
0040772d ff6214                   jmp dword ptr [edx + 0x14]

; FUNCTION 00407731
00407731 8b4c2404                 mov ecx, dword ptr [esp + 4]
00407735 33d2                     xor edx, edx
00407737 890d04f24000             mov dword ptr [0x40f204], ecx
0040773d b8a0e44000               mov eax, 0x40e4a0
00407742 3b08                     cmp ecx, dword ptr [eax]
00407744 7420                     je 0x407766
00407746 83c008                   add eax, 8
00407749 42                       inc edx
0040774a 3d08e64000               cmp eax, 0x40e608
0040774f 7cf1                     jl 0x407742
00407751 83f913                   cmp ecx, 0x13
00407754 721d                     jb 0x407773
00407756 83f924                   cmp ecx, 0x24
00407759 7718                     ja 0x407773
0040775b c70500f240000d000000     mov dword ptr [0x40f200], 0xd
00407765 c3                       ret 
00407766 8b04d5a4e44000           mov eax, dword ptr [edx*8 + 0x40e4a4]
0040776d a300f24000               mov dword ptr [0x40f200], eax
00407772 c3                       ret 
00407773 81f9bc000000             cmp ecx, 0xbc
00407779 7212                     jb 0x40778d
0040777b 81f9ca000000             cmp ecx, 0xca
00407781 c70500f2400008000000     mov dword ptr [0x40f200], 8
0040778b 760a                     jbe 0x407797
0040778d c70500f2400016000000     mov dword ptr [0x40f200], 0x16
00407797 c3                       ret 

; FUNCTION 00407979
00407979 8b442404                 mov eax, dword ptr [esp + 4]
0040797d 8325fcf1400000           and dword ptr [0x40f1fc], 0
00407984 83f8fe                   cmp eax, -2
00407987 7510                     jne 0x407999
00407989 c705fcf1400001000000     mov dword ptr [0x40f1fc], 1
00407993 ff25ccd04000             jmp dword ptr [0x40d0cc]
00407999 83f8fd                   cmp eax, -3
0040799c 7510                     jne 0x4079ae
0040799e c705fcf1400001000000     mov dword ptr [0x40f1fc], 1
004079a8 ff25c8d04000             jmp dword ptr [0x40d0c8]
004079ae 83f8fc                   cmp eax, -4
004079b1 750f                     jne 0x4079c2
004079b3 a184f34000               mov eax, dword ptr [0x40f384]
004079b8 c705fcf1400001000000     mov dword ptr [0x40f1fc], 1
004079c2 c3                       ret 

; FUNCTION 00407dc7
00407dc7 57                       push edi
00407dc8 6a01                     push 1
00407dca 5f                       pop edi
00407dcb 393d48f24000             cmp dword ptr [0x40f248], edi
00407dd1 7511                     jne 0x407de4
00407dd3 ff742408                 push dword ptr [esp + 8]
00407dd7 ff155cd04000             call dword ptr [0x40d05c]
00407ddd 50                       push eax
00407dde ff15d4d04000             call dword ptr [0x40d0d4]
00407de4 837c240c00               cmp dword ptr [esp + 0xc], 0
00407de9 53                       push ebx
00407dea 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00407dee 893d44f24000             mov dword ptr [0x40f244], edi
00407df4 881d40f24000             mov byte ptr [0x40f240], bl
00407dfa 753c                     jne 0x407e38
00407dfc a150f74000               mov eax, dword ptr [0x40f750]
00407e01 85c0                     test eax, eax
00407e03 7422                     je 0x407e27
00407e05 8b0d4cf74000             mov ecx, dword ptr [0x40f74c]
00407e0b 56                       push esi
00407e0c 8d71fc                   lea esi, [ecx - 4]
00407e0f 3bf0                     cmp esi, eax
00407e11 7213                     jb 0x407e26
00407e13 8b06                     mov eax, dword ptr [esi]
00407e15 85c0                     test eax, eax
00407e17 7402                     je 0x407e1b
00407e19 ffd0                     call eax
00407e1b 83ee04                   sub esi, 4
00407e1e 3b3550f74000             cmp esi, dword ptr [0x40f750]
00407e24 73ed                     jae 0x407e13
00407e26 5e                       pop esi
00407e27 6818e04000               push 0x40e018
00407e2c 6814e04000               push 0x40e014
00407e31 e82a000000               call 0x407e60
00407e36 59                       pop ecx
00407e37 59                       pop ecx
00407e38 6820e04000               push 0x40e020
00407e3d 681ce04000               push 0x40e01c
00407e42 e819000000               call 0x407e60
00407e47 59                       pop ecx
00407e48 59                       pop ecx
00407e49 85db                     test ebx, ebx
00407e4b 5b                       pop ebx
00407e4c 7510                     jne 0x407e5e
00407e4e ff742408                 push dword ptr [esp + 8]
00407e52 893d48f24000             mov dword ptr [0x40f248], edi
00407e58 ff15c0d04000             call dword ptr [0x40d0c0]
00407e5e 5f                       pop edi
00407e5f c3                       ret 

; FUNCTION 00407e7a
00407e7a 55                       push ebp
00407e7b 8bec                     mov ebp, esp
00407e7d 83ec24                   sub esp, 0x24
00407e80 53                       push ebx
00407e81 8b5d08                   mov ebx, dword ptr [ebp + 8]
00407e84 81eb6c070000             sub ebx, 0x76c
00407e8a 83fb46                   cmp ebx, 0x46
00407e8d 0f8ca3000000             jl 0x407f36
00407e93 81fb8a000000             cmp ebx, 0x8a
00407e99 0f8f97000000             jg 0x407f36
00407e9f 56                       push esi
00407ea0 57                       push edi
00407ea1 8b7d0c                   mov edi, dword ptr [ebp + 0xc]
00407ea4 8b34bd44e94000           mov esi, dword ptr [edi*4 + 0x40e944]
00407eab 037510                   add esi, dword ptr [ebp + 0x10]
00407eae f6c303                   test bl, 3
00407eb1 7506                     jne 0x407eb9
00407eb3 83ff02                   cmp edi, 2
00407eb6 7e01                     jle 0x407eb9
00407eb8 46                       inc esi
00407eb9 e8831f0000               call 0x409e41
00407ebe 8bc3                     mov eax, ebx
00407ec0 8d4bff                   lea ecx, [ebx - 1]
00407ec3 69c06d010000             imul eax, eax, 0x16d
00407ec9 c1f902                   sar ecx, 2
00407ecc 8bd6                     mov edx, esi
00407ece 8975f8                   mov dword ptr [ebp - 8], esi
00407ed1 03d1                     add edx, ecx
00407ed3 895df0                   mov dword ptr [ebp - 0x10], ebx
00407ed6 03c2                     add eax, edx
00407ed8 8b551c                   mov edx, dword ptr [ebp + 0x1c]
00407edb 8d0c40                   lea ecx, [eax + eax*2]
00407ede 8b4514                   mov eax, dword ptr [ebp + 0x14]
00407ee1 8945e4                   mov dword ptr [ebp - 0x1c], eax
00407ee4 8d0cc8                   lea ecx, [eax + ecx*8]
00407ee7 6bc93c                   imul ecx, ecx, 0x3c
00407eea 034d18                   add ecx, dword ptr [ebp + 0x18]
00407eed 6bc93c                   imul ecx, ecx, 0x3c
00407ef0 030d60e84000             add ecx, dword ptr [0x40e860]
00407ef6 4f                       dec edi
00407ef7 837d2001                 cmp dword ptr [ebp + 0x20], 1
00407efb 897dec                   mov dword ptr [ebp - 0x14], edi
00407efe 5f                       pop edi
00407eff 5e                       pop esi
00407f00 8d8c118081557c           lea ecx, [ecx + edx + 0x7c558180]
00407f07 894d08                   mov dword ptr [ebp + 8], ecx
00407f0a 7420                     je 0x407f2c
00407f0c 837d20ff                 cmp dword ptr [ebp + 0x20], -1
00407f10 7520                     jne 0x407f32
00407f12 833d64e8400000           cmp dword ptr [0x40e864], 0
00407f19 7417                     je 0x407f32
00407f1b 8d45dc                   lea eax, [ebp - 0x24]
00407f1e 50                       push eax
00407f1f e890210000               call 0x40a0b4
00407f24 59                       pop ecx
00407f25 8b4d08                   mov ecx, dword ptr [ebp + 8]
00407f28 85c0                     test eax, eax
00407f2a 7406                     je 0x407f32
00407f2c 030d68e84000             add ecx, dword ptr [0x40e868]
00407f32 8bc1                     mov eax, ecx
00407f34 eb03                     jmp 0x407f39
00407f36 83c8ff                   or eax, 0xffffffff
00407f39 5b                       pop ebx
00407f3a c9                       leave 
00407f3b c3                       ret 

; FUNCTION 0040810a
0040810a 55                       push ebp
0040810b 8bec                     mov ebp, esp
0040810d 53                       push ebx
0040810e 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
00408111 85db                     test ebx, ebx
00408113 57                       push edi
00408114 0f8482000000             je 0x40819c
0040811a 803b00                   cmp byte ptr [ebx], 0
0040811d 747d                     je 0x40819c
0040811f 8b7d08                   mov edi, dword ptr [ebp + 8]
00408122 85ff                     test edi, edi
00408124 7524                     jne 0x40814a
00408126 6804010000               push 0x104
0040812b e8a4120000               call 0x4093d4
00408130 8bf8                     mov edi, eax
00408132 59                       pop ecx
00408133 85ff                     test edi, edi
00408135 750c                     jne 0x408143
00408137 c70500f240000c000000     mov dword ptr [0x40f200], 0xc
00408141 eb51                     jmp 0x408194
00408143 c7451004010000           mov dword ptr [ebp + 0x10], 0x104
0040814a 8d450c                   lea eax, [ebp + 0xc]
0040814d 50                       push eax
0040814e 57                       push edi
0040814f ff7510                   push dword ptr [ebp + 0x10]
00408152 53                       push ebx
00408153 ff15d8d04000             call dword ptr [0x40d0d8]
00408159 3b4510                   cmp eax, dword ptr [ebp + 0x10]
0040815c 7219                     jb 0x408177
0040815e 837d0800                 cmp dword ptr [ebp + 8], 0
00408162 7507                     jne 0x40816b
00408164 57                       push edi
00408165 e8de120000               call 0x409448
0040816a 59                       pop ecx
0040816b c70500f2400022000000     mov dword ptr [0x40f200], 0x22
00408175 eb1d                     jmp 0x408194
00408177 85c0                     test eax, eax
00408179 751d                     jne 0x408198
0040817b 394508                   cmp dword ptr [ebp + 8], eax
0040817e 7507                     jne 0x408187
00408180 57                       push edi
00408181 e8c2120000               call 0x409448
00408186 59                       pop ecx
00408187 ff1558d04000             call dword ptr [0x40d058]
0040818d 50                       push eax
0040818e e89ef5ffff               call 0x407731
00408193 59                       pop ecx
00408194 33c0                     xor eax, eax
00408196 eb11                     jmp 0x4081a9
00408198 8bc7                     mov eax, edi
0040819a eb0d                     jmp 0x4081a9
0040819c ff7510                   push dword ptr [ebp + 0x10]
0040819f ff7508                   push dword ptr [ebp + 8]
004081a2 e8b0220000               call 0x40a457
004081a7 59                       pop ecx
004081a8 59                       pop ecx
004081a9 5f                       pop edi
004081aa 5b                       pop ebx
004081ab 5d                       pop ebp
004081ac c3                       ret 

; FUNCTION 00408302
00408302 55                       push ebp
00408303 8bec                     mov ebp, esp
00408305 83ec18                   sub esp, 0x18
00408308 dd05a0d14000             fld qword ptr [0x40d1a0]
0040830e dd5df8                   fstp qword ptr [ebp - 8]
00408311 dd0598d14000             fld qword ptr [0x40d198]
00408317 dd5df0                   fstp qword ptr [ebp - 0x10]
0040831a dd45f0                   fld qword ptr [ebp - 0x10]
0040831d dc75f8                   fdiv qword ptr [ebp - 8]
00408320 dc4df8                   fmul qword ptr [ebp - 8]
00408323 dc6df0                   fsubr qword ptr [ebp - 0x10]
00408326 dd5de8                   fstp qword ptr [ebp - 0x18]
00408329 dd45e8                   fld qword ptr [ebp - 0x18]
0040832c dc1d90d14000             fcomp qword ptr [0x40d190]
00408332 dfe0                     fnstsw ax
00408334 9e                       sahf 
00408335 7605                     jbe 0x40833c
00408337 6a01                     push 1
00408339 58                       pop eax
0040833a c9                       leave 
0040833b c3                       ret 
0040833c 33c0                     xor eax, eax
0040833e c9                       leave 
0040833f c3                       ret 

; FUNCTION 00408b11
00408b11 55                       push ebp
00408b12 8bec                     mov ebp, esp
00408b14 51                       push ecx
00408b15 51                       push ecx
00408b16 53                       push ebx
00408b17 33db                     xor ebx, ebx
00408b19 391d48f74000             cmp dword ptr [0x40f748], ebx
00408b1f 56                       push esi
00408b20 57                       push edi
00408b21 7505                     jne 0x408b28
00408b23 e87cf0ffff               call 0x407ba4
00408b28 be60f24000               mov esi, 0x40f260
00408b2d 6804010000               push 0x104
00408b32 56                       push esi
00408b33 53                       push ebx
00408b34 ff1564d04000             call dword ptr [0x40d064]
00408b3a a188f94000               mov eax, dword ptr [0x40f988]
00408b3f 893538f24000             mov dword ptr [0x40f238], esi
00408b45 8bfe                     mov edi, esi
00408b47 3818                     cmp byte ptr [eax], bl
00408b49 7402                     je 0x408b4d
00408b4b 8bf8                     mov edi, eax
00408b4d 8d45f8                   lea eax, [ebp - 8]
00408b50 50                       push eax
00408b51 8d45fc                   lea eax, [ebp - 4]
00408b54 50                       push eax
00408b55 53                       push ebx
00408b56 53                       push ebx
00408b57 57                       push edi
00408b58 e84d000000               call 0x408baa
00408b5d 8b45f8                   mov eax, dword ptr [ebp - 8]
00408b60 8b4dfc                   mov ecx, dword ptr [ebp - 4]
00408b63 8d0488                   lea eax, [eax + ecx*4]
00408b66 50                       push eax
00408b67 e868080000               call 0x4093d4
00408b6c 8bf0                     mov esi, eax
00408b6e 83c418                   add esp, 0x18
00408b71 3bf3                     cmp esi, ebx
00408b73 7508                     jne 0x408b7d
00408b75 6a08                     push 8
00408b77 e81ae7ffff               call 0x407296
00408b7c 59                       pop ecx
00408b7d 8d45f8                   lea eax, [ebp - 8]
00408b80 50                       push eax
00408b81 8d45fc                   lea eax, [ebp - 4]
00408b84 50                       push eax
00408b85 8b45fc                   mov eax, dword ptr [ebp - 4]
00408b88 8d0486                   lea eax, [esi + eax*4]
00408b8b 50                       push eax
00408b8c 56                       push esi
00408b8d 57                       push edi
00408b8e e817000000               call 0x408baa
00408b93 8b45fc                   mov eax, dword ptr [ebp - 4]
00408b96 83c414                   add esp, 0x14
00408b99 48                       dec eax
00408b9a 893520f24000             mov dword ptr [0x40f220], esi
00408ba0 5f                       pop edi
00408ba1 5e                       pop esi
00408ba2 a31cf24000               mov dword ptr [0x40f21c], eax
00408ba7 5b                       pop ebx
00408ba8 c9                       leave 
00408ba9 c3                       ret 

; FUNCTION 004095f0
004095f0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
004095f3 33ff                     xor edi, edi
004095f5 897ddc                   mov dword ptr [ebp - 0x24], edi
004095f8 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
004095fc 8b5de4                   mov ebx, dword ptr [ebp - 0x1c]

; FUNCTION 004096a4
004096a4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
004096a7 33ff                     xor edi, edi
004096a9 33db                     xor ebx, ebx
004096ab 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
004096af 8b75d8                   mov esi, dword ptr [ebp - 0x28]

; FUNCTION 00409828
00409828 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040982b 33db                     xor ebx, ebx
0040982d 33f6                     xor esi, esi

; FUNCTION 00409b39
00409b39 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00409b3c 33db                     xor ebx, ebx
00409b3e 895ddc                   mov dword ptr [ebp - 0x24], ebx
00409b41 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
00409b45 8b7514                   mov esi, dword ptr [ebp + 0x14]
00409b48 6a01                     push 1
00409b4a 5f                       pop edi

; FUNCTION 00409ba8
00409ba8 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00409bab 33db                     xor ebx, ebx
00409bad 33ff                     xor edi, edi
00409baf 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
00409bb3 8b75e0                   mov esi, dword ptr [ebp - 0x20]

; FUNCTION 00409e56
00409e56 51                       push ecx
00409e57 53                       push ebx
00409e58 55                       push ebp
00409e59 56                       push esi
00409e5a 57                       push edi
00409e5b 33ed                     xor ebp, ebp
00409e5d 83cbff                   or ebx, 0xffffffff
00409e60 6868d54000               push 0x40d568
00409e65 33ff                     xor edi, edi
00409e67 892d98f34000             mov dword ptr [0x40f398], ebp
00409e6d 891d08e94000             mov dword ptr [0x40e908], ebx
00409e73 891df8e84000             mov dword ptr [0x40e8f8], ebx
00409e79 e806cdffff               call 0x406b84
00409e7e 8bf0                     mov esi, eax
00409e80 59                       pop ecx
00409e81 3bf5                     cmp esi, ebp
00409e83 0f85f6000000             jne 0x409f7f
00409e89 68a0f34000               push 0x40f3a0
00409e8e ff1598d04000             call dword ptr [0x40d098]
00409e94 3bc3                     cmp eax, ebx
00409e96 0f8412020000             je 0x40a0ae
00409e9c a1a0f34000               mov eax, dword ptr [0x40f3a0]
00409ea1 8b0df4f34000             mov ecx, dword ptr [0x40f3f4]
00409ea7 6bc03c                   imul eax, eax, 0x3c
00409eaa 66392de6f34000           cmp word ptr [0x40f3e6], bp
00409eb1 6a01                     push 1
00409eb3 5a                       pop edx
00409eb4 a360e84000               mov dword ptr [0x40e860], eax
00409eb9 891598f34000             mov dword ptr [0x40f398], edx
00409ebf 740c                     je 0x409ecd
00409ec1 8bf1                     mov esi, ecx
00409ec3 6bf63c                   imul esi, esi, 0x3c
00409ec6 03c6                     add eax, esi
00409ec8 a360e84000               mov dword ptr [0x40e860], eax
00409ecd 66392d3af44000           cmp word ptr [0x40f43a], bp
00409ed4 741b                     je 0x409ef1
00409ed6 a148f44000               mov eax, dword ptr [0x40f448]
00409edb 3bc5                     cmp eax, ebp
00409edd 7412                     je 0x409ef1
00409edf 2bc1                     sub eax, ecx
00409ee1 891564e84000             mov dword ptr [0x40e864], edx
00409ee7 6bc03c                   imul eax, eax, 0x3c
00409eea a368e84000               mov dword ptr [0x40e868], eax
00409eef eb0c                     jmp 0x409efd
00409ef1 892d64e84000             mov dword ptr [0x40e864], ebp
00409ef7 892d68e84000             mov dword ptr [0x40e868], ebp
00409efd 8d442410                 lea eax, [esp + 0x10]
00409f01 8b35d0d04000             mov esi, dword ptr [0x40d0d0]
00409f07 50                       push eax
00409f08 55                       push ebp
00409f09 6a3f                     push 0x3f
00409f0b bf20020000               mov edi, 0x220
00409f10 ff35ece84000             push dword ptr [0x40e8ec]
00409f16 53                       push ebx
00409f17 68a4f34000               push 0x40f3a4
00409f1c 57                       push edi
00409f1d ff3584f34000             push dword ptr [0x40f384]
00409f23 ffd6                     call esi
00409f25 85c0                     test eax, eax
00409f27 7411                     je 0x409f3a
00409f29 396c2410                 cmp dword ptr [esp + 0x10], ebp
00409f2d 750b                     jne 0x409f3a
00409f2f a1ece84000               mov eax, dword ptr [0x40e8ec]
00409f34 80603f00                 and byte ptr [eax + 0x3f], 0
00409f38 eb08                     jmp 0x409f42
00409f3a a1ece84000               mov eax, dword ptr [0x40e8ec]
00409f3f 802000                   and byte ptr [eax], 0
00409f42 8d442410                 lea eax, [esp + 0x10]
00409f46 50                       push eax
00409f47 55                       push ebp
00409f48 6a3f                     push 0x3f
00409f4a ff35f0e84000             push dword ptr [0x40e8f0]
00409f50 53                       push ebx
00409f51 68f8f34000               push 0x40f3f8
00409f56 57                       push edi
00409f57 ff3584f34000             push dword ptr [0x40f384]
00409f5d ffd6                     call esi
00409f5f 85c0                     test eax, eax
00409f61 0f843f010000             je 0x40a0a6
00409f67 396c2410                 cmp dword ptr [esp + 0x10], ebp
00409f6b 0f8535010000             jne 0x40a0a6
00409f71 a1f0e84000               mov eax, dword ptr [0x40e8f0]
00409f76 80603f00                 and byte ptr [eax + 0x3f], 0
00409f7a e92f010000               jmp 0x40a0ae
00409f7f 803e00                   cmp byte ptr [esi], 0
00409f82 0f8426010000             je 0x40a0ae
00409f88 a14cf44000               mov eax, dword ptr [0x40f44c]
00409f8d 3bc5                     cmp eax, ebp
00409f8f 7411                     je 0x409fa2
00409f91 50                       push eax
00409f92 56                       push esi
00409f93 e858220000               call 0x40c1f0
00409f98 59                       pop ecx
00409f99 85c0                     test eax, eax
00409f9b 59                       pop ecx
00409f9c 0f840c010000             je 0x40a0ae
00409fa2 ff354cf44000             push dword ptr [0x40f44c]
00409fa8 e89bf4ffff               call 0x409448
00409fad 56                       push esi
00409fae e89ddcffff               call 0x407c50
00409fb3 40                       inc eax
00409fb4 50                       push eax
00409fb5 e81af4ffff               call 0x4093d4
00409fba 83c40c                   add esp, 0xc
00409fbd 3bc5                     cmp eax, ebp
00409fbf a34cf44000               mov dword ptr [0x40f44c], eax
00409fc4 0f84e4000000             je 0x40a0ae
00409fca 56                       push esi
00409fcb 50                       push eax
00409fcc e83f0d0000               call 0x40ad10
00409fd1 6a03                     push 3
00409fd3 56                       push esi
00409fd4 ff35ece84000             push dword ptr [0x40e8ec]
00409fda e8a1f8ffff               call 0x409880
00409fdf a1ece84000               mov eax, dword ptr [0x40e8ec]
00409fe4 83c603                   add esi, 3
00409fe7 83c414                   add esp, 0x14
00409fea 80600300                 and byte ptr [eax + 3], 0
00409fee 803e2d                   cmp byte ptr [esi], 0x2d
00409ff1 7504                     jne 0x409ff7
00409ff3 6a01                     push 1
00409ff5 46                       inc esi
00409ff6 5f                       pop edi
00409ff7 56                       push esi
00409ff8 e860210000               call 0x40c15d
00409ffd 59                       pop ecx
00409ffe b330                     mov bl, 0x30
0040a000 8bc8                     mov ecx, eax
0040a002 69c9100e0000             imul ecx, ecx, 0xe10
0040a008 890d60e84000             mov dword ptr [0x40e860], ecx
0040a00e 8a06                     mov al, byte ptr [esi]
0040a010 3c2b                     cmp al, 0x2b
0040a012 7408                     je 0x40a01c
0040a014 3ac3                     cmp al, bl
0040a016 7c07                     jl 0x40a01f
0040a018 3c39                     cmp al, 0x39
0040a01a 7f03                     jg 0x40a01f
0040a01c 46                       inc esi
0040a01d ebef                     jmp 0x40a00e
0040a01f 803e3a                   cmp byte ptr [esi], 0x3a
0040a022 754e                     jne 0x40a072
0040a024 46                       inc esi
0040a025 56                       push esi
0040a026 e832210000               call 0x40c15d
0040a02b 6bc03c                   imul eax, eax, 0x3c
0040a02e 59                       pop ecx
0040a02f 8b0d60e84000             mov ecx, dword ptr [0x40e860]
0040a035 03c8                     add ecx, eax
0040a037 890d60e84000             mov dword ptr [0x40e860], ecx
0040a03d 8a06                     mov al, byte ptr [esi]
0040a03f 3ac3                     cmp al, bl
0040a041 7c07                     jl 0x40a04a
0040a043 3c39                     cmp al, 0x39
0040a045 7f03                     jg 0x40a04a
0040a047 46                       inc esi
0040a048 ebf3                     jmp 0x40a03d
0040a04a 803e3a                   cmp byte ptr [esi], 0x3a
0040a04d 7523                     jne 0x40a072
0040a04f 46                       inc esi
0040a050 56                       push esi
0040a051 e807210000               call 0x40c15d
0040a056 59                       pop ecx
0040a057 8b0d60e84000             mov ecx, dword ptr [0x40e860]
0040a05d 03c8                     add ecx, eax
0040a05f 890d60e84000             mov dword ptr [0x40e860], ecx
0040a065 8a06                     mov al, byte ptr [esi]
0040a067 3ac3                     cmp al, bl
0040a069 7c07                     jl 0x40a072
0040a06b 3c39                     cmp al, 0x39
0040a06d 7f03                     jg 0x40a072
0040a06f 46                       inc esi
0040a070 ebf3                     jmp 0x40a065
0040a072 3bfd                     cmp edi, ebp
0040a074 7408                     je 0x40a07e
0040a076 f7d9                     neg ecx
0040a078 890d60e84000             mov dword ptr [0x40e860], ecx
0040a07e 0fbe06                   movsx eax, byte ptr [esi]
0040a081 3bc5                     cmp eax, ebp
0040a083 a364e84000               mov dword ptr [0x40e864], eax
0040a088 741c                     je 0x40a0a6
0040a08a 6a03                     push 3
0040a08c 56                       push esi
0040a08d ff35f0e84000             push dword ptr [0x40e8f0]
0040a093 e8e8f7ffff               call 0x409880
0040a098 a1f0e84000               mov eax, dword ptr [0x40e8f0]
0040a09d 83c40c                   add esp, 0xc
0040a0a0 80600300                 and byte ptr [eax + 3], 0
0040a0a4 eb08                     jmp 0x40a0ae
0040a0a6 a1f0e84000               mov eax, dword ptr [0x40e8f0]
0040a0ab 802000                   and byte ptr [eax], 0
0040a0ae 5f                       pop edi
0040a0af 5e                       pop esi
0040a0b0 5d                       pop ebp
0040a0b1 5b                       pop ebx
0040a0b2 59                       pop ecx
0040a0b3 c3                       ret 

; FUNCTION 0040a260
0040a260 55                       push ebp
0040a261 8bec                     mov ebp, esp
0040a263 837d0c01                 cmp dword ptr [ebp + 0xc], 1
0040a267 53                       push ebx
0040a268 8b5d10                   mov ebx, dword ptr [ebp + 0x10]
0040a26b 56                       push esi
0040a26c 0f8589000000             jne 0x40a2fb
0040a272 8b4514                   mov eax, dword ptr [ebp + 0x14]
0040a275 895d10                   mov dword ptr [ebp + 0x10], ebx
0040a278 83651003                 and dword ptr [ebp + 0x10], 3
0040a27c 8bf0                     mov esi, eax
0040a27e 750b                     jne 0x40a28b
0040a280 c1e602                   shl esi, 2
0040a283 8b8610e94000             mov eax, dword ptr [esi + 0x40e910]
0040a289 eb09                     jmp 0x40a294
0040a28b c1e602                   shl esi, 2
0040a28e 8b8644e94000             mov eax, dword ptr [esi + 0x40e944]
0040a294 8bd3                     mov edx, ebx
0040a296 8d4801                   lea ecx, [eax + 1]
0040a299 69d26d010000             imul edx, edx, 0x16d
0040a29f 8d43ff                   lea eax, [ebx - 1]
0040a2a2 57                       push edi
0040a2a3 c1f802                   sar eax, 2
0040a2a6 8bf9                     mov edi, ecx
0040a2a8 6a07                     push 7
0040a2aa 03f8                     add edi, eax
0040a2ac 8d843a259cffff           lea eax, [edx + edi - 0x63db]
0040a2b3 5f                       pop edi
0040a2b4 99                       cdq 
0040a2b5 f7ff                     idiv edi
0040a2b7 8b4518                   mov eax, dword ptr [ebp + 0x18]
0040a2ba 5f                       pop edi
0040a2bb 3b551c                   cmp edx, dword ptr [ebp + 0x1c]
0040a2be 7d0e                     jge 0x40a2ce
0040a2c0 6bc007                   imul eax, eax, 7
0040a2c3 2bc2                     sub eax, edx
0040a2c5 03451c                   add eax, dword ptr [ebp + 0x1c]
0040a2c8 8d4c01f9                 lea ecx, [ecx + eax - 7]
0040a2cc eb0a                     jmp 0x40a2d8
0040a2ce 6bc007                   imul eax, eax, 7
0040a2d1 2bc2                     sub eax, edx
0040a2d3 03451c                   add eax, dword ptr [ebp + 0x1c]
0040a2d6 03c8                     add ecx, eax
0040a2d8 837d1805                 cmp dword ptr [ebp + 0x18], 5
0040a2dc 7538                     jne 0x40a316
0040a2de 837d1000                 cmp dword ptr [ebp + 0x10], 0
0040a2e2 7508                     jne 0x40a2ec
0040a2e4 8bb614e94000             mov esi, dword ptr [esi + 0x40e914]
0040a2ea eb06                     jmp 0x40a2f2
0040a2ec 8bb648e94000             mov esi, dword ptr [esi + 0x40e948]
0040a2f2 3bce                     cmp ecx, esi
0040a2f4 7e20                     jle 0x40a316
0040a2f6 83e907                   sub ecx, 7
0040a2f9 eb1b                     jmp 0x40a316
0040a2fb 8b4514                   mov eax, dword ptr [ebp + 0x14]
0040a2fe f6c303                   test bl, 3
0040a301 7509                     jne 0x40a30c
0040a303 8b0c8510e94000           mov ecx, dword ptr [eax*4 + 0x40e910]
0040a30a eb07                     jmp 0x40a313
0040a30c 8b0c8544e94000           mov ecx, dword ptr [eax*4 + 0x40e944]
0040a313 034d20                   add ecx, dword ptr [ebp + 0x20]
0040a316 837d0801                 cmp dword ptr [ebp + 8], 1
0040a31a 752b                     jne 0x40a347
0040a31c 8b4524                   mov eax, dword ptr [ebp + 0x24]
0040a31f 890dfce84000             mov dword ptr [0x40e8fc], ecx
0040a325 6bc03c                   imul eax, eax, 0x3c
0040a328 034528                   add eax, dword ptr [ebp + 0x28]
0040a32b 891df8e84000             mov dword ptr [0x40e8f8], ebx
0040a331 6bc03c                   imul eax, eax, 0x3c
0040a334 03452c                   add eax, dword ptr [ebp + 0x2c]
0040a337 69c0e8030000             imul eax, eax, 0x3e8
0040a33d 034530                   add eax, dword ptr [ebp + 0x30]
0040a340 a300e94000               mov dword ptr [0x40e900], eax
0040a345 eb55                     jmp 0x40a39c
0040a347 8b4524                   mov eax, dword ptr [ebp + 0x24]
0040a34a 890d0ce94000             mov dword ptr [0x40e90c], ecx
0040a350 6bc03c                   imul eax, eax, 0x3c
0040a353 034528                   add eax, dword ptr [ebp + 0x28]
0040a356 6bc03c                   imul eax, eax, 0x3c
0040a359 030568e84000             add eax, dword ptr [0x40e868]
0040a35f 03452c                   add eax, dword ptr [ebp + 0x2c]
0040a362 69c0e8030000             imul eax, eax, 0x3e8
0040a368 034530                   add eax, dword ptr [ebp + 0x30]
0040a36b a310e94000               mov dword ptr [0x40e910], eax
0040a370 790d                     jns 0x40a37f
0040a372 05005c2605               add eax, 0x5265c00
0040a377 49                       dec ecx
0040a378 a310e94000               mov dword ptr [0x40e910], eax
0040a37d eb11                     jmp 0x40a390
0040a37f ba005c2605               mov edx, 0x5265c00
0040a384 3bc2                     cmp eax, edx
0040a386 7c0e                     jl 0x40a396
0040a388 2bc2                     sub eax, edx
0040a38a 41                       inc ecx
0040a38b a310e94000               mov dword ptr [0x40e910], eax
0040a390 890d0ce94000             mov dword ptr [0x40e90c], ecx
0040a396 891d08e94000             mov dword ptr [0x40e908], ebx
0040a39c 5e                       pop esi
0040a39d 5b                       pop ebx
0040a39e 5d                       pop ebp
0040a39f c3                       ret 

; FUNCTION 0040a46a
0040a46a 55                       push ebp
0040a46b 8bec                     mov ebp, esp
0040a46d 81ec08010000             sub esp, 0x108
0040a473 53                       push ebx
0040a474 8b5d08                   mov ebx, dword ptr [ebp + 8]
0040a477 85db                     test ebx, ebx
0040a479 7452                     je 0x40a4cd
0040a47b 53                       push ebx
0040a47c e8ba000000               call 0x40a53b
0040a481 85c0                     test eax, eax
0040a483 59                       pop ecx
0040a484 7519                     jne 0x40a49f
0040a486 c70504f240000f000000     mov dword ptr [0x40f204], 0xf
0040a490 c70500f240000d000000     mov dword ptr [0x40f200], 0xd
0040a49a 33c0                     xor eax, eax
0040a49c 5b                       pop ebx
0040a49d c9                       leave 
0040a49e c3                       ret 
0040a49f 8d45fc                   lea eax, [ebp - 4]
0040a4a2 80650b00                 and byte ptr [ebp + 0xb], 0
0040a4a6 50                       push eax
0040a4a7 8d85f8feffff             lea eax, [ebp - 0x108]
0040a4ad 50                       push eax
0040a4ae 8d4508                   lea eax, [ebp + 8]
0040a4b1 80c340                   add bl, 0x40
0040a4b4 6804010000               push 0x104
0040a4b9 50                       push eax
0040a4ba 885d08                   mov byte ptr [ebp + 8], bl
0040a4bd c645093a                 mov byte ptr [ebp + 9], 0x3a
0040a4c1 c6450a2e                 mov byte ptr [ebp + 0xa], 0x2e
0040a4c5 ff15d8d04000             call dword ptr [0x40d0d8]
0040a4cb eb12                     jmp 0x40a4df
0040a4cd 8d85f8feffff             lea eax, [ebp - 0x108]
0040a4d3 50                       push eax
0040a4d4 6804010000               push 0x104
0040a4d9 ff15dcd04000             call dword ptr [0x40d0dc]
0040a4df 85c0                     test eax, eax
0040a4e1 74b7                     je 0x40a49a
0040a4e3 40                       inc eax
0040a4e4 3d04010000               cmp eax, 0x104
0040a4e9 77af                     ja 0x40a49a
0040a4eb 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
0040a4ee 85c9                     test ecx, ecx
0040a4f0 7521                     jne 0x40a513
0040a4f2 3b4510                   cmp eax, dword ptr [ebp + 0x10]
0040a4f5 7f03                     jg 0x40a4fa
0040a4f7 8b4510                   mov eax, dword ptr [ebp + 0x10]
0040a4fa 50                       push eax
0040a4fb e8d4eeffff               call 0x4093d4
0040a500 59                       pop ecx
0040a501 8bc8                     mov ecx, eax
0040a503 85c9                     test ecx, ecx
0040a505 7520                     jne 0x40a527
0040a507 c70500f240000c000000     mov dword ptr [0x40f200], 0xc
0040a511 eb87                     jmp 0x40a49a
0040a513 3b4510                   cmp eax, dword ptr [ebp + 0x10]
0040a516 7e0f                     jle 0x40a527
0040a518 c70500f2400022000000     mov dword ptr [0x40f200], 0x22
0040a522 e973ffffff               jmp 0x40a49a
0040a527 8d85f8feffff             lea eax, [ebp - 0x108]
0040a52d 50                       push eax
0040a52e 51                       push ecx
0040a52f e8dc070000               call 0x40ad10
0040a534 59                       pop ecx
0040a535 59                       pop ecx
0040a536 e961ffffff               jmp 0x40a49c

; FUNCTION 0040ae77
0040ae77 55                       push ebp
0040ae78 8bec                     mov ebp, esp
0040ae7a 83ec0c                   sub esp, 0xc
0040ae7d 56                       push esi
0040ae7e 8d4508                   lea eax, [ebp + 8]
0040ae81 57                       push edi
0040ae82 50                       push eax
0040ae83 8d45f4                   lea eax, [ebp - 0xc]
0040ae86 50                       push eax
0040ae87 e84f000000               call 0x40aedb
0040ae8c 59                       pop ecx
0040ae8d 8d75f4                   lea esi, [ebp - 0xc]
0040ae90 59                       pop ecx
0040ae91 6858f44000               push 0x40f458
0040ae96 6a00                     push 0
0040ae98 6a11                     push 0x11
0040ae9a 83ec0c                   sub esp, 0xc
0040ae9d 8bfc                     mov edi, esp
0040ae9f a5                       movsd dword ptr es:[edi], dword ptr [esi]
0040aea0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
0040aea1 66a5                     movsw word ptr es:[edi], word ptr [esi]
0040aea3 e83e1a0000               call 0x40c8e6
0040aea8 a380f44000               mov dword ptr [0x40f480], eax
0040aead 83c418                   add esp, 0x18
0040aeb0 0fbe055af44000           movsx eax, byte ptr [0x40f45a]
0040aeb7 a378f44000               mov dword ptr [0x40f478], eax
0040aebc 5f                       pop edi
0040aebd 0fbf0558f44000           movsx eax, word ptr [0x40f458]
0040aec4 a37cf44000               mov dword ptr [0x40f47c], eax
0040aec9 c70584f440005cf44000     mov dword ptr [0x40f484], 0x40f45c
0040aed3 b878f44000               mov eax, 0x40f478
0040aed8 5e                       pop esi
0040aed9 c9                       leave 
0040aeda c3                       ret 

; FUNCTION 0040bf70
0040bf70 51                       push ecx
0040bf71 3d00100000               cmp eax, 0x1000
0040bf76 8d4c2408                 lea ecx, [esp + 8]
0040bf7a 7214                     jb 0x40bf90
0040bf7c 81e900100000             sub ecx, 0x1000
0040bf82 2d00100000               sub eax, 0x1000
0040bf87 8501                     test dword ptr [ecx], eax
0040bf89 3d00100000               cmp eax, 0x1000
0040bf8e 73ec                     jae 0x40bf7c
0040bf90 2bc8                     sub ecx, eax
0040bf92 8bc4                     mov eax, esp
0040bf94 8501                     test dword ptr [ecx], eax
0040bf96 8be1                     mov esp, ecx
0040bf98 8b08                     mov ecx, dword ptr [eax]
0040bf9a 8b4004                   mov eax, dword ptr [eax + 4]
0040bf9d 50                       push eax
0040bf9e c3                       ret 

; FUNCTION 0040cfc6
0040cfc6 ff25e0d04000             jmp dword ptr [0x40d0e0]
