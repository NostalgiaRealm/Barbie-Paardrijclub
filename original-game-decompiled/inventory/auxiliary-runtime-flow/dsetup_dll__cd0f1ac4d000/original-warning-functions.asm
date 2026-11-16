; FUNCTION 10001570
10001570 81ec1c040000             sub esp, 0x41c
10001576 53                       push ebx
10001577 56                       push esi
10001578 57                       push edi
10001579 55                       push ebp
1000157a 33ff                     xor edi, edi
1000157c 8d842428030000           lea eax, [esp + 0x328]
10001583 897c2410                 mov dword ptr [esp + 0x10], edi
10001587 50                       push eax
10001588 897c241c                 mov dword ptr [esp + 0x1c], edi
1000158c 6804010000               push 0x104
10001591 897c241c                 mov dword ptr [esp + 0x1c], edi
10001595 897c2424                 mov dword ptr [esp + 0x24], edi
10001599 ff153c920010             call dword ptr [0x1000923c]
1000159f 8d8c2424020000           lea ecx, [esp + 0x224]
100015a6 6804010000               push 0x104
100015ab 51                       push ecx
100015ac ff1538920010             call dword ptr [0x10009238]
100015b2 8d8c2424020000           lea ecx, [esp + 0x224]
100015b9 51                       push ecx
100015ba ff150c930010             call dword ptr [0x1000930c]
100015c0 8bac2430040000           mov ebp, dword ptr [esp + 0x430]
100015c7 8d8c2490010000           lea ecx, [esp + 0x190]
100015ce c784249001000094000000   mov dword ptr [esp + 0x190], 0x94
100015d9 51                       push ecx
100015da 897d00                   mov dword ptr [ebp], edi
100015dd 897d04                   mov dword ptr [ebp + 4], edi
100015e0 ff154c920010             call dword ptr [0x1000924c]
100015e6 85c0                     test eax, eax
100015e8 0f8444030000             je 0x10001932
100015ee 8b8424a0010000           mov eax, dword ptr [esp + 0x1a0]
100015f5 83f802                   cmp eax, 2
100015f8 0f85b2000000             jne 0x100016b0
100015fe 8b842494010000           mov eax, dword ptr [esp + 0x194]
10001605 83f804                   cmp eax, 4
10001608 0f8224030000             jb 0x10001932
1000160e 0f8589000000             jne 0x1000169d
10001614 8d842424020000           lea eax, [esp + 0x224]
1000161b 8d8c248c000000           lea ecx, [esp + 0x8c]
10001622 50                       push eax
10001623 c7450002000400           mov dword ptr [ebp], 0x40002
1000162a 51                       push ecx
1000162b ff1508930010             call dword ptr [0x10009308]
10001631 8d8c248c000000           lea ecx, [esp + 0x8c]
10001638 687c610010               push 0x1000617c
1000163d 51                       push ecx
1000163e ff1548920010             call dword ptr [0x10009248]
10001644 8d8c248c000000           lea ecx, [esp + 0x8c]
1000164b 51                       push ecx
1000164c ff1504930010             call dword ptr [0x10009304]
10001652 8bf0                     mov esi, eax
10001654 85f6                     test esi, esi
10001656 7510                     jne 0x10001668
10001658 685c610010               push 0x1000615c
1000165d ff1514930010             call dword ptr [0x10009314]
10001663 e9ca020000               jmp 0x10001932
10001668 6848610010               push 0x10006148
1000166d 56                       push esi
1000166e ff15a0920010             call dword ptr [0x100092a0]
10001674 8bf8                     mov edi, eax
10001676 56                       push esi
10001677 ff151c930010             call dword ptr [0x1000931c]
1000167d 85ff                     test edi, edi
1000167f 7510                     jne 0x10001691
10001681 6820610010               push 0x10006120
10001686 ff1514930010             call dword ptr [0x10009314]
1000168c e9a1020000               jmp 0x10001932
10001691 c7450003000400           mov dword ptr [ebp], 0x40003
10001698 e995020000               jmp 0x10001932
1000169d c7450400000100           mov dword ptr [ebp + 4], 0x10000
100016a4 c7450005000400           mov dword ptr [ebp], 0x40005
100016ab e982020000               jmp 0x10001932
100016b0 8b84249c010000           mov eax, dword ptr [esp + 0x19c]
100016b7 25ffff0000               and eax, 0xffff
100016bc 3d49050000               cmp eax, 0x549
100016c1 7613                     jbe 0x100016d6
100016c3 c7450400000100           mov dword ptr [ebp + 4], 0x10000
100016ca c7450005000400           mov dword ptr [ebp], 0x40005
100016d1 e95c020000               jmp 0x10001932
100016d6 8d842424020000           lea eax, [esp + 0x224]
100016dd 8d8c248c000000           lea ecx, [esp + 0x8c]
100016e4 50                       push eax
100016e5 51                       push ecx
100016e6 ff1508930010             call dword ptr [0x10009308]
100016ec 8d8c248c000000           lea ecx, [esp + 0x8c]
100016f3 6814610010               push 0x10006114
100016f8 51                       push ecx
100016f9 8b3548920010             mov esi, dword ptr [0x10009248]
100016ff ffd6                     call esi
10001701 8d8c248c000000           lea ecx, [esp + 0x8c]
10001708 8b1d04930010             mov ebx, dword ptr [0x10009304]
1000170e 51                       push ecx
1000170f ffd3                     call ebx
10001711 8bf8                     mov edi, eax
10001713 85ff                     test edi, edi
10001715 750c                     jne 0x10001723
10001717 57                       push edi
10001718 ff151c930010             call dword ptr [0x1000931c]
1000171e e90f020000               jmp 0x10001932
10001723 6800610010               push 0x10006100
10001728 57                       push edi
10001729 ff15a0920010             call dword ptr [0x100092a0]
1000172f 85c0                     test eax, eax
10001731 7517                     jne 0x1000174a
10001733 57                       push edi
10001734 ff151c930010             call dword ptr [0x1000931c]
1000173a 68e0600010               push 0x100060e0
1000173f ff1514930010             call dword ptr [0x10009314]
10001745 e9e8010000               jmp 0x10001932
1000174a 8d4c2410                 lea ecx, [esp + 0x10]
1000174e 6a00                     push 0
10001750 51                       push ecx
10001751 6a00                     push 0
10001753 ffd0                     call eax
10001755 85c0                     test eax, eax
10001757 7d17                     jge 0x10001770
10001759 57                       push edi
1000175a ff151c930010             call dword ptr [0x1000931c]
10001760 68c8600010               push 0x100060c8
10001765 ff1514930010             call dword ptr [0x10009314]
1000176b e9c2010000               jmp 0x10001932
10001770 8d442418                 lea eax, [esp + 0x18]
10001774 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
10001778 50                       push eax
10001779 c7450001000400           mov dword ptr [ebp], 0x40001
10001780 6830100010               push 0x10001030
10001785 8b01                     mov eax, dword ptr [ecx]
10001787 51                       push ecx
10001788 ff10                     call dword ptr [eax]
1000178a 85c0                     test eax, eax
1000178c 7d21                     jge 0x100017af
1000178e 8b442410                 mov eax, dword ptr [esp + 0x10]
10001792 50                       push eax
10001793 8b18                     mov ebx, dword ptr [eax]
10001795 ff5308                   call dword ptr [ebx + 8]
10001798 57                       push edi
10001799 ff151c930010             call dword ptr [0x1000931c]
1000179f 68b0600010               push 0x100060b0
100017a4 ff1514930010             call dword ptr [0x10009314]
100017aa e983010000               jmp 0x10001932
100017af 8b442418                 mov eax, dword ptr [esp + 0x18]
100017b3 50                       push eax
100017b4 8b00                     mov eax, dword ptr [eax]
100017b6 ff5008                   call dword ptr [eax + 8]
100017b9 8d8c2424020000           lea ecx, [esp + 0x224]
100017c0 8d94248c000000           lea edx, [esp + 0x8c]
100017c7 51                       push ecx
100017c8 c7450002000400           mov dword ptr [ebp], 0x40002
100017cf 52                       push edx
100017d0 ff1508930010             call dword ptr [0x10009308]
100017d6 8d8c248c000000           lea ecx, [esp + 0x8c]
100017dd 687c610010               push 0x1000617c
100017e2 51                       push ecx
100017e3 ffd6                     call esi
100017e5 8d8c248c000000           lea ecx, [esp + 0x8c]
100017ec 51                       push ecx
100017ed ffd3                     call ebx
100017ef 8bf0                     mov esi, eax
100017f1 85f6                     test esi, esi
100017f3 7521                     jne 0x10001816
100017f5 685c610010               push 0x1000615c
100017fa ff1514930010             call dword ptr [0x10009314]
10001800 8b442410                 mov eax, dword ptr [esp + 0x10]
10001804 50                       push eax
10001805 8b18                     mov ebx, dword ptr [eax]
10001807 ff5308                   call dword ptr [ebx + 8]
1000180a 57                       push edi
1000180b ff151c930010             call dword ptr [0x1000931c]
10001811 e91c010000               jmp 0x10001932
10001816 6848610010               push 0x10006148
1000181b 56                       push esi
1000181c ff15a0920010             call dword ptr [0x100092a0]
10001822 8bd8                     mov ebx, eax
10001824 56                       push esi
10001825 8b351c930010             mov esi, dword ptr [0x1000931c]
1000182b ffd6                     call esi
1000182d 85db                     test ebx, ebx
1000182f 751f                     jne 0x10001850
10001831 57                       push edi
10001832 ffd6                     call esi
10001834 8b442410                 mov eax, dword ptr [esp + 0x10]
10001838 50                       push eax
10001839 8b18                     mov ebx, dword ptr [eax]
1000183b ff5308                   call dword ptr [ebx + 8]
1000183e 6820610010               push 0x10006120
10001843 8b2d14930010             mov ebp, dword ptr [0x10009314]
10001849 ffd5                     call ebp
1000184b e9e2000000               jmp 0x10001932
10001850 8d442420                 lea eax, [esp + 0x20]
10001854 6a6c                     push 0x6c
10001856 50                       push eax
10001857 c7450003000400           mov dword ptr [ebp], 0x40003
1000185e ff1510930010             call dword ptr [0x10009310]
10001864 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
10001868 6a08                     push 8
1000186a c74424246c000000         mov dword ptr [esp + 0x24], 0x6c
10001872 c744242801000000         mov dword ptr [esp + 0x28], 1
1000187a c784248c00000000020000   mov dword ptr [esp + 0x8c], 0x200
10001885 6a00                     push 0
10001887 8b01                     mov eax, dword ptr [ecx]
10001889 51                       push ecx
1000188a ff5050                   call dword ptr [eax + 0x50]
1000188d 85c0                     test eax, eax
1000188f 7d23                     jge 0x100018b4
10001891 8b442410                 mov eax, dword ptr [esp + 0x10]
10001895 50                       push eax
10001896 8b18                     mov ebx, dword ptr [eax]
10001898 ff5308                   call dword ptr [ebx + 8]
1000189b 57                       push edi
1000189c ffd6                     call esi
1000189e 6894600010               push 0x10006094
100018a3 c7450000000000           mov dword ptr [ebp], 0
100018aa 8b2d14930010             mov ebp, dword ptr [0x10009314]
100018b0 ffd5                     call ebp
100018b2 eb7e                     jmp 0x10001932
100018b4 8d442414                 lea eax, [esp + 0x14]
100018b8 6a00                     push 0
100018ba 8d4c2424                 lea ecx, [esp + 0x24]
100018be 50                       push eax
100018bf 8b542418                 mov edx, dword ptr [esp + 0x18]
100018c3 51                       push ecx
100018c4 52                       push edx
100018c5 8b02                     mov eax, dword ptr [edx]
100018c7 ff5018                   call dword ptr [eax + 0x18]
100018ca 85c0                     test eax, eax
100018cc 7d23                     jge 0x100018f1
100018ce 8b442410                 mov eax, dword ptr [esp + 0x10]
100018d2 50                       push eax
100018d3 8b18                     mov ebx, dword ptr [eax]
100018d5 ff5308                   call dword ptr [ebx + 8]
100018d8 57                       push edi
100018d9 ffd6                     call esi
100018db 6878600010               push 0x10006078
100018e0 c7450000000000           mov dword ptr [ebp], 0
100018e7 8b2d14930010             mov ebp, dword ptr [0x10009314]
100018ed ffd5                     call ebp
100018ef eb41                     jmp 0x10001932
100018f1 8d44241c                 lea eax, [esp + 0x1c]
100018f5 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
100018f9 50                       push eax
100018fa 6860100010               push 0x10001060
100018ff 51                       push ecx
10001900 8b01                     mov eax, dword ptr [ecx]
10001902 ff10                     call dword ptr [eax]
10001904 85c0                     test eax, eax
10001906 7d0c                     jge 0x10001914
10001908 8b442410                 mov eax, dword ptr [esp + 0x10]
1000190c 50                       push eax
1000190d 8b18                     mov ebx, dword ptr [eax]
1000190f ff5308                   call dword ptr [ebx + 8]
10001912 eb1b                     jmp 0x1000192f
10001914 8b442414                 mov eax, dword ptr [esp + 0x14]
10001918 c7450005000400           mov dword ptr [ebp], 0x40005
1000191f 50                       push eax
10001920 8b18                     mov ebx, dword ptr [eax]
10001922 ff5308                   call dword ptr [ebx + 8]
10001925 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
10001929 51                       push ecx
1000192a 8b01                     mov eax, dword ptr [ecx]
1000192c ff5008                   call dword ptr [eax + 8]
1000192f 57                       push edi
10001930 ffd6                     call esi
10001932 8d842428030000           lea eax, [esp + 0x328]
10001939 50                       push eax
1000193a ff150c930010             call dword ptr [0x1000930c]
10001940 b801000000               mov eax, 1
10001945 5d                       pop ebp
10001946 5f                       pop edi
10001947 5e                       pop esi
10001948 5b                       pop ebx
10001949 81c41c040000             add esp, 0x41c
1000194f c3                       ret 

; FUNCTION 10002e40
10002e40 8b442408                 mov eax, dword ptr [esp + 8]
10002e44 83f801                   cmp eax, 1
10002e47 0f85ec000000             jne 0x10002f39
10002e4d ff157c920010             call dword ptr [0x1000927c]
10002e53 833d1062001000           cmp dword ptr [0x10006210], 0
10002e5a a330620010               mov dword ptr [0x10006230], eax
10002e5f 753e                     jne 0x10002e9f
10002e61 3c03                     cmp al, 3
10002e63 7511                     jne 0x10002e76
10002e65 a900000080               test eax, 0x80000000
10002e6a 740a                     je 0x10002e76
10002e6c 6a02                     push 2
10002e6e e87d110000               call 0x10003ff0
10002e73 83c404                   add esp, 4
10002e76 681c620010               push 0x1000621c
10002e7b ff1578920010             call dword ptr [0x10009278]
10002e81 85c0                     test eax, eax
10002e83 741a                     je 0x10002e9f
10002e85 6814620010               push 0x10006214
10002e8a 50                       push eax
10002e8b ff15a0920010             call dword ptr [0x100092a0]
10002e91 85c0                     test eax, eax
10002e93 740a                     je 0x10002e9f
10002e95 6a01                     push 1
10002e97 e854110000               call 0x10003ff0
10002e9c 83c404                   add esp, 4
10002e9f e8bc060000               call 0x10003560
10002ea4 33c9                     xor ecx, ecx
10002ea6 8b1530620010             mov edx, dword ptr [0x10006230]
10002eac 8ace                     mov cl, dh
10002eae 8bc2                     mov eax, edx
10002eb0 25ff000000               and eax, 0xff
10002eb5 ff05fc610010             inc dword ptr [0x100061fc]
10002ebb c1ea10                   shr edx, 0x10
10002ebe 890d3c620010             mov dword ptr [0x1000623c], ecx
10002ec4 a338620010               mov dword ptr [0x10006238], eax
10002ec9 891530620010             mov dword ptr [0x10006230], edx
10002ecf c1e008                   shl eax, 8
10002ed2 03c1                     add eax, ecx
10002ed4 a334620010               mov dword ptr [0x10006234], eax
10002ed9 e8b2040000               call 0x10003390
10002ede 85c0                     test eax, eax
10002ee0 750a                     jne 0x10002eec
10002ee2 e899060000               call 0x10003580
10002ee7 33c0                     xor eax, eax
10002ee9 c20c00                   ret 0xc
10002eec ff1574920010             call dword ptr [0x10009274]
10002ef2 a330830010               mov dword ptr [0x10008330], eax
10002ef7 e8540f0000               call 0x10003e50
10002efc 833d3083001000           cmp dword ptr [0x10008330], 0
10002f03 a300620010               mov dword ptr [0x10006200], eax
10002f08 7425                     je 0x10002f2f
10002f0a 85c0                     test eax, eax
10002f0c 7421                     je 0x10002f2f
10002f0e e87d060000               call 0x10003590
10002f13 e8280f0000               call 0x10003e40
10002f18 e893090000               call 0x100038b0
10002f1d e8ae080000               call 0x100037d0
10002f22 e839030000               call 0x10003260
10002f27 b801000000               mov eax, 1
10002f2c c20c00                   ret 0xc
10002f2f e84c060000               call 0x10003580
10002f34 33c0                     xor eax, eax
10002f36 c20c00                   ret 0xc
10002f39 85c0                     test eax, eax
10002f3b 7539                     jne 0x10002f76
10002f3d a1fc610010               mov eax, dword ptr [0x100061fc]
10002f42 85c0                     test eax, eax
10002f44 7e2b                     jle 0x10002f71
10002f46 48                       dec eax
10002f47 833d6862001000           cmp dword ptr [0x10006268], 0
10002f4e a3fc610010               mov dword ptr [0x100061fc], eax
10002f53 7505                     jne 0x10002f5a
10002f55 e856030000               call 0x100032b0
10002f5a e811080000               call 0x10003770
10002f5f e88c040000               call 0x100033f0
10002f64 e817060000               call 0x10003580
10002f69 b801000000               mov eax, 1
10002f6e c20c00                   ret 0xc
10002f71 33c0                     xor eax, eax
10002f73 c20c00                   ret 0xc
10002f76 83f803                   cmp eax, 3
10002f79 750a                     jne 0x10002f85
10002f7b 6a00                     push 0
10002f7d e82e050000               call 0x100034b0
10002f82 83c404                   add esp, 4
10002f85 b801000000               mov eax, 1
10002f8a c20c00                   ret 0xc

; FUNCTION 100032c0
100032c0 53                       push ebx
100032c1 56                       push esi
100032c2 e889000000               call 0x10003350
100032c7 c7056862001001000000     mov dword ptr [0x10006268], 1
100032d1 837c241000               cmp dword ptr [esp + 0x10], 0
100032d6 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
100032da 881d64620010             mov byte ptr [0x10006264], bl
100032e0 753f                     jne 0x10003321
100032e2 833d2c83001000           cmp dword ptr [0x1000832c], 0
100032e9 7424                     je 0x1000330f
100032eb 8b3524830010             mov esi, dword ptr [0x10008324]
100032f1 83ee04                   sub esi, 4
100032f4 3b352c830010             cmp esi, dword ptr [0x1000832c]
100032fa 7213                     jb 0x1000330f
100032fc 8b06                     mov eax, dword ptr [esi]
100032fe 85c0                     test eax, eax
10003300 7402                     je 0x10003304
10003302 ffd0                     call eax
10003304 83ee04                   sub esi, 4
10003307 3b352c830010             cmp esi, dword ptr [0x1000832c]
1000330d 73ed                     jae 0x100032fc
1000330f 681c600010               push 0x1000601c
10003314 6814600010               push 0x10006014
10003319 e852000000               call 0x10003370
1000331e 83c408                   add esp, 8
10003321 6824600010               push 0x10006024
10003326 6820600010               push 0x10006020
1000332b e840000000               call 0x10003370
10003330 83c408                   add esp, 8
10003333 85db                     test ebx, ebx
10003335 7408                     je 0x1000333f
10003337 e824000000               call 0x10003360
1000333c 5e                       pop esi
1000333d 5b                       pop ebx
1000333e c3                       ret 
1000333f 8b44240c                 mov eax, dword ptr [esp + 0xc]
10003343 50                       push eax
10003344 ff1580920010             call dword ptr [0x10009280]

; FUNCTION 100037d0
100037d0 83ec04                   sub esp, 4
100037d3 8b1500620010             mov edx, dword ptr [0x10006200]
100037d9 53                       push ebx
100037da 56                       push esi
100037db 57                       push edi
100037dc 33f6                     xor esi, esi
100037de 55                       push ebp
100037df 803a00                   cmp byte ptr [edx], 0
100037e2 741a                     je 0x100037fe
100037e4 803a3d                   cmp byte ptr [edx], 0x3d
100037e7 7401                     je 0x100037ea
100037e9 46                       inc esi
100037ea 8bfa                     mov edi, edx
100037ec b9ffffffff               mov ecx, 0xffffffff
100037f1 2bc0                     sub eax, eax
100037f3 f2ae                     repne scasb al, byte ptr es:[edi]
100037f5 f7d1                     not ecx
100037f7 03d1                     add edx, ecx
100037f9 803a00                   cmp byte ptr [edx], 0
100037fc 75e6                     jne 0x100037e4
100037fe 8d04b504000000           lea eax, [esi*4 + 4]
10003805 50                       push eax
10003806 e8550d0000               call 0x10004560
1000380b a34c620010               mov dword ptr [0x1000624c], eax
10003810 83c404                   add esp, 4
10003813 8bd8                     mov ebx, eax
10003815 85db                     test ebx, ebx
10003817 750a                     jne 0x10003823
10003819 6a09                     push 9
1000381b e840f8ffff               call 0x10003060
10003820 83c404                   add esp, 4
10003823 8b2d00620010             mov ebp, dword ptr [0x10006200]
10003829 8bc5                     mov eax, ebp
1000382b 807d0000                 cmp byte ptr [ebp], 0
1000382f 745e                     je 0x1000388f
10003831 8bfd                     mov edi, ebp
10003833 b9ffffffff               mov ecx, 0xffffffff
10003838 2bc0                     sub eax, eax
1000383a f2ae                     repne scasb al, byte ptr es:[edi]
1000383c f7d1                     not ecx
1000383e 894c2410                 mov dword ptr [esp + 0x10], ecx
10003842 807d003d                 cmp byte ptr [ebp], 0x3d
10003846 743d                     je 0x10003885
10003848 51                       push ecx
10003849 e8120d0000               call 0x10004560
1000384e 83c404                   add esp, 4
10003851 8903                     mov dword ptr [ebx], eax
10003853 85c0                     test eax, eax
10003855 750a                     jne 0x10003861
10003857 6a09                     push 9
10003859 e802f8ffff               call 0x10003060
1000385e 83c404                   add esp, 4
10003861 8bfd                     mov edi, ebp
10003863 b9ffffffff               mov ecx, 0xffffffff
10003868 2bc0                     sub eax, eax
1000386a f2ae                     repne scasb al, byte ptr es:[edi]
1000386c f7d1                     not ecx
1000386e 2bf9                     sub edi, ecx
10003870 8bc1                     mov eax, ecx
10003872 c1e902                   shr ecx, 2
10003875 8bf7                     mov esi, edi
10003877 8b3b                     mov edi, dword ptr [ebx]
10003879 83c304                   add ebx, 4
1000387c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
1000387e 8bc8                     mov ecx, eax
10003880 83e103                   and ecx, 3
10003883 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
10003885 036c2410                 add ebp, dword ptr [esp + 0x10]
10003889 807d0000                 cmp byte ptr [ebp], 0
1000388d 75a2                     jne 0x10003831
1000388f a100620010               mov eax, dword ptr [0x10006200]
10003894 50                       push eax
10003895 e8a60c0000               call 0x10004540
1000389a 83c404                   add esp, 4
1000389d c70300000000             mov dword ptr [ebx], 0
100038a3 5d                       pop ebp
100038a4 5f                       pop edi
100038a5 5e                       pop esi
100038a6 5b                       pop ebx
100038a7 83c404                   add esp, 4
100038aa c3                       ret 

; FUNCTION 100038b0
100038b0 83ec08                   sub esp, 8
100038b3 56                       push esi
100038b4 57                       push edi
100038b5 6804010000               push 0x104
100038ba be98700010               mov esi, 0x10007098
100038bf 56                       push esi
100038c0 6a00                     push 0
100038c2 ff1540920010             call dword ptr [0x10009240]
100038c8 a130830010               mov eax, dword ptr [0x10008330]
100038cd 89355c620010             mov dword ptr [0x1000625c], esi
100038d3 803800                   cmp byte ptr [eax], 0
100038d6 7406                     je 0x100038de
100038d8 8b3530830010             mov esi, dword ptr [0x10008330]
100038de 8d44240c                 lea eax, [esp + 0xc]
100038e2 8d4c2408                 lea ecx, [esp + 8]
100038e6 50                       push eax
100038e7 51                       push ecx
100038e8 6a00                     push 0
100038ea 6a00                     push 0
100038ec 56                       push esi
100038ed e85e000000               call 0x10003950
100038f2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
100038f6 83c414                   add esp, 0x14
100038f9 c1e002                   shl eax, 2
100038fc 0344240c                 add eax, dword ptr [esp + 0xc]
10003900 50                       push eax
10003901 e85a0c0000               call 0x10004560
10003906 83c404                   add esp, 4
10003909 8bf8                     mov edi, eax
1000390b 85ff                     test edi, edi
1000390d 750a                     jne 0x10003919
1000390f 6a08                     push 8
10003911 e84af7ffff               call 0x10003060
10003916 83c404                   add esp, 4
10003919 8d44240c                 lea eax, [esp + 0xc]
1000391d 8d4c2408                 lea ecx, [esp + 8]
10003921 8b542408                 mov edx, dword ptr [esp + 8]
10003925 50                       push eax
10003926 51                       push ecx
10003927 8d0497                   lea eax, [edi + edx*4]
1000392a 50                       push eax
1000392b 57                       push edi
1000392c 56                       push esi
1000392d e81e000000               call 0x10003950
10003932 8b44241c                 mov eax, dword ptr [esp + 0x1c]
10003936 83c414                   add esp, 0x14
10003939 48                       dec eax
1000393a 893d44620010             mov dword ptr [0x10006244], edi
10003940 5f                       pop edi
10003941 a340620010               mov dword ptr [0x10006240], eax
10003946 5e                       pop esi
10003947 83c408                   add esp, 8
1000394a c3                       ret 

; FUNCTION 10003b30
10003b30 83ec18                   sub esp, 0x18
10003b33 53                       push ebx
10003b34 56                       push esi
10003b35 57                       push edi
10003b36 55                       push ebp
10003b37 6a19                     push 0x19
10003b39 e832080000               call 0x10004370
10003b3e 8b442430                 mov eax, dword ptr [esp + 0x30]
10003b42 83c404                   add esp, 4
10003b45 50                       push eax
10003b46 e815020000               call 0x10003d60
10003b4b 83c404                   add esp, 4
10003b4e 8be8                     mov ebp, eax
10003b50 3b2da4630010             cmp ebp, dword ptr [0x100063a4]
10003b56 7514                     jne 0x10003b6c
10003b58 6a19                     push 0x19
10003b5a e881080000               call 0x100043e0
10003b5f 83c404                   add esp, 4
10003b62 33c0                     xor eax, eax
10003b64 5d                       pop ebp
10003b65 5f                       pop edi
10003b66 5e                       pop esi
10003b67 5b                       pop ebx
10003b68 83c418                   add esp, 0x18
10003b6b c3                       ret 
10003b6c 85ed                     test ebp, ebp
10003b6e 7519                     jne 0x10003b89
10003b70 e89b020000               call 0x10003e10
10003b75 6a19                     push 0x19
10003b77 e864080000               call 0x100043e0
10003b7c 83c404                   add esp, 4
10003b7f 33c0                     xor eax, eax
10003b81 5d                       pop ebp
10003b82 5f                       pop edi
10003b83 5e                       pop esi
10003b84 5b                       pop ebx
10003b85 83c418                   add esp, 0x18
10003b88 c3                       ret 
10003b89 c744241000000000         mov dword ptr [esp + 0x10], 0
10003b91 b8c8630010               mov eax, 0x100063c8
10003b96 3928                     cmp dword ptr [eax], ebp
10003b98 0f849b000000             je 0x10003c39
10003b9e 83c030                   add eax, 0x30
10003ba1 ff442410                 inc dword ptr [esp + 0x10]
10003ba5 3db8640010               cmp eax, 0x100064b8
10003baa 72ea                     jb 0x10003b96
10003bac 8d442414                 lea eax, [esp + 0x14]
10003bb0 50                       push eax
10003bb1 55                       push ebp
10003bb2 ff15b8920010             call dword ptr [0x100092b8]
10003bb8 83f801                   cmp eax, 1
10003bbb 0f8559010000             jne 0x10003d1a
10003bc1 bfa0620010               mov edi, 0x100062a0
10003bc6 33c0                     xor eax, eax
10003bc8 b940000000               mov ecx, 0x40
10003bcd f3ab                     rep stosd dword ptr es:[edi], eax
10003bcf aa                       stosb byte ptr es:[edi], al
10003bd0 837c241401               cmp dword ptr [esp + 0x14], 1
10003bd5 0f8610010000             jbe 0x10003ceb
10003bdb 8d74241a                 lea esi, [esp + 0x1a]
10003bdf 3844241a                 cmp byte ptr [esp + 0x1a], al
10003be3 742c                     je 0x10003c11
10003be5 8a4601                   mov al, byte ptr [esi + 1]
10003be8 84c0                     test al, al
10003bea 7425                     je 0x10003c11
10003bec 33c9                     xor ecx, ecx
10003bee 33d2                     xor edx, edx
10003bf0 8a0e                     mov cl, byte ptr [esi]
10003bf2 8ad0                     mov dl, al
10003bf4 3bd1                     cmp edx, ecx
10003bf6 7211                     jb 0x10003c09
10003bf8 8089a162001004           or byte ptr [ecx + 0x100062a1], 4
10003bff 41                       inc ecx
10003c00 33c0                     xor eax, eax
10003c02 8a4601                   mov al, byte ptr [esi + 1]
10003c05 3bc1                     cmp eax, ecx
10003c07 73ef                     jae 0x10003bf8
10003c09 83c602                   add esi, 2
10003c0c 803e00                   cmp byte ptr [esi], 0
10003c0f 75d4                     jne 0x10003be5
10003c11 b801000000               mov eax, 1
10003c16 8088a162001008           or byte ptr [eax + 0x100062a1], 8
10003c1d 40                       inc eax
10003c1e 3dff000000               cmp eax, 0xff
10003c23 72f1                     jb 0x10003c16
10003c25 55                       push ebp
10003c26 892da4630010             mov dword ptr [0x100063a4], ebp
10003c2c e87f010000               call 0x10003db0
10003c31 83c404                   add esp, 4
10003c34 e9b9000000               jmp 0x10003cf2
10003c39 bfa0620010               mov edi, 0x100062a0
10003c3e 33c0                     xor eax, eax
10003c40 b940000000               mov ecx, 0x40
10003c45 f3ab                     rep stosd dword ptr es:[edi], eax
10003c47 aa                       stosb byte ptr es:[edi], al
10003c48 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
10003c4c 8d1449                   lea edx, [ecx + ecx*2]
10003c4f 8d3c5500000000           lea edi, [edx*2]
10003c56 8d0c07                   lea ecx, [edi + eax]
10003c59 8d34cdd8630010           lea esi, [ecx*8 + 0x100063d8]
10003c60 803e00                   cmp byte ptr [esi], 0
10003c63 7431                     je 0x10003c96
10003c65 8a4e01                   mov cl, byte ptr [esi + 1]
10003c68 84c9                     test cl, cl
10003c6a 742a                     je 0x10003c96
10003c6c 33d2                     xor edx, edx
10003c6e 33db                     xor ebx, ebx
10003c70 8a16                     mov dl, byte ptr [esi]
10003c72 8ad9                     mov bl, cl
10003c74 3bda                     cmp ebx, edx
10003c76 7216                     jb 0x10003c8e
10003c78 8a88c0630010             mov cl, byte ptr [eax + 0x100063c0]
10003c7e 088aa1620010             or byte ptr [edx + 0x100062a1], cl
10003c84 42                       inc edx
10003c85 33db                     xor ebx, ebx
10003c87 8a5e01                   mov bl, byte ptr [esi + 1]
10003c8a 3bda                     cmp ebx, edx
10003c8c 73f0                     jae 0x10003c7e
10003c8e 83c602                   add esi, 2
10003c91 803e00                   cmp byte ptr [esi], 0
10003c94 75cf                     jne 0x10003c65
10003c96 40                       inc eax
10003c97 83f804                   cmp eax, 4
10003c9a 72ba                     jb 0x10003c56
10003c9c 55                       push ebp
10003c9d 892da4630010             mov dword ptr [0x100063a4], ebp
10003ca3 e808010000               call 0x10003db0
10003ca8 83c404                   add esp, 4
10003cab bab0630010               mov edx, 0x100063b0
10003cb0 a3a8630010               mov dword ptr [0x100063a8], eax
10003cb5 8b442410                 mov eax, dword ptr [esp + 0x10]
10003cb9 c1e004                   shl eax, 4
10003cbc 8b9c40d0630010           mov ebx, dword ptr [eax + eax*2 + 0x100063d0]
10003cc3 6a19                     push 0x19
10003cc5 8d8c40cc630010           lea ecx, [eax + eax*2 + 0x100063cc]
10003ccc 8b01                     mov eax, dword ptr [ecx]
10003cce 8b4908                   mov ecx, dword ptr [ecx + 8]
10003cd1 8902                     mov dword ptr [edx], eax
10003cd3 895a04                   mov dword ptr [edx + 4], ebx
10003cd6 894a08                   mov dword ptr [edx + 8], ecx
10003cd9 e802070000               call 0x100043e0
10003cde 83c404                   add esp, 4
10003ce1 33c0                     xor eax, eax
10003ce3 5d                       pop ebp
10003ce4 5f                       pop edi
10003ce5 5e                       pop esi
10003ce6 5b                       pop ebx
10003ce7 83c418                   add esp, 0x18
10003cea c3                       ret 
10003ceb 33c0                     xor eax, eax
10003ced a3a4630010               mov dword ptr [0x100063a4], eax
10003cf2 b9b0630010               mov ecx, 0x100063b0
10003cf7 6a19                     push 0x19
10003cf9 a3a8630010               mov dword ptr [0x100063a8], eax
10003cfe 33c0                     xor eax, eax
10003d00 8901                     mov dword ptr [ecx], eax
10003d02 894104                   mov dword ptr [ecx + 4], eax
10003d05 894108                   mov dword ptr [ecx + 8], eax
10003d08 e8d3060000               call 0x100043e0
10003d0d 83c404                   add esp, 4
10003d10 33c0                     xor eax, eax
10003d12 5d                       pop ebp
10003d13 5f                       pop edi
10003d14 5e                       pop esi
10003d15 5b                       pop ebx
10003d16 83c418                   add esp, 0x18
10003d19 c3                       ret 
10003d1a 833dbc63001000           cmp dword ptr [0x100063bc], 0
10003d21 7419                     je 0x10003d3c
10003d23 e8e8000000               call 0x10003e10
10003d28 6a19                     push 0x19
10003d2a e8b1060000               call 0x100043e0
10003d2f 83c404                   add esp, 4
10003d32 33c0                     xor eax, eax
10003d34 5d                       pop ebp
10003d35 5f                       pop edi
10003d36 5e                       pop esi
10003d37 5b                       pop ebx
10003d38 83c418                   add esp, 0x18
10003d3b c3                       ret 
10003d3c 6a19                     push 0x19
10003d3e e89d060000               call 0x100043e0
10003d43 83c404                   add esp, 4
10003d46 b8ffffffff               mov eax, 0xffffffff
10003d4b 5d                       pop ebp
10003d4c 5f                       pop edi
10003d4d 5e                       pop esi
10003d4e 5b                       pop ebx
10003d4f 83c418                   add esp, 0x18
10003d52 c3                       ret 

; FUNCTION 10003d60
10003d60 c705bc63001000000000     mov dword ptr [0x100063bc], 0
10003d6a 8b442404                 mov eax, dword ptr [esp + 4]
10003d6e 83f8fe                   cmp eax, -2
10003d71 7510                     jne 0x10003d83
10003d73 c705bc63001001000000     mov dword ptr [0x100063bc], 1
10003d7d ff25c0920010             jmp dword ptr [0x100092c0]
10003d83 83f8fd                   cmp eax, -3
10003d86 7510                     jne 0x10003d98
10003d88 c705bc63001001000000     mov dword ptr [0x100063bc], 1
10003d92 ff25bc920010             jmp dword ptr [0x100092bc]
10003d98 83f8fc                   cmp eax, -4
10003d9b 750f                     jne 0x10003dac
10003d9d c705bc63001001000000     mov dword ptr [0x100063bc], 1
10003da7 a1906b0010               mov eax, dword ptr [0x10006b90]
10003dac c3                       ret 

; FUNCTION 10003e10
10003e10 57                       push edi
10003e11 33c0                     xor eax, eax
10003e13 bfa0620010               mov edi, 0x100062a0
10003e18 b940000000               mov ecx, 0x40
10003e1d f3ab                     rep stosd dword ptr es:[edi], eax
10003e1f aa                       stosb byte ptr es:[edi], al
10003e20 a3b0630010               mov dword ptr [0x100063b0], eax
10003e25 b9b0630010               mov ecx, 0x100063b0
10003e2a 5f                       pop edi
10003e2b a3a4630010               mov dword ptr [0x100063a4], eax
10003e30 a3a8630010               mov dword ptr [0x100063a8], eax
10003e35 894104                   mov dword ptr [ecx + 4], eax
10003e38 894108                   mov dword ptr [ecx + 8], eax
10003e3b c3                       ret 

; FUNCTION 100049b9
100049b9 2e8bc0                   mov eax, eax
100049bc fd                       std 
100049bd 03f1                     add esi, ecx
100049bf 03f9                     add edi, ecx
100049c1 f7c703000000             test edi, 3
100049c7 755f                     jne 0x10004a28
100049c9 8bd1                     mov edx, ecx
100049cb 83e203                   and edx, 3
100049ce 83ee04                   sub esi, 4
100049d1 83ef04                   sub edi, 4
100049d4 c1e902                   shr ecx, 2
100049d7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
100049d9 ff2495e0490010           jmp dword ptr [edx*4 + 0x100049e0]
100049f0 668b4602                 mov ax, word ptr [esi + 2]
100049f4 66894702                 mov word ptr [edi + 2], ax
100049f8 8a4601                   mov al, byte ptr [esi + 1]
100049fb 884701                   mov byte ptr [edi + 1], al
100049fe fc                       cld 
100049ff 8b4508                   mov eax, dword ptr [ebp + 8]
10004a02 5e                       pop esi
10004a03 5f                       pop edi
10004a04 c9                       leave 
10004a05 c3                       ret 
10004a18 8a4603                   mov al, byte ptr [esi + 3]
10004a1b 884703                   mov byte ptr [edi + 3], al
10004a1e fc                       cld 
10004a1f 8b4508                   mov eax, dword ptr [ebp + 8]
10004a22 5e                       pop esi
10004a23 5f                       pop edi
10004a24 c9                       leave 
10004a25 c3                       ret 

; FUNCTION 10004a26
10004a26 8bc0                     mov eax, eax
10004a28 4e                       dec esi
10004a29 4f                       dec edi
10004a2a 83f90c                   cmp ecx, 0xc
10004a2d 7625                     jbe 0x10004a54
10004a2f f7da                     neg edx
10004a31 83e203                   and edx, 3
10004a34 2bca                     sub ecx, edx
10004a36 8bc1                     mov eax, ecx
10004a38 8bca                     mov ecx, edx
10004a3a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
10004a3c 8bc8                     mov ecx, eax
10004a3e 83e003                   and eax, 3
10004a41 83ee03                   sub esi, 3
10004a44 83ef03                   sub edi, 3
10004a47 c1e902                   shr ecx, 2
10004a4a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
10004a4c ff2485e0490010           jmp dword ptr [eax*4 + 0x100049e0]
10004a54 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
10004a56 fc                       cld 
10004a57 8b4508                   mov eax, dword ptr [ebp + 8]
10004a5a 5e                       pop esi
10004a5b 5f                       pop edi
10004a5c c9                       leave 
10004a5d c3                       ret 

; FUNCTION 1000558b
1000558b ff257c930010             jmp dword ptr [0x1000937c]

; FUNCTION 10005591
10005591 ff2578930010             jmp dword ptr [0x10009378]

; FUNCTION 10005597
10005597 ff2574930010             jmp dword ptr [0x10009374]
