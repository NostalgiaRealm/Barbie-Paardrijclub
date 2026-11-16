00451580 6aff                     push -1
00451582 6820bf7e00               push 0x7ebf20
00451587 64a100000000             mov eax, dword ptr fs:[0]
0045158d 50                       push eax
0045158e 64892500000000           mov dword ptr fs:[0], esp
00451595 83ec60                   sub esp, 0x60
00451598 8b442474                 mov eax, dword ptr [esp + 0x74]
0045159c 53                       push ebx
0045159d 55                       push ebp
0045159e 56                       push esi
0045159f 33f6                     xor esi, esi
004515a1 57                       push edi
004515a2 8bbc2480000000           mov edi, dword ptr [esp + 0x80]
004515a9 3bc6                     cmp eax, esi
004515ab 894c2414                 mov dword ptr [esp + 0x14], ecx
004515af 0f85df000000             jne 0x451694
004515b5 3bfe                     cmp edi, esi
004515b7 0f85d7000000             jne 0x451694
004515bd 6850748000               push 0x807450
004515c2 6808198000               push 0x801908
004515c7 6800198000               push 0x801900
004515cc 68d4988000               push 0x8098d4
004515d1 6a79                     push 0x79
004515d3 6824748000               push 0x807424
004515d8 6a04                     push 4
004515da e85181fcff               call 0x419730
004515df 83c41c                   add esp, 0x1c
004515e2 56                       push esi
004515e3 83ec08                   sub esp, 8
004515e6 8bcc                     mov ecx, esp
004515e8 89a42490000000           mov dword ptr [esp + 0x90], esp
004515ef 68d4988000               push 0x8098d4
004515f4 e8a71cfcff               call 0x4132a0
004515f9 56                       push esi
004515fa 6a02                     push 2
004515fc 8d4c2454                 lea ecx, [esp + 0x54]
00451600 e87b85ffff               call 0x449b80
00451605 8bd8                     mov ebx, eax
00451607 8b03                     mov eax, dword ptr [ebx]
00451609 89742478                 mov dword ptr [esp + 0x78], esi
0045160d 8944242c                 mov dword ptr [esp + 0x2c], eax
00451611 8b4b04                   mov ecx, dword ptr [ebx + 4]
00451614 894c2430                 mov dword ptr [esp + 0x30], ecx
00451618 89742434                 mov dword ptr [esp + 0x34], esi
0045161c 6689742438               mov word ptr [esp + 0x38], si
00451621 668b6b0c                 mov bp, word ptr [ebx + 0xc]
00451625 8d4c2434                 lea ecx, [esp + 0x34]
00451629 8d5501                   lea edx, [ebp + 1]
0045162c 52                       push edx
0045162d e8eed90000               call 0x45f020
00451632 8b4308                   mov eax, dword ptr [ebx + 8]
00451635 3bc6                     cmp eax, esi
00451637 7505                     jne 0x45163e
00451639 b8d4988000               mov eax, 0x8098d4
0045163e 8bf8                     mov edi, eax
00451640 83c9ff                   or ecx, 0xffffffff
00451643 33c0                     xor eax, eax
00451645 8d54242c                 lea edx, [esp + 0x2c]
00451649 f2ae                     repne scasb al, byte ptr es:[edi]
0045164b f7d1                     not ecx
0045164d 2bf9                     sub edi, ecx
0045164f 68e8987f00               push 0x7f98e8
00451654 8bc1                     mov eax, ecx
00451656 8bf7                     mov esi, edi
00451658 8b7c2438                 mov edi, dword ptr [esp + 0x38]
0045165c 52                       push edx
0045165d c1e902                   shr ecx, 2
00451660 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00451662 8bc8                     mov ecx, eax
00451664 83e103                   and ecx, 3
00451667 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00451669 66896c2440               mov word ptr [esp + 0x40], bp
0045166e 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
00451671 894c2444                 mov dword ptr [esp + 0x44], ecx
00451675 e8b0d03800               call 0x7de72a
0045167a 8b442448                 mov eax, dword ptr [esp + 0x48]
0045167e c7442478ffffffff         mov dword ptr [esp + 0x78], 0xffffffff
00451686 50                       push eax
00451687 e854c33800               call 0x7dd9e0
0045168c 83c404                   add esp, 4
0045168f e9ee030000               jmp 0x451a82
00451694 8bac2488000000           mov ebp, dword ptr [esp + 0x88]
0045169b 3bc6                     cmp eax, esi
0045169d 8974241c                 mov dword ptr [esp + 0x1c], esi
004516a1 89742410                 mov dword ptr [esp + 0x10], esi
004516a5 c74424186e414348         mov dword ptr [esp + 0x18], 0x4843416e
004516ad 753e                     jne 0x4516ed
004516af 55                       push ebp
004516b0 6832414348               push 0x48434132
004516b5 8bcf                     mov ecx, edi
004516b7 e884c4ffff               call 0x44db40
004516bc 3bc6                     cmp eax, esi
004516be 89842484000000           mov dword ptr [esp + 0x84], eax
004516c5 7412                     je 0x4516d9
004516c7 c744241c01000000         mov dword ptr [esp + 0x1c], 1
004516cf c744241832414348         mov dword ptr [esp + 0x18], 0x48434132
004516d7 eb14                     jmp 0x4516ed
004516d9 55                       push ebp
004516da 686e414348               push 0x4843416e
004516df 8bcf                     mov ecx, edi
004516e1 e85ac4ffff               call 0x44db40
004516e6 89842484000000           mov dword ptr [esp + 0x84], eax
004516ed 39b42484000000           cmp dword ptr [esp + 0x84], esi
004516f4 0f85d9000000             jne 0x4517d3
004516fa 55                       push ebp
004516fb 6800748000               push 0x807400
00451700 6800198000               push 0x801900
00451705 68d4988000               push 0x8098d4
0045170a 688f000000               push 0x8f
0045170f 6824748000               push 0x807424
00451714 6a04                     push 4
00451716 e81580fcff               call 0x419730
0045171b 83c41c                   add esp, 0x1c
0045171e 56                       push esi
0045171f 83ec08                   sub esp, 8
00451722 8bcc                     mov ecx, esp
00451724 8964242c                 mov dword ptr [esp + 0x2c], esp
00451728 68d4988000               push 0x8098d4
0045172d e86e1bfcff               call 0x4132a0
00451732 56                       push esi
00451733 6a02                     push 2
00451735 8d4c2454                 lea ecx, [esp + 0x54]
00451739 e84284ffff               call 0x449b80
0045173e 8bd8                     mov ebx, eax
00451740 8b0b                     mov ecx, dword ptr [ebx]
00451742 c744247801000000         mov dword ptr [esp + 0x78], 1
0045174a 894c242c                 mov dword ptr [esp + 0x2c], ecx
0045174e 8b5304                   mov edx, dword ptr [ebx + 4]
00451751 89542430                 mov dword ptr [esp + 0x30], edx
00451755 89742434                 mov dword ptr [esp + 0x34], esi
00451759 6689742438               mov word ptr [esp + 0x38], si
0045175e 668b430c                 mov ax, word ptr [ebx + 0xc]
00451762 89442420                 mov dword ptr [esp + 0x20], eax
00451766 40                       inc eax
00451767 50                       push eax
00451768 8d4c2438                 lea ecx, [esp + 0x38]
0045176c e8afd80000               call 0x45f020
00451771 8b4308                   mov eax, dword ptr [ebx + 8]
00451774 3bc6                     cmp eax, esi
00451776 7505                     jne 0x45177d
00451778 b8d4988000               mov eax, 0x8098d4
0045177d 8bf8                     mov edi, eax
0045177f 83c9ff                   or ecx, 0xffffffff
00451782 33c0                     xor eax, eax
00451784 68e8987f00               push 0x7f98e8
00451789 f2ae                     repne scasb al, byte ptr es:[edi]
0045178b f7d1                     not ecx
0045178d 2bf9                     sub edi, ecx
0045178f 8bc1                     mov eax, ecx
00451791 8bf7                     mov esi, edi
00451793 8b7c2438                 mov edi, dword ptr [esp + 0x38]
00451797 c1e902                   shr ecx, 2
0045179a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045179c 8bc8                     mov ecx, eax
0045179e 8d442430                 lea eax, [esp + 0x30]
004517a2 83e103                   and ecx, 3
004517a5 50                       push eax
004517a6 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004517a8 668b4c2428               mov cx, word ptr [esp + 0x28]
004517ad 66894c2440               mov word ptr [esp + 0x40], cx
004517b2 8b5310                   mov edx, dword ptr [ebx + 0x10]
004517b5 89542444                 mov dword ptr [esp + 0x44], edx
004517b9 e86ccf3800               call 0x7de72a
004517be 8b4c2448                 mov ecx, dword ptr [esp + 0x48]
004517c2 c7442478ffffffff         mov dword ptr [esp + 0x78], 0xffffffff
004517ca 51                       push ecx
004517cb e810c23800               call 0x7dd9e0
004517d0 83c404                   add esp, 4
004517d3 8bfd                     mov edi, ebp
004517d5 83c9ff                   or ecx, 0xffffffff
004517d8 33c0                     xor eax, eax
004517da 8b542414                 mov edx, dword ptr [esp + 0x14]
004517de f2ae                     repne scasb al, byte ptr es:[edi]
004517e0 f7d1                     not ecx
004517e2 49                       dec ecx
004517e3 8d9a00010000             lea ebx, [edx + 0x100]
004517e9 894c2420                 mov dword ptr [esp + 0x20], ecx
004517ed 41                       inc ecx
004517ee 51                       push ecx
004517ef 8bcb                     mov ecx, ebx
004517f1 e82ad80000               call 0x45f020
004517f6 8bfd                     mov edi, ebp
004517f8 83c9ff                   or ecx, 0xffffffff
004517fb 33c0                     xor eax, eax
004517fd 8d542424                 lea edx, [esp + 0x24]
00451801 f2ae                     repne scasb al, byte ptr es:[edi]
00451803 f7d1                     not ecx
00451805 2bf9                     sub edi, ecx
00451807 52                       push edx
00451808 8bc1                     mov eax, ecx
0045180a 8bf7                     mov esi, edi
0045180c 8b3b                     mov edi, dword ptr [ebx]
0045180e 55                       push ebp
0045180f c1e902                   shr ecx, 2
00451812 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00451814 8bc8                     mov ecx, eax
00451816 8b442420                 mov eax, dword ptr [esp + 0x20]
0045181a 83e103                   and ecx, 3
0045181d 50                       push eax
0045181e f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00451820 668b4c242c               mov cx, word ptr [esp + 0x2c]
00451825 66894b04                 mov word ptr [ebx + 4], cx
00451829 8b9c2490000000           mov ebx, dword ptr [esp + 0x90]
00451830 8bcb                     mov ecx, ebx
00451832 e8c9240000               call 0x453d00
00451837 6685c0                   test ax, ax
0045183a 0f85e2000000             jne 0x451922
00451840 55                       push ebp
00451841 6800748000               push 0x807400
00451846 6800198000               push 0x801900
0045184b 68d4988000               push 0x8098d4
00451850 6898000000               push 0x98
00451855 6824748000               push 0x807424
0045185a 6a04                     push 4
0045185c e8cf7efcff               call 0x419730
00451861 83c41c                   add esp, 0x1c
00451864 33f6                     xor esi, esi
00451866 56                       push esi
00451867 83ec08                   sub esp, 8
0045186a 8bcc                     mov ecx, esp
0045186c 8964242c                 mov dword ptr [esp + 0x2c], esp
00451870 68d4988000               push 0x8098d4
00451875 e8261afcff               call 0x4132a0
0045187a 56                       push esi
0045187b 6a02                     push 2
0045187d 8d4c2454                 lea ecx, [esp + 0x54]
00451881 e8fa82ffff               call 0x449b80
00451886 8bd8                     mov ebx, eax
00451888 8b0b                     mov ecx, dword ptr [ebx]
0045188a c744247802000000         mov dword ptr [esp + 0x78], 2
00451892 894c242c                 mov dword ptr [esp + 0x2c], ecx
00451896 8b5304                   mov edx, dword ptr [ebx + 4]
00451899 89542430                 mov dword ptr [esp + 0x30], edx
0045189d 89742434                 mov dword ptr [esp + 0x34], esi
004518a1 6689742438               mov word ptr [esp + 0x38], si
004518a6 668b430c                 mov ax, word ptr [ebx + 0xc]
004518aa 89442420                 mov dword ptr [esp + 0x20], eax
004518ae 40                       inc eax
004518af 50                       push eax
004518b0 8d4c2438                 lea ecx, [esp + 0x38]
004518b4 e867d70000               call 0x45f020
004518b9 8b4308                   mov eax, dword ptr [ebx + 8]
004518bc 3bc6                     cmp eax, esi
004518be 7505                     jne 0x4518c5
004518c0 b8d4988000               mov eax, 0x8098d4
004518c5 8bf8                     mov edi, eax
004518c7 83c9ff                   or ecx, 0xffffffff
004518ca 33c0                     xor eax, eax
004518cc 68e8987f00               push 0x7f98e8
004518d1 f2ae                     repne scasb al, byte ptr es:[edi]
004518d3 f7d1                     not ecx
004518d5 2bf9                     sub edi, ecx
004518d7 8bc1                     mov eax, ecx
004518d9 8bf7                     mov esi, edi
004518db 8b7c2438                 mov edi, dword ptr [esp + 0x38]
004518df c1e902                   shr ecx, 2
004518e2 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004518e4 8bc8                     mov ecx, eax
004518e6 8d442430                 lea eax, [esp + 0x30]
004518ea 83e103                   and ecx, 3
004518ed 50                       push eax
004518ee f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004518f0 668b4c2428               mov cx, word ptr [esp + 0x28]
004518f5 66894c2440               mov word ptr [esp + 0x40], cx
004518fa 8b5310                   mov edx, dword ptr [ebx + 0x10]
004518fd 89542444                 mov dword ptr [esp + 0x44], edx
00451901 e824ce3800               call 0x7de72a
00451906 8b4c2448                 mov ecx, dword ptr [esp + 0x48]
0045190a c7442478ffffffff         mov dword ptr [esp + 0x78], 0xffffffff
00451912 51                       push ecx
00451913 e8c8c03800               call 0x7dd9e0
00451918 8b9c2488000000           mov ebx, dword ptr [esp + 0x88]
0045191f 83c404                   add esp, 4
00451922 8b542414                 mov edx, dword ptr [esp + 0x14]
00451926 8b442424                 mov eax, dword ptr [esp + 0x24]
0045192a 8b7b10                   mov edi, dword ptr [ebx + 0x10]
0045192d 8d7310                   lea esi, [ebx + 0x10]
00451930 894268                   mov dword ptr [edx + 0x68], eax
00451933 50                       push eax
00451934 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00451938 8bce                     mov ecx, esi
0045193a 50                       push eax
0045193b ff571c                   call dword ptr [edi + 0x1c]
0045193e 8d4c2454                 lea ecx, [esp + 0x54]
00451942 e889b60200               call 0x47cfd0
00451947 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0045194b c744247803000000         mov dword ptr [esp + 0x78], 3
00451953 85c0                     test eax, eax
00451955 746d                     je 0x4519c4
00451957 8d4c2410                 lea ecx, [esp + 0x10]
0045195b 51                       push ecx
0045195c 8bce                     mov ecx, esi
0045195e e8ade60000               call 0x460010
00451963 8b442410                 mov eax, dword ptr [esp + 0x10]
00451967 8bd0                     mov edx, eax
00451969 8bc8                     mov ecx, eax
0045196b c1e210                   shl edx, 0x10
0045196e 81e100ff0000             and ecx, 0xff00
00451974 0bd1                     or edx, ecx
00451976 33c9                     xor ecx, ecx
00451978 8a6c2412                 mov ch, byte ptr [esp + 0x12]
0045197c c1e818                   shr eax, 0x18
0045197f c1e208                   shl edx, 8
00451982 0bc1                     or eax, ecx
00451984 8bce                     mov ecx, esi
00451986 0bd0                     or edx, eax
00451988 89542410                 mov dword ptr [esp + 0x10], edx
0045198c 8d942488000000           lea edx, [esp + 0x88]
00451993 52                       push edx
00451994 e877e60000               call 0x460010
00451999 8b8c2488000000           mov ecx, dword ptr [esp + 0x88]
004519a0 8bc1                     mov eax, ecx
004519a2 8bd1                     mov edx, ecx
004519a4 c1e010                   shl eax, 0x10
004519a7 81e200ff0000             and edx, 0xff00
004519ad 0bc2                     or eax, edx
004519af 33d2                     xor edx, edx
004519b1 8ab4248a000000           mov dh, byte ptr [esp + 0x8a]
004519b8 c1e918                   shr ecx, 0x18
004519bb c1e008                   shl eax, 8
004519be 0bca                     or ecx, edx
004519c0 0bc1                     or eax, ecx
004519c2 eb05                     jmp 0x4519c9
004519c4 8bce                     mov ecx, esi
004519c6 ff5714                   call dword ptr [edi + 0x14]
004519c9 50                       push eax
004519ca 8d4c2458                 lea ecx, [esp + 0x58]
004519ce 8984248c000000           mov dword ptr [esp + 0x8c], eax
004519d5 e8d6b60200               call 0x47d0b0
004519da 8b842488000000           mov eax, dword ptr [esp + 0x88]
004519e1 8b54245c                 mov edx, dword ptr [esp + 0x5c]
004519e5 50                       push eax
004519e6 8d4c2460                 lea ecx, [esp + 0x60]
004519ea ff520c                   call dword ptr [edx + 0xc]
004519ed 50                       push eax
004519ee 8bce                     mov ecx, esi
004519f0 ff5704                   call dword ptr [edi + 4]
004519f3 8b44245c                 mov eax, dword ptr [esp + 0x5c]
004519f7 8d4c245c                 lea ecx, [esp + 0x5c]
004519fb ff5010                   call dword ptr [eax + 0x10]
004519fe 6a00                     push 0
00451a00 6a00                     push 0
00451a02 8d4c245c                 lea ecx, [esp + 0x5c]
00451a06 e885b70200               call 0x47d190
00451a0b 8d4c2428                 lea ecx, [esp + 0x28]
00451a0f 51                       push ecx
00451a10 8d4c2458                 lea ecx, [esp + 0x58]
00451a14 e8f7e50000               call 0x460010
00451a19 8b442428                 mov eax, dword ptr [esp + 0x28]
00451a1d 83f801                   cmp eax, 1
00451a20 7f1d                     jg 0x451a3f
00451a22 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00451a26 8d442454                 lea eax, [esp + 0x54]
00451a2a 50                       push eax
00451a2b 8b842484000000           mov eax, dword ptr [esp + 0x84]
00451a32 8b11                     mov edx, dword ptr [ecx]
00451a34 55                       push ebp
00451a35 53                       push ebx
00451a36 50                       push eax
00451a37 ff929c000000             call dword ptr [edx + 0x9c]
00451a3d eb32                     jmp 0x451a71
00451a3f 83f802                   cmp eax, 2
00451a42 752d                     jne 0x451a71
00451a44 8b84248c000000           mov eax, dword ptr [esp + 0x8c]
00451a4b 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00451a4f 50                       push eax
00451a50 8b442414                 mov eax, dword ptr [esp + 0x14]
00451a54 8b11                     mov edx, dword ptr [ecx]
00451a56 50                       push eax
00451a57 8b442424                 mov eax, dword ptr [esp + 0x24]
00451a5b 50                       push eax
00451a5c 8d442460                 lea eax, [esp + 0x60]
00451a60 50                       push eax
00451a61 8b842490000000           mov eax, dword ptr [esp + 0x90]
00451a68 55                       push ebp
00451a69 53                       push ebx
00451a6a 50                       push eax
00451a6b ff92a0000000             call dword ptr [edx + 0xa0]
00451a71 8d4c2454                 lea ecx, [esp + 0x54]
00451a75 c7442478ffffffff         mov dword ptr [esp + 0x78], 0xffffffff
00451a7d e8ceb50200               call 0x47d050
00451a82 8b4c2470                 mov ecx, dword ptr [esp + 0x70]
00451a86 5f                       pop edi
00451a87 5e                       pop esi
00451a88 5d                       pop ebp
00451a89 64890d00000000           mov dword ptr fs:[0], ecx
00451a90 5b                       pop ebx
00451a91 83c46c                   add esp, 0x6c
00451a94 c21000                   ret 0x10
