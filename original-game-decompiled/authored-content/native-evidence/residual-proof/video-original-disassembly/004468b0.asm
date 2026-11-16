004468b0 55                       push ebp
004468b1 8bec                     mov ebp, esp
004468b3 6aff                     push -1
004468b5 684bb87e00               push 0x7eb84b
004468ba 64a100000000             mov eax, dword ptr fs:[0]
004468c0 50                       push eax
004468c1 64892500000000           mov dword ptr fs:[0], esp
004468c8 51                       push ecx
004468c9 83ec28                   sub esp, 0x28
004468cc 53                       push ebx
004468cd 56                       push esi
004468ce 57                       push edi
004468cf 8965f0                   mov dword ptr [ebp - 0x10], esp
004468d2 e839750100               call 0x45de10
004468d7 8b7508                   mov esi, dword ptr [ebp + 8]
004468da 33db                     xor ebx, ebx
004468dc 3bf3                     cmp esi, ebx
004468de 8945ec                   mov dword ptr [ebp - 0x14], eax
004468e1 0f84eb020000             je 0x446bd2
004468e7 803e00                   cmp byte ptr [esi], 0
004468ea 0f84e2020000             je 0x446bd2
004468f0 56                       push esi
004468f1 e8fa020000               call 0x446bf0
004468f6 8bf8                     mov edi, eax
004468f8 83c404                   add esp, 4
004468fb 3bfb                     cmp edi, ebx
004468fd 897de8                   mov dword ptr [ebp - 0x18], edi
00446900 0f84b7000000             je 0x4469bd
00446906 395d0c                   cmp dword ptr [ebp + 0xc], ebx
00446909 0f85ae000000             jne 0x4469bd
0044690f 8b573c                   mov edx, dword ptr [edi + 0x3c]
00446912 33c0                     xor eax, eax
00446914 3bd3                     cmp edx, ebx
00446916 0f95c0                   setne al
00446919 6685c0                   test ax, ax
0044691c 0f8588000000             jne 0x4469aa
00446922 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
00446928 8bb1ec000000             mov esi, dword ptr [ecx + 0xec]
0044692e 3bf3                     cmp esi, ebx
00446930 7478                     je 0x4469aa
00446932 8b1f                     mov ebx, dword ptr [edi]
00446934 56                       push esi
00446935 8bcf                     mov ecx, edi
00446937 ff9394000000             call dword ptr [ebx + 0x94]
0044693d 56                       push esi
0044693e 8bcf                     mov ecx, edi
00446940 ff5358                   call dword ptr [ebx + 0x58]
00446943 8b570c                   mov edx, dword ptr [edi + 0xc]
00446946 8bcf                     mov ecx, edi
00446948 52                       push edx
00446949 6a00                     push 0
0044694b 6a00                     push 0
0044694d ff5304                   call dword ptr [ebx + 4]
00446950 8b87c4000000             mov eax, dword ptr [edi + 0xc4]
00446956 8d8fc4000000             lea ecx, [edi + 0xc4]
0044695c 6a01                     push 1
0044695e 6a00                     push 0
00446960 ff5004                   call dword ptr [eax + 4]
00446963 a1d4a28000               mov eax, dword ptr [0x80a2d4]
00446968 85c0                     test eax, eax
0044696a 743e                     je 0x4469aa
0044696c 8b8700010000             mov eax, dword ptr [edi + 0x100]
00446972 85c0                     test eax, eax
00446974 8bf0                     mov esi, eax
00446976 7505                     jne 0x44697d
00446978 bed4988000               mov esi, 0x8098d4
0044697d e88e740100               call 0x45de10
00446982 2b45ec                   sub eax, dword ptr [ebp - 0x14]
00446985 50                       push eax
00446986 56                       push esi
00446987 68c86b8000               push 0x806bc8
0044698c 6800198000               push 0x801900
00446991 68d4988000               push 0x8098d4
00446996 6878010000               push 0x178
0044699b 68a06b8000               push 0x806ba0
004469a0 6a04                     push 4
004469a2 e8892dfdff               call 0x419730
004469a7 83c420                   add esp, 0x20
004469aa 8bc7                     mov eax, edi
004469ac 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
004469af 64890d00000000           mov dword ptr fs:[0], ecx
004469b6 5f                       pop edi
004469b7 5e                       pop esi
004469b8 5b                       pop ebx
004469b9 8be5                     mov esp, ebp
004469bb 5d                       pop ebp
004469bc c3                       ret 
004469bd 6850010000               push 0x150
004469c2 895dfc                   mov dword ptr [ebp - 4], ebx
004469c5 e821703900               call 0x7dd9eb
004469ca 8bc8                     mov ecx, eax
004469cc 83c404                   add esp, 4
004469cf 894de0                   mov dword ptr [ebp - 0x20], ecx
004469d2 3bcb                     cmp ecx, ebx
004469d4 c645fc01                 mov byte ptr [ebp - 4], 1
004469d8 7418                     je 0x4469f2
004469da 8b5514                   mov edx, dword ptr [ebp + 0x14]
004469dd 8b4510                   mov eax, dword ptr [ebp + 0x10]
004469e0 52                       push edx
004469e1 8b156ca38000             mov edx, dword ptr [0x80a36c]
004469e7 50                       push eax
004469e8 53                       push ebx
004469e9 56                       push esi
004469ea 52                       push edx
004469eb e810a90000               call 0x451300
004469f0 8bd8                     mov ebx, eax
004469f2 8b4510                   mov eax, dword ptr [ebp + 0x10]
004469f5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
004469fc 85c0                     test eax, eax
004469fe 7540                     jne 0x446a40
00446a00 a16ca38000               mov eax, dword ptr [0x80a36c]
00446a05 8bb0ec000000             mov esi, dword ptr [eax + 0xec]
00446a0b 85f6                     test esi, esi
00446a0d 7431                     je 0x446a40
00446a0f 8b3b                     mov edi, dword ptr [ebx]
00446a11 56                       push esi
00446a12 8bcb                     mov ecx, ebx
00446a14 ff9794000000             call dword ptr [edi + 0x94]
00446a1a 56                       push esi
00446a1b 8bcb                     mov ecx, ebx
00446a1d ff5758                   call dword ptr [edi + 0x58]
00446a20 8b4b0c                   mov ecx, dword ptr [ebx + 0xc]
00446a23 51                       push ecx
00446a24 6a00                     push 0
00446a26 6a00                     push 0
00446a28 8bcb                     mov ecx, ebx
00446a2a ff5704                   call dword ptr [edi + 4]
00446a2d 8b93c4000000             mov edx, dword ptr [ebx + 0xc4]
00446a33 8d8bc4000000             lea ecx, [ebx + 0xc4]
00446a39 6a01                     push 1
00446a3b 6a00                     push 0
00446a3d ff5204                   call dword ptr [edx + 4]
00446a40 8b750c                   mov esi, dword ptr [ebp + 0xc]
00446a43 33c0                     xor eax, eax
00446a45 3bf0                     cmp esi, eax
00446a47 0f84ae000000             je 0x446afb
00446a4d 8bfe                     mov edi, esi
00446a4f 83c9ff                   or ecx, 0xffffffff
00446a52 f2ae                     repne scasb al, byte ptr es:[edi]
00446a54 f7d1                     not ecx
00446a56 49                       dec ecx
00446a57 8945dc                   mov dword ptr [ebp - 0x24], eax
00446a5a 668945e0                 mov word ptr [ebp - 0x20], ax
00446a5e 894d10                   mov dword ptr [ebp + 0x10], ecx
00446a61 8d4101                   lea eax, [ecx + 1]
00446a64 8d4ddc                   lea ecx, [ebp - 0x24]
00446a67 50                       push eax
00446a68 89450c                   mov dword ptr [ebp + 0xc], eax
00446a6b e8b0850100               call 0x45f020
00446a70 8bfe                     mov edi, esi
00446a72 83c9ff                   or ecx, 0xffffffff
00446a75 33c0                     xor eax, eax
00446a77 f2ae                     repne scasb al, byte ptr es:[edi]
00446a79 f7d1                     not ecx
00446a7b 2bf9                     sub edi, ecx
00446a7d 8bc1                     mov eax, ecx
00446a7f 8bf7                     mov esi, edi
00446a81 8b7ddc                   mov edi, dword ptr [ebp - 0x24]
00446a84 c1e902                   shr ecx, 2
00446a87 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00446a89 8bc8                     mov ecx, eax
00446a8b 83e103                   and ecx, 3
00446a8e f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00446a90 668b4d10                 mov cx, word ptr [ebp + 0x10]
00446a94 66894de0                 mov word ptr [ebp - 0x20], cx
00446a98 8b550c                   mov edx, dword ptr [ebp + 0xc]
00446a9b 8d8b00010000             lea ecx, [ebx + 0x100]
00446aa1 52                       push edx
00446aa2 c745fc04000000           mov dword ptr [ebp - 4], 4
00446aa9 e872850100               call 0x45f020
00446aae 8b45dc                   mov eax, dword ptr [ebp - 0x24]
00446ab1 85c0                     test eax, eax
00446ab3 7505                     jne 0x446aba
00446ab5 b8d4988000               mov eax, 0x8098d4
00446aba 8bf8                     mov edi, eax
00446abc 83c9ff                   or ecx, 0xffffffff
00446abf 33c0                     xor eax, eax
00446ac1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00446ac8 f2ae                     repne scasb al, byte ptr es:[edi]
00446aca f7d1                     not ecx
00446acc 2bf9                     sub edi, ecx
00446ace 8bc1                     mov eax, ecx
00446ad0 8bf7                     mov esi, edi
00446ad2 8bbb00010000             mov edi, dword ptr [ebx + 0x100]
00446ad8 c1e902                   shr ecx, 2
00446adb f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00446add 8bc8                     mov ecx, eax
00446adf 83e103                   and ecx, 3
00446ae2 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00446ae4 8b55dc                   mov edx, dword ptr [ebp - 0x24]
00446ae7 668b4d10                 mov cx, word ptr [ebp + 0x10]
00446aeb 52                       push edx
00446aec 66898b04010000           mov word ptr [ebx + 0x104], cx
00446af3 e8e86e3900               call 0x7dd9e0
00446af8 83c404                   add esp, 4
00446afb 8b8300010000             mov eax, dword ptr [ebx + 0x100]
00446b01 85c0                     test eax, eax
00446b03 7505                     jne 0x446b0a
00446b05 b8d4988000               mov eax, 0x8098d4
00446b0a 8945dc                   mov dword ptr [ebp - 0x24], eax
00446b0d 8d45dc                   lea eax, [ebp - 0x24]
00446b10 8d4de4                   lea ecx, [ebp - 0x1c]
00446b13 50                       push eax
00446b14 51                       push ecx
00446b15 b9d8a28000               mov ecx, 0x80a2d8
00446b1a c745e000000000           mov dword ptr [ebp - 0x20], 0
00446b21 e8ba220000               call 0x448de0
00446b26 8b55e4                   mov edx, dword ptr [ebp - 0x1c]
00446b29 895a14                   mov dword ptr [edx + 0x14], ebx
00446b2c a1d4a28000               mov eax, dword ptr [0x80a2d4]
00446b31 85c0                     test eax, eax
00446b33 743c                     je 0x446b71
00446b35 8bb300010000             mov esi, dword ptr [ebx + 0x100]
00446b3b 85f6                     test esi, esi
00446b3d 7505                     jne 0x446b44
00446b3f bed4988000               mov esi, 0x8098d4
00446b44 e8c7720100               call 0x45de10
00446b49 2b45ec                   sub eax, dword ptr [ebp - 0x14]
00446b4c 50                       push eax
00446b4d 56                       push esi
00446b4e 68c86b8000               push 0x806bc8
00446b53 6800198000               push 0x801900
00446b58 68d4988000               push 0x8098d4
00446b5d 689a010000               push 0x19a
00446b62 68a06b8000               push 0x806ba0
00446b67 6a04                     push 4
00446b69 e8c22bfdff               call 0x419730
00446b6e 83c420                   add esp, 0x20
00446b71 8bc3                     mov eax, ebx
00446b73 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00446b76 64890d00000000           mov dword ptr fs:[0], ecx
00446b7d 5f                       pop edi
00446b7e 5e                       pop esi
00446b7f 5b                       pop ebx
00446b80 8be5                     mov esp, ebp
00446b82 5d                       pop ebp
00446b83 c3                       ret 
00446bd2 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00446bd5 5f                       pop edi
00446bd6 5e                       pop esi
00446bd7 33c0                     xor eax, eax
00446bd9 64890d00000000           mov dword ptr fs:[0], ecx
00446be0 5b                       pop ebx
00446be1 8be5                     mov esp, ebp
00446be3 5d                       pop ebp
00446be4 c3                       ret 
