00432260 6aff                     push -1
00432262 6846b37e00               push 0x7eb346
00432267 64a100000000             mov eax, dword ptr fs:[0]
0043226d 50                       push eax
0043226e 64892500000000           mov dword ptr fs:[0], esp
00432275 83ec0c                   sub esp, 0xc
00432278 53                       push ebx
00432279 55                       push ebp
0043227a 56                       push esi
0043227b 8bf1                     mov esi, ecx
0043227d 57                       push edi
0043227e 89742410                 mov dword ptr [esp + 0x10], esi
00432282 c706303d7f00             mov dword ptr [esi], 0x7f3d30
00432288 c7460c283d7f00           mov dword ptr [esi + 0xc], 0x7f3d28
0043228f c746181c3d7f00           mov dword ptr [esi + 0x18], 0x7f3d1c
00432296 c7466c143d7f00           mov dword ptr [esi + 0x6c], 0x7f3d14
0043229d c7467c043d7f00           mov dword ptr [esi + 0x7c], 0x7f3d04
004322a4 bd01000000               mov ebp, 1
004322a9 33db                     xor ebx, ebx
004322ab 6a03                     push 3
004322ad 896c2428                 mov dword ptr [esp + 0x28], ebp
004322b1 891dd4a28000             mov dword ptr [0x80a2d4], ebx
004322b7 e854a80200               call 0x45cb10
004322bc e8bfa40300               call 0x46c780
004322c1 8b10                     mov edx, dword ptr [eax]
004322c3 55                       push ebp
004322c4 8bc8                     mov ecx, eax
004322c6 ff5214                   call dword ptr [edx + 0x14]
004322c9 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004322cf 53                       push ebx
004322d0 68bc4b8000               push 0x804bbc
004322d5 e8e6a30100               call 0x44c6c0
004322da 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004322e0 53                       push ebx
004322e1 6894358000               push 0x803594
004322e6 e8d5a30100               call 0x44c6c0
004322eb 66399e30030000           cmp word ptr [esi + 0x330], bx
004322f2 740f                     je 0x432303
004322f4 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
004322fa 6689a8cc030000           mov word ptr [eax + 0x3cc], bp
00432301 eb25                     jmp 0x432328
00432303 66399ea4040000           cmp word ptr [esi + 0x4a4], bx
0043230a 740f                     je 0x43231b
0043230c 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00432312 6689a9cc030000           mov word ptr [ecx + 0x3cc], bp
00432319 eb0d                     jmp 0x432328
0043231b 8b96b8010000             mov edx, dword ptr [esi + 0x1b8]
00432321 66899acc030000           mov word ptr [edx + 0x3cc], bx
00432328 8bce                     mov ecx, esi
0043232a e8811f0000               call 0x4342b0
0043232f 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
00432335 83b8d00300000b           cmp dword ptr [eax + 0x3d0], 0xb
0043233c 7507                     jne 0x432345
0043233e 8bce                     mov ecx, esi
00432340 e8cbe30000               call 0x440710
00432345 8bbe24030000             mov edi, dword ptr [esi + 0x324]
0043234b 66899e30030000           mov word ptr [esi + 0x330], bx
00432352 83c714                   add edi, 0x14
00432355 55                       push ebp
00432356 8bcf                     mov ecx, edi
00432358 6689afea000000           mov word ptr [edi + 0xea], bp
0043235f e8bc82feff               call 0x41a620
00432364 8bce                     mov ecx, esi
00432366 66899fee000000           mov word ptr [edi + 0xee], bx
0043236d e8be700000               call 0x439430
00432372 8b8620030000             mov eax, dword ptr [esi + 0x320]
00432378 3bc3                     cmp eax, ebx
0043237a 7409                     je 0x432385
0043237c 8b5014                   mov edx, dword ptr [eax + 0x14]
0043237f 8d4814                   lea ecx, [eax + 0x14]
00432382 55                       push ebp
00432383 ff12                     call dword ptr [edx]
00432385 6a4c                     push 0x4c
00432387 899e20030000             mov dword ptr [esi + 0x320], ebx
0043238d e859b63a00               call 0x7dd9eb
00432392 8bf8                     mov edi, eax
00432394 8b86d4020000             mov eax, dword ptr [esi + 0x2d4]
0043239a 83c014                   add eax, 0x14
0043239d 83c404                   add esp, 4
004323a0 8b80dc000000             mov eax, dword ptr [eax + 0xdc]
004323a6 57                       push edi
004323a7 50                       push eax
004323a8 ff15c0037f00             call dword ptr [0x7f03c0]
004323ae 8b4f0c                   mov ecx, dword ptr [edi + 0xc]
004323b1 8b17                     mov edx, dword ptr [edi]
004323b3 894c2414                 mov dword ptr [esp + 0x14], ecx
004323b7 895c2418                 mov dword ptr [esp + 0x18], ebx
004323bb df6c2414                 fild qword ptr [esp + 0x14]
004323bf 89542414                 mov dword ptr [esp + 0x14], edx
004323c3 895c2418                 mov dword ptr [esp + 0x18], ebx
004323c7 dc0d103e7f00             fmul qword ptr [0x7f3e10]
004323cd df6c2414                 fild qword ptr [esp + 0x14]
004323d1 def9                     fdivp st(1)
004323d3 dd5c2414                 fstp qword ptr [esp + 0x14]
004323d7 8b442418                 mov eax, dword ptr [esp + 0x18]
004323db 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
004323df 50                       push eax
004323e0 51                       push ecx
004323e1 68884b8000               push 0x804b88
004323e6 6800198000               push 0x801900
004323eb 68d4988000               push 0x8098d4
004323f0 680b030000               push 0x30b
004323f5 68604b8000               push 0x804b60
004323fa 6a03                     push 3
004323fc e82f73feff               call 0x419730
00432401 8b5708                   mov edx, dword ptr [edi + 8]
00432404 52                       push edx
00432405 682c4b8000               push 0x804b2c
0043240a 6800198000               push 0x801900
0043240f 68d4988000               push 0x8098d4
00432414 680d030000               push 0x30d
00432419 68604b8000               push 0x804b60
0043241e 6a03                     push 3
00432420 e80b73feff               call 0x419730
00432425 8b470c                   mov eax, dword ptr [edi + 0xc]
00432428 50                       push eax
00432429 68f84a8000               push 0x804af8
0043242e 6800198000               push 0x801900
00432433 68d4988000               push 0x8098d4
00432438 680e030000               push 0x30e
0043243d 68604b8000               push 0x804b60
00432442 6a03                     push 3
00432444 e8e772feff               call 0x419730
00432449 8b0f                     mov ecx, dword ptr [edi]
0043244b 83c458                   add esp, 0x58
0043244e 51                       push ecx
0043244f 68c44a8000               push 0x804ac4
00432454 6800198000               push 0x801900
00432459 68d4988000               push 0x8098d4
0043245e 680f030000               push 0x30f
00432463 68604b8000               push 0x804b60
00432468 6a03                     push 3
0043246a e8c172feff               call 0x419730
0043246f 8b5704                   mov edx, dword ptr [edi + 4]
00432472 52                       push edx
00432473 68904a8000               push 0x804a90
00432478 6800198000               push 0x801900
0043247d 68d4988000               push 0x8098d4
00432482 6810030000               push 0x310
00432487 68604b8000               push 0x804b60
0043248c 6a03                     push 3
0043248e e89d72feff               call 0x419730
00432493 8b4740                   mov eax, dword ptr [edi + 0x40]
00432496 50                       push eax
00432497 685c4a8000               push 0x804a5c
0043249c 6800198000               push 0x801900
004324a1 68d4988000               push 0x8098d4
004324a6 6812030000               push 0x312
004324ab 68604b8000               push 0x804b60
004324b0 6a03                     push 3
004324b2 e87972feff               call 0x419730
004324b7 8b4f44                   mov ecx, dword ptr [edi + 0x44]
004324ba 83c454                   add esp, 0x54
004324bd 51                       push ecx
004324be 68284a8000               push 0x804a28
004324c3 6800198000               push 0x801900
004324c8 68d4988000               push 0x8098d4
004324cd 6813030000               push 0x313
004324d2 68604b8000               push 0x804b60
004324d7 6a03                     push 3
004324d9 e85272feff               call 0x419730
004324de 8b5748                   mov edx, dword ptr [edi + 0x48]
004324e1 52                       push edx
004324e2 68f4498000               push 0x8049f4
004324e7 6800198000               push 0x801900
004324ec 68d4988000               push 0x8098d4
004324f1 6814030000               push 0x314
004324f6 68604b8000               push 0x804b60
004324fb 6a03                     push 3
004324fd e82e72feff               call 0x419730
00432502 8b4718                   mov eax, dword ptr [edi + 0x18]
00432505 50                       push eax
00432506 68c0498000               push 0x8049c0
0043250b 6800198000               push 0x801900
00432510 68d4988000               push 0x8098d4
00432515 6816030000               push 0x316
0043251a 68604b8000               push 0x804b60
0043251f 6a03                     push 3
00432521 e80a72feff               call 0x419730
00432526 8b4f1c                   mov ecx, dword ptr [edi + 0x1c]
00432529 83c454                   add esp, 0x54
0043252c 51                       push ecx
0043252d 688c498000               push 0x80498c
00432532 6800198000               push 0x801900
00432537 68d4988000               push 0x8098d4
0043253c 6817030000               push 0x317
00432541 68604b8000               push 0x804b60
00432546 6a03                     push 3
00432548 e8e371feff               call 0x419730
0043254d 8b5720                   mov edx, dword ptr [edi + 0x20]
00432550 52                       push edx
00432551 6858498000               push 0x804958
00432556 6800198000               push 0x801900
0043255b 68d4988000               push 0x8098d4
00432560 6818030000               push 0x318
00432565 68604b8000               push 0x804b60
0043256a 6a03                     push 3
0043256c e8bf71feff               call 0x419730
00432571 8b4728                   mov eax, dword ptr [edi + 0x28]
00432574 50                       push eax
00432575 6824498000               push 0x804924
0043257a 6800198000               push 0x801900
0043257f 68d4988000               push 0x8098d4
00432584 681b030000               push 0x31b
00432589 68604b8000               push 0x804b60
0043258e 6a03                     push 3
00432590 e89b71feff               call 0x419730
00432595 8b4f3c                   mov ecx, dword ptr [edi + 0x3c]
00432598 83c454                   add esp, 0x54
0043259b 51                       push ecx
0043259c 68f0488000               push 0x8048f0
004325a1 6800198000               push 0x801900
004325a6 68d4988000               push 0x8098d4
004325ab 681d030000               push 0x31d
004325b0 68604b8000               push 0x804b60
004325b5 6a03                     push 3
004325b7 e87471feff               call 0x419730
004325bc 57                       push edi
004325bd e81eb43a00               call 0x7dd9e0
004325c2 8b86d4020000             mov eax, dword ptr [esi + 0x2d4]
004325c8 83c420                   add esp, 0x20
004325cb 3bc3                     cmp eax, ebx
004325cd 7409                     je 0x4325d8
004325cf 8b5014                   mov edx, dword ptr [eax + 0x14]
004325d2 8d4814                   lea ecx, [eax + 0x14]
004325d5 55                       push ebp
004325d6 ff12                     call dword ptr [edx]
004325d8 8bce                     mov ecx, esi
004325da e891740000               call 0x439a70
004325df 899eb8040000             mov dword ptr [esi + 0x4b8], ebx
004325e5 bf98508000               mov edi, 0x805098
004325ea 8b07                     mov eax, dword ptr [edi]
004325ec 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004325f2 53                       push ebx
004325f3 50                       push eax
004325f4 e8c7a00100               call 0x44c6c0
004325f9 83c704                   add edi, 4
004325fc 81ffa8508000             cmp edi, 0x8050a8
00432602 7ce6                     jl 0x4325ea
00432604 8bce                     mov ecx, esi
00432606 e845730000               call 0x439950
0043260b 8bce                     mov ecx, esi
0043260d e8cee4ffff               call 0x430ae0
00432612 8bce                     mov ecx, esi
00432614 e867310100               call 0x445780
00432619 8b86d8030000             mov eax, dword ptr [esi + 0x3d8]
0043261f 3bc3                     cmp eax, ebx
00432621 740f                     je 0x432632
00432623 50                       push eax
00432624 e827470100               call 0x446d50
00432629 83c404                   add esp, 4
0043262c 899ed8030000             mov dword ptr [esi + 0x3d8], ebx
00432632 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00432638 663999f8030000           cmp word ptr [ecx + 0x3f8], bx
0043263f 0f85cf000000             jne 0x432714
00432645 6830488000               push 0x804830
0043264a e831460100               call 0x446c80
0043264f 6840488000               push 0x804840
00432654 e827460100               call 0x446c80
00432659 68e0488000               push 0x8048e0
0043265e e81d460100               call 0x446c80
00432663 68782c8000               push 0x802c78
00432668 e813460100               call 0x446c80
0043266d 6850488000               push 0x804850
00432672 e809460100               call 0x446c80
00432677 68d4488000               push 0x8048d4
0043267c e8ff450100               call 0x446c80
00432681 68c8488000               push 0x8048c8
00432686 e8f5450100               call 0x446c80
0043268b 68bc488000               push 0x8048bc
00432690 e8eb450100               call 0x446c80
00432695 68b0488000               push 0x8048b0
0043269a e8e1450100               call 0x446c80
0043269f 68a4488000               push 0x8048a4
004326a4 e8d7450100               call 0x446c80
004326a9 6898488000               push 0x804898
004326ae e8cd450100               call 0x446c80
004326b3 688c488000               push 0x80488c
004326b8 e8c3450100               call 0x446c80
004326bd 6880488000               push 0x804880
004326c2 e8b9450100               call 0x446c80
004326c7 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004326cd 83c434                   add esp, 0x34
004326d0 53                       push ebx
004326d1 685c488000               push 0x80485c
004326d6 e8e59f0100               call 0x44c6c0
004326db 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004326e1 68f8158000               push 0x8015f8
004326e6 e835b00100               call 0x44d720
004326eb 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
004326f1 6804168000               push 0x801604
004326f6 e825b00100               call 0x44d720
004326fb 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00432701 8b9180020000             mov edx, dword ptr [ecx + 0x280]
00432707 8b0495a4478000           mov eax, dword ptr [edx*4 + 0x8047a4]
0043270e 50                       push eax
0043270f e80cb00100               call 0x44d720
00432714 8bce                     mov ecx, esi
00432716 e855edffff               call 0x431470
0043271b 8b8630040000             mov eax, dword ptr [esi + 0x430]
00432721 3bc3                     cmp eax, ebx
00432723 7409                     je 0x43272e
00432725 8b5024                   mov edx, dword ptr [eax + 0x24]
00432728 8d4824                   lea ecx, [eax + 0x24]
0043272b 55                       push ebp
0043272c ff12                     call dword ptr [edx]
0043272e 8b8634040000             mov eax, dword ptr [esi + 0x434]
00432734 3bc3                     cmp eax, ebx
00432736 7408                     je 0x432740
00432738 8d4824                   lea ecx, [eax + 0x24]
0043273b 55                       push ebp
0043273c 8b01                     mov eax, dword ptr [ecx]
0043273e ff10                     call dword ptr [eax]
00432740 8dbe10040000             lea edi, [esi + 0x410]
00432746 bd08000000               mov ebp, 8
0043274b 8b07                     mov eax, dword ptr [edi]
0043274d 3bc3                     cmp eax, ebx
0043274f 740a                     je 0x43275b
00432751 8b5024                   mov edx, dword ptr [eax + 0x24]
00432754 8d4824                   lea ecx, [eax + 0x24]
00432757 6a01                     push 1
00432759 ff12                     call dword ptr [edx]
0043275b 83c704                   add edi, 4
0043275e 4d                       dec ebp
0043275f 75ea                     jne 0x43274b
00432761 8b86b8040000             mov eax, dword ptr [esi + 0x4b8]
00432767 3bc3                     cmp eax, ebx
00432769 7412                     je 0x43277d
0043276b 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00432771 50                       push eax
00432772 e8999d0100               call 0x44c510
00432777 899eb8040000             mov dword ptr [esi + 0x4b8], ebx
0043277d 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
00432783 83b8d003000010           cmp dword ptr [eax + 0x3d0], 0x10
0043278a 751e                     jne 0x4327aa
0043278c 8b88d8030000             mov ecx, dword ptr [eax + 0x3d8]
00432792 8988d0030000             mov dword ptr [eax + 0x3d0], ecx
00432798 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0043279e 8b90dc030000             mov edx, dword ptr [eax + 0x3dc]
004327a4 8990d4030000             mov dword ptr [eax + 0x3d4], edx
004327aa 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
004327b0 885c2424                 mov byte ptr [esp + 0x24], bl
004327b4 668998c0030000           mov word ptr [eax + 0x3c0], bx
004327bb 8b96c8030000             mov edx, dword ptr [esi + 0x3c8]
004327c1 8b0a                     mov ecx, dword ptr [edx]
004327c3 3bca                     cmp ecx, edx
004327c5 7431                     je 0x4327f8
004327c7 8bc1                     mov eax, ecx
004327c9 8b09                     mov ecx, dword ptr [ecx]
004327cb 8b7804                   mov edi, dword ptr [eax + 4]
004327ce 8b28                     mov ebp, dword ptr [eax]
004327d0 892f                     mov dword ptr [edi], ebp
004327d2 8b38                     mov edi, dword ptr [eax]
004327d4 8b6804                   mov ebp, dword ptr [eax + 4]
004327d7 896f04                   mov dword ptr [edi + 4], ebp
004327da 8b3dfca08000             mov edi, dword ptr [0x80a0fc]
004327e0 8938                     mov dword ptr [eax], edi
004327e2 a3fca08000               mov dword ptr [0x80a0fc], eax
004327e7 8bbecc030000             mov edi, dword ptr [esi + 0x3cc]
004327ed 4f                       dec edi
004327ee 3bca                     cmp ecx, edx
004327f0 89becc030000             mov dword ptr [esi + 0x3cc], edi
004327f6 75cf                     jne 0x4327c7
004327f8 8b86c8030000             mov eax, dword ptr [esi + 0x3c8]
004327fe 8b0dfca08000             mov ecx, dword ptr [0x80a0fc]
00432804 8908                     mov dword ptr [eax], ecx
00432806 a3fca08000               mov dword ptr [0x80a0fc], eax
0043280b a100a18000               mov eax, dword ptr [0x80a100]
00432810 48                       dec eax
00432811 a300a18000               mov dword ptr [0x80a100], eax
00432816 7540                     jne 0x432858
00432818 a1f0a08000               mov eax, dword ptr [0x80a0f0]
0043281d 3bc3                     cmp eax, ebx
0043281f 7425                     je 0x432846
00432821 8b10                     mov edx, dword ptr [eax]
00432823 8bf8                     mov edi, eax
00432825 8915f0a08000             mov dword ptr [0x80a0f0], edx
0043282b 8b4704                   mov eax, dword ptr [edi + 4]
0043282e 50                       push eax
0043282f e8acb13a00               call 0x7dd9e0
00432834 57                       push edi
00432835 e8a6b13a00               call 0x7dd9e0
0043283a a1f0a08000               mov eax, dword ptr [0x80a0f0]
0043283f 83c408                   add esp, 8
00432842 3bc3                     cmp eax, ebx
00432844 75db                     jne 0x432821
00432846 891dfca08000             mov dword ptr [0x80a0fc], ebx
0043284c 891df8a08000             mov dword ptr [0x80a0f8], ebx
00432852 891df4a08000             mov dword ptr [0x80a0f4], ebx
00432858 8bce                     mov ecx, esi
0043285a c7442424ffffffff         mov dword ptr [esp + 0x24], 0xffffffff
00432862 e89993feff               call 0x41bc00
00432867 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0043286b 5f                       pop edi
0043286c 5e                       pop esi
0043286d 5d                       pop ebp
0043286e 5b                       pop ebx
0043286f 64890d00000000           mov dword ptr fs:[0], ecx
00432876 83c418                   add esp, 0x18
00432879 c3                       ret 
