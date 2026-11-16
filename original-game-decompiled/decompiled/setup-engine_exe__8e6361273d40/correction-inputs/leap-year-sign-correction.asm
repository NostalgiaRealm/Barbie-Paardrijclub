00408170  53                   push ebx
00408171  56                   push esi
00408172  8bc8                 mov ecx, eax
00408174  0fb7c1               movzx eax, cx
00408177  2503000080           and eax, 0x80000003
0040817c  7905                 jns 0x408183
0040817e  48                   dec eax
0040817f  83c8fc               or eax, 0xfffffffc
00408182  40                   inc eax
00408183  85c0                 test eax, eax
00408185  751f                 jne 0x4081a6
00408187  0fb7d9               movzx ebx, cx
0040818a  8bc3                 mov eax, ebx
0040818c  be64000000           mov esi, 0x64
00408191  99                   cdq 
00408192  f7fe                 idiv esi
00408194  85d2                 test edx, edx
00408196  7513                 jne 0x4081ab
00408198  8bc3                 mov eax, ebx
0040819a  b990010000           mov ecx, 0x190
0040819f  99                   cdq 
004081a0  f7f9                 idiv ecx
004081a2  85d2                 test edx, edx
004081a4  7405                 je 0x4081ab
004081a6  33c0                 xor eax, eax
004081a8  5e                   pop esi
004081a9  5b                   pop ebx
004081aa  c3                   ret 
004081ab  b001                 mov al, 1
004081ad  5e                   pop esi
004081ae  5b                   pop ebx
004081af  c3                   ret 
