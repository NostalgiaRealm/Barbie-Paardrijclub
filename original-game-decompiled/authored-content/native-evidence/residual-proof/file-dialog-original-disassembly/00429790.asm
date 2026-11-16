00429790 55                       push ebp
00429791 8bec                     mov ebp, esp
00429793 6aff                     push -1
00429795 6853b07e00               push 0x7eb053
0042979a 64a100000000             mov eax, dword ptr fs:[0]
004297a0 50                       push eax
004297a1 64892500000000           mov dword ptr fs:[0], esp
004297a8 83ec50                   sub esp, 0x50
004297ab 53                       push ebx
004297ac 56                       push esi
004297ad 57                       push edi
004297ae 33f6                     xor esi, esi
004297b0 8d4da4                   lea ecx, [ebp - 0x5c]
004297b3 8965f0                   mov dword ptr [ebp - 0x10], esp
004297b6 8975fc                   mov dword ptr [ebp - 4], esi
004297b9 e8424d0300               call 0x45e500
004297be 6a10                     push 0x10
004297c0 c645fc01                 mov byte ptr [ebp - 4], 1
004297c4 e822423b00               call 0x7dd9eb
004297c9 8bc8                     mov ecx, eax
004297cb 83c404                   add esp, 4
004297ce 894dec                   mov dword ptr [ebp - 0x14], ecx
004297d1 3bce                     cmp ecx, esi
004297d3 c645fc02                 mov byte ptr [ebp - 4], 2
004297d7 740a                     je 0x4297e3
004297d9 e8d2590300               call 0x45f1b0
004297de 8945ec                   mov dword ptr [ebp - 0x14], eax
004297e1 eb03                     jmp 0x4297e6
004297e3 8975ec                   mov dword ptr [ebp - 0x14], esi
004297e6 8975d8                   mov dword ptr [ebp - 0x28], esi
004297e9 668975dc                 mov word ptr [ebp - 0x24], si
004297ed 8b4508                   mov eax, dword ptr [ebp + 8]
004297f0 8d4dd8                   lea ecx, [ebp - 0x28]
004297f3 50                       push eax
004297f4 c645fc03                 mov byte ptr [ebp - 4], 3
004297f8 e8b3580300               call 0x45f0b0
004297fd 68489a8000               push 0x809a48
00429802 8d4de0                   lea ecx, [ebp - 0x20]
00429805 8975e0                   mov dword ptr [ebp - 0x20], esi
00429808 668975e4                 mov word ptr [ebp - 0x1c], si
0042980c e8df87fdff               call 0x401ff0
00429811 8b0d549a8000             mov ecx, dword ptr [0x809a54]
00429817 8b55e4                   mov edx, dword ptr [ebp - 0x1c]
0042981a c645fc04                 mov byte ptr [ebp - 4], 4
0042981e 8d1c0a                   lea ebx, [edx + ecx]
00429821 8d4de0                   lea ecx, [ebp - 0x20]
00429824 8d4301                   lea eax, [ebx + 1]
00429827 50                       push eax
00429828 e8f3570300               call 0x45f020
0042982d 8b3d509a8000             mov edi, dword ptr [0x809a50]
00429833 3bfe                     cmp edi, esi
00429835 7505                     jne 0x42983c
00429837 bfd4988000               mov edi, 0x8098d4
0042983c 83c9ff                   or ecx, 0xffffffff
0042983f 33c0                     xor eax, eax
00429841 f2ae                     repne scasb al, byte ptr es:[edi]
00429843 f7d1                     not ecx
00429845 2bf9                     sub edi, ecx
00429847 8bf7                     mov esi, edi
00429849 8b7de0                   mov edi, dword ptr [ebp - 0x20]
0042984c 8bd1                     mov edx, ecx
0042984e 83c9ff                   or ecx, 0xffffffff
00429851 f2ae                     repne scasb al, byte ptr es:[edi]
00429853 8bca                     mov ecx, edx
00429855 4f                       dec edi
00429856 c1e902                   shr ecx, 2
00429859 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0042985b 8bca                     mov ecx, edx
0042985d 83e103                   and ecx, 3
00429860 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00429862 8b45dc                   mov eax, dword ptr [ebp - 0x24]
00429865 66895de4                 mov word ptr [ebp - 0x1c], bx
00429869 03d8                     add ebx, eax
0042986b 8d4b01                   lea ecx, [ebx + 1]
0042986e 51                       push ecx
0042986f 8d4de0                   lea ecx, [ebp - 0x20]
00429872 e8a9570300               call 0x45f020
00429877 8b7dd8                   mov edi, dword ptr [ebp - 0x28]
0042987a 85ff                     test edi, edi
0042987c 7505                     jne 0x429883
0042987e bfd4988000               mov edi, 0x8098d4
00429883 83c9ff                   or ecx, 0xffffffff
00429886 33c0                     xor eax, eax
00429888 f2ae                     repne scasb al, byte ptr es:[edi]
0042988a f7d1                     not ecx
0042988c 2bf9                     sub edi, ecx
0042988e 8bf7                     mov esi, edi
00429890 8b7de0                   mov edi, dword ptr [ebp - 0x20]
00429893 8bd1                     mov edx, ecx
00429895 83c9ff                   or ecx, 0xffffffff
00429898 f2ae                     repne scasb al, byte ptr es:[edi]
0042989a 8bca                     mov ecx, edx
0042989c 4f                       dec edi
0042989d c1e902                   shr ecx, 2
004298a0 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004298a2 8bca                     mov ecx, edx
004298a4 83e103                   and ecx, 3
004298a7 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004298a9 a1449a8000               mov eax, dword ptr [0x809a44]
004298ae 66895de4                 mov word ptr [ebp - 0x1c], bx
004298b2 03d8                     add ebx, eax
004298b4 8d4b01                   lea ecx, [ebx + 1]
004298b7 51                       push ecx
004298b8 8d4de0                   lea ecx, [ebp - 0x20]
004298bb e860570300               call 0x45f020
004298c0 8b3d409a8000             mov edi, dword ptr [0x809a40]
004298c6 85ff                     test edi, edi
004298c8 7505                     jne 0x4298cf
004298ca bfd4988000               mov edi, 0x8098d4
004298cf 83c9ff                   or ecx, 0xffffffff
004298d2 33c0                     xor eax, eax
004298d4 f2ae                     repne scasb al, byte ptr es:[edi]
004298d6 f7d1                     not ecx
004298d8 2bf9                     sub edi, ecx
004298da 686c6c756e               push 0x6e756c6c
004298df 8bf7                     mov esi, edi
004298e1 8b7de0                   mov edi, dword ptr [ebp - 0x20]
004298e4 8bd1                     mov edx, ecx
004298e6 83c9ff                   or ecx, 0xffffffff
004298e9 f2ae                     repne scasb al, byte ptr es:[edi]
004298eb 8bca                     mov ecx, edx
004298ed 4f                       dec edi
004298ee c1e902                   shr ecx, 2
004298f1 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004298f3 8bca                     mov ecx, edx
004298f5 686c6c756e               push 0x6e756c6c
004298fa 83e103                   and ecx, 3
004298fd 83ec08                   sub esp, 8
00429900 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00429902 8d45e0                   lea eax, [ebp - 0x20]
00429905 8bcc                     mov ecx, esp
00429907 8965e8                   mov dword ptr [ebp - 0x18], esp
0042990a 50                       push eax
0042990b 66895de4                 mov word ptr [ebp - 0x1c], bx
0042990f e86c86fdff               call 0x401f80
00429914 8b75ec                   mov esi, dword ptr [ebp - 0x14]
00429917 8bce                     mov ecx, esi
00429919 8b16                     mov edx, dword ptr [esi]
0042991b ff5208                   call dword ptr [edx + 8]
0042991e 8b45e0                   mov eax, dword ptr [ebp - 0x20]
00429921 8b7d08                   mov edi, dword ptr [ebp + 8]
00429924 50                       push eax
00429925 893d609a8000             mov dword ptr [0x809a60], edi
0042992b c645fc03                 mov byte ptr [ebp - 4], 3
0042992f e8ac403b00               call 0x7dd9e0
00429934 8b4dd8                   mov ecx, dword ptr [ebp - 0x28]
00429937 83c404                   add esp, 4
0042993a c645fc01                 mov byte ptr [ebp - 4], 1
0042993e 51                       push ecx
0042993f e89c403b00               call 0x7dd9e0
00429944 83c404                   add esp, 4
00429947 8d4da4                   lea ecx, [ebp - 0x5c]
0042994a 56                       push esi
0042994b e890560300               call 0x45efe0
00429950 8d4da4                   lea ecx, [ebp - 0x5c]
00429953 e818540300               call 0x45ed70
00429958 85f6                     test esi, esi
0042995a 7408                     je 0x429964
0042995c 8b16                     mov edx, dword ptr [esi]
0042995e 6a01                     push 1
00429960 8bce                     mov ecx, esi
00429962 ff12                     call dword ptr [edx]
00429964 57                       push edi
00429965 e826b4fdff               call 0x404d90
0042996a 83c404                   add esp, 4
0042996d 8d4da4                   lea ecx, [ebp - 0x5c]
00429970 c645fc00                 mov byte ptr [ebp - 4], 0
00429974 e8074c0300               call 0x45e580
00429979 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0042997c 5f                       pop edi
0042997d 5e                       pop esi
0042997e 64890d00000000           mov dword ptr fs:[0], ecx
00429985 5b                       pop ebx
00429986 8be5                     mov esp, ebp
00429988 5d                       pop ebp
00429989 c3                       ret 
