00428460 6aff                     push -1
00428462 688eaf7e00               push 0x7eaf8e
00428467 64a100000000             mov eax, dword ptr fs:[0]
0042846d 50                       push eax
0042846e 64892500000000           mov dword ptr fs:[0], esp
00428475 83ec3c                   sub esp, 0x3c
00428478 53                       push ebx
00428479 55                       push ebp
0042847a 56                       push esi
0042847b 57                       push edi
0042847c 33ff                     xor edi, edi
0042847e 8be9                     mov ebp, ecx
00428480 57                       push edi
00428481 68243c8000               push 0x803c24
00428486 e8954bffff               call 0x41d020
0042848b 8985c4010000             mov dword ptr [ebp + 0x1c4], eax
00428491 6868010000               push 0x168
00428496 c7801c010000d8070000     mov dword ptr [eax + 0x11c], 0x7d8
004284a0 e846553b00               call 0x7dd9eb
004284a5 8bf0                     mov esi, eax
004284a7 83c404                   add esp, 4
004284aa 89742418                 mov dword ptr [esp + 0x18], esi
004284ae 3bf7                     cmp esi, edi
004284b0 897c2454                 mov dword ptr [esp + 0x54], edi
004284b4 7452                     je 0x428508
004284b6 8bce                     mov ecx, esi
004284b8 e873da0300               call 0x465f30
004284bd bb01000000               mov ebx, 1
004284c2 c7063c107f00             mov dword ptr [esi], 0x7f103c
004284c8 c7461034107f00           mov dword ptr [esi + 0x10], 0x7f1034
004284cf c7461c24107f00           mov dword ptr [esi + 0x1c], 0x7f1024
004284d6 c7466c1c107f00           mov dword ptr [esi + 0x6c], 0x7f101c
004284dd c786c80000000c107f00     mov dword ptr [esi + 0xc8], 0x7f100c
004284e7 c786d400000000107f00     mov dword ptr [esi + 0xd4], 0x7f1000
004284f1 c786e4000000f80f7f00     mov dword ptr [esi + 0xe4], 0x7f0ff8
004284fb 66899ec4000000           mov word ptr [esi + 0xc4], bx
00428502 66895e7c                 mov word ptr [esi + 0x7c], bx
00428506 eb07                     jmp 0x42850f
00428508 33f6                     xor esi, esi
0042850a bb01000000               mov ebx, 1
0042850f 8b8dcc010000             mov ecx, dword ptr [ebp + 0x1cc]
00428515 89b5c8010000             mov dword ptr [ebp + 0x1c8], esi
0042851b c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
00428523 8b01                     mov eax, dword ptr [ecx]
00428525 ff5004                   call dword ptr [eax + 4]
00428528 8b8dc8010000             mov ecx, dword ptr [ebp + 0x1c8]
0042852e 898124010000             mov dword ptr [ecx + 0x124], eax
00428534 6689597c                 mov word ptr [ecx + 0x7c], bx
00428538 8b85c8010000             mov eax, dword ptr [ebp + 0x1c8]
0042853e 6689b8fc000000           mov word ptr [eax + 0xfc], di
00428545 66c780fe0000002800       mov word ptr [eax + 0xfe], 0x28
0042854e 6689587c                 mov word ptr [eax + 0x7c], bx
00428552 8bb5c8010000             mov esi, dword ptr [ebp + 0x1c8]
00428558 8bce                     mov ecx, esi
0042855a 8b16                     mov edx, dword ptr [esi]
0042855c 66899e36010000           mov word ptr [esi + 0x136], bx
00428563 66c7863a010000b400       mov word ptr [esi + 0x13a], 0xb4
0042856c ff92b4000000             call dword ptr [edx + 0xb4]
00428572 66895e7c                 mov word ptr [esi + 0x7c], bx
00428576 8b8dc8010000             mov ecx, dword ptr [ebp + 0x1c8]
0042857c 6a0c                     push 0xc
0042857e 8b01                     mov eax, dword ptr [ecx]
00428580 ff90bc000000             call dword ptr [eax + 0xbc]
00428586 8b85c8010000             mov eax, dword ptr [ebp + 0x1c8]
0042858c 3bef                     cmp ebp, edi
0042858e 66899834010000           mov word ptr [eax + 0x134], bx
00428595 668998c4000000           mov word ptr [eax + 0xc4], bx
0042859c 6689587c                 mov word ptr [eax + 0x7c], bx
004285a0 7405                     je 0x4285a7
004285a2 8d5518                   lea edx, [ebp + 0x18]
004285a5 eb02                     jmp 0x4285a9
004285a7 33d2                     xor edx, edx
004285a9 8b85c8010000             mov eax, dword ptr [ebp + 0x1c8]
004285af 52                       push edx
004285b0 8d88c8000000             lea ecx, [eax + 0xc8]
004285b6 8b80c8000000             mov eax, dword ptr [eax + 0xc8]
004285bc ff5008                   call dword ptr [eax + 8]
004285bf 8b85c8010000             mov eax, dword ptr [ebp + 0x1c8]
004285c5 55                       push ebp
004285c6 c7803001000003000000     mov dword ptr [eax + 0x130], 3
004285d0 8b8dc8010000             mov ecx, dword ptr [ebp + 0x1c8]
004285d6 8b11                     mov edx, dword ptr [ecx]
004285d8 ff5258                   call dword ptr [edx + 0x58]
004285db 8b8dc4010000             mov ecx, dword ptr [ebp + 0x1c4]
004285e1 8d542418                 lea edx, [esp + 0x18]
004285e5 52                       push edx
004285e6 8d542418                 lea edx, [esp + 0x18]
004285ea 8b01                     mov eax, dword ptr [ecx]
004285ec 52                       push edx
004285ed ff505c                   call dword ptr [eax + 0x5c]
004285f0 8b8dc4010000             mov ecx, dword ptr [ebp + 0x1c4]
004285f6 8b742414                 mov esi, dword ptr [esp + 0x14]
004285fa 8b01                     mov eax, dword ptr [ecx]
004285fc ff9084000000             call dword ptr [eax + 0x84]
00428602 8bc6                     mov eax, esi
00428604 8b8dc4010000             mov ecx, dword ptr [ebp + 0x1c4]
0042860a 99                       cdq 
0042860b 2bc2                     sub eax, edx
0042860d 8b510c                   mov edx, dword ptr [ecx + 0xc]
00428610 d1f8                     sar eax, 1
00428612 89442414                 mov dword ptr [esp + 0x14], eax
00428616 8b01                     mov eax, dword ptr [ecx]
00428618 da442414                 fiadd dword ptr [esp + 0x14]
0042861c 89542414                 mov dword ptr [esp + 0x14], edx
00428620 d95c2418                 fstp dword ptr [esp + 0x18]
00428624 ff9088000000             call dword ptr [eax + 0x88]
0042862a d805f40f7f00             fadd dword ptr [0x7f0ff4]
00428630 8b8dc8010000             mov ecx, dword ptr [ebp + 0x1c8]
00428636 51                       push ecx
00428637 8b11                     mov edx, dword ptr [ecx]
00428639 d95c2414                 fstp dword ptr [esp + 0x14]
0042863d d9442418                 fld dword ptr [esp + 0x18]
00428641 d80558227f00             fadd dword ptr [0x7f2258]
00428647 8b442414                 mov eax, dword ptr [esp + 0x14]
0042864b d91c24                   fstp dword ptr [esp]
0042864e 50                       push eax
0042864f 8b442420                 mov eax, dword ptr [esp + 0x20]
00428653 50                       push eax
00428654 ff5204                   call dword ptr [edx + 4]
00428657 66399d4c020000           cmp word ptr [ebp + 0x24c], bx
0042865e 0f8547020000             jne 0x4288ab
00428664 66899dc0010000           mov word ptr [ebp + 0x1c0], bx
0042866b 897c2410                 mov dword ptr [esp + 0x10], edi
0042866f eb07                     jmp 0x428678
00428671 bb01000000               mov ebx, 1
00428676 33ff                     xor edi, edi
00428678 8d4c242c                 lea ecx, [esp + 0x2c]
0042867c e87f5e0300               call 0x45e500
00428681 6a10                     push 0x10
00428683 895c2458                 mov dword ptr [esp + 0x58], ebx
00428687 e85f533b00               call 0x7dd9eb
0042868c 83c404                   add esp, 4
0042868f 89442418                 mov dword ptr [esp + 0x18], eax
00428693 3bc7                     cmp eax, edi
00428695 c644245402               mov byte ptr [esp + 0x54], 2
0042869a 740d                     je 0x4286a9
0042869c 8bc8                     mov ecx, eax
0042869e e80d6b0300               call 0x45f1b0
004286a3 89442414                 mov dword ptr [esp + 0x14], eax
004286a7 eb04                     jmp 0x4286ad
004286a9 897c2414                 mov dword ptr [esp + 0x14], edi
004286ad 897c2424                 mov dword ptr [esp + 0x24], edi
004286b1 66897c2428               mov word ptr [esp + 0x28], di
004286b6 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004286ba c644245403               mov byte ptr [esp + 0x54], 3
004286bf 51                       push ecx
004286c0 8d4c2428                 lea ecx, [esp + 0x28]
004286c4 e8e7690300               call 0x45f0b0
004286c9 68489a8000               push 0x809a48
004286ce 8d4c2420                 lea ecx, [esp + 0x20]
004286d2 897c2420                 mov dword ptr [esp + 0x20], edi
004286d6 66897c2424               mov word ptr [esp + 0x24], di
004286db e81099fdff               call 0x401ff0
004286e0 8b15549a8000             mov edx, dword ptr [0x809a54]
004286e6 8b442420                 mov eax, dword ptr [esp + 0x20]
004286ea c644245404               mov byte ptr [esp + 0x54], 4
004286ef 8d1c10                   lea ebx, [eax + edx]
004286f2 8d4b01                   lea ecx, [ebx + 1]
004286f5 51                       push ecx
004286f6 8d4c2420                 lea ecx, [esp + 0x20]
004286fa e821690300               call 0x45f020
004286ff a1509a8000               mov eax, dword ptr [0x809a50]
00428704 3bc7                     cmp eax, edi
00428706 8bf8                     mov edi, eax
00428708 7505                     jne 0x42870f
0042870a bfd4988000               mov edi, 0x8098d4
0042870f 83c9ff                   or ecx, 0xffffffff
00428712 33c0                     xor eax, eax
00428714 f2ae                     repne scasb al, byte ptr es:[edi]
00428716 f7d1                     not ecx
00428718 2bf9                     sub edi, ecx
0042871a 8bf7                     mov esi, edi
0042871c 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
00428720 8bd1                     mov edx, ecx
00428722 83c9ff                   or ecx, 0xffffffff
00428725 f2ae                     repne scasb al, byte ptr es:[edi]
00428727 8bca                     mov ecx, edx
00428729 4f                       dec edi
0042872a c1e902                   shr ecx, 2
0042872d f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042872f 8bca                     mov ecx, edx
00428731 83e103                   and ecx, 3
00428734 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00428736 8b442428                 mov eax, dword ptr [esp + 0x28]
0042873a 66895c2420               mov word ptr [esp + 0x20], bx
0042873f 03d8                     add ebx, eax
00428741 8d4b01                   lea ecx, [ebx + 1]
00428744 51                       push ecx
00428745 8d4c2420                 lea ecx, [esp + 0x20]
00428749 e8d2680300               call 0x45f020
0042874e 8b7c2424                 mov edi, dword ptr [esp + 0x24]
00428752 85ff                     test edi, edi
00428754 7505                     jne 0x42875b
00428756 bfd4988000               mov edi, 0x8098d4
0042875b 83c9ff                   or ecx, 0xffffffff
0042875e 33c0                     xor eax, eax
00428760 f2ae                     repne scasb al, byte ptr es:[edi]
00428762 f7d1                     not ecx
00428764 2bf9                     sub edi, ecx
00428766 8bf7                     mov esi, edi
00428768 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
0042876c 8bd1                     mov edx, ecx
0042876e 83c9ff                   or ecx, 0xffffffff
00428771 f2ae                     repne scasb al, byte ptr es:[edi]
00428773 8bca                     mov ecx, edx
00428775 4f                       dec edi
00428776 c1e902                   shr ecx, 2
00428779 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042877b 8bca                     mov ecx, edx
0042877d 83e103                   and ecx, 3
00428780 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00428782 a1449a8000               mov eax, dword ptr [0x809a44]
00428787 66895c2420               mov word ptr [esp + 0x20], bx
0042878c 03d8                     add ebx, eax
0042878e 8d4b01                   lea ecx, [ebx + 1]
00428791 51                       push ecx
00428792 8d4c2420                 lea ecx, [esp + 0x20]
00428796 e885680300               call 0x45f020
0042879b 8b3d409a8000             mov edi, dword ptr [0x809a40]
004287a1 85ff                     test edi, edi
004287a3 7505                     jne 0x4287aa
004287a5 bfd4988000               mov edi, 0x8098d4
004287aa 83c9ff                   or ecx, 0xffffffff
004287ad 33c0                     xor eax, eax
004287af f2ae                     repne scasb al, byte ptr es:[edi]
004287b1 f7d1                     not ecx
004287b3 2bf9                     sub edi, ecx
004287b5 686c6c756e               push 0x6e756c6c
004287ba 8bf7                     mov esi, edi
004287bc 8b7c2420                 mov edi, dword ptr [esp + 0x20]
004287c0 8bd1                     mov edx, ecx
004287c2 83c9ff                   or ecx, 0xffffffff
004287c5 f2ae                     repne scasb al, byte ptr es:[edi]
004287c7 8bca                     mov ecx, edx
004287c9 4f                       dec edi
004287ca c1e902                   shr ecx, 2
004287cd f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004287cf 8bca                     mov ecx, edx
004287d1 686c6c756e               push 0x6e756c6c
004287d6 83e103                   and ecx, 3
004287d9 83ec08                   sub esp, 8
004287dc f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004287de 8d44242c                 lea eax, [esp + 0x2c]
004287e2 8bcc                     mov ecx, esp
004287e4 89642428                 mov dword ptr [esp + 0x28], esp
004287e8 50                       push eax
004287e9 66895c2434               mov word ptr [esp + 0x34], bx
004287ee e88d97fdff               call 0x401f80
004287f3 8b742424                 mov esi, dword ptr [esp + 0x24]
004287f7 8bce                     mov ecx, esi
004287f9 8b16                     mov edx, dword ptr [esi]
004287fb ff5208                   call dword ptr [edx + 8]
004287fe 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00428802 8b5c2410                 mov ebx, dword ptr [esp + 0x10]
00428806 50                       push eax
00428807 891d609a8000             mov dword ptr [0x809a60], ebx
0042880d c644245803               mov byte ptr [esp + 0x58], 3
00428812 e8c9513b00               call 0x7dd9e0
00428817 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
0042881b c644245801               mov byte ptr [esp + 0x58], 1
00428820 51                       push ecx
00428821 e8ba513b00               call 0x7dd9e0
00428826 83c408                   add esp, 8
00428829 8d4c242c                 lea ecx, [esp + 0x2c]
0042882d 56                       push esi
0042882e e8ad670300               call 0x45efe0
00428833 8d4c242c                 lea ecx, [esp + 0x2c]
00428837 e884620300               call 0x45eac0
0042883c 85f6                     test esi, esi
0042883e 8bf8                     mov edi, eax
00428840 7408                     je 0x42884a
00428842 8b16                     mov edx, dword ptr [esi]
00428844 6a01                     push 1
00428846 8bce                     mov ecx, esi
00428848 ff12                     call dword ptr [edx]
0042884a 8d4c242c                 lea ecx, [esp + 0x2c]
0042884e c7442454ffffffff         mov dword ptr [esp + 0x54], 0xffffffff
00428856 e8255d0300               call 0x45e580
0042885b 6685ff                   test di, di
0042885e 7411                     je 0x428871
00428860 43                       inc ebx
00428861 83fb0a                   cmp ebx, 0xa
00428864 895c2410                 mov dword ptr [esp + 0x10], ebx
00428868 0f8c03feffff             jl 0x428671
0042886e 83cbff                   or ebx, 0xffffffff
00428871 8b8dc8010000             mov ecx, dword ptr [ebp + 0x1c8]
00428877 899dd4010000             mov dword ptr [ebp + 0x1d4], ebx
0042887d 8b01                     mov eax, dword ptr [ecx]
0042887f ff909c000000             call dword ptr [eax + 0x9c]
00428885 8bcd                     mov ecx, ebp
00428887 e8a4140000               call 0x429d30
0042888c 681c3c8000               push 0x803c1c
00428891 8bcd                     mov ecx, ebp
00428893 e8f848ffff               call 0x41d190
00428898 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
0042889c 64890d00000000           mov dword ptr fs:[0], ecx
004288a3 5f                       pop edi
004288a4 5e                       pop esi
004288a5 5d                       pop ebp
004288a6 5b                       pop ebx
004288a7 83c448                   add esp, 0x48
004288aa c3                       ret 
004288ab 8b8dc4010000             mov ecx, dword ptr [ebp + 0x1c4]
004288b1 53                       push ebx
004288b2 8b11                     mov edx, dword ptr [ecx]
004288b4 ff5230                   call dword ptr [edx + 0x30]
004288b7 8b8dc8010000             mov ecx, dword ptr [ebp + 0x1c8]
004288bd 53                       push ebx
004288be 8b01                     mov eax, dword ptr [ecx]
004288c0 ff5030                   call dword ptr [eax + 0x30]
004288c3 68143c8000               push 0x803c14
004288c8 8bcd                     mov ecx, ebp
004288ca 6689bd4c020000           mov word ptr [ebp + 0x24c], di
004288d1 e8ba48ffff               call 0x41d190
004288d6 680c3c8000               push 0x803c0c
004288db 8bcd                     mov ecx, ebp
004288dd e84e49ffff               call 0x41d230
004288e2 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
004288e6 5f                       pop edi
004288e7 5e                       pop esi
004288e8 5d                       pop ebp
004288e9 64890d00000000           mov dword ptr fs:[0], ecx
004288f0 5b                       pop ebx
004288f1 83c448                   add esp, 0x48
004288f4 c3                       ret 
