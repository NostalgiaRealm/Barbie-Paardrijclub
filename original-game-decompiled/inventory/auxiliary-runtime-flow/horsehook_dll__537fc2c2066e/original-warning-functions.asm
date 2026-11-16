; FUNCTION 100010c0
100010c0 8b442408                 mov eax, dword ptr [esp + 8]
100010c4 83f801                   cmp eax, 1
100010c7 0f8588000000             jne 0x10001155
100010cd ff1514400010             call dword ptr [0x10004014]
100010d3 6a01                     push 1
100010d5 a384530010               mov dword ptr [0x10005384], eax
100010da e8150a0000               call 0x10001af4
100010df 85c0                     test eax, eax
100010e1 59                       pop ecx
100010e2 743c                     je 0x10001120
100010e4 a184530010               mov eax, dword ptr [0x10005384]
100010e9 33c9                     xor ecx, ecx
100010eb 8a0d85530010             mov cl, byte ptr [0x10005385]
100010f1 25ff000000               and eax, 0xff
100010f6 c12d8453001010           shr dword ptr [0x10005384], 0x10
100010fd a38c530010               mov dword ptr [0x1000538c], eax
10001102 890d90530010             mov dword ptr [0x10005390], ecx
10001108 c1e008                   shl eax, 8
1000110b 03c1                     add eax, ecx
1000110d a388530010               mov dword ptr [0x10005388], eax
10001112 e870020000               call 0x10001387
10001117 85c0                     test eax, eax
10001119 7509                     jne 0x10001124
1000111b e8100a0000               call 0x10001b30
10001120 33c0                     xor eax, eax
10001122 eb72                     jmp 0x10001196
10001124 ff1510400010             call dword ptr [0x10004010]
1000112a a3d8580010               mov dword ptr [0x100058d8], eax
1000112f e88e080000               call 0x100019c2
10001134 a370530010               mov dword ptr [0x10005370], eax
10001139 e86e030000               call 0x100014ac
1000113e e832060000               call 0x10001775
10001143 e874050000               call 0x100016bc
10001148 e81c010000               call 0x10001269
1000114d ff056c530010             inc dword ptr [0x1000536c]
10001153 eb3e                     jmp 0x10001193
10001155 33c9                     xor ecx, ecx
10001157 3bc1                     cmp eax, ecx
10001159 752c                     jne 0x10001187
1000115b 390d6c530010             cmp dword ptr [0x1000536c], ecx
10001161 7ebd                     jle 0x10001120
10001163 ff0d6c530010             dec dword ptr [0x1000536c]
10001169 390dbc530010             cmp dword ptr [0x100053bc], ecx
1000116f 7505                     jne 0x10001176
10001171 e831010000               call 0x100012a7
10001176 e8ed040000               call 0x10001668
1000117b e85b020000               call 0x100013db
10001180 e8ab090000               call 0x10001b30
10001185 eb0c                     jmp 0x10001193
10001187 83f803                   cmp eax, 3
1000118a 7507                     jne 0x10001193
1000118c 51                       push ecx
1000118d e87a020000               call 0x1000140c
10001192 59                       pop ecx
10001193 6a01                     push 1
10001195 58                       pop eax
10001196 c20c00                   ret 0xc

; FUNCTION 100012b6
100012b6 57                       push edi
100012b7 e89f000000               call 0x1000135b
100012bc 6a01                     push 1
100012be 5f                       pop edi
100012bf 393dc0530010             cmp dword ptr [0x100053c0], edi
100012c5 7511                     jne 0x100012d8
100012c7 ff742408                 push dword ptr [esp + 8]
100012cb ff1520400010             call dword ptr [0x10004020]
100012d1 50                       push eax
100012d2 ff151c400010             call dword ptr [0x1000401c]
100012d8 837c240c00               cmp dword ptr [esp + 0xc], 0
100012dd 53                       push ebx
100012de 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
100012e2 893dbc530010             mov dword ptr [0x100053bc], edi
100012e8 881db8530010             mov byte ptr [0x100053b8], bl
100012ee 753c                     jne 0x1000132c
100012f0 a1d0580010               mov eax, dword ptr [0x100058d0]
100012f5 85c0                     test eax, eax
100012f7 7422                     je 0x1000131b
100012f9 8b0dcc580010             mov ecx, dword ptr [0x100058cc]
100012ff 56                       push esi
10001300 8d71fc                   lea esi, [ecx - 4]
10001303 3bf0                     cmp esi, eax
10001305 7213                     jb 0x1000131a
10001307 8b06                     mov eax, dword ptr [esi]
10001309 85c0                     test eax, eax
1000130b 7402                     je 0x1000130f
1000130d ffd0                     call eax
1000130f 83ee04                   sub esi, 4
10001312 3b35d0580010             cmp esi, dword ptr [0x100058d0]
10001318 73ed                     jae 0x10001307
1000131a 5e                       pop esi
1000131b 6818500010               push 0x10005018
10001320 6814500010               push 0x10005014
10001325 e843000000               call 0x1000136d
1000132a 59                       pop ecx
1000132b 59                       pop ecx
1000132c 6820500010               push 0x10005020
10001331 681c500010               push 0x1000501c
10001336 e832000000               call 0x1000136d
1000133b 59                       pop ecx
1000133c 59                       pop ecx
1000133d 85db                     test ebx, ebx
1000133f 5b                       pop ebx
10001340 7407                     je 0x10001349
10001342 e81d000000               call 0x10001364
10001347 5f                       pop edi
10001348 c3                       ret 
10001349 ff742408                 push dword ptr [esp + 8]
1000134d 893dc0530010             mov dword ptr [0x100053c0], edi
10001353 ff1518400010             call dword ptr [0x10004018]

; FUNCTION 100016bc
100016bc 53                       push ebx
100016bd 33db                     xor ebx, ebx
100016bf 391dc8580010             cmp dword ptr [0x100058c8], ebx
100016c5 56                       push esi
100016c6 57                       push edi
100016c7 7505                     jne 0x100016ce
100016c9 e8150e0000               call 0x100024e3
100016ce 8b3570530010             mov esi, dword ptr [0x10005370]
100016d4 33ff                     xor edi, edi
100016d6 8a06                     mov al, byte ptr [esi]
100016d8 3ac3                     cmp al, bl
100016da 7412                     je 0x100016ee
100016dc 3c3d                     cmp al, 0x3d
100016de 7401                     je 0x100016e1
100016e0 47                       inc edi
100016e1 56                       push esi
100016e2 e8a9090000               call 0x10002090
100016e7 59                       pop ecx
100016e8 8d740601                 lea esi, [esi + eax + 1]
100016ec ebe8                     jmp 0x100016d6
100016ee 8d04bd04000000           lea eax, [edi*4 + 4]
100016f5 50                       push eax
100016f6 e816080000               call 0x10001f11
100016fb 8bf0                     mov esi, eax
100016fd 59                       pop ecx
100016fe 3bf3                     cmp esi, ebx
10001700 8935a0530010             mov dword ptr [0x100053a0], esi
10001706 7508                     jne 0x10001710
10001708 6a09                     push 9
1000170a e827fbffff               call 0x10001236
1000170f 59                       pop ecx
10001710 8b3d70530010             mov edi, dword ptr [0x10005370]
10001716 381f                     cmp byte ptr [edi], bl
10001718 7439                     je 0x10001753
1000171a 55                       push ebp
1000171b 57                       push edi
1000171c e86f090000               call 0x10002090
10001721 8be8                     mov ebp, eax
10001723 59                       pop ecx
10001724 45                       inc ebp
10001725 803f3d                   cmp byte ptr [edi], 0x3d
10001728 7422                     je 0x1000174c
1000172a 55                       push ebp
1000172b e8e1070000               call 0x10001f11
10001730 3bc3                     cmp eax, ebx
10001732 59                       pop ecx
10001733 8906                     mov dword ptr [esi], eax
10001735 7508                     jne 0x1000173f
10001737 6a09                     push 9
10001739 e8f8faffff               call 0x10001236
1000173e 59                       pop ecx
1000173f 57                       push edi
10001740 ff36                     push dword ptr [esi]
10001742 e859080000               call 0x10001fa0
10001747 59                       pop ecx
10001748 83c604                   add esi, 4
1000174b 59                       pop ecx
1000174c 03fd                     add edi, ebp
1000174e 381f                     cmp byte ptr [edi], bl
10001750 75c9                     jne 0x1000171b
10001752 5d                       pop ebp
10001753 ff3570530010             push dword ptr [0x10005370]
10001759 e86b070000               call 0x10001ec9
1000175e 59                       pop ecx
1000175f 891d70530010             mov dword ptr [0x10005370], ebx
10001765 891e                     mov dword ptr [esi], ebx
10001767 5f                       pop edi
10001768 5e                       pop esi
10001769 c705c458001001000000     mov dword ptr [0x100058c4], 1
10001773 5b                       pop ebx
10001774 c3                       ret 

; FUNCTION 10001775
10001775 55                       push ebp
10001776 8bec                     mov ebp, esp
10001778 51                       push ecx
10001779 51                       push ecx
1000177a 53                       push ebx
1000177b 33db                     xor ebx, ebx
1000177d 391dc8580010             cmp dword ptr [0x100058c8], ebx
10001783 56                       push esi
10001784 57                       push edi
10001785 7505                     jne 0x1000178c
10001787 e8570d0000               call 0x100024e3
1000178c bec4530010               mov esi, 0x100053c4
10001791 6804010000               push 0x104
10001796 56                       push esi
10001797 53                       push ebx
10001798 ff154c400010             call dword ptr [0x1000404c]
1000179e a1d8580010               mov eax, dword ptr [0x100058d8]
100017a3 8935b0530010             mov dword ptr [0x100053b0], esi
100017a9 8bfe                     mov edi, esi
100017ab 3818                     cmp byte ptr [eax], bl
100017ad 7402                     je 0x100017b1
100017af 8bf8                     mov edi, eax
100017b1 8d45f8                   lea eax, [ebp - 8]
100017b4 50                       push eax
100017b5 8d45fc                   lea eax, [ebp - 4]
100017b8 50                       push eax
100017b9 53                       push ebx
100017ba 53                       push ebx
100017bb 57                       push edi
100017bc e84d000000               call 0x1000180e
100017c1 8b45f8                   mov eax, dword ptr [ebp - 8]
100017c4 8b4dfc                   mov ecx, dword ptr [ebp - 4]
100017c7 8d0488                   lea eax, [eax + ecx*4]
100017ca 50                       push eax
100017cb e841070000               call 0x10001f11
100017d0 8bf0                     mov esi, eax
100017d2 83c418                   add esp, 0x18
100017d5 3bf3                     cmp esi, ebx
100017d7 7508                     jne 0x100017e1
100017d9 6a08                     push 8
100017db e856faffff               call 0x10001236
100017e0 59                       pop ecx
100017e1 8d45f8                   lea eax, [ebp - 8]
100017e4 50                       push eax
100017e5 8d45fc                   lea eax, [ebp - 4]
100017e8 50                       push eax
100017e9 8b45fc                   mov eax, dword ptr [ebp - 4]
100017ec 8d0486                   lea eax, [esi + eax*4]
100017ef 50                       push eax
100017f0 56                       push esi
100017f1 57                       push edi
100017f2 e817000000               call 0x1000180e
100017f7 8b45fc                   mov eax, dword ptr [ebp - 4]
100017fa 83c414                   add esp, 0x14
100017fd 48                       dec eax
100017fe 893598530010             mov dword ptr [0x10005398], esi
10001804 5f                       pop edi
10001805 5e                       pop esi
10001806 a394530010               mov dword ptr [0x10005394], eax
1000180b 5b                       pop ebx
1000180c c9                       leave 
1000180d c3                       ret 

; FUNCTION 1000210b
1000210b 55                       push ebp
1000210c 8bec                     mov ebp, esp
1000210e 83ec18                   sub esp, 0x18
10002111 53                       push ebx
10002112 56                       push esi
10002113 57                       push edi
10002114 6a19                     push 0x19
10002116 e8abfcffff               call 0x10001dc6
1000211b ff7508                   push dword ptr [ebp + 8]
1000211e e895010000               call 0x100022b8
10002123 8bd8                     mov ebx, eax
10002125 59                       pop ecx
10002126 3b1d8c550010             cmp ebx, dword ptr [0x1000558c]
1000212c 59                       pop ecx
1000212d 895d08                   mov dword ptr [ebp + 8], ebx
10002130 7507                     jne 0x10002139
10002132 33f6                     xor esi, esi
10002134 e970010000               jmp 0x100022a9
10002139 85db                     test ebx, ebx
1000213b 0f8456010000             je 0x10002297
10002141 33d2                     xor edx, edx
10002143 b848520010               mov eax, 0x10005248
10002148 3918                     cmp dword ptr [eax], ebx
1000214a 7474                     je 0x100021c0
1000214c 83c030                   add eax, 0x30
1000214f 42                       inc edx
10002150 3d38530010               cmp eax, 0x10005338
10002155 7cf1                     jl 0x10002148
10002157 8d45e8                   lea eax, [ebp - 0x18]
1000215a 50                       push eax
1000215b 53                       push ebx
1000215c ff155c400010             call dword ptr [0x1000405c]
10002162 6a01                     push 1
10002164 5e                       pop esi
10002165 3bc6                     cmp eax, esi
10002167 0f8521010000             jne 0x1000228e
1000216d 6a40                     push 0x40
1000216f 8325a457001000           and dword ptr [0x100057a4], 0
10002176 59                       pop ecx
10002177 33c0                     xor eax, eax
10002179 bfa0560010               mov edi, 0x100056a0
1000217e 3975e8                   cmp dword ptr [ebp - 0x18], esi
10002181 f3ab                     rep stosd dword ptr es:[edi], eax
10002183 aa                       stosb byte ptr es:[edi], al
10002184 891d8c550010             mov dword ptr [0x1000558c], ebx
1000218a 0f86eb000000             jbe 0x1000227b
10002190 807dee00                 cmp byte ptr [ebp - 0x12], 0
10002194 0f84bc000000             je 0x10002256
1000219a 8d4def                   lea ecx, [ebp - 0x11]
1000219d 8a11                     mov dl, byte ptr [ecx]
1000219f 84d2                     test dl, dl
100021a1 0f84af000000             je 0x10002256
100021a7 0fb641ff                 movzx eax, byte ptr [ecx - 1]
100021ab 0fb6d2                   movzx edx, dl
100021ae 3bc2                     cmp eax, edx
100021b0 0f8794000000             ja 0x1000224a
100021b6 8088a156001004           or byte ptr [eax + 0x100056a1], 4
100021bd 40                       inc eax
100021be ebee                     jmp 0x100021ae
100021c0 8365fc00                 and dword ptr [ebp - 4], 0
100021c4 6a40                     push 0x40
100021c6 59                       pop ecx
100021c7 33c0                     xor eax, eax
100021c9 bfa0560010               mov edi, 0x100056a0
100021ce 8d3452                   lea esi, [edx + edx*2]
100021d1 f3ab                     rep stosd dword ptr es:[edi], eax
100021d3 c1e604                   shl esi, 4
100021d6 aa                       stosb byte ptr es:[edi], al
100021d7 8d9e58520010             lea ebx, [esi + 0x10005258]
100021dd 803b00                   cmp byte ptr [ebx], 0
100021e0 8bcb                     mov ecx, ebx
100021e2 742c                     je 0x10002210
100021e4 8a5101                   mov dl, byte ptr [ecx + 1]
100021e7 84d2                     test dl, dl
100021e9 7425                     je 0x10002210
100021eb 0fb601                   movzx eax, byte ptr [ecx]
100021ee 0fb6fa                   movzx edi, dl
100021f1 3bc7                     cmp eax, edi
100021f3 7714                     ja 0x10002209
100021f5 8b55fc                   mov edx, dword ptr [ebp - 4]
100021f8 8a9240520010             mov dl, byte ptr [edx + 0x10005240]
100021fe 0890a1560010             or byte ptr [eax + 0x100056a1], dl
10002204 40                       inc eax
10002205 3bc7                     cmp eax, edi
10002207 76f5                     jbe 0x100021fe
10002209 41                       inc ecx
1000220a 41                       inc ecx
1000220b 803900                   cmp byte ptr [ecx], 0
1000220e 75d4                     jne 0x100021e4
10002210 ff45fc                   inc dword ptr [ebp - 4]
10002213 83c308                   add ebx, 8
10002216 837dfc04                 cmp dword ptr [ebp - 4], 4
1000221a 72c1                     jb 0x100021dd
1000221c 8b4508                   mov eax, dword ptr [ebp + 8]
1000221f c7059c55001001000000     mov dword ptr [0x1000559c], 1
10002229 50                       push eax
1000222a a38c550010               mov dword ptr [0x1000558c], eax
1000222f e8ce000000               call 0x10002302
10002234 8db64c520010             lea esi, [esi + 0x1000524c]
1000223a bf90550010               mov edi, 0x10005590
1000223f a5                       movsd dword ptr es:[edi], dword ptr [esi]
10002240 a5                       movsd dword ptr es:[edi], dword ptr [esi]
10002241 59                       pop ecx
10002242 a3a4570010               mov dword ptr [0x100057a4], eax
10002247 a5                       movsd dword ptr es:[edi], dword ptr [esi]
10002248 eb52                     jmp 0x1000229c
1000224a 41                       inc ecx
1000224b 41                       inc ecx
1000224c 8079ff00                 cmp byte ptr [ecx - 1], 0
10002250 0f8547ffffff             jne 0x1000219d
10002256 8bc6                     mov eax, esi
10002258 8088a156001008           or byte ptr [eax + 0x100056a1], 8
1000225f 40                       inc eax
10002260 3dff000000               cmp eax, 0xff
10002265 72f1                     jb 0x10002258
10002267 53                       push ebx
10002268 e895000000               call 0x10002302
1000226d 59                       pop ecx
1000226e a3a4570010               mov dword ptr [0x100057a4], eax
10002273 89359c550010             mov dword ptr [0x1000559c], esi
10002279 eb07                     jmp 0x10002282
1000227b 83259c55001000           and dword ptr [0x1000559c], 0
10002282 33c0                     xor eax, eax
10002284 bf90550010               mov edi, 0x10005590
10002289 ab                       stosd dword ptr es:[edi], eax
1000228a ab                       stosd dword ptr es:[edi], eax
1000228b ab                       stosd dword ptr es:[edi], eax
1000228c eb0e                     jmp 0x1000229c
1000228e 833d3055001000           cmp dword ptr [0x10005530], 0
10002295 740f                     je 0x100022a6
10002297 e899000000               call 0x10002335
1000229c e8bd000000               call 0x1000235e
100022a1 e98cfeffff               jmp 0x10002132
100022a6 83ceff                   or esi, 0xffffffff
100022a9 6a19                     push 0x19
100022ab e877fbffff               call 0x10001e27
100022b0 59                       pop ecx
100022b1 8bc6                     mov eax, esi
100022b3 5f                       pop edi
100022b4 5e                       pop esi
100022b5 5b                       pop ebx
100022b6 c9                       leave 
100022b7 c3                       ret 

; FUNCTION 100022b8
100022b8 8b442404                 mov eax, dword ptr [esp + 4]
100022bc 83253055001000           and dword ptr [0x10005530], 0
100022c3 83f8fe                   cmp eax, -2
100022c6 7510                     jne 0x100022d8
100022c8 c7053055001001000000     mov dword ptr [0x10005530], 1
100022d2 ff258c400010             jmp dword ptr [0x1000408c]
100022d8 83f8fd                   cmp eax, -3
100022db 7510                     jne 0x100022ed
100022dd c7053055001001000000     mov dword ptr [0x10005530], 1
100022e7 ff2588400010             jmp dword ptr [0x10004088]
100022ed 83f8fc                   cmp eax, -4
100022f0 750f                     jne 0x10002301
100022f2 a160550010               mov eax, dword ptr [0x10005560]
100022f7 c7053055001001000000     mov dword ptr [0x10005530], 1
10002301 c3                       ret 

; FUNCTION 10002335
10002335 57                       push edi
10002336 6a40                     push 0x40
10002338 59                       pop ecx
10002339 33c0                     xor eax, eax
1000233b bfa0560010               mov edi, 0x100056a0
10002340 f3ab                     rep stosd dword ptr es:[edi], eax
10002342 aa                       stosb byte ptr es:[edi], al
10002343 33c0                     xor eax, eax
10002345 bf90550010               mov edi, 0x10005590
1000234a a38c550010               mov dword ptr [0x1000558c], eax
1000234f a39c550010               mov dword ptr [0x1000559c], eax
10002354 a3a4570010               mov dword ptr [0x100057a4], eax
10002359 ab                       stosd dword ptr es:[edi], eax
1000235a ab                       stosd dword ptr es:[edi], eax
1000235b ab                       stosd dword ptr es:[edi], eax
1000235c 5f                       pop edi
1000235d c3                       ret 

; FUNCTION 10003397
10003397 8b65e8                   mov esp, dword ptr [ebp - 0x18]
1000339a 33ff                     xor edi, edi
1000339c 897ddc                   mov dword ptr [ebp - 0x24], edi
1000339f 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
100033a3 8b5de4                   mov ebx, dword ptr [ebp - 0x1c]
100033a6 397ddc                   cmp dword ptr [ebp - 0x24], edi
100033a9 7466                     je 0x10003411
100033ab 53                       push ebx
100033ac ff75dc                   push dword ptr [ebp - 0x24]
100033af ff7514                   push dword ptr [ebp + 0x14]
100033b2 ff7510                   push dword ptr [ebp + 0x10]
100033b5 6a01                     push 1
100033b7 ff7520                   push dword ptr [ebp + 0x20]
100033ba ff15a0400010             call dword ptr [0x100040a0]
100033c0 85c0                     test eax, eax
100033c2 744d                     je 0x10003411
100033c4 57                       push edi
100033c5 57                       push edi
100033c6 53                       push ebx
100033c7 ff75dc                   push dword ptr [ebp - 0x24]
100033ca ff750c                   push dword ptr [ebp + 0xc]
100033cd ff7508                   push dword ptr [ebp + 8]
100033d0 ff1598400010             call dword ptr [0x10004098]
100033d6 8bf0                     mov esi, eax
100033d8 8975d8                   mov dword ptr [ebp - 0x28], esi
100033db 3bf7                     cmp esi, edi
100033dd 7432                     je 0x10003411
100033df f6450d04                 test byte ptr [ebp + 0xd], 4
100033e3 7440                     je 0x10003425
100033e5 397d1c                   cmp dword ptr [ebp + 0x1c], edi
100033e8 0f84b2000000             je 0x100034a0
100033ee 3b751c                   cmp esi, dword ptr [ebp + 0x1c]
100033f1 7f1e                     jg 0x10003411
100033f3 ff751c                   push dword ptr [ebp + 0x1c]
100033f6 ff7518                   push dword ptr [ebp + 0x18]
100033f9 53                       push ebx
100033fa ff75dc                   push dword ptr [ebp - 0x24]
100033fd ff750c                   push dword ptr [ebp + 0xc]
10003400 ff7508                   push dword ptr [ebp + 8]
10003403 ff1598400010             call dword ptr [0x10004098]
10003409 85c0                     test eax, eax
1000340b 0f858f000000             jne 0x100034a0
10003411 33c0                     xor eax, eax
10003413 8d65c8                   lea esp, [ebp - 0x38]
10003416 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
10003419 64890d00000000           mov dword ptr fs:[0], ecx
10003420 5f                       pop edi
10003421 5e                       pop esi
10003422 5b                       pop ebx
10003423 c9                       leave 
10003424 c3                       ret 
10003425 c745fc01000000           mov dword ptr [ebp - 4], 1
1000342c 8d0436                   lea eax, [esi + esi]
1000342f 83c003                   add eax, 3
10003432 24fc                     and al, 0xfc
10003434 e8f7060000               call 0x10003b30
10003439 8965e8                   mov dword ptr [ebp - 0x18], esp
1000343c 8bdc                     mov ebx, esp
1000343e 895de0                   mov dword ptr [ebp - 0x20], ebx
10003441 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
10003445 eb12                     jmp 0x10003459

; FUNCTION 1000344b
1000344b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
1000344e 33ff                     xor edi, edi
10003450 33db                     xor ebx, ebx
10003452 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
10003456 8b75d8                   mov esi, dword ptr [ebp - 0x28]
10003459 3bdf                     cmp ebx, edi
1000345b 74b4                     je 0x10003411
1000345d 56                       push esi
1000345e 53                       push ebx
1000345f ff75e4                   push dword ptr [ebp - 0x1c]
10003462 ff75dc                   push dword ptr [ebp - 0x24]
10003465 ff750c                   push dword ptr [ebp + 0xc]
10003468 ff7508                   push dword ptr [ebp + 8]
1000346b ff1598400010             call dword ptr [0x10004098]
10003471 85c0                     test eax, eax
10003473 749c                     je 0x10003411
10003475 397d1c                   cmp dword ptr [ebp + 0x1c], edi
10003478 57                       push edi
10003479 57                       push edi
1000347a 7504                     jne 0x10003480
1000347c 57                       push edi
1000347d 57                       push edi
1000347e eb06                     jmp 0x10003486
10003480 ff751c                   push dword ptr [ebp + 0x1c]
10003483 ff7518                   push dword ptr [ebp + 0x18]
10003486 56                       push esi
10003487 53                       push ebx
10003488 6820020000               push 0x220
1000348d ff7520                   push dword ptr [ebp + 0x20]
10003490 ff1558400010             call dword ptr [0x10004058]
10003496 8bf0                     mov esi, eax
10003498 3bf7                     cmp esi, edi
1000349a 0f8471ffffff             je 0x10003411
100034a0 8bc6                     mov eax, esi
100034a2 e96cffffff               jmp 0x10003413

; FUNCTION 100035cf
100035cf 8b65e8                   mov esp, dword ptr [ebp - 0x18]
100035d2 33db                     xor ebx, ebx
100035d4 33f6                     xor esi, esi
100035d6 834dfcff                 or dword ptr [ebp - 4], 0xffffffff
100035da 3bf3                     cmp esi, ebx
100035dc 7429                     je 0x10003607
100035de ff75e0                   push dword ptr [ebp - 0x20]
100035e1 56                       push esi
100035e2 ff7510                   push dword ptr [ebp + 0x10]
100035e5 ff750c                   push dword ptr [ebp + 0xc]
100035e8 6a01                     push 1
100035ea ff7518                   push dword ptr [ebp + 0x18]
100035ed ff15a0400010             call dword ptr [0x100040a0]
100035f3 3bc3                     cmp eax, ebx
100035f5 7410                     je 0x10003607
100035f7 ff7514                   push dword ptr [ebp + 0x14]
100035fa 50                       push eax
100035fb 56                       push esi
100035fc ff7508                   push dword ptr [ebp + 8]
100035ff ff150c400010             call dword ptr [0x1000400c]
10003605 eb02                     jmp 0x10003609
10003607 33c0                     xor eax, eax
10003609 8d65cc                   lea esp, [ebp - 0x34]
1000360c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
1000360f 64890d00000000           mov dword ptr fs:[0], ecx
10003616 5f                       pop edi
10003617 5e                       pop esi
10003618 5b                       pop ebx
10003619 c9                       leave 
1000361a c3                       ret 

; FUNCTION 10003b30
10003b30 51                       push ecx
10003b31 3d00100000               cmp eax, 0x1000
10003b36 8d4c2408                 lea ecx, [esp + 8]
10003b3a 7214                     jb 0x10003b50
10003b3c 81e900100000             sub ecx, 0x1000
10003b42 2d00100000               sub eax, 0x1000
10003b47 8501                     test dword ptr [ecx], eax
10003b49 3d00100000               cmp eax, 0x1000
10003b4e 73ec                     jae 0x10003b3c
10003b50 2bc8                     sub ecx, eax
10003b52 8bc4                     mov eax, esp
10003b54 8501                     test dword ptr [ecx], eax
10003b56 8be1                     mov esp, ecx
10003b58 8b08                     mov ecx, dword ptr [eax]
10003b5a 8b4004                   mov eax, dword ptr [eax + 4]
10003b5d 50                       push eax
10003b5e c3                       ret 

; FUNCTION 10003b60
10003b60 ff2508400010             jmp dword ptr [0x10004008]
