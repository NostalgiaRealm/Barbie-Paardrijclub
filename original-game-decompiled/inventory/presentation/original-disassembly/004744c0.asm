; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004744c0; retained body ranges 004744c0-00474af0
; range 004744c0-00474af0
004744c0 6aff                     push -1
004744c2 6805d67e00               push 0x7ed605
004744c7 64a100000000             mov eax, dword ptr fs:[0]
004744cd 50                       push eax
004744ce 64892500000000           mov dword ptr fs:[0], esp
004744d5 81ec4c010000             sub esp, 0x14c
004744db 53                       push ebx
004744dc 55                       push ebp
004744dd 56                       push esi
004744de 8be9                     mov ebp, ecx
004744e0 57                       push edi
004744e1 33ff                     xor edi, edi
004744e3 668b455c                 mov ax, word ptr [ebp + 0x5c]
004744e7 66397d5a                 cmp word ptr [ebp + 0x5a], di
004744eb 897c2418                 mov dword ptr [esp + 0x18], edi
004744ef 6689442418               mov word ptr [esp + 0x18], ax
004744f4 750c                     jne 0x474502
004744f6 e88582ffff               call 0x46c780
004744fb 8b10                     mov edx, dword ptr [eax]
004744fd 8bc8                     mov ecx, eax
004744ff ff523c                   call dword ptr [edx + 0x3c]
00474502 e87982ffff               call 0x46c780
00474507 8b4014                   mov eax, dword ptr [eax + 0x14]
0047450a 8bcd                     mov ecx, ebp
0047450c 89442420                 mov dword ptr [esp + 0x20], eax
00474510 8b4500                   mov eax, dword ptr [ebp]
00474513 ff5010                   call dword ptr [eax + 0x10]
00474516 e86582ffff               call 0x46c780
0047451b 8b10                     mov edx, dword ptr [eax]
0047451d 8bc8                     mov ecx, eax
0047451f ff522c                   call dword ptr [edx + 0x2c]
00474522 50                       push eax
00474523 8bcd                     mov ecx, ebp
00474525 66894554                 mov word ptr [ebp + 0x54], ax
00474529 e852afffff               call 0x46f480
0047452e 66397d5a                 cmp word ptr [ebp + 0x5a], di
00474532 742b                     je 0x47455f
00474534 e84782ffff               call 0x46c780
00474539 668b4038                 mov ax, word ptr [eax + 0x38]
0047453d 663bc7                   cmp ax, di
00474540 750f                     jne 0x474551
00474542 833dc4e9800001           cmp dword ptr [0x80e9c4], 1
00474549 7406                     je 0x474551
0047454b 897c2410                 mov dword ptr [esp + 0x10], edi
0047454f eb20                     jmp 0x474571
00474551 66897d5c                 mov word ptr [ebp + 0x5c], di
00474555 c744241001000000         mov dword ptr [esp + 0x10], 1
0047455d eb12                     jmp 0x474571
0047455f 8b0dc4e98000             mov ecx, dword ptr [0x80e9c4]
00474565 33c0                     xor eax, eax
00474567 83f901                   cmp ecx, 1
0047456a 0f94c0                   sete al
0047456d 89442410                 mov dword ptr [esp + 0x10], eax
00474571 66397d5a                 cmp word ptr [ebp + 0x5a], di
00474575 7473                     je 0x4745ea
00474577 e80482ffff               call 0x46c780
0047457c 8b10                     mov edx, dword ptr [eax]
0047457e 8bc8                     mov ecx, eax
00474580 ff5224                   call dword ptr [edx + 0x24]
00474583 66894556                 mov word ptr [ebp + 0x56], ax
00474587 e8f481ffff               call 0x46c780
0047458c 8b10                     mov edx, dword ptr [eax]
0047458e 8bc8                     mov ecx, eax
00474590 ff5228                   call dword ptr [edx + 0x28]
00474593 66397d5c                 cmp word ptr [ebp + 0x5c], di
00474597 66894558                 mov word ptr [ebp + 0x58], ax
0047459b c74424406c000000         mov dword ptr [esp + 0x40], 0x6c
004745a3 7518                     jne 0x4745bd
004745a5 c744244401000000         mov dword ptr [esp + 0x44], 1
004745ad c78424a800000000220000   mov dword ptr [esp + 0xa8], 0x2200
004745b8 e980000000               jmp 0x47463d
004745bd 668b442410               mov ax, word ptr [esp + 0x10]
004745c2 c744244421000000         mov dword ptr [esp + 0x44], 0x21
004745ca 66f7d8                   neg ax
004745cd 1bc0                     sbb eax, eax
004745cf c744245401000000         mov dword ptr [esp + 0x54], 1
004745d7 2500c8ffff               and eax, 0xffffc800
004745dc 0518620000               add eax, 0x6218
004745e1 898424a8000000           mov dword ptr [esp + 0xa8], eax
004745e8 eb53                     jmp 0x47463d
004745ea 668b8c246c010000         mov cx, word ptr [esp + 0x16c]
004745f2 668b842470010000         mov ax, word ptr [esp + 0x170]
004745fa 66397c2410               cmp word ptr [esp + 0x10], di
004745ff 66894d56                 mov word ptr [ebp + 0x56], cx
00474603 0fbfc9                   movsx ecx, cx
00474606 0fbfd0                   movsx edx, ax
00474609 66894558                 mov word ptr [ebp + 0x58], ax
0047460d c74424406c000000         mov dword ptr [esp + 0x40], 0x6c
00474615 c744244407000000         mov dword ptr [esp + 0x44], 7
0047461d c78424a800000040200000   mov dword ptr [esp + 0xa8], 0x2040
00474628 894c244c                 mov dword ptr [esp + 0x4c], ecx
0047462c 89542448                 mov dword ptr [esp + 0x48], edx
00474630 740b                     je 0x47463d
00474632 c78424a800000040280000   mov dword ptr [esp + 0xa8], 0x2840
0047463d 8b442420                 mov eax, dword ptr [esp + 0x20]
00474641 8d5d40                   lea ebx, [ebp + 0x40]
00474644 57                       push edi
00474645 8d542444                 lea edx, [esp + 0x44]
00474649 8b400c                   mov eax, dword ptr [eax + 0xc]
0047464c 53                       push ebx
0047464d 52                       push edx
0047464e 50                       push eax
0047464f 8b08                     mov ecx, dword ptr [eax]
00474651 ff5118                   call dword ptr [ecx + 0x18]
00474654 8bf0                     mov esi, eax
00474656 3bf7                     cmp esi, edi
00474658 7534                     jne 0x47468e
0047465a 66397d5c                 cmp word ptr [ebp + 0x5c], di
0047465e 0f8415010000             je 0x474779
00474664 8b03                     mov eax, dword ptr [ebx]
00474666 8d553c                   lea edx, [ebp + 0x3c]
00474669 52                       push edx
0047466a 8d542418                 lea edx, [esp + 0x18]
0047466e 8b08                     mov ecx, dword ptr [eax]
00474670 52                       push edx
00474671 50                       push eax
00474672 c744242004000000         mov dword ptr [esp + 0x20], 4
0047467a ff5130                   call dword ptr [ecx + 0x30]
0047467d 3bc7                     cmp eax, edi
0047467f 0f84fa000000             je 0x47477f
00474685 66897d5c                 mov word ptr [ebp + 0x5c], di
00474689 e9e3feffff               jmp 0x474571
0047468e 66397c2410               cmp word ptr [esp + 0x10], di
00474693 750d                     jne 0x4746a2
00474695 c744241001000000         mov dword ptr [esp + 0x10], 1
0047469d e9cffeffff               jmp 0x474571
004746a2 66397d5c                 cmp word ptr [ebp + 0x5c], di
004746a6 7409                     je 0x4746b1
004746a8 66897d5c                 mov word ptr [ebp + 0x5c], di
004746ac e9c0feffff               jmp 0x474571
004746b1 6842010000               push 0x142
004746b6 83ec08                   sub esp, 8
004746b9 8bcc                     mov ecx, esp
004746bb 89642420                 mov dword ptr [esp + 0x20], esp
004746bf 683c7f8000               push 0x807f3c
004746c4 e8d7ebf9ff               call 0x4132a0
004746c9 56                       push esi
004746ca 6a0f                     push 0xf
004746cc 8d8c2418010000           lea ecx, [esp + 0x118]
004746d3 e8a854fdff               call 0x449b80
004746d8 8bd8                     mov ebx, eax
004746da 8b03                     mov eax, dword ptr [ebx]
004746dc 89bc2464010000           mov dword ptr [esp + 0x164], edi
004746e3 8944242c                 mov dword ptr [esp + 0x2c], eax
004746e7 8b4b04                   mov ecx, dword ptr [ebx + 4]
004746ea 894c2430                 mov dword ptr [esp + 0x30], ecx
004746ee 897c2434                 mov dword ptr [esp + 0x34], edi
004746f2 66897c2438               mov word ptr [esp + 0x38], di
004746f7 668b430c                 mov ax, word ptr [ebx + 0xc]
004746fb 89442414                 mov dword ptr [esp + 0x14], eax
004746ff 40                       inc eax
00474700 50                       push eax
00474701 8d4c2438                 lea ecx, [esp + 0x38]
00474705 e816a9feff               call 0x45f020
0047470a 8b4308                   mov eax, dword ptr [ebx + 8]
0047470d 3bc7                     cmp eax, edi
0047470f 7505                     jne 0x474716
00474711 b8d4988000               mov eax, 0x8098d4
00474716 8bf8                     mov edi, eax
00474718 83c9ff                   or ecx, 0xffffffff
0047471b 33c0                     xor eax, eax
0047471d 68e8987f00               push 0x7f98e8
00474722 f2ae                     repne scasb al, byte ptr es:[edi]
00474724 f7d1                     not ecx
00474726 2bf9                     sub edi, ecx
00474728 668b442418               mov ax, word ptr [esp + 0x18]
0047472d 8bd1                     mov edx, ecx
0047472f 8bf7                     mov esi, edi
00474731 8b7c2438                 mov edi, dword ptr [esp + 0x38]
00474735 c1e902                   shr ecx, 2
00474738 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0047473a 8bca                     mov ecx, edx
0047473c 8d542430                 lea edx, [esp + 0x30]
00474740 83e103                   and ecx, 3
00474743 52                       push edx
00474744 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00474746 6689442440               mov word ptr [esp + 0x40], ax
0047474b 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
0047474e 894c2444                 mov dword ptr [esp + 0x44], ecx
00474752 e8d39f3600               call 0x7de72a
00474757 8b84240c010000           mov eax, dword ptr [esp + 0x10c]
0047475e c7842464010000ffffffff   mov dword ptr [esp + 0x164], 0xffffffff
00474769 50                       push eax
0047476a e871923600               call 0x7dd9e0
0047476f 83c404                   add esp, 4
00474772 33ff                     xor edi, edi
00474774 e9f8fdffff               jmp 0x474571
00474779 8b4d40                   mov ecx, dword ptr [ebp + 0x40]
0047477c 894d3c                   mov dword ptr [ebp + 0x3c], ecx
0047477f 66397c2418               cmp word ptr [esp + 0x18], di
00474784 746d                     je 0x4747f3
00474786 66397d5c                 cmp word ptr [ebp + 0x5c], di
0047478a 7567                     jne 0x4747f3
0047478c 0fbf5556                 movsx edx, word ptr [ebp + 0x56]
00474790 0fbf4558                 movsx eax, word ptr [ebp + 0x58]
00474794 66397c2410               cmp word ptr [esp + 0x10], di
00474799 c74424406c000000         mov dword ptr [esp + 0x40], 0x6c
004747a1 c744244407000000         mov dword ptr [esp + 0x44], 7
004747a9 c78424a800000040200000   mov dword ptr [esp + 0xa8], 0x2040
004747b4 8954244c                 mov dword ptr [esp + 0x4c], edx
004747b8 89442448                 mov dword ptr [esp + 0x48], eax
004747bc 740b                     je 0x4747c9
004747be c78424a800000040280000   mov dword ptr [esp + 0xa8], 0x2840
004747c9 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
004747cd 57                       push edi
004747ce 8b410c                   mov eax, dword ptr [ecx + 0xc]
004747d1 8d4d3c                   lea ecx, [ebp + 0x3c]
004747d4 51                       push ecx
004747d5 8d4c2448                 lea ecx, [esp + 0x48]
004747d9 8b10                     mov edx, dword ptr [eax]
004747db 51                       push ecx
004747dc 50                       push eax
004747dd ff5218                   call dword ptr [edx + 0x18]
004747e0 3bc7                     cmp eax, edi
004747e2 750f                     jne 0x4747f3
004747e4 be01000000               mov esi, 1
004747e9 66897562                 mov word ptr [ebp + 0x62], si
004747ed 6689755c                 mov word ptr [ebp + 0x5c], si
004747f1 eb09                     jmp 0x4747fc
004747f3 66897d62                 mov word ptr [ebp + 0x62], di
004747f7 be01000000               mov esi, 1
004747fc 8b453c                   mov eax, dword ptr [ebp + 0x3c]
004747ff 8d4c2428                 lea ecx, [esp + 0x28]
00474803 51                       push ecx
00474804 50                       push eax
00474805 8b10                     mov edx, dword ptr [eax]
00474807 ff5238                   call dword ptr [edx + 0x38]
0047480a 8b442428                 mov eax, dword ptr [esp + 0x28]
0047480e f6c408                   test ah, 8
00474811 7406                     je 0x474819
00474813 66897d60                 mov word ptr [ebp + 0x60], di
00474817 eb04                     jmp 0x47481d
00474819 66897560                 mov word ptr [ebp + 0x60], si
0047481d 66397d5a                 cmp word ptr [ebp + 0x5a], di
00474821 7415                     je 0x474838
00474823 66397d60                 cmp word ptr [ebp + 0x60], di
00474827 7509                     jne 0x474832
00474829 e8527fffff               call 0x46c780
0047482e 66897038                 mov word ptr [eax + 0x38], si
00474832 66397d5a                 cmp word ptr [ebp + 0x5a], di
00474836 754e                     jne 0x474886
00474838 66397d60                 cmp word ptr [ebp + 0x60], di
0047483c 7448                     je 0x474886
0047483e 0fbf5556                 movsx edx, word ptr [ebp + 0x56]
00474842 0fbf4558                 movsx eax, word ptr [ebp + 0x58]
00474846 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0047484a c74424406c000000         mov dword ptr [esp + 0x40], 0x6c
00474852 c744244407000000         mov dword ptr [esp + 0x44], 7
0047485a 8954244c                 mov dword ptr [esp + 0x4c], edx
0047485e 89442448                 mov dword ptr [esp + 0x48], eax
00474862 c78424a800000040080000   mov dword ptr [esp + 0xa8], 0x840
0047486d 8b410c                   mov eax, dword ptr [ecx + 0xc]
00474870 8d7548                   lea esi, [ebp + 0x48]
00474873 57                       push edi
00474874 8d4c2444                 lea ecx, [esp + 0x44]
00474878 8b10                     mov edx, dword ptr [eax]
0047487a 56                       push esi
0047487b 51                       push ecx
0047487c 50                       push eax
0047487d ff5218                   call dword ptr [edx + 0x18]
00474880 3bc7                     cmp eax, edi
00474882 7402                     je 0x474886
00474884 893e                     mov dword ptr [esi], edi
00474886 66837d5408               cmp word ptr [ebp + 0x54], 8
0047488b 7531                     jne 0x4748be
0047488d e8ee7effff               call 0x46c780
00474892 8b10                     mov edx, dword ptr [eax]
00474894 8bc8                     mov ecx, eax
00474896 ff5254                   call dword ptr [edx + 0x54]
00474899 8bf0                     mov esi, eax
0047489b 3bf7                     cmp esi, edi
0047489d 741f                     je 0x4748be
0047489f 8b453c                   mov eax, dword ptr [ebp + 0x3c]
004748a2 56                       push esi
004748a3 50                       push eax
004748a4 8b08                     mov ecx, dword ptr [eax]
004748a6 ff517c                   call dword ptr [ecx + 0x7c]
004748a9 8b4540                   mov eax, dword ptr [ebp + 0x40]
004748ac 8b4d3c                   mov ecx, dword ptr [ebp + 0x3c]
004748af 3bc8                     cmp ecx, eax
004748b1 740b                     je 0x4748be
004748b3 3bc7                     cmp eax, edi
004748b5 7407                     je 0x4748be
004748b7 8b10                     mov edx, dword ptr [eax]
004748b9 56                       push esi
004748ba 50                       push eax
004748bb ff527c                   call dword ptr [edx + 0x7c]
004748be 8bb42478010000           mov esi, dword ptr [esp + 0x178]
004748c5 3bf7                     cmp esi, edi
004748c7 7444                     je 0x47490d
004748c9 e8b27effff               call 0x46c780
004748ce 668b4554                 mov ax, word ptr [ebp + 0x54]
004748d2 8b4d14                   mov ecx, dword ptr [ebp + 0x14]
004748d5 8d5d64                   lea ebx, [ebp + 0x64]
004748d8 53                       push ebx
004748d9 50                       push eax
004748da 51                       push ecx
004748db 56                       push esi
004748dc e80f80ffff               call 0x46c8f0
004748e1 8b06                     mov eax, dword ptr [esi]
004748e3 8d5568                   lea edx, [ebp + 0x68]
004748e6 8b1b                     mov ebx, dword ptr [ebx]
004748e8 83c410                   add esp, 0x10
004748eb 8902                     mov dword ptr [edx], eax
004748ed 668b4e04                 mov cx, word ptr [esi + 4]
004748f1 8b453c                   mov eax, dword ptr [ebp + 0x3c]
004748f4 895c2418                 mov dword ptr [esp + 0x18], ebx
004748f8 66894a04                 mov word ptr [edx + 4], cx
004748fc 8d4c2418                 lea ecx, [esp + 0x18]
00474900 8b10                     mov edx, dword ptr [eax]
00474902 51                       push ecx
00474903 6a08                     push 8
00474905 50                       push eax
00474906 895c2428                 mov dword ptr [esp + 0x28], ebx
0047490a ff5274                   call dword ptr [edx + 0x74]
0047490d 8bb42474010000           mov esi, dword ptr [esp + 0x174]
00474914 3bf7                     cmp esi, edi
00474916 0f84ba010000             je 0x474ad6
0047491c 8b1e                     mov ebx, dword ptr [esi]
0047491e 8d542420                 lea edx, [esp + 0x20]
00474922 52                       push edx
00474923 8bce                     mov ecx, esi
00474925 ff536c                   call dword ptr [ebx + 0x6c]
00474928 6685c0                   test ax, ax
0047492b 740e                     je 0x47493b
0047492d 8d442420                 lea eax, [esp + 0x20]
00474931 57                       push edi
00474932 50                       push eax
00474933 8b4500                   mov eax, dword ptr [ebp]
00474936 8bcd                     mov ecx, ebp
00474938 ff5024                   call dword ptr [eax + 0x24]
0047493b 8b4500                   mov eax, dword ptr [ebp]
0047493e 56                       push esi
0047493f 8bcd                     mov ecx, ebp
00474941 ff503c                   call dword ptr [eax + 0x3c]
00474944 6685c0                   test ax, ax
00474947 0f8580010000             jne 0x474acd
0047494d 8d8c2400010000           lea ecx, [esp + 0x100]
00474954 c78424bc000000b0577f00   mov dword ptr [esp + 0xbc], 0x7f57b0
0047495f e81c330000               call 0x477c80
00474964 b801000000               mov eax, 1
00474969 89442418                 mov dword ptr [esp + 0x18], eax
0047496d 57                       push edi
0047496e 8d8c24b0000000           lea ecx, [esp + 0xb0]
00474975 89842468010000           mov dword ptr [esp + 0x168], eax
0047497c e87fc9ffff               call 0x471300
00474981 8b8c24bc000000           mov ecx, dword ptr [esp + 0xbc]
00474988 c78424ac000000f8567f00   mov dword ptr [esp + 0xac], 0x7f56f8
00474993 8b5104                   mov edx, dword ptr [ecx + 4]
00474996 c78414bc000000e8567f00   mov dword ptr [esp + edx + 0xbc], 0x7f56e8
004749a1 8b8424bc000000           mov eax, dword ptr [esp + 0xbc]
004749a8 8b4804                   mov ecx, dword ptr [eax + 4]
004749ab 89bc0cb8000000           mov dword ptr [esp + ecx + 0xb8], edi
004749b2 8b4534                   mov eax, dword ptr [ebp + 0x34]
004749b5 8b7d14                   mov edi, dword ptr [ebp + 0x14]
004749b8 33d2                     xor edx, edx
004749ba 83f804                   cmp eax, 4
004749bd 668b4554                 mov ax, word ptr [ebp + 0x54]
004749c1 8d8c2418010000           lea ecx, [esp + 0x118]
004749c8 0f94c2                   sete dl
004749cb c784246401000002000000   mov dword ptr [esp + 0x164], 2
004749d6 89542418                 mov dword ptr [esp + 0x18], edx
004749da 6689442414               mov word ptr [esp + 0x14], ax
004749df e8ec54ffff               call 0x469ed0
004749e4 8b9424ac000000           mov edx, dword ptr [esp + 0xac]
004749eb 57                       push edi
004749ec 8d8c24b0000000           lea ecx, [esp + 0xb0]
004749f3 c684246801000003         mov byte ptr [esp + 0x168], 3
004749fb ff5270                   call dword ptr [edx + 0x70]
004749fe 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00474a02 668b3d04808000           mov di, word ptr [0x808004]
00474a09 33c0                     xor eax, eax
00474a0b 51                       push ecx
00474a0c 663944241c               cmp word ptr [esp + 0x1c], ax
00474a11 6a00                     push 0
00474a13 6a00                     push 0
00474a15 8bce                     mov ecx, esi
00474a17 0f95c0                   setne al
00474a1a 66a304808000             mov word ptr [0x808004], ax
00474a20 ff532c                   call dword ptr [ebx + 0x2c]
00474a23 50                       push eax
00474a24 8bce                     mov ecx, esi
00474a26 ff5328                   call dword ptr [ebx + 0x28]
00474a29 8b9424bc000000           mov edx, dword ptr [esp + 0xbc]
00474a30 50                       push eax
00474a31 8d8c24c0000000           lea ecx, [esp + 0xc0]
00474a38 ff520c                   call dword ptr [edx + 0xc]
00474a3b 8d8424ac000000           lea eax, [esp + 0xac]
00474a42 8d8c2418010000           lea ecx, [esp + 0x118]
00474a49 50                       push eax
00474a4a 66893d04808000           mov word ptr [0x808004], di
00474a51 e8ba58ffff               call 0x46a310
00474a56 8d8c2418010000           lea ecx, [esp + 0x118]
00474a5d e8fe58ffff               call 0x46a360
00474a62 6a00                     push 0
00474a64 6a00                     push 0
00474a66 8d8c24b4000000           lea ecx, [esp + 0xb4]
00474a6d 6a00                     push 0
00474a6f 51                       push ecx
00474a70 8bce                     mov ecx, esi
00474a72 ff5314                   call dword ptr [ebx + 0x14]
00474a75 8d8c2418010000           lea ecx, [esp + 0x118]
00474a7c e8ff5cffff               call 0x46a780
00474a81 8d8c2418010000           lea ecx, [esp + 0x118]
00474a88 c684246401000002         mov byte ptr [esp + 0x164], 2
00474a90 e8ab56ffff               call 0x46a140
00474a95 6a00                     push 0
00474a97 6a00                     push 0
00474a99 6a00                     push 0
00474a9b 55                       push ebp
00474a9c 8d8c24bc000000           lea ecx, [esp + 0xbc]
00474aa3 e8f8cbffff               call 0x4716a0
00474aa8 8d8c24ac000000           lea ecx, [esp + 0xac]
00474aaf c7842464010000ffffffff   mov dword ptr [esp + 0x164], 0xffffffff
00474aba e811c9ffff               call 0x4713d0
00474abf 8d8c2400010000           lea ecx, [esp + 0x100]
00474ac6 e8e5310000               call 0x477cb0
00474acb eb09                     jmp 0x474ad6
00474acd 57                       push edi
00474ace 57                       push edi
00474acf 57                       push edi
00474ad0 55                       push ebp
00474ad1 8bce                     mov ecx, esi
00474ad3 ff5314                   call dword ptr [ebx + 0x14]
00474ad6 8b8c245c010000           mov ecx, dword ptr [esp + 0x15c]
00474add 5f                       pop edi
00474ade 5e                       pop esi
00474adf 5d                       pop ebp
00474ae0 64890d00000000           mov dword ptr fs:[0], ecx
00474ae7 5b                       pop ebx
00474ae8 81c458010000             add esp, 0x158
00474aee c21400                   ret 0x14
