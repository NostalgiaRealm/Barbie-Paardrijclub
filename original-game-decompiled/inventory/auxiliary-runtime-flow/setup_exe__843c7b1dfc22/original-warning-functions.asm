; FUNCTION 0040117c
0040117c ff2520114100             jmp dword ptr [0x411120]

; FUNCTION 00401184
00401184 ff251c114100             jmp dword ptr [0x41111c]

; FUNCTION 0040118c
0040118c ff2518114100             jmp dword ptr [0x411118]

; FUNCTION 00401194
00401194 ff2514114100             jmp dword ptr [0x411114]

; FUNCTION 0040119c
0040119c ff2510114100             jmp dword ptr [0x411110]

; FUNCTION 004011a4
004011a4 ff250c114100             jmp dword ptr [0x41110c]

; FUNCTION 004011ac
004011ac ff2508114100             jmp dword ptr [0x411108]

; FUNCTION 004011b4
004011b4 ff2528114100             jmp dword ptr [0x411128]

; FUNCTION 004011bc
004011bc ff2504114100             jmp dword ptr [0x411104]

; FUNCTION 004011c4
004011c4 ff2500114100             jmp dword ptr [0x411100]

; FUNCTION 004011cc
004011cc ff25fc104100             jmp dword ptr [0x4110fc]

; FUNCTION 004011d4
004011d4 ff25f8104100             jmp dword ptr [0x4110f8]

; FUNCTION 004011dc
004011dc ff25f4104100             jmp dword ptr [0x4110f4]

; FUNCTION 004011e4
004011e4 ff25f0104100             jmp dword ptr [0x4110f0]

; FUNCTION 004011ec
004011ec ff25ec104100             jmp dword ptr [0x4110ec]

; FUNCTION 004011f4
004011f4 ff25e8104100             jmp dword ptr [0x4110e8]

; FUNCTION 004011fc
004011fc ff25e4104100             jmp dword ptr [0x4110e4]

; FUNCTION 00401204
00401204 ff25e0104100             jmp dword ptr [0x4110e0]

; FUNCTION 0040120c
0040120c ff25dc104100             jmp dword ptr [0x4110dc]

; FUNCTION 00401214
00401214 ff25d8104100             jmp dword ptr [0x4110d8]

; FUNCTION 0040121c
0040121c ff25d4104100             jmp dword ptr [0x4110d4]

; FUNCTION 00401224
00401224 ff2540114100             jmp dword ptr [0x411140]

; FUNCTION 0040122c
0040122c ff253c114100             jmp dword ptr [0x41113c]

; FUNCTION 00401234
00401234 ff2538114100             jmp dword ptr [0x411138]

; FUNCTION 0040123c
0040123c ff2534114100             jmp dword ptr [0x411134]

; FUNCTION 00401244
00401244 ff2530114100             jmp dword ptr [0x411130]

; FUNCTION 0040124c
0040124c ff25d0104100             jmp dword ptr [0x4110d0]

; FUNCTION 00401254
00401254 ff25cc104100             jmp dword ptr [0x4110cc]

; FUNCTION 0040125c
0040125c ff25c8104100             jmp dword ptr [0x4110c8]

; FUNCTION 00401264
00401264 ff25c4104100             jmp dword ptr [0x4110c4]

; FUNCTION 0040126c
0040126c ff25c0104100             jmp dword ptr [0x4110c0]

; FUNCTION 00401274
00401274 ff25bc104100             jmp dword ptr [0x4110bc]

; FUNCTION 0040127c
0040127c ff25b8104100             jmp dword ptr [0x4110b8]

; FUNCTION 00401284
00401284 ff25b4104100             jmp dword ptr [0x4110b4]

; FUNCTION 00401b74
00401b74 ff05fcf34000             inc dword ptr [0x40f3fc]
00401b7a 8bd0                     mov edx, eax
00401b7c 83ea04                   sub edx, 4
00401b7f 8b12                     mov edx, dword ptr [edx]
00401b81 81e2fcffff7f             and edx, 0x7ffffffc
00401b87 83ea04                   sub edx, 4
00401b8a 011500f44000             add dword ptr [0x40f400], edx
00401b90 e8c7050000               call 0x40215c
00401b95 c3                       ret 

; FUNCTION 00401ee0
00401ee0 53                       push ebx
00401ee1 56                       push esi
00401ee2 57                       push edi
00401ee3 55                       push ebp
00401ee4 8bf0                     mov esi, eax
00401ee6 bf68f44000               mov edi, 0x40f468
00401eeb bd6cf44000               mov ebp, 0x40f46c
00401ef0 8b1d60f44000             mov ebx, dword ptr [0x40f460]
00401ef6 3b7308                   cmp esi, dword ptr [ebx + 8]
00401ef9 0f8e84000000             jle 0x401f83
00401eff 8b1f                     mov ebx, dword ptr [edi]
00401f01 8b4308                   mov eax, dword ptr [ebx + 8]
00401f04 3bf0                     cmp esi, eax
00401f06 7e7b                     jle 0x401f83
00401f08 897308                   mov dword ptr [ebx + 8], esi
00401f0b 8b5b04                   mov ebx, dword ptr [ebx + 4]
00401f0e 3b7308                   cmp esi, dword ptr [ebx + 8]
00401f11 7ff8                     jg 0x401f0b
00401f13 8b17                     mov edx, dword ptr [edi]
00401f15 894208                   mov dword ptr [edx + 8], eax
00401f18 3b1f                     cmp ebx, dword ptr [edi]
00401f1a 7404                     je 0x401f20
00401f1c 891f                     mov dword ptr [edi], ebx
00401f1e eb63                     jmp 0x401f83
00401f20 81fe00100000             cmp esi, 0x1000
00401f26 7f0d                     jg 0x401f35
00401f28 8bc6                     mov eax, esi
00401f2a e889ffffff               call 0x401eb8
00401f2f 8bd8                     mov ebx, eax
00401f31 85db                     test ebx, ebx
00401f33 754e                     jne 0x401f83
00401f35 8bc6                     mov eax, esi
00401f37 e81cffffff               call 0x401e58
00401f3c 84c0                     test al, al
00401f3e 7507                     jne 0x401f47
00401f40 33c0                     xor eax, eax
00401f42 e988000000               jmp 0x401fcf
00401f47 3b7500                   cmp esi, dword ptr [ebp]
00401f4a 7fa4                     jg 0x401ef0
00401f4c 297500                   sub dword ptr [ebp], esi
00401f4f 837d000c                 cmp dword ptr [ebp], 0xc
00401f53 7d08                     jge 0x401f5d
00401f55 037500                   add esi, dword ptr [ebp]
00401f58 33c0                     xor eax, eax
00401f5a 894500                   mov dword ptr [ebp], eax
00401f5d a170f44000               mov eax, dword ptr [0x40f470]
00401f62 013570f44000             add dword ptr [0x40f470], esi
00401f68 8bd6                     mov edx, esi
00401f6a 83ca02                   or edx, 2
00401f6d 8910                     mov dword ptr [eax], edx
00401f6f 83c004                   add eax, 4
00401f72 ff05fcf34000             inc dword ptr [0x40f3fc]
00401f78 83ee04                   sub esi, 4
00401f7b 013500f44000             add dword ptr [0x40f400], esi
00401f81 eb4c                     jmp 0x401fcf
00401f83 8bc3                     mov eax, ebx
00401f85 e836fbffff               call 0x401ac0
00401f8a 8b5308                   mov edx, dword ptr [ebx + 8]
00401f8d 8bc2                     mov eax, edx
00401f8f 2bc6                     sub eax, esi
00401f91 83f80c                   cmp eax, 0xc
00401f94 7c0c                     jl 0x401fa2
00401f96 8bd3                     mov edx, ebx
00401f98 03d6                     add edx, esi
00401f9a 92                       xchg edx, eax
00401f9b e860fdffff               call 0x401d00
00401fa0 eb12                     jmp 0x401fb4
00401fa2 8bf2                     mov esi, edx
00401fa4 3b1f                     cmp ebx, dword ptr [edi]
00401fa6 7505                     jne 0x401fad
00401fa8 8b4304                   mov eax, dword ptr [ebx + 4]
00401fab 8907                     mov dword ptr [edi], eax
00401fad 8bc3                     mov eax, ebx
00401faf 03c6                     add eax, esi
00401fb1 8320fe                   and dword ptr [eax], 0xfffffffe
00401fb4 8bc3                     mov eax, ebx
00401fb6 8bd6                     mov edx, esi
00401fb8 83ca02                   or edx, 2
00401fbb 8910                     mov dword ptr [eax], edx
00401fbd 83c004                   add eax, 4
00401fc0 ff05fcf34000             inc dword ptr [0x40f3fc]
00401fc6 83ee04                   sub esi, 4
00401fc9 013500f44000             add dword ptr [0x40f400], esi
00401fcf 5d                       pop ebp
00401fd0 5f                       pop edi
00401fd1 5e                       pop esi
00401fd2 5b                       pop ebx
00401fd3 c3                       ret 

; FUNCTION 00401fd4
00401fd4 55                       push ebp
00401fd5 8bec                     mov ebp, esp
00401fd7 83c4f8                   add esp, -8
00401fda 53                       push ebx
00401fdb 56                       push esi
00401fdc 57                       push edi
00401fdd 8bd8                     mov ebx, eax
00401fdf 803d15f4400000           cmp byte ptr [0x40f415], 0
00401fe6 7513                     jne 0x401ffb
00401fe8 e82bf9ffff               call 0x401918
00401fed 84c0                     test al, al
00401fef 750a                     jne 0x401ffb
00401ff1 33c0                     xor eax, eax
00401ff3 8945fc                   mov dword ptr [ebp - 4], eax
00401ff6 e954010000               jmp 0x40214f
00401ffb 33f6                     xor esi, esi
00401ffd 55                       push ebp
00401ffe 6848214000               push 0x402148
00402003 64ff36                   push dword ptr fs:[esi]
00402006 648926                   mov dword ptr fs:[esi], esp
00402009 803d32f0400000           cmp byte ptr [0x40f032], 0
00402010 740a                     je 0x40201c
00402012 681cf44000               push 0x40f41c
00402017 e858f2ffff               call 0x401274
0040201c 83c307                   add ebx, 7
0040201f 83e3fc                   and ebx, 0xfffffffc
00402022 83fb0c                   cmp ebx, 0xc
00402025 7d05                     jge 0x40202c
00402027 bb0c000000               mov ebx, 0xc
0040202c 81fb00100000             cmp ebx, 0x1000
00402032 0f8f93000000             jg 0x4020cb
00402038 8bc3                     mov eax, ebx
0040203a 85c0                     test eax, eax
0040203c 7903                     jns 0x402041
0040203e 83c003                   add eax, 3
00402041 c1f802                   sar eax, 2
00402044 8b1574f44000             mov edx, dword ptr [0x40f474]
0040204a 8b5482f4                 mov edx, dword ptr [edx + eax*4 - 0xc]
0040204e 85d2                     test edx, edx
00402050 7479                     je 0x4020cb
00402052 8bca                     mov ecx, edx
00402054 8bc1                     mov eax, ecx
00402056 03c3                     add eax, ebx
00402058 8320fe                   and dword ptr [eax], 0xfffffffe
0040205b 8b4204                   mov eax, dword ptr [edx + 4]
0040205e 3bd0                     cmp edx, eax
00402060 751a                     jne 0x40207c
00402062 8bc3                     mov eax, ebx
00402064 85c0                     test eax, eax
00402066 7903                     jns 0x40206b
00402068 83c003                   add eax, 3
0040206b c1f802                   sar eax, 2
0040206e 8b3574f44000             mov esi, dword ptr [0x40f474]
00402074 33ff                     xor edi, edi
00402076 897c86f4                 mov dword ptr [esi + eax*4 - 0xc], edi
0040207a eb26                     jmp 0x4020a2
0040207c 8bf3                     mov esi, ebx
0040207e 85f6                     test esi, esi
00402080 7903                     jns 0x402085
00402082 83c603                   add esi, 3
00402085 c1fe02                   sar esi, 2
00402088 8b3d74f44000             mov edi, dword ptr [0x40f474]
0040208e 8944b7f4                 mov dword ptr [edi + esi*4 - 0xc], eax
00402092 8b32                     mov esi, dword ptr [edx]
00402094 8975f8                   mov dword ptr [ebp - 8], esi
00402097 8b75f8                   mov esi, dword ptr [ebp - 8]
0040209a 894604                   mov dword ptr [esi + 4], eax
0040209d 8b75f8                   mov esi, dword ptr [ebp - 8]
004020a0 8930                     mov dword ptr [eax], esi
004020a2 8bc1                     mov eax, ecx
004020a4 8b5208                   mov edx, dword ptr [edx + 8]
004020a7 83ca02                   or edx, 2
004020aa 8910                     mov dword ptr [eax], edx
004020ac 83c004                   add eax, 4
004020af 8945fc                   mov dword ptr [ebp - 4], eax
004020b2 ff05fcf34000             inc dword ptr [0x40f3fc]
004020b8 83eb04                   sub ebx, 4
004020bb 011d00f44000             add dword ptr [0x40f400], ebx
004020c1 e8720e0000               call 0x402f38
004020c6 e984000000               jmp 0x40214f
004020cb 3b1d6cf44000             cmp ebx, dword ptr [0x40f46c]
004020d1 7f4a                     jg 0x40211d
004020d3 291d6cf44000             sub dword ptr [0x40f46c], ebx
004020d9 833d6cf440000c           cmp dword ptr [0x40f46c], 0xc
004020e0 7d0d                     jge 0x4020ef
004020e2 031d6cf44000             add ebx, dword ptr [0x40f46c]
004020e8 33c0                     xor eax, eax
004020ea a36cf44000               mov dword ptr [0x40f46c], eax
004020ef a170f44000               mov eax, dword ptr [0x40f470]
004020f4 011d70f44000             add dword ptr [0x40f470], ebx
004020fa 8bd3                     mov edx, ebx
004020fc 83ca02                   or edx, 2
004020ff 8910                     mov dword ptr [eax], edx
00402101 83c004                   add eax, 4
00402104 8945fc                   mov dword ptr [ebp - 4], eax
00402107 ff05fcf34000             inc dword ptr [0x40f3fc]
0040210d 83eb04                   sub ebx, 4
00402110 011d00f44000             add dword ptr [0x40f400], ebx
00402116 e81d0e0000               call 0x402f38
0040211b eb32                     jmp 0x40214f
0040211d 8bc3                     mov eax, ebx
0040211f e8bcfdffff               call 0x401ee0
00402124 8945fc                   mov dword ptr [ebp - 4], eax
00402127 33c0                     xor eax, eax
00402129 5a                       pop edx
0040212a 59                       pop ecx
0040212b 59                       pop ecx
0040212c 648910                   mov dword ptr fs:[eax], edx
0040212f 684f214000               push 0x40214f
00402134 803d32f0400000           cmp byte ptr [0x40f032], 0
0040213b 740a                     je 0x402147
0040213d 681cf44000               push 0x40f41c
00402142 e835f1ffff               call 0x40127c
00402147 c3                       ret 

; FUNCTION 0040215c
0040215c 55                       push ebp
0040215d 8bec                     mov ebp, esp
0040215f 51                       push ecx
00402160 53                       push ebx
00402161 56                       push esi
00402162 57                       push edi
00402163 8bd8                     mov ebx, eax
00402165 33c0                     xor eax, eax
00402167 a318f44000               mov dword ptr [0x40f418], eax
0040216c 803d15f4400000           cmp byte ptr [0x40f415], 0
00402173 751f                     jne 0x402194
00402175 e89ef7ffff               call 0x401918
0040217a 84c0                     test al, al
0040217c 7516                     jne 0x402194
0040217e c70518f4400008000000     mov dword ptr [0x40f418], 8
00402188 c745fc08000000           mov dword ptr [ebp - 4], 8
0040218f e961010000               jmp 0x4022f5
00402194 33c9                     xor ecx, ecx
00402196 55                       push ebp
00402197 68ee224000               push 0x4022ee
0040219c 64ff31                   push dword ptr fs:[ecx]
0040219f 648921                   mov dword ptr fs:[ecx], esp
004021a2 803d32f0400000           cmp byte ptr [0x40f032], 0
004021a9 740a                     je 0x4021b5
004021ab 681cf44000               push 0x40f41c
004021b0 e8bff0ffff               call 0x401274
004021b5 8bf3                     mov esi, ebx
004021b7 83ee04                   sub esi, 4
004021ba 8b1e                     mov ebx, dword ptr [esi]
004021bc f6c302                   test bl, 2
004021bf 750f                     jne 0x4021d0
004021c1 c70518f4400009000000     mov dword ptr [0x40f418], 9
004021cb e9f5000000               jmp 0x4022c5
004021d0 ff0dfcf34000             dec dword ptr [0x40f3fc]
004021d6 8bc3                     mov eax, ebx
004021d8 25fcffff7f               and eax, 0x7ffffffc
004021dd 83e804                   sub eax, 4
004021e0 290500f44000             sub dword ptr [0x40f400], eax
004021e6 f6c301                   test bl, 1
004021e9 7445                     je 0x402230
004021eb 8bc6                     mov eax, esi
004021ed 83e80c                   sub eax, 0xc
004021f0 8b5008                   mov edx, dword ptr [eax + 8]
004021f3 83fa0c                   cmp edx, 0xc
004021f6 7c08                     jl 0x402200
004021f8 f7c203000080             test edx, 0x80000003
004021fe 740f                     je 0x40220f
00402200 c70518f440000a000000     mov dword ptr [0x40f418], 0xa
0040220a e9b6000000               jmp 0x4022c5
0040220f 8bc6                     mov eax, esi
00402211 2bc2                     sub eax, edx
00402213 3b5008                   cmp edx, dword ptr [eax + 8]
00402216 740f                     je 0x402227
00402218 c70518f440000a000000     mov dword ptr [0x40f418], 0xa
00402222 e99e000000               jmp 0x4022c5
00402227 03da                     add ebx, edx
00402229 8bf0                     mov esi, eax
0040222b e890f8ffff               call 0x401ac0
00402230 81e3fcffff7f             and ebx, 0x7ffffffc
00402236 8bc6                     mov eax, esi
00402238 03c3                     add eax, ebx
0040223a 8bf8                     mov edi, eax
0040223c 3b3d70f44000             cmp edi, dword ptr [0x40f470]
00402242 752c                     jne 0x402270
00402244 291d70f44000             sub dword ptr [0x40f470], ebx
0040224a 011d6cf44000             add dword ptr [0x40f46c], ebx
00402250 813d6cf44000003c0000     cmp dword ptr [0x40f46c], 0x3c00
0040225a 7e05                     jle 0x402261
0040225c e81ffbffff               call 0x401d80
00402261 33c0                     xor eax, eax
00402263 8945fc                   mov dword ptr [ebp - 4], eax
00402266 e8cd0c0000               call 0x402f38
0040226b e985000000               jmp 0x4022f5
00402270 8b10                     mov edx, dword ptr [eax]
00402272 f6c202                   test dl, 2
00402275 741c                     je 0x402293
00402277 81e2fcffff7f             and edx, 0x7ffffffc
0040227d 83fa04                   cmp edx, 4
00402280 7d0c                     jge 0x40228e
00402282 c70518f440000b000000     mov dword ptr [0x40f418], 0xb
0040228c eb37                     jmp 0x4022c5
0040228e 830801                   or dword ptr [eax], 1
00402291 eb29                     jmp 0x4022bc
00402293 8bc7                     mov eax, edi
00402295 83780400                 cmp dword ptr [eax + 4], 0
00402299 740b                     je 0x4022a6
0040229b 833800                   cmp dword ptr [eax], 0
0040229e 7406                     je 0x4022a6
004022a0 8378080c                 cmp dword ptr [eax + 8], 0xc
004022a4 7d0c                     jge 0x4022b2
004022a6 c70518f440000b000000     mov dword ptr [0x40f418], 0xb
004022b0 eb13                     jmp 0x4022c5
004022b2 8b5008                   mov edx, dword ptr [eax + 8]
004022b5 03da                     add ebx, edx
004022b7 e804f8ffff               call 0x401ac0
004022bc 8bd3                     mov edx, ebx
004022be 8bc6                     mov eax, esi
004022c0 e83bfaffff               call 0x401d00
004022c5 a118f44000               mov eax, dword ptr [0x40f418]
004022ca 8945fc                   mov dword ptr [ebp - 4], eax
004022cd 33c0                     xor eax, eax
004022cf 5a                       pop edx
004022d0 59                       pop ecx
004022d1 59                       pop ecx
004022d2 648910                   mov dword ptr fs:[eax], edx
004022d5 68f5224000               push 0x4022f5
004022da 803d32f0400000           cmp byte ptr [0x40f032], 0
004022e1 740a                     je 0x4022ed
004022e3 681cf44000               push 0x40f41c
004022e8 e88fefffff               call 0x40127c
004022ed c3                       ret 

; FUNCTION 00402300
00402300 53                       push ebx
00402301 56                       push esi
00402302 57                       push edi
00402303 55                       push ebp
00402304 83c4f8                   add esp, -8
00402307 8bf2                     mov esi, edx
00402309 83c607                   add esi, 7
0040230c 83e6fc                   and esi, 0xfffffffc
0040230f 83fe0c                   cmp esi, 0xc
00402312 7d05                     jge 0x402319
00402314 be0c000000               mov esi, 0xc
00402319 8be8                     mov ebp, eax
0040231b 83ed04                   sub ebp, 4
0040231e 8b7d00                   mov edi, dword ptr [ebp]
00402321 81e7fcffff7f             and edi, 0x7ffffffc
00402327 8bc5                     mov eax, ebp
00402329 03c7                     add eax, edi
0040232b 8bd8                     mov ebx, eax
0040232d 3bfe                     cmp edi, esi
0040232f 0f8283000000             jb 0x4023b8
00402335 8bd7                     mov edx, edi
00402337 2bd6                     sub edx, esi
00402339 891424                   mov dword ptr [esp], edx
0040233c 3b1d70f44000             cmp ebx, dword ptr [0x40f470]
00402342 7538                     jne 0x40237c
00402344 8b0424                   mov eax, dword ptr [esp]
00402347 290570f44000             sub dword ptr [0x40f470], eax
0040234d 8b0424                   mov eax, dword ptr [esp]
00402350 01056cf44000             add dword ptr [0x40f46c], eax
00402356 833d6cf440000c           cmp dword ptr [0x40f46c], 0xc
0040235d 0f8d4c010000             jge 0x4024af
00402363 8b0424                   mov eax, dword ptr [esp]
00402366 010570f44000             add dword ptr [0x40f470], eax
0040236c 8b0424                   mov eax, dword ptr [esp]
0040236f 29056cf44000             sub dword ptr [0x40f46c], eax
00402375 8bf7                     mov esi, edi
00402377 e933010000               jmp 0x4024af
0040237c 8bd8                     mov ebx, eax
0040237e f60302                   test byte ptr [ebx], 2
00402381 750d                     jne 0x402390
00402383 8bc3                     mov eax, ebx
00402385 8b5008                   mov edx, dword ptr [eax + 8]
00402388 011424                   add dword ptr [esp], edx
0040238b e830f7ffff               call 0x401ac0
00402390 833c240c                 cmp dword ptr [esp], 0xc
00402394 7c1b                     jl 0x4023b1
00402396 8bdd                     mov ebx, ebp
00402398 03de                     add ebx, esi
0040239a 8b0424                   mov eax, dword ptr [esp]
0040239d 83c802                   or eax, 2
004023a0 8903                     mov dword ptr [ebx], eax
004023a2 8bc3                     mov eax, ebx
004023a4 83c004                   add eax, 4
004023a7 e8c8f7ffff               call 0x401b74
004023ac e9fe000000               jmp 0x4024af
004023b1 8bf7                     mov esi, edi
004023b3 e9f7000000               jmp 0x4024af
004023b8 8bc6                     mov eax, esi
004023ba 2bc7                     sub eax, edi
004023bc 89442404                 mov dword ptr [esp + 4], eax
004023c0 3b1d70f44000             cmp ebx, dword ptr [0x40f470]
004023c6 7567                     jne 0x40242f
004023c8 a16cf44000               mov eax, dword ptr [0x40f46c]
004023cd 3b442404                 cmp eax, dword ptr [esp + 4]
004023d1 7c53                     jl 0x402426
004023d3 8b442404                 mov eax, dword ptr [esp + 4]
004023d7 29056cf44000             sub dword ptr [0x40f46c], eax
004023dd 8b442404                 mov eax, dword ptr [esp + 4]
004023e1 010570f44000             add dword ptr [0x40f470], eax
004023e7 833d6cf440000c           cmp dword ptr [0x40f46c], 0xc
004023ee 7d18                     jge 0x402408
004023f0 a16cf44000               mov eax, dword ptr [0x40f46c]
004023f5 010570f44000             add dword ptr [0x40f470], eax
004023fb 03356cf44000             add esi, dword ptr [0x40f46c]
00402401 33c0                     xor eax, eax
00402403 a36cf44000               mov dword ptr [0x40f46c], eax
00402408 8bc6                     mov eax, esi
0040240a 2bc7                     sub eax, edi
0040240c 010500f44000             add dword ptr [0x40f400], eax
00402412 8b4500                   mov eax, dword ptr [ebp]
00402415 2503000080               and eax, 0x80000003
0040241a 0bf0                     or esi, eax
0040241c 897500                   mov dword ptr [ebp], esi
0040241f b001                     mov al, 1
00402421 e9a2000000               jmp 0x4024c8
00402426 e855f9ffff               call 0x401d80
0040242b 8bdd                     mov ebx, ebp
0040242d 03df                     add ebx, edi
0040242f f60302                   test byte ptr [ebx], 2
00402432 754d                     jne 0x402481
00402434 8bd3                     mov edx, ebx
00402436 8bc2                     mov eax, edx
00402438 8b4808                   mov ecx, dword ptr [eax + 8]
0040243b 890c24                   mov dword ptr [esp], ecx
0040243e 8b0c24                   mov ecx, dword ptr [esp]
00402441 3b4c2404                 cmp ecx, dword ptr [esp + 4]
00402445 730e                     jae 0x402455
00402447 031424                   add edx, dword ptr [esp]
0040244a 8bda                     mov ebx, edx
0040244c 8b0424                   mov eax, dword ptr [esp]
0040244f 29442404                 sub dword ptr [esp + 4], eax
00402453 eb2c                     jmp 0x402481
00402455 e866f6ffff               call 0x401ac0
0040245a 8b442404                 mov eax, dword ptr [esp + 4]
0040245e 290424                   sub dword ptr [esp], eax
00402461 833c240c                 cmp dword ptr [esp], 0xc
00402465 7c0e                     jl 0x402475
00402467 8bc5                     mov eax, ebp
00402469 03c6                     add eax, esi
0040246b 8b1424                   mov edx, dword ptr [esp]
0040246e e88df8ffff               call 0x401d00
00402473 eb3a                     jmp 0x4024af
00402475 033424                   add esi, dword ptr [esp]
00402478 8bdd                     mov ebx, ebp
0040247a 03de                     add ebx, esi
0040247c 8323fe                   and dword ptr [ebx], 0xfffffffe
0040247f eb2e                     jmp 0x4024af
00402481 8b03                     mov eax, dword ptr [ebx]
00402483 a900000080               test eax, 0x80000000
00402488 7421                     je 0x4024ab
0040248a 25fcffff7f               and eax, 0x7ffffffc
0040248f 03c3                     add eax, ebx
00402491 8bd8                     mov ebx, eax
00402493 8b542404                 mov edx, dword ptr [esp + 4]
00402497 8bc3                     mov eax, ebx
00402499 e8e6f9ffff               call 0x401e84
0040249e 84c0                     test al, al
004024a0 7409                     je 0x4024ab
004024a2 8bdd                     mov ebx, ebp
004024a4 03df                     add ebx, edi
004024a6 e90dffffff               jmp 0x4023b8
004024ab 33c0                     xor eax, eax
004024ad eb19                     jmp 0x4024c8
004024af 8bc6                     mov eax, esi
004024b1 2bc7                     sub eax, edi
004024b3 010500f44000             add dword ptr [0x40f400], eax
004024b9 8b4500                   mov eax, dword ptr [ebp]
004024bc 2503000080               and eax, 0x80000003
004024c1 0bf0                     or esi, eax
004024c3 897500                   mov dword ptr [ebp], esi
004024c6 b001                     mov al, 1
004024c8 59                       pop ecx
004024c9 5a                       pop edx
004024ca 5d                       pop ebp
004024cb 5f                       pop edi
004024cc 5e                       pop esi
004024cd 5b                       pop ebx
004024ce c3                       ret 

; FUNCTION 004029ac
004029ac 53                       push ebx
004029ad 668b1a                   mov bx, word ptr [edx]
004029b0 6609db                   or bx, bx
004029b3 7417                     je 0x4029cc
004029b5 6681fb00c0               cmp bx, 0xc000
004029ba 7310                     jae 0x4029cc
004029bc 50                       push eax
004029bd 8b00                     mov eax, dword ptr [eax]
004029bf e8a4ffffff               call 0x402968
004029c4 58                       pop eax
004029c5 7405                     je 0x4029cc
004029c7 89d9                     mov ecx, ebx
004029c9 5b                       pop ebx
004029ca ffe1                     jmp ecx
004029cc 5b                       pop ebx
004029cd 8b08                     mov ecx, dword ptr [eax]
004029cf ff61f0                   jmp dword ptr [ecx - 0x10]

; FUNCTION 00402bec
00402bec 8b442404                 mov eax, dword ptr [esp + 4]
00402bf0 f7400406000000           test dword ptr [eax + 4], 6
00402bf7 0f85ac000000             jne 0x402ca9
00402bfd 8138cefaed0e             cmp dword ptr [eax], 0xeedface
00402c03 8b5018                   mov edx, dword ptr [eax + 0x18]
00402c06 8b4814                   mov ecx, dword ptr [eax + 0x14]
00402c09 742f                     je 0x402c3a
00402c0b e84cfcffff               call 0x40285c
00402c10 8b150cf04000             mov edx, dword ptr [0x40f00c]
00402c16 85d2                     test edx, edx
00402c18 0f848b000000             je 0x402ca9
00402c1e ffd2                     call edx
00402c20 85c0                     test eax, eax
00402c22 0f8481000000             je 0x402ca9
00402c28 8b54240c                 mov edx, dword ptr [esp + 0xc]
00402c2c e8dbfeffff               call 0x402b0c
00402c31 89c2                     mov edx, eax
00402c33 8b442404                 mov eax, dword ptr [esp + 4]
00402c37 8b480c                   mov ecx, dword ptr [eax + 0xc]
00402c3a 83480402                 or dword ptr [eax + 4], 2
00402c3e 53                       push ebx
00402c3f 31db                     xor ebx, ebx
00402c41 56                       push esi
00402c42 57                       push edi
00402c43 55                       push ebp
00402c44 648b1b                   mov ebx, dword ptr fs:[ebx]
00402c47 53                       push ebx
00402c48 50                       push eax
00402c49 52                       push edx
00402c4a 51                       push ecx
00402c4b 8b542428                 mov edx, dword ptr [esp + 0x28]
00402c4f 6a00                     push 0
00402c51 50                       push eax
00402c52 685d2c4000               push 0x402c5d
00402c57 52                       push edx
00402c58 e86fe5ffff               call 0x4011cc
00402c5d 8b7c2428                 mov edi, dword ptr [esp + 0x28]
00402c61 e8d2040000               call 0x403138
00402c66 ffb000000000             push dword ptr [eax]
00402c6c 89a000000000             mov dword ptr [eax], esp
00402c72 8b6f08                   mov ebp, dword ptr [edi + 8]
00402c75 8b5f04                   mov ebx, dword ptr [edi + 4]
00402c78 c74704892c4000           mov dword ptr [edi + 4], 0x402c89
00402c7f 83c305                   add ebx, 5
00402c82 e8cdfeffff               call 0x402b54
00402c87 ffe3                     jmp ebx
00402ca9 b801000000               mov eax, 1
00402cae c3                       ret 

; FUNCTION 00402cb0
00402cb0 8b442404                 mov eax, dword ptr [esp + 4]
00402cb4 f7400406000000           test dword ptr [eax + 4], 6
00402cbb 0f8517010000             jne 0x402dd8
00402cc1 8138cefaed0e             cmp dword ptr [eax], 0xeedface
00402cc7 741e                     je 0x402ce7
00402cc9 e88efbffff               call 0x40285c
00402cce 8b1508f04000             mov edx, dword ptr [0x40f008]
00402cd4 85d2                     test edx, edx
00402cd6 0f84fc000000             je 0x402dd8
00402cdc ffd2                     call edx
00402cde 85c0                     test eax, eax
00402ce0 750a                     jne 0x402cec
00402ce2 e9f1000000               jmp 0x402dd8
00402ce7 8b4018                   mov eax, dword ptr [eax + 0x18]
00402cea 8b00                     mov eax, dword ptr [eax]
00402cec 8b542408                 mov edx, dword ptr [esp + 8]
00402cf0 53                       push ebx
00402cf1 56                       push esi
00402cf2 57                       push edi
00402cf3 55                       push ebp
00402cf4 8b4a04                   mov ecx, dword ptr [edx + 4]
00402cf7 8b5905                   mov ebx, dword ptr [ecx + 5]
00402cfa 8d7109                   lea esi, [ecx + 9]
00402cfd 89c5                     mov ebp, eax
00402cff 8b06                     mov eax, dword ptr [esi]
00402d01 85c0                     test eax, eax
00402d03 743d                     je 0x402d42
00402d05 89ef                     mov edi, ebp
00402d07 39f8                     cmp eax, edi
00402d09 7437                     je 0x402d42
00402d0b 8b48e8                   mov ecx, dword ptr [eax - 0x18]
00402d0e 3b4fe8                   cmp ecx, dword ptr [edi - 0x18]
00402d11 7517                     jne 0x402d2a
00402d13 8b40e4                   mov eax, dword ptr [eax - 0x1c]
00402d16 8b57e4                   mov edx, dword ptr [edi - 0x1c]
00402d19 31c9                     xor ecx, ecx
00402d1b 8a08                     mov cl, byte ptr [eax]
00402d1d 3a0a                     cmp cl, byte ptr [edx]
00402d1f 7509                     jne 0x402d2a
00402d21 40                       inc eax
00402d22 42                       inc edx
00402d23 e8e4f9ffff               call 0x40270c
00402d28 7418                     je 0x402d42
00402d2a 8b7fec                   mov edi, dword ptr [edi - 0x14]
00402d2d 8b06                     mov eax, dword ptr [esi]
00402d2f 85ff                     test edi, edi
00402d31 75d4                     jne 0x402d07
00402d33 83c608                   add esi, 8
00402d36 4b                       dec ebx
00402d37 75c6                     jne 0x402cff
00402d39 5d                       pop ebp
00402d3a 5f                       pop edi
00402d3b 5e                       pop esi
00402d3c 5b                       pop ebx
00402d3d e996000000               jmp 0x402dd8
00402d42 8b442414                 mov eax, dword ptr [esp + 0x14]
00402d46 8138cefaed0e             cmp dword ptr [eax], 0xeedface
00402d4c 8b5018                   mov edx, dword ptr [eax + 0x18]
00402d4f 8b4814                   mov ecx, dword ptr [eax + 0x14]
00402d52 7418                     je 0x402d6c
00402d54 ff150cf04000             call dword ptr [0x40f00c]
00402d5a 8b54241c                 mov edx, dword ptr [esp + 0x1c]
00402d5e e8a9fdffff               call 0x402b0c
00402d63 89c2                     mov edx, eax
00402d65 8b442414                 mov eax, dword ptr [esp + 0x14]
00402d69 8b480c                   mov ecx, dword ptr [eax + 0xc]
00402d6c 31db                     xor ebx, ebx
00402d6e 648b1b                   mov ebx, dword ptr fs:[ebx]
00402d71 53                       push ebx
00402d72 50                       push eax
00402d73 52                       push edx
00402d74 51                       push ecx
00402d75 8b542428                 mov edx, dword ptr [esp + 0x28]
00402d79 83480402                 or dword ptr [eax + 4], 2
00402d7d 56                       push esi
00402d7e 6a00                     push 0
00402d80 50                       push eax
00402d81 688c2d4000               push 0x402d8c
00402d86 52                       push edx
00402d87 e840e4ffff               call 0x4011cc
00402d8c 5b                       pop ebx
00402d8d 8b7c2428                 mov edi, dword ptr [esp + 0x28]
00402d91 e8a2030000               call 0x403138
00402d96 ffb000000000             push dword ptr [eax]
00402d9c 89a000000000             mov dword ptr [eax], esp
00402da2 8b6f08                   mov ebp, dword ptr [edi + 8]
00402da5 c74704b82d4000           mov dword ptr [edi + 4], 0x402db8
00402dac 8b442408                 mov eax, dword ptr [esp + 8]
00402db0 e88bfdffff               call 0x402b40
00402db5 ff6304                   jmp dword ptr [ebx + 4]

; FUNCTION 00402f08
00402f08 e82b020000               call 0x403138
00402f0d 8b9000000000             mov edx, dword ptr [eax]
00402f13 8b0a                     mov ecx, dword ptr [edx]
00402f15 898800000000             mov dword ptr [eax], ecx
00402f1b 8b4208                   mov eax, dword ptr [edx + 8]
00402f1e e8e5f9ffff               call 0x402908
00402f23 5a                       pop edx
00402f24 8b64242c                 mov esp, dword ptr [esp + 0x2c]
00402f28 31c0                     xor eax, eax
00402f2a 59                       pop ecx
00402f2b 648908                   mov dword ptr fs:[eax], ecx
00402f2e 58                       pop eax
00402f2f 5d                       pop ebp
00402f30 e87bfcffff               call 0x402bb0
00402f35 ffe2                     jmp edx

; FUNCTION 004030c0
004030c0 e8b3ffffff               call 0x403078
004030c5 6a00                     push 0
004030c7 e830e1ffff               call 0x4011fc
004030cc 890514f04000             mov dword ptr [0x40f014], eax
004030d2 e815e1ffff               call 0x4011ec
004030d7 89051cf04000             mov dword ptr [0x40f01c], eax
004030dd c70518f040000a000000     mov dword ptr [0x40f018], 0xa
004030e7 b8182e4000               mov eax, 0x402e18
004030ec c3                       ret 

; FUNCTION 00403318
00403318 53                       push ebx
00403319 56                       push esi
0040331a 52                       push edx
0040331b 50                       push eax
0040331c 89d3                     mov ebx, edx
0040331e 31c0                     xor eax, eax
00403320 8b4c9410                 mov ecx, dword ptr [esp + edx*4 + 0x10]
00403324 85c9                     test ecx, ecx
00403326 7403                     je 0x40332b
00403328 0341fc                   add eax, dword ptr [ecx - 4]
0040332b 4a                       dec edx
0040332c 75f2                     jne 0x403320
0040332e e805ffffff               call 0x403238
00403333 50                       push eax
00403334 89c6                     mov esi, eax
00403336 8b449c14                 mov eax, dword ptr [esp + ebx*4 + 0x14]
0040333a 89f2                     mov edx, esi
0040333c 85c0                     test eax, eax
0040333e 740a                     je 0x40334a
00403340 8b48fc                   mov ecx, dword ptr [eax - 4]
00403343 01ce                     add esi, ecx
00403345 e846f3ffff               call 0x402690
0040334a 4b                       dec ebx
0040334b 75e9                     jne 0x403336
0040334d 5a                       pop edx
0040334e 58                       pop eax
0040334f 85d2                     test edx, edx
00403351 7403                     je 0x403356
00403353 ff4af8                   dec dword ptr [edx - 8]
00403356 e871feffff               call 0x4031cc
0040335b 5a                       pop edx
0040335c 5e                       pop esi
0040335d 5b                       pop ebx
0040335e 58                       pop eax
0040335f 8d2494                   lea esp, [esp + edx*4]
00403362 ffe0                     jmp eax

; FUNCTION 00403e58
00403e58 a320f04000               mov dword ptr [0x40f020], eax
00403e5d 803d30f0400000           cmp byte ptr [0x40f030], 0
00403e64 7417                     je 0x403e7d
00403e66 803d14f4400001           cmp byte ptr [0x40f414], 1
00403e6d 0f82c0000000             jb 0x403f33
00403e73 7408                     je 0x403e7d
00403e75 0bc0                     or eax, eax
00403e77 0f84c1000000             je 0x403f3e
00403e7d a124f04000               mov eax, dword ptr [0x40f024]
00403e82 0bc0                     or eax, eax
00403e84 740c                     je 0x403e92
00403e86 33d2                     xor edx, edx
00403e88 891524f04000             mov dword ptr [0x40f024], edx
00403e8e ffd0                     call eax
00403e90 ebeb                     jmp 0x403e7d
00403e92 833d28f0400000           cmp dword ptr [0x40f028], 0
00403e99 7471                     je 0x403f0c
00403e9b a120f04000               mov eax, dword ptr [0x40f020]
00403ea0 bb24d04000               mov ebx, 0x40d024
00403ea5 b90a000000               mov ecx, 0xa
00403eaa 33d2                     xor edx, edx
00403eac f7f1                     div ecx
00403eae 80c230                   add dl, 0x30
00403eb1 8813                     mov byte ptr [ebx], dl
00403eb3 4b                       dec ebx
00403eb4 85c0                     test eax, eax
00403eb6 75f2                     jne 0x403eaa
00403eb8 bb30d04000               mov ebx, 0x40d030
00403ebd a128f04000               mov eax, dword ptr [0x40f028]
00403ec2 2d78114000               sub eax, 0x401178
00403ec7 8bd0                     mov edx, eax
00403ec9 83e20f                   and edx, 0xf
00403ecc 8a92703f4000             mov dl, byte ptr [edx + 0x403f70]
00403ed2 8813                     mov byte ptr [ebx], dl
00403ed4 4b                       dec ebx
00403ed5 c1e804                   shr eax, 4
00403ed8 75ed                     jne 0x403ec7
00403eda 803d31f0400000           cmp byte ptr [0x40f031], 0
00403ee1 7515                     jne 0x403ef8
00403ee3 6a00                     push 0
00403ee5 6832d04000               push 0x40d032
00403eea 6814d04000               push 0x40d014
00403eef 6a00                     push 0
00403ef1 e8bed2ffff               call 0x4011b4
00403ef6 eb14                     jmp 0x403f0c
00403ef8 b804f24000               mov eax, 0x40f204
00403efd ba14d04000               mov edx, 0x40d014
00403f02 e89d030000               call 0x4042a4
00403f07 e81b030000               call 0x404227
00403f0c b838f04000               mov eax, 0x40f038
00403f11 e882feffff               call 0x403d98
00403f16 b804f24000               mov eax, 0x40f204
00403f1b e878feffff               call 0x403d98
00403f20 e8b7daffff               call 0x4019dc
00403f25 803d14f4400000           cmp byte ptr [0x40f414], 0
00403f2c 7510                     jne 0x403f3e
00403f2e e865f1ffff               call 0x403098
00403f33 ff3520f04000             push dword ptr [0x40f020]
00403f39 e84ed2ffff               call 0x40118c
00403f3e e855f1ffff               call 0x403098
00403f43 c60514f4400000           mov byte ptr [0x40f414], 0
00403f4a a120f04000               mov eax, dword ptr [0x40f020]
00403f4f f7d8                     neg eax
00403f51 1bc0                     sbb eax, eax
00403f53 40                       inc eax
00403f54 8b3d10f44000             mov edi, dword ptr [0x40f410]
00403f5a 8b350cf44000             mov esi, dword ptr [0x40f40c]
00403f60 8b1d08f44000             mov ebx, dword ptr [0x40f408]
00403f66 8b2d04f44000             mov ebp, dword ptr [0x40f404]
00403f6c c9                       leave 
00403f6d c20c00                   ret 0xc

; FUNCTION 004045a8
004045a8 55                       push ebp
004045a9 8bec                     mov ebp, esp
004045ab 53                       push ebx
004045ac 56                       push esi
004045ad 57                       push edi
004045ae 33c0                     xor eax, eax
004045b0 55                       push ebp
004045b1 684a464000               push 0x40464a
004045b6 64ff30                   push dword ptr fs:[eax]
004045b9 648920                   mov dword ptr fs:[eax], esp
004045bc a1d0f34000               mov eax, dword ptr [0x40f3d0]
004045c1 c1e002                   shl eax, 2
004045c4 a3d4f34000               mov dword ptr [0x40f3d4], eax
004045c9 33c0                     xor eax, eax
004045cb a320f04000               mov dword ptr [0x40f020], eax
004045d0 33c0                     xor eax, eax
004045d2 a324f04000               mov dword ptr [0x40f024], eax
004045d7 33c0                     xor eax, eax
004045d9 a328f04000               mov dword ptr [0x40f028], eax
004045de e855ebffff               call 0x403138
004045e3 33d2                     xor edx, edx
004045e5 899004000000             mov dword ptr [eax + 4], edx
004045eb 33c0                     xor eax, eax
004045ed a32cf04000               mov dword ptr [0x40f02c], eax
004045f2 c60533f0400002           mov byte ptr [0x40f033], 2
004045f9 c60534f0400002           mov byte ptr [0x40f034], 2
00404600 c60535f0400003           mov byte ptr [0x40f035], 3
00404607 66c705dcf340000000       mov word ptr [0x40f3dc], 0
00404610 66c705ecf340000100       mov word ptr [0x40f3ec], 1
00404619 e83ee2ffff               call 0x40285c
0040461e b838f04000               mov eax, 0x40f038
00404623 ba58464000               mov edx, 0x404658
00404628 e800f6ffff               call 0x403c2d
0040462d b804f24000               mov eax, 0x40f204
00404632 ba58464000               mov edx, 0x404658
00404637 e8f1f5ffff               call 0x403c2d
0040463c 33c0                     xor eax, eax
0040463e 5a                       pop edx
0040463f 59                       pop ecx
00404640 59                       pop ecx
00404641 648910                   mov dword ptr fs:[eax], edx
00404644 6851464000               push 0x404651
00404649 c3                       ret 

; FUNCTION 00404658
00404658 0000                     add byte ptr [eax], al
0040465a 0000                     add byte ptr [eax], al

; FUNCTION 0040465c
0040465c ff2558114100             jmp dword ptr [0x411158]

; FUNCTION 00404664
00404664 ff2554114100             jmp dword ptr [0x411154]

; FUNCTION 0040466c
0040466c ff2550114100             jmp dword ptr [0x411150]

; FUNCTION 00404674
00404674 ff254c114100             jmp dword ptr [0x41114c]

; FUNCTION 0040467c
0040467c ff2548114100             jmp dword ptr [0x411148]

; FUNCTION 00404684
00404684 ff25cc114100             jmp dword ptr [0x4111cc]

; FUNCTION 0040468c
0040468c ff25c8114100             jmp dword ptr [0x4111c8]

; FUNCTION 00404694
00404694 ff25c4114100             jmp dword ptr [0x4111c4]

; FUNCTION 0040469c
0040469c ff25c0114100             jmp dword ptr [0x4111c0]

; FUNCTION 004046a4
004046a4 ff25bc114100             jmp dword ptr [0x4111bc]

; FUNCTION 004046ac
004046ac ff25b8114100             jmp dword ptr [0x4111b8]

; FUNCTION 004046b4
004046b4 ff25b4114100             jmp dword ptr [0x4111b4]

; FUNCTION 004046bc
004046bc ff25b0114100             jmp dword ptr [0x4111b0]

; FUNCTION 004046c4
004046c4 ff25ac114100             jmp dword ptr [0x4111ac]

; FUNCTION 004046cc
004046cc ff25a8114100             jmp dword ptr [0x4111a8]

; FUNCTION 004046d4
004046d4 ff25a4114100             jmp dword ptr [0x4111a4]

; FUNCTION 004046dc
004046dc ff25a0114100             jmp dword ptr [0x4111a0]

; FUNCTION 004046e4
004046e4 ff259c114100             jmp dword ptr [0x41119c]

; FUNCTION 004046ec
004046ec ff2598114100             jmp dword ptr [0x411198]

; FUNCTION 004046f4
004046f4 ff2594114100             jmp dword ptr [0x411194]

; FUNCTION 004046fc
004046fc ff2590114100             jmp dword ptr [0x411190]

; FUNCTION 00404704
00404704 ff258c114100             jmp dword ptr [0x41118c]

; FUNCTION 0040470c
0040470c ff2588114100             jmp dword ptr [0x411188]

; FUNCTION 00404714
00404714 ff2584114100             jmp dword ptr [0x411184]

; FUNCTION 0040471c
0040471c ff2580114100             jmp dword ptr [0x411180]

; FUNCTION 00404724
00404724 ff257c114100             jmp dword ptr [0x41117c]

; FUNCTION 0040472c
0040472c ff2578114100             jmp dword ptr [0x411178]

; FUNCTION 00404734
00404734 ff2574114100             jmp dword ptr [0x411174]

; FUNCTION 0040473c
0040473c ff2570114100             jmp dword ptr [0x411170]

; FUNCTION 00404744
00404744 ff256c114100             jmp dword ptr [0x41116c]

; FUNCTION 0040474c
0040474c ff2568114100             jmp dword ptr [0x411168]

; FUNCTION 00404754
00404754 ff2564114100             jmp dword ptr [0x411164]

; FUNCTION 0040475c
0040475c ff2560114100             jmp dword ptr [0x411160]

; FUNCTION 00404764
00404764 ff2500124100             jmp dword ptr [0x411200]

; FUNCTION 0040476c
0040476c ff2508124100             jmp dword ptr [0x411208]

; FUNCTION 00404774
00404774 ff2504124100             jmp dword ptr [0x411204]

; FUNCTION 0040477c
0040477c ff25fc114100             jmp dword ptr [0x4111fc]

; FUNCTION 00404784
00404784 ff25f8114100             jmp dword ptr [0x4111f8]

; FUNCTION 0040478c
0040478c ff25f4114100             jmp dword ptr [0x4111f4]

; FUNCTION 00404794
00404794 ff25f0114100             jmp dword ptr [0x4111f0]

; FUNCTION 0040479c
0040479c ff25ec114100             jmp dword ptr [0x4111ec]

; FUNCTION 004047a4
004047a4 ff25e8114100             jmp dword ptr [0x4111e8]

; FUNCTION 004047ac
004047ac ff25e4114100             jmp dword ptr [0x4111e4]

; FUNCTION 004047b4
004047b4 ff25e0114100             jmp dword ptr [0x4111e0]

; FUNCTION 004047bc
004047bc ff25dc114100             jmp dword ptr [0x4111dc]

; FUNCTION 004047c4
004047c4 ff25d8114100             jmp dword ptr [0x4111d8]

; FUNCTION 004047cc
004047cc ff25d4114100             jmp dword ptr [0x4111d4]

; FUNCTION 004051ae
004051ae 24df                     and al, 0xdf
004051b0 88c1                     mov cl, al
004051b2 b801000000               mov eax, 1
004051b7 8b5df8                   mov ebx, dword ptr [ebp - 8]
004051ba 3b5d08                   cmp ebx, dword ptr [ebp + 8]
004051bd 7750                     ja 0x40520f
004051bf ff45f8                   inc dword ptr [ebp - 8]
004051c2 8b750c                   mov esi, dword ptr [ebp + 0xc]
004051c5 8d34de                   lea esi, [esi + ebx*8]
004051c8 8b06                     mov eax, dword ptr [esi]
004051ca 0fb65e04                 movzx ebx, byte ptr [esi + 4]
004051ce ff249dd5514000           jmp dword ptr [ebx*4 + 0x4051d5]
0040520d 31c0                     xor eax, eax
0040520f 8b55f0                   mov edx, dword ptr [ebp - 0x10]
00405212 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
00405215 29d1                     sub ecx, edx
00405217 e80cfeffff               call 0x405028
0040521c 80f944                   cmp cl, 0x44
0040521f 7411                     je 0x405232
00405221 80f955                   cmp cl, 0x55
00405224 741e                     je 0x405244
00405226 80f958                   cmp cl, 0x58
00405229 75e2                     jne 0x40520d
0040522b b910000000               mov ecx, 0x10
00405230 eb17                     jmp 0x405249
00405232 09c0                     or eax, eax
00405234 790e                     jns 0x405244
00405236 f7d8                     neg eax
00405238 e807000000               call 0x405244
0040523d b02d                     mov al, 0x2d
0040523f 41                       inc ecx
00405240 4e                       dec esi
00405241 8806                     mov byte ptr [esi], al
00405243 c3                       ret 
0040527f 80f953                   cmp cl, 0x53
00405282 7589                     jne 0x40520d
00405284 b901000000               mov ecx, 1
00405289 c3                       ret 
0040528a 80f953                   cmp cl, 0x53
0040528d 0f857affffff             jne 0x40520d
00405293 66833801                 cmp word ptr [eax], 1
00405297 760f                     jbe 0x4052a8
00405299 89c2                     mov edx, eax
0040529b 8d45f4                   lea eax, [ebp - 0xc]
0040529e e8c9fdffff               call 0x40506c
004052a3 8b75f4                   mov esi, dword ptr [ebp - 0xc]
004052a6 eb1f                     jmp 0x4052c7
004052a8 31c9                     xor ecx, ecx
004052aa c3                       ret 
004052ab 80f953                   cmp cl, 0x53
004052ae 0f8559ffffff             jne 0x40520d
004052b4 89c6                     mov esi, eax
004052b6 ac                       lodsb al, byte ptr [esi]
004052b7 0fb6c8                   movzx ecx, al
004052ba eb12                     jmp 0x4052ce
004052bc 80f953                   cmp cl, 0x53
004052bf 0f8548ffffff             jne 0x40520d
004052c5 89c6                     mov esi, eax
004052c7 09f6                     or esi, esi
004052c9 74dd                     je 0x4052a8
004052cb 8b4efc                   mov ecx, dword ptr [esi - 4]
004052ce 3b4de4                   cmp ecx, dword ptr [ebp - 0x1c]
004052d1 7701                     ja 0x4052d4
004052d3 c3                       ret 
004052d4 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
004052d7 c3                       ret 
004052d8 80f953                   cmp cl, 0x53
004052db 0f852cffffff             jne 0x40520d
004052e1 89c6                     mov esi, eax
004052e3 57                       push edi
004052e4 89c7                     mov edi, eax
004052e6 30c0                     xor al, al
004052e8 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
004052eb e305                     jecxz 0x4052f2
004052ed f2ae                     repne scasb al, byte ptr es:[edi]
004052ef 7501                     jne 0x4052f2
004052f1 4f                       dec edi
004052f2 89f9                     mov ecx, edi
004052f4 29f1                     sub ecx, esi
004052f6 5f                       pop edi
004052f7 c3                       ret 
004052f8 80f950                   cmp cl, 0x50
004052fb 0f850cffffff             jne 0x40520d
00405301 c745e408000000           mov dword ptr [ebp - 0x1c], 8
00405308 b910000000               mov ecx, 0x10
0040530d e937ffffff               jmp 0x405249
00405312 b701                     mov bh, 1
00405314 eb02                     jmp 0x405318
00405316 b700                     mov bh, 0
00405318 89c6                     mov esi, eax
0040531a b300                     mov bl, 0
0040531c 80f947                   cmp cl, 0x47
0040531f 743f                     je 0x405360
00405321 b301                     mov bl, 1
00405323 80f945                   cmp cl, 0x45
00405326 7438                     je 0x405360
00405328 b302                     mov bl, 2
0040532a 80f946                   cmp cl, 0x46
0040532d 7412                     je 0x405341
0040532f b303                     mov bl, 3
00405331 80f94e                   cmp cl, 0x4e
00405334 740b                     je 0x405341
00405336 80f94d                   cmp cl, 0x4d
00405339 0f85cefeffff             jne 0x40520d
0040533f b304                     mov bl, 4
00405341 b812000000               mov eax, 0x12
00405346 8b55e4                   mov edx, dword ptr [ebp - 0x1c]
00405349 39c2                     cmp edx, eax
0040534b 7625                     jbe 0x405372
0040534d ba02000000               mov edx, 2
00405352 80f94d                   cmp cl, 0x4d
00405355 751b                     jne 0x405372
00405357 0fb6159cf44000           movzx edx, byte ptr [0x40f49c]
0040535e eb12                     jmp 0x405372
00405360 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
00405363 ba03000000               mov edx, 3
00405368 83f812                   cmp eax, 0x12
0040536b 7605                     jbe 0x405372
0040536d b80f000000               mov eax, 0xf
00405372 53                       push ebx
00405373 50                       push eax
00405374 52                       push edx
00405375 8d45b8                   lea eax, [ebp - 0x48]
00405378 89f2                     mov edx, esi
0040537a 0fb6cf                   movzx ecx, bh
0040537d e81c0c0000               call 0x405f9e
00405382 89c1                     mov ecx, eax
00405384 8d75b8                   lea esi, [ebp - 0x48]
00405387 c3                       ret 

; FUNCTION 00405f08
00405f08 b987ff0000               mov ecx, 0xff87
00405f0d b201                     mov dl, 1
00405f0f b894484000               mov eax, 0x404894
00405f14 e887fcffff               call 0x405ba0
00405f19 a354f54000               mov dword ptr [0x40f554], eax
00405f1e c70504f04000345d4000     mov dword ptr [0x40f004], 0x405d34
00405f28 c70500f04000f85e4000     mov dword ptr [0x40f000], 0x405ef8
00405f32 b808484000               mov eax, 0x404808
00405f37 a310f04000               mov dword ptr [0x40f010], eax
00405f3c c70508f04000f05d4000     mov dword ptr [0x40f008], 0x405df0
00405f46 c7050cf04000045e4000     mov dword ptr [0x40f00c], 0x405e04
00405f50 c3                       ret 

; FUNCTION 0040605f
0040605f e8f1ffffff               call 0x406055
00406064 0fbf4de4                 movsx ecx, word ptr [ebp - 0x1c]
00406068 33d2                     xor edx, edx
0040606a 3b4d0c                   cmp ecx, dword ptr [ebp + 0xc]
0040606d 7f1f                     jg 0x40608e
0040606f 83f9fd                   cmp ecx, -3
00406072 7c1a                     jl 0x40608e
00406074 0bc9                     or ecx, ecx
00406076 7f1c                     jg 0x406094
00406078 b030                     mov al, 0x30
0040607a aa                       stosb byte ptr es:[edi], al
0040607b 803e00                   cmp byte ptr [esi], 0
0040607e 7440                     je 0x4060c0
00406080 a09bf44000               mov al, byte ptr [0x40f49b]
00406085 aa                       stosb byte ptr es:[edi], al
00406086 f7d9                     neg ecx
00406088 b030                     mov al, 0x30
0040608a f3aa                     rep stosb byte ptr es:[edi], al
0040608c eb1c                     jmp 0x4060aa
0040608e b901000000               mov ecx, 1
00406093 42                       inc edx
00406094 ac                       lodsb al, byte ptr [esi]
00406095 0ac0                     or al, al
00406097 7419                     je 0x4060b2
00406099 aa                       stosb byte ptr es:[edi], al
0040609a e2f8                     loop 0x406094
0040609c ac                       lodsb al, byte ptr [esi]
0040609d 0ac0                     or al, al
0040609f 7415                     je 0x4060b6
004060a1 8ae0                     mov ah, al
004060a3 a09bf44000               mov al, byte ptr [0x40f49b]
004060a8 66ab                     stosw word ptr es:[edi], ax
004060aa ac                       lodsb al, byte ptr [esi]
004060ab 0ac0                     or al, al
004060ad 7407                     je 0x4060b6
004060af aa                       stosb byte ptr es:[edi], al
004060b0 ebf8                     jmp 0x4060aa
004060b2 b030                     mov al, 0x30
004060b4 f3aa                     rep stosb byte ptr es:[edi], al
004060b6 0bd2                     or edx, edx
004060b8 7406                     je 0x4060c0
004060ba 33c0                     xor eax, eax
004060bc 33c9                     xor ecx, ecx
004060be eb2b                     jmp 0x4060eb
004060c0 c3                       ret 

; FUNCTION 0040686c
0040686c ff2510124100             jmp dword ptr [0x411210]

; FUNCTION 0040be30
0040be30 ff2518124100             jmp dword ptr [0x411218]

; FUNCTION 0040c911
0040c911 e99a63ffff               jmp 0x402cb0

; FUNCTION 0040cab4
0040cab4 e9f761ffff               jmp 0x402cb0

; FUNCTION 0040ccff
0040ccff e9ac5fffff               jmp 0x402cb0
