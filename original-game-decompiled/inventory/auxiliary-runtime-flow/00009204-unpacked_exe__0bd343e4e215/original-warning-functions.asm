; FUNCTION 0040117c
0040117c ff2580f14000             jmp dword ptr [0x40f180]

; FUNCTION 00401184
00401184 ff257cf14000             jmp dword ptr [0x40f17c]

; FUNCTION 0040118c
0040118c ff2578f14000             jmp dword ptr [0x40f178]

; FUNCTION 00401194
00401194 ff2574f14000             jmp dword ptr [0x40f174]

; FUNCTION 0040119c
0040119c ff2570f14000             jmp dword ptr [0x40f170]

; FUNCTION 004011a4
004011a4 ff256cf14000             jmp dword ptr [0x40f16c]

; FUNCTION 004011ac
004011ac ff2588f14000             jmp dword ptr [0x40f188]

; FUNCTION 004011b4
004011b4 ff2568f14000             jmp dword ptr [0x40f168]

; FUNCTION 004011bc
004011bc ff2564f14000             jmp dword ptr [0x40f164]

; FUNCTION 004011c4
004011c4 ff2560f14000             jmp dword ptr [0x40f160]

; FUNCTION 004011cc
004011cc ff255cf14000             jmp dword ptr [0x40f15c]

; FUNCTION 004011d4
004011d4 ff2558f14000             jmp dword ptr [0x40f158]

; FUNCTION 004011dc
004011dc ff2554f14000             jmp dword ptr [0x40f154]

; FUNCTION 004011e4
004011e4 ff2550f14000             jmp dword ptr [0x40f150]

; FUNCTION 004011ec
004011ec ff254cf14000             jmp dword ptr [0x40f14c]

; FUNCTION 004011f4
004011f4 ff2548f14000             jmp dword ptr [0x40f148]

; FUNCTION 004011fc
004011fc ff2544f14000             jmp dword ptr [0x40f144]

; FUNCTION 00401204
00401204 ff2540f14000             jmp dword ptr [0x40f140]

; FUNCTION 0040120c
0040120c ff253cf14000             jmp dword ptr [0x40f13c]

; FUNCTION 00401214
00401214 ff2538f14000             jmp dword ptr [0x40f138]

; FUNCTION 0040121c
0040121c ff25a0f14000             jmp dword ptr [0x40f1a0]

; FUNCTION 00401224
00401224 ff259cf14000             jmp dword ptr [0x40f19c]

; FUNCTION 0040122c
0040122c ff2598f14000             jmp dword ptr [0x40f198]

; FUNCTION 00401234
00401234 ff2594f14000             jmp dword ptr [0x40f194]

; FUNCTION 0040123c
0040123c ff2590f14000             jmp dword ptr [0x40f190]

; FUNCTION 00401244
00401244 ff2534f14000             jmp dword ptr [0x40f134]

; FUNCTION 0040124c
0040124c ff2530f14000             jmp dword ptr [0x40f130]

; FUNCTION 00401254
00401254 ff252cf14000             jmp dword ptr [0x40f12c]

; FUNCTION 0040125c
0040125c ff2528f14000             jmp dword ptr [0x40f128]

; FUNCTION 00401264
00401264 ff2524f14000             jmp dword ptr [0x40f124]

; FUNCTION 0040126c
0040126c ff2520f14000             jmp dword ptr [0x40f120]

; FUNCTION 00401274
00401274 ff251cf14000             jmp dword ptr [0x40f11c]

; FUNCTION 0040127c
0040127c ff2518f14000             jmp dword ptr [0x40f118]

; FUNCTION 00401b6c
00401b6c ff05fce34000             inc dword ptr [0x40e3fc]
00401b72 8bd0                     mov edx, eax
00401b74 83ea04                   sub edx, 4
00401b77 8b12                     mov edx, dword ptr [edx]
00401b79 81e2fcffff7f             and edx, 0x7ffffffc
00401b7f 83ea04                   sub edx, 4
00401b82 011500e44000             add dword ptr [0x40e400], edx
00401b88 e8c7050000               call 0x402154
00401b8d c3                       ret 

; FUNCTION 00401ed8
00401ed8 53                       push ebx
00401ed9 56                       push esi
00401eda 57                       push edi
00401edb 55                       push ebp
00401edc 8bf0                     mov esi, eax
00401ede bf68e44000               mov edi, 0x40e468
00401ee3 bd6ce44000               mov ebp, 0x40e46c
00401ee8 8b1d60e44000             mov ebx, dword ptr [0x40e460]
00401eee 3b7308                   cmp esi, dword ptr [ebx + 8]
00401ef1 0f8e84000000             jle 0x401f7b
00401ef7 8b1f                     mov ebx, dword ptr [edi]
00401ef9 8b4308                   mov eax, dword ptr [ebx + 8]
00401efc 3bf0                     cmp esi, eax
00401efe 7e7b                     jle 0x401f7b
00401f00 897308                   mov dword ptr [ebx + 8], esi
00401f03 8b5b04                   mov ebx, dword ptr [ebx + 4]
00401f06 3b7308                   cmp esi, dword ptr [ebx + 8]
00401f09 7ff8                     jg 0x401f03
00401f0b 8b17                     mov edx, dword ptr [edi]
00401f0d 894208                   mov dword ptr [edx + 8], eax
00401f10 3b1f                     cmp ebx, dword ptr [edi]
00401f12 7404                     je 0x401f18
00401f14 891f                     mov dword ptr [edi], ebx
00401f16 eb63                     jmp 0x401f7b
00401f18 81fe00100000             cmp esi, 0x1000
00401f1e 7f0d                     jg 0x401f2d
00401f20 8bc6                     mov eax, esi
00401f22 e889ffffff               call 0x401eb0
00401f27 8bd8                     mov ebx, eax
00401f29 85db                     test ebx, ebx
00401f2b 754e                     jne 0x401f7b
00401f2d 8bc6                     mov eax, esi
00401f2f e81cffffff               call 0x401e50
00401f34 84c0                     test al, al
00401f36 7507                     jne 0x401f3f
00401f38 33c0                     xor eax, eax
00401f3a e988000000               jmp 0x401fc7
00401f3f 3b7500                   cmp esi, dword ptr [ebp]
00401f42 7fa4                     jg 0x401ee8
00401f44 297500                   sub dword ptr [ebp], esi
00401f47 837d000c                 cmp dword ptr [ebp], 0xc
00401f4b 7d08                     jge 0x401f55
00401f4d 037500                   add esi, dword ptr [ebp]
00401f50 33c0                     xor eax, eax
00401f52 894500                   mov dword ptr [ebp], eax
00401f55 a170e44000               mov eax, dword ptr [0x40e470]
00401f5a 013570e44000             add dword ptr [0x40e470], esi
00401f60 8bd6                     mov edx, esi
00401f62 83ca02                   or edx, 2
00401f65 8910                     mov dword ptr [eax], edx
00401f67 83c004                   add eax, 4
00401f6a ff05fce34000             inc dword ptr [0x40e3fc]
00401f70 83ee04                   sub esi, 4
00401f73 013500e44000             add dword ptr [0x40e400], esi
00401f79 eb4c                     jmp 0x401fc7
00401f7b 8bc3                     mov eax, ebx
00401f7d e836fbffff               call 0x401ab8
00401f82 8b5308                   mov edx, dword ptr [ebx + 8]
00401f85 8bc2                     mov eax, edx
00401f87 2bc6                     sub eax, esi
00401f89 83f80c                   cmp eax, 0xc
00401f8c 7c0c                     jl 0x401f9a
00401f8e 8bd3                     mov edx, ebx
00401f90 03d6                     add edx, esi
00401f92 92                       xchg edx, eax
00401f93 e860fdffff               call 0x401cf8
00401f98 eb12                     jmp 0x401fac
00401f9a 8bf2                     mov esi, edx
00401f9c 3b1f                     cmp ebx, dword ptr [edi]
00401f9e 7505                     jne 0x401fa5
00401fa0 8b4304                   mov eax, dword ptr [ebx + 4]
00401fa3 8907                     mov dword ptr [edi], eax
00401fa5 8bc3                     mov eax, ebx
00401fa7 03c6                     add eax, esi
00401fa9 8320fe                   and dword ptr [eax], 0xfffffffe
00401fac 8bc3                     mov eax, ebx
00401fae 8bd6                     mov edx, esi
00401fb0 83ca02                   or edx, 2
00401fb3 8910                     mov dword ptr [eax], edx
00401fb5 83c004                   add eax, 4
00401fb8 ff05fce34000             inc dword ptr [0x40e3fc]
00401fbe 83ee04                   sub esi, 4
00401fc1 013500e44000             add dword ptr [0x40e400], esi
00401fc7 5d                       pop ebp
00401fc8 5f                       pop edi
00401fc9 5e                       pop esi
00401fca 5b                       pop ebx
00401fcb c3                       ret 

; FUNCTION 00401fcc
00401fcc 55                       push ebp
00401fcd 8bec                     mov ebp, esp
00401fcf 83c4f8                   add esp, -8
00401fd2 53                       push ebx
00401fd3 56                       push esi
00401fd4 57                       push edi
00401fd5 8bd8                     mov ebx, eax
00401fd7 803d15e4400000           cmp byte ptr [0x40e415], 0
00401fde 7513                     jne 0x401ff3
00401fe0 e82bf9ffff               call 0x401910
00401fe5 84c0                     test al, al
00401fe7 750a                     jne 0x401ff3
00401fe9 33c0                     xor eax, eax
00401feb 8945fc                   mov dword ptr [ebp - 4], eax
00401fee e954010000               jmp 0x402147
00401ff3 33f6                     xor esi, esi
00401ff5 55                       push ebp
00401ff6 6840214000               push 0x402140
00401ffb 64ff36                   push dword ptr fs:[esi]
00401ffe 648926                   mov dword ptr fs:[esi], esp
00402001 803d32e0400000           cmp byte ptr [0x40e032], 0
00402008 740a                     je 0x402014
0040200a 681ce44000               push 0x40e41c
0040200f e858f2ffff               call 0x40126c
00402014 83c307                   add ebx, 7
00402017 83e3fc                   and ebx, 0xfffffffc
0040201a 83fb0c                   cmp ebx, 0xc
0040201d 7d05                     jge 0x402024
0040201f bb0c000000               mov ebx, 0xc
00402024 81fb00100000             cmp ebx, 0x1000
0040202a 0f8f93000000             jg 0x4020c3
00402030 8bc3                     mov eax, ebx
00402032 85c0                     test eax, eax
00402034 7903                     jns 0x402039
00402036 83c003                   add eax, 3
00402039 c1f802                   sar eax, 2
0040203c 8b1574e44000             mov edx, dword ptr [0x40e474]
00402042 8b5482f4                 mov edx, dword ptr [edx + eax*4 - 0xc]
00402046 85d2                     test edx, edx
00402048 7479                     je 0x4020c3
0040204a 8bca                     mov ecx, edx
0040204c 8bc1                     mov eax, ecx
0040204e 03c3                     add eax, ebx
00402050 8320fe                   and dword ptr [eax], 0xfffffffe
00402053 8b4204                   mov eax, dword ptr [edx + 4]
00402056 3bd0                     cmp edx, eax
00402058 751a                     jne 0x402074
0040205a 8bc3                     mov eax, ebx
0040205c 85c0                     test eax, eax
0040205e 7903                     jns 0x402063
00402060 83c003                   add eax, 3
00402063 c1f802                   sar eax, 2
00402066 8b3574e44000             mov esi, dword ptr [0x40e474]
0040206c 33ff                     xor edi, edi
0040206e 897c86f4                 mov dword ptr [esi + eax*4 - 0xc], edi
00402072 eb26                     jmp 0x40209a
00402074 8bf3                     mov esi, ebx
00402076 85f6                     test esi, esi
00402078 7903                     jns 0x40207d
0040207a 83c603                   add esi, 3
0040207d c1fe02                   sar esi, 2
00402080 8b3d74e44000             mov edi, dword ptr [0x40e474]
00402086 8944b7f4                 mov dword ptr [edi + esi*4 - 0xc], eax
0040208a 8b32                     mov esi, dword ptr [edx]
0040208c 8975f8                   mov dword ptr [ebp - 8], esi
0040208f 8b75f8                   mov esi, dword ptr [ebp - 8]
00402092 894604                   mov dword ptr [esi + 4], eax
00402095 8b75f8                   mov esi, dword ptr [ebp - 8]
00402098 8930                     mov dword ptr [eax], esi
0040209a 8bc1                     mov eax, ecx
0040209c 8b5208                   mov edx, dword ptr [edx + 8]
0040209f 83ca02                   or edx, 2
004020a2 8910                     mov dword ptr [eax], edx
004020a4 83c004                   add eax, 4
004020a7 8945fc                   mov dword ptr [ebp - 4], eax
004020aa ff05fce34000             inc dword ptr [0x40e3fc]
004020b0 83eb04                   sub ebx, 4
004020b3 011d00e44000             add dword ptr [0x40e400], ebx
004020b9 e8760e0000               call 0x402f34
004020be e984000000               jmp 0x402147
004020c3 3b1d6ce44000             cmp ebx, dword ptr [0x40e46c]
004020c9 7f4a                     jg 0x402115
004020cb 291d6ce44000             sub dword ptr [0x40e46c], ebx
004020d1 833d6ce440000c           cmp dword ptr [0x40e46c], 0xc
004020d8 7d0d                     jge 0x4020e7
004020da 031d6ce44000             add ebx, dword ptr [0x40e46c]
004020e0 33c0                     xor eax, eax
004020e2 a36ce44000               mov dword ptr [0x40e46c], eax
004020e7 a170e44000               mov eax, dword ptr [0x40e470]
004020ec 011d70e44000             add dword ptr [0x40e470], ebx
004020f2 8bd3                     mov edx, ebx
004020f4 83ca02                   or edx, 2
004020f7 8910                     mov dword ptr [eax], edx
004020f9 83c004                   add eax, 4
004020fc 8945fc                   mov dword ptr [ebp - 4], eax
004020ff ff05fce34000             inc dword ptr [0x40e3fc]
00402105 83eb04                   sub ebx, 4
00402108 011d00e44000             add dword ptr [0x40e400], ebx
0040210e e8210e0000               call 0x402f34
00402113 eb32                     jmp 0x402147
00402115 8bc3                     mov eax, ebx
00402117 e8bcfdffff               call 0x401ed8
0040211c 8945fc                   mov dword ptr [ebp - 4], eax
0040211f 33c0                     xor eax, eax
00402121 5a                       pop edx
00402122 59                       pop ecx
00402123 59                       pop ecx
00402124 648910                   mov dword ptr fs:[eax], edx
00402127 6847214000               push 0x402147
0040212c 803d32e0400000           cmp byte ptr [0x40e032], 0
00402133 740a                     je 0x40213f
00402135 681ce44000               push 0x40e41c
0040213a e835f1ffff               call 0x401274
0040213f c3                       ret 

; FUNCTION 00402154
00402154 55                       push ebp
00402155 8bec                     mov ebp, esp
00402157 51                       push ecx
00402158 53                       push ebx
00402159 56                       push esi
0040215a 57                       push edi
0040215b 8bd8                     mov ebx, eax
0040215d 33c0                     xor eax, eax
0040215f a318e44000               mov dword ptr [0x40e418], eax
00402164 803d15e4400000           cmp byte ptr [0x40e415], 0
0040216b 751f                     jne 0x40218c
0040216d e89ef7ffff               call 0x401910
00402172 84c0                     test al, al
00402174 7516                     jne 0x40218c
00402176 c70518e4400008000000     mov dword ptr [0x40e418], 8
00402180 c745fc08000000           mov dword ptr [ebp - 4], 8
00402187 e961010000               jmp 0x4022ed
0040218c 33c9                     xor ecx, ecx
0040218e 55                       push ebp
0040218f 68e6224000               push 0x4022e6
00402194 64ff31                   push dword ptr fs:[ecx]
00402197 648921                   mov dword ptr fs:[ecx], esp
0040219a 803d32e0400000           cmp byte ptr [0x40e032], 0
004021a1 740a                     je 0x4021ad
004021a3 681ce44000               push 0x40e41c
004021a8 e8bff0ffff               call 0x40126c
004021ad 8bf3                     mov esi, ebx
004021af 83ee04                   sub esi, 4
004021b2 8b1e                     mov ebx, dword ptr [esi]
004021b4 f6c302                   test bl, 2
004021b7 750f                     jne 0x4021c8
004021b9 c70518e4400009000000     mov dword ptr [0x40e418], 9
004021c3 e9f5000000               jmp 0x4022bd
004021c8 ff0dfce34000             dec dword ptr [0x40e3fc]
004021ce 8bc3                     mov eax, ebx
004021d0 25fcffff7f               and eax, 0x7ffffffc
004021d5 83e804                   sub eax, 4
004021d8 290500e44000             sub dword ptr [0x40e400], eax
004021de f6c301                   test bl, 1
004021e1 7445                     je 0x402228
004021e3 8bc6                     mov eax, esi
004021e5 83e80c                   sub eax, 0xc
004021e8 8b5008                   mov edx, dword ptr [eax + 8]
004021eb 83fa0c                   cmp edx, 0xc
004021ee 7c08                     jl 0x4021f8
004021f0 f7c203000080             test edx, 0x80000003
004021f6 740f                     je 0x402207
004021f8 c70518e440000a000000     mov dword ptr [0x40e418], 0xa
00402202 e9b6000000               jmp 0x4022bd
00402207 8bc6                     mov eax, esi
00402209 2bc2                     sub eax, edx
0040220b 3b5008                   cmp edx, dword ptr [eax + 8]
0040220e 740f                     je 0x40221f
00402210 c70518e440000a000000     mov dword ptr [0x40e418], 0xa
0040221a e99e000000               jmp 0x4022bd
0040221f 03da                     add ebx, edx
00402221 8bf0                     mov esi, eax
00402223 e890f8ffff               call 0x401ab8
00402228 81e3fcffff7f             and ebx, 0x7ffffffc
0040222e 8bc6                     mov eax, esi
00402230 03c3                     add eax, ebx
00402232 8bf8                     mov edi, eax
00402234 3b3d70e44000             cmp edi, dword ptr [0x40e470]
0040223a 752c                     jne 0x402268
0040223c 291d70e44000             sub dword ptr [0x40e470], ebx
00402242 011d6ce44000             add dword ptr [0x40e46c], ebx
00402248 813d6ce44000003c0000     cmp dword ptr [0x40e46c], 0x3c00
00402252 7e05                     jle 0x402259
00402254 e81ffbffff               call 0x401d78
00402259 33c0                     xor eax, eax
0040225b 8945fc                   mov dword ptr [ebp - 4], eax
0040225e e8d10c0000               call 0x402f34
00402263 e985000000               jmp 0x4022ed
00402268 8b10                     mov edx, dword ptr [eax]
0040226a f6c202                   test dl, 2
0040226d 741c                     je 0x40228b
0040226f 81e2fcffff7f             and edx, 0x7ffffffc
00402275 83fa04                   cmp edx, 4
00402278 7d0c                     jge 0x402286
0040227a c70518e440000b000000     mov dword ptr [0x40e418], 0xb
00402284 eb37                     jmp 0x4022bd
00402286 830801                   or dword ptr [eax], 1
00402289 eb29                     jmp 0x4022b4
0040228b 8bc7                     mov eax, edi
0040228d 83780400                 cmp dword ptr [eax + 4], 0
00402291 740b                     je 0x40229e
00402293 833800                   cmp dword ptr [eax], 0
00402296 7406                     je 0x40229e
00402298 8378080c                 cmp dword ptr [eax + 8], 0xc
0040229c 7d0c                     jge 0x4022aa
0040229e c70518e440000b000000     mov dword ptr [0x40e418], 0xb
004022a8 eb13                     jmp 0x4022bd
004022aa 8b5008                   mov edx, dword ptr [eax + 8]
004022ad 03da                     add ebx, edx
004022af e804f8ffff               call 0x401ab8
004022b4 8bd3                     mov edx, ebx
004022b6 8bc6                     mov eax, esi
004022b8 e83bfaffff               call 0x401cf8
004022bd a118e44000               mov eax, dword ptr [0x40e418]
004022c2 8945fc                   mov dword ptr [ebp - 4], eax
004022c5 33c0                     xor eax, eax
004022c7 5a                       pop edx
004022c8 59                       pop ecx
004022c9 59                       pop ecx
004022ca 648910                   mov dword ptr fs:[eax], edx
004022cd 68ed224000               push 0x4022ed
004022d2 803d32e0400000           cmp byte ptr [0x40e032], 0
004022d9 740a                     je 0x4022e5
004022db 681ce44000               push 0x40e41c
004022e0 e88fefffff               call 0x401274
004022e5 c3                       ret 

; FUNCTION 004022f8
004022f8 53                       push ebx
004022f9 56                       push esi
004022fa 57                       push edi
004022fb 55                       push ebp
004022fc 83c4f8                   add esp, -8
004022ff 8bf2                     mov esi, edx
00402301 83c607                   add esi, 7
00402304 83e6fc                   and esi, 0xfffffffc
00402307 83fe0c                   cmp esi, 0xc
0040230a 7d05                     jge 0x402311
0040230c be0c000000               mov esi, 0xc
00402311 8be8                     mov ebp, eax
00402313 83ed04                   sub ebp, 4
00402316 8b7d00                   mov edi, dword ptr [ebp]
00402319 81e7fcffff7f             and edi, 0x7ffffffc
0040231f 8bc5                     mov eax, ebp
00402321 03c7                     add eax, edi
00402323 8bd8                     mov ebx, eax
00402325 3bfe                     cmp edi, esi
00402327 0f8283000000             jb 0x4023b0
0040232d 8bd7                     mov edx, edi
0040232f 2bd6                     sub edx, esi
00402331 891424                   mov dword ptr [esp], edx
00402334 3b1d70e44000             cmp ebx, dword ptr [0x40e470]
0040233a 7538                     jne 0x402374
0040233c 8b0424                   mov eax, dword ptr [esp]
0040233f 290570e44000             sub dword ptr [0x40e470], eax
00402345 8b0424                   mov eax, dword ptr [esp]
00402348 01056ce44000             add dword ptr [0x40e46c], eax
0040234e 833d6ce440000c           cmp dword ptr [0x40e46c], 0xc
00402355 0f8d4c010000             jge 0x4024a7
0040235b 8b0424                   mov eax, dword ptr [esp]
0040235e 010570e44000             add dword ptr [0x40e470], eax
00402364 8b0424                   mov eax, dword ptr [esp]
00402367 29056ce44000             sub dword ptr [0x40e46c], eax
0040236d 8bf7                     mov esi, edi
0040236f e933010000               jmp 0x4024a7
00402374 8bd8                     mov ebx, eax
00402376 f60302                   test byte ptr [ebx], 2
00402379 750d                     jne 0x402388
0040237b 8bc3                     mov eax, ebx
0040237d 8b5008                   mov edx, dword ptr [eax + 8]
00402380 011424                   add dword ptr [esp], edx
00402383 e830f7ffff               call 0x401ab8
00402388 833c240c                 cmp dword ptr [esp], 0xc
0040238c 7c1b                     jl 0x4023a9
0040238e 8bdd                     mov ebx, ebp
00402390 03de                     add ebx, esi
00402392 8b0424                   mov eax, dword ptr [esp]
00402395 83c802                   or eax, 2
00402398 8903                     mov dword ptr [ebx], eax
0040239a 8bc3                     mov eax, ebx
0040239c 83c004                   add eax, 4
0040239f e8c8f7ffff               call 0x401b6c
004023a4 e9fe000000               jmp 0x4024a7
004023a9 8bf7                     mov esi, edi
004023ab e9f7000000               jmp 0x4024a7
004023b0 8bc6                     mov eax, esi
004023b2 2bc7                     sub eax, edi
004023b4 89442404                 mov dword ptr [esp + 4], eax
004023b8 3b1d70e44000             cmp ebx, dword ptr [0x40e470]
004023be 7567                     jne 0x402427
004023c0 a16ce44000               mov eax, dword ptr [0x40e46c]
004023c5 3b442404                 cmp eax, dword ptr [esp + 4]
004023c9 7c53                     jl 0x40241e
004023cb 8b442404                 mov eax, dword ptr [esp + 4]
004023cf 29056ce44000             sub dword ptr [0x40e46c], eax
004023d5 8b442404                 mov eax, dword ptr [esp + 4]
004023d9 010570e44000             add dword ptr [0x40e470], eax
004023df 833d6ce440000c           cmp dword ptr [0x40e46c], 0xc
004023e6 7d18                     jge 0x402400
004023e8 a16ce44000               mov eax, dword ptr [0x40e46c]
004023ed 010570e44000             add dword ptr [0x40e470], eax
004023f3 03356ce44000             add esi, dword ptr [0x40e46c]
004023f9 33c0                     xor eax, eax
004023fb a36ce44000               mov dword ptr [0x40e46c], eax
00402400 8bc6                     mov eax, esi
00402402 2bc7                     sub eax, edi
00402404 010500e44000             add dword ptr [0x40e400], eax
0040240a 8b4500                   mov eax, dword ptr [ebp]
0040240d 2503000080               and eax, 0x80000003
00402412 0bf0                     or esi, eax
00402414 897500                   mov dword ptr [ebp], esi
00402417 b001                     mov al, 1
00402419 e9a2000000               jmp 0x4024c0
0040241e e855f9ffff               call 0x401d78
00402423 8bdd                     mov ebx, ebp
00402425 03df                     add ebx, edi
00402427 f60302                   test byte ptr [ebx], 2
0040242a 754d                     jne 0x402479
0040242c 8bd3                     mov edx, ebx
0040242e 8bc2                     mov eax, edx
00402430 8b4808                   mov ecx, dword ptr [eax + 8]
00402433 890c24                   mov dword ptr [esp], ecx
00402436 8b0c24                   mov ecx, dword ptr [esp]
00402439 3b4c2404                 cmp ecx, dword ptr [esp + 4]
0040243d 730e                     jae 0x40244d
0040243f 031424                   add edx, dword ptr [esp]
00402442 8bda                     mov ebx, edx
00402444 8b0424                   mov eax, dword ptr [esp]
00402447 29442404                 sub dword ptr [esp + 4], eax
0040244b eb2c                     jmp 0x402479
0040244d e866f6ffff               call 0x401ab8
00402452 8b442404                 mov eax, dword ptr [esp + 4]
00402456 290424                   sub dword ptr [esp], eax
00402459 833c240c                 cmp dword ptr [esp], 0xc
0040245d 7c0e                     jl 0x40246d
0040245f 8bc5                     mov eax, ebp
00402461 03c6                     add eax, esi
00402463 8b1424                   mov edx, dword ptr [esp]
00402466 e88df8ffff               call 0x401cf8
0040246b eb3a                     jmp 0x4024a7
0040246d 033424                   add esi, dword ptr [esp]
00402470 8bdd                     mov ebx, ebp
00402472 03de                     add ebx, esi
00402474 8323fe                   and dword ptr [ebx], 0xfffffffe
00402477 eb2e                     jmp 0x4024a7
00402479 8b03                     mov eax, dword ptr [ebx]
0040247b a900000080               test eax, 0x80000000
00402480 7421                     je 0x4024a3
00402482 25fcffff7f               and eax, 0x7ffffffc
00402487 03c3                     add eax, ebx
00402489 8bd8                     mov ebx, eax
0040248b 8b542404                 mov edx, dword ptr [esp + 4]
0040248f 8bc3                     mov eax, ebx
00402491 e8e6f9ffff               call 0x401e7c
00402496 84c0                     test al, al
00402498 7409                     je 0x4024a3
0040249a 8bdd                     mov ebx, ebp
0040249c 03df                     add ebx, edi
0040249e e90dffffff               jmp 0x4023b0
004024a3 33c0                     xor eax, eax
004024a5 eb19                     jmp 0x4024c0
004024a7 8bc6                     mov eax, esi
004024a9 2bc7                     sub eax, edi
004024ab 010500e44000             add dword ptr [0x40e400], eax
004024b1 8b4500                   mov eax, dword ptr [ebp]
004024b4 2503000080               and eax, 0x80000003
004024b9 0bf0                     or esi, eax
004024bb 897500                   mov dword ptr [ebp], esi
004024be b001                     mov al, 1
004024c0 59                       pop ecx
004024c1 5a                       pop edx
004024c2 5d                       pop ebp
004024c3 5f                       pop edi
004024c4 5e                       pop esi
004024c5 5b                       pop ebx
004024c6 c3                       ret 

; FUNCTION 004029a8
004029a8 53                       push ebx
004029a9 668b1a                   mov bx, word ptr [edx]
004029ac 6609db                   or bx, bx
004029af 7417                     je 0x4029c8
004029b1 6681fb00c0               cmp bx, 0xc000
004029b6 7310                     jae 0x4029c8
004029b8 50                       push eax
004029b9 8b00                     mov eax, dword ptr [eax]
004029bb e8a4ffffff               call 0x402964
004029c0 58                       pop eax
004029c1 7405                     je 0x4029c8
004029c3 89d9                     mov ecx, ebx
004029c5 5b                       pop ebx
004029c6 ffe1                     jmp ecx
004029c8 5b                       pop ebx
004029c9 8b08                     mov ecx, dword ptr [eax]
004029cb ff61f0                   jmp dword ptr [ecx - 0x10]

; FUNCTION 00402be8
00402be8 8b442404                 mov eax, dword ptr [esp + 4]
00402bec f7400406000000           test dword ptr [eax + 4], 6
00402bf3 0f85ac000000             jne 0x402ca5
00402bf9 8138cefaed0e             cmp dword ptr [eax], 0xeedface
00402bff 8b5018                   mov edx, dword ptr [eax + 0x18]
00402c02 8b4814                   mov ecx, dword ptr [eax + 0x14]
00402c05 742f                     je 0x402c36
00402c07 e830fcffff               call 0x40283c
00402c0c 8b150ce04000             mov edx, dword ptr [0x40e00c]
00402c12 85d2                     test edx, edx
00402c14 0f848b000000             je 0x402ca5
00402c1a ffd2                     call edx
00402c1c 85c0                     test eax, eax
00402c1e 0f8481000000             je 0x402ca5
00402c24 8b54240c                 mov edx, dword ptr [esp + 0xc]
00402c28 e8dbfeffff               call 0x402b08
00402c2d 89c2                     mov edx, eax
00402c2f 8b442404                 mov eax, dword ptr [esp + 4]
00402c33 8b480c                   mov ecx, dword ptr [eax + 0xc]
00402c36 83480402                 or dword ptr [eax + 4], 2
00402c3a 53                       push ebx
00402c3b 31db                     xor ebx, ebx
00402c3d 56                       push esi
00402c3e 57                       push edi
00402c3f 55                       push ebp
00402c40 648b1b                   mov ebx, dword ptr fs:[ebx]
00402c43 53                       push ebx
00402c44 50                       push eax
00402c45 52                       push edx
00402c46 51                       push ecx
00402c47 8b542428                 mov edx, dword ptr [esp + 0x28]
00402c4b 6a00                     push 0
00402c4d 50                       push eax
00402c4e 68592c4000               push 0x402c59
00402c53 52                       push edx
00402c54 e86be5ffff               call 0x4011c4
00402c59 8b7c2428                 mov edi, dword ptr [esp + 0x28]
00402c5d e8d2040000               call 0x403134
00402c62 ffb000000000             push dword ptr [eax]
00402c68 89a000000000             mov dword ptr [eax], esp
00402c6e 8b6f08                   mov ebp, dword ptr [edi + 8]
00402c71 8b5f04                   mov ebx, dword ptr [edi + 4]
00402c74 c74704852c4000           mov dword ptr [edi + 4], 0x402c85
00402c7b 83c305                   add ebx, 5
00402c7e e8cdfeffff               call 0x402b50
00402c83 ffe3                     jmp ebx
00402ca5 b801000000               mov eax, 1
00402caa c3                       ret 

; FUNCTION 00402cac
00402cac 8b442404                 mov eax, dword ptr [esp + 4]
00402cb0 f7400406000000           test dword ptr [eax + 4], 6
00402cb7 0f8517010000             jne 0x402dd4
00402cbd 8138cefaed0e             cmp dword ptr [eax], 0xeedface
00402cc3 741e                     je 0x402ce3
00402cc5 e872fbffff               call 0x40283c
00402cca 8b1508e04000             mov edx, dword ptr [0x40e008]
00402cd0 85d2                     test edx, edx
00402cd2 0f84fc000000             je 0x402dd4
00402cd8 ffd2                     call edx
00402cda 85c0                     test eax, eax
00402cdc 750a                     jne 0x402ce8
00402cde e9f1000000               jmp 0x402dd4
00402ce3 8b4018                   mov eax, dword ptr [eax + 0x18]
00402ce6 8b00                     mov eax, dword ptr [eax]
00402ce8 8b542408                 mov edx, dword ptr [esp + 8]
00402cec 53                       push ebx
00402ced 56                       push esi
00402cee 57                       push edi
00402cef 55                       push ebp
00402cf0 8b4a04                   mov ecx, dword ptr [edx + 4]
00402cf3 8b5905                   mov ebx, dword ptr [ecx + 5]
00402cf6 8d7109                   lea esi, [ecx + 9]
00402cf9 89c5                     mov ebp, eax
00402cfb 8b06                     mov eax, dword ptr [esi]
00402cfd 85c0                     test eax, eax
00402cff 743d                     je 0x402d3e
00402d01 89ef                     mov edi, ebp
00402d03 39f8                     cmp eax, edi
00402d05 7437                     je 0x402d3e
00402d07 8b48e8                   mov ecx, dword ptr [eax - 0x18]
00402d0a 3b4fe8                   cmp ecx, dword ptr [edi - 0x18]
00402d0d 7517                     jne 0x402d26
00402d0f 8b40e4                   mov eax, dword ptr [eax - 0x1c]
00402d12 8b57e4                   mov edx, dword ptr [edi - 0x1c]
00402d15 31c9                     xor ecx, ecx
00402d17 8a08                     mov cl, byte ptr [eax]
00402d19 3a0a                     cmp cl, byte ptr [edx]
00402d1b 7509                     jne 0x402d26
00402d1d 40                       inc eax
00402d1e 42                       inc edx
00402d1f e8b0f9ffff               call 0x4026d4
00402d24 7418                     je 0x402d3e
00402d26 8b7fec                   mov edi, dword ptr [edi - 0x14]
00402d29 8b06                     mov eax, dword ptr [esi]
00402d2b 85ff                     test edi, edi
00402d2d 75d4                     jne 0x402d03
00402d2f 83c608                   add esi, 8
00402d32 4b                       dec ebx
00402d33 75c6                     jne 0x402cfb
00402d35 5d                       pop ebp
00402d36 5f                       pop edi
00402d37 5e                       pop esi
00402d38 5b                       pop ebx
00402d39 e996000000               jmp 0x402dd4
00402d3e 8b442414                 mov eax, dword ptr [esp + 0x14]
00402d42 8138cefaed0e             cmp dword ptr [eax], 0xeedface
00402d48 8b5018                   mov edx, dword ptr [eax + 0x18]
00402d4b 8b4814                   mov ecx, dword ptr [eax + 0x14]
00402d4e 7418                     je 0x402d68
00402d50 ff150ce04000             call dword ptr [0x40e00c]
00402d56 8b54241c                 mov edx, dword ptr [esp + 0x1c]
00402d5a e8a9fdffff               call 0x402b08
00402d5f 89c2                     mov edx, eax
00402d61 8b442414                 mov eax, dword ptr [esp + 0x14]
00402d65 8b480c                   mov ecx, dword ptr [eax + 0xc]
00402d68 31db                     xor ebx, ebx
00402d6a 648b1b                   mov ebx, dword ptr fs:[ebx]
00402d6d 53                       push ebx
00402d6e 50                       push eax
00402d6f 52                       push edx
00402d70 51                       push ecx
00402d71 8b542428                 mov edx, dword ptr [esp + 0x28]
00402d75 83480402                 or dword ptr [eax + 4], 2
00402d79 56                       push esi
00402d7a 6a00                     push 0
00402d7c 50                       push eax
00402d7d 68882d4000               push 0x402d88
00402d82 52                       push edx
00402d83 e83ce4ffff               call 0x4011c4
00402d88 5b                       pop ebx
00402d89 8b7c2428                 mov edi, dword ptr [esp + 0x28]
00402d8d e8a2030000               call 0x403134
00402d92 ffb000000000             push dword ptr [eax]
00402d98 89a000000000             mov dword ptr [eax], esp
00402d9e 8b6f08                   mov ebp, dword ptr [edi + 8]
00402da1 c74704b42d4000           mov dword ptr [edi + 4], 0x402db4
00402da8 8b442408                 mov eax, dword ptr [esp + 8]
00402dac e88bfdffff               call 0x402b3c
00402db1 ff6304                   jmp dword ptr [ebx + 4]

; FUNCTION 00402f04
00402f04 e82b020000               call 0x403134
00402f09 8b9000000000             mov edx, dword ptr [eax]
00402f0f 8b0a                     mov ecx, dword ptr [edx]
00402f11 898800000000             mov dword ptr [eax], ecx
00402f17 8b4208                   mov eax, dword ptr [edx + 8]
00402f1a e8e5f9ffff               call 0x402904
00402f1f 5a                       pop edx
00402f20 8b64242c                 mov esp, dword ptr [esp + 0x2c]
00402f24 31c0                     xor eax, eax
00402f26 59                       pop ecx
00402f27 648908                   mov dword ptr fs:[eax], ecx
00402f2a 58                       pop eax
00402f2b 5d                       pop ebp
00402f2c e87bfcffff               call 0x402bac
00402f31 ffe2                     jmp edx

; FUNCTION 004030bc
004030bc e8b3ffffff               call 0x403074
004030c1 6a00                     push 0
004030c3 e82ce1ffff               call 0x4011f4
004030c8 890514e04000             mov dword ptr [0x40e014], eax
004030ce e811e1ffff               call 0x4011e4
004030d3 89051ce04000             mov dword ptr [0x40e01c], eax
004030d9 c70518e040000a000000     mov dword ptr [0x40e018], 0xa
004030e3 b8142e4000               mov eax, 0x402e14
004030e8 c3                       ret 

; FUNCTION 004033ac
004033ac 53                       push ebx
004033ad 56                       push esi
004033ae 52                       push edx
004033af 50                       push eax
004033b0 89d3                     mov ebx, edx
004033b2 31c0                     xor eax, eax
004033b4 8b4c9410                 mov ecx, dword ptr [esp + edx*4 + 0x10]
004033b8 85c9                     test ecx, ecx
004033ba 7403                     je 0x4033bf
004033bc 0341fc                   add eax, dword ptr [ecx - 4]
004033bf 4a                       dec edx
004033c0 75f2                     jne 0x4033b4
004033c2 e86dfeffff               call 0x403234
004033c7 50                       push eax
004033c8 89c6                     mov esi, eax
004033ca 8b449c14                 mov eax, dword ptr [esp + ebx*4 + 0x14]
004033ce 89f2                     mov edx, esi
004033d0 85c0                     test eax, eax
004033d2 740a                     je 0x4033de
004033d4 8b48fc                   mov ecx, dword ptr [eax - 4]
004033d7 01ce                     add esi, ecx
004033d9 e8aaf2ffff               call 0x402688
004033de 4b                       dec ebx
004033df 75e9                     jne 0x4033ca
004033e1 5a                       pop edx
004033e2 58                       pop eax
004033e3 85d2                     test edx, edx
004033e5 7403                     je 0x4033ea
004033e7 ff4af8                   dec dword ptr [edx - 8]
004033ea e8d9fdffff               call 0x4031c8
004033ef 5a                       pop edx
004033f0 5e                       pop esi
004033f1 5b                       pop ebx
004033f2 58                       pop eax
004033f3 8d2494                   lea esp, [esp + edx*4]
004033f6 ffe0                     jmp eax

; FUNCTION 0040408c
0040408c a320e04000               mov dword ptr [0x40e020], eax
00404091 803d30e0400000           cmp byte ptr [0x40e030], 0
00404098 7417                     je 0x4040b1
0040409a 803d14e4400001           cmp byte ptr [0x40e414], 1
004040a1 0f82c0000000             jb 0x404167
004040a7 7408                     je 0x4040b1
004040a9 0bc0                     or eax, eax
004040ab 0f84c1000000             je 0x404172
004040b1 a124e04000               mov eax, dword ptr [0x40e024]
004040b6 0bc0                     or eax, eax
004040b8 740c                     je 0x4040c6
004040ba 33d2                     xor edx, edx
004040bc 891524e04000             mov dword ptr [0x40e024], edx
004040c2 ffd0                     call eax
004040c4 ebeb                     jmp 0x4040b1
004040c6 833d28e0400000           cmp dword ptr [0x40e028], 0
004040cd 7471                     je 0x404140
004040cf a120e04000               mov eax, dword ptr [0x40e020]
004040d4 bb24d04000               mov ebx, 0x40d024
004040d9 b90a000000               mov ecx, 0xa
004040de 33d2                     xor edx, edx
004040e0 f7f1                     div ecx
004040e2 80c230                   add dl, 0x30
004040e5 8813                     mov byte ptr [ebx], dl
004040e7 4b                       dec ebx
004040e8 85c0                     test eax, eax
004040ea 75f2                     jne 0x4040de
004040ec bb30d04000               mov ebx, 0x40d030
004040f1 a128e04000               mov eax, dword ptr [0x40e028]
004040f6 2d78114000               sub eax, 0x401178
004040fb 8bd0                     mov edx, eax
004040fd 83e20f                   and edx, 0xf
00404100 8a92a4414000             mov dl, byte ptr [edx + 0x4041a4]
00404106 8813                     mov byte ptr [ebx], dl
00404108 4b                       dec ebx
00404109 c1e804                   shr eax, 4
0040410c 75ed                     jne 0x4040fb
0040410e 803d31e0400000           cmp byte ptr [0x40e031], 0
00404115 7515                     jne 0x40412c
00404117 6a00                     push 0
00404119 6832d04000               push 0x40d032
0040411e 6814d04000               push 0x40d014
00404123 6a00                     push 0
00404125 e882d0ffff               call 0x4011ac
0040412a eb14                     jmp 0x404140
0040412c b804e24000               mov eax, 0x40e204
00404131 ba14d04000               mov edx, 0x40d014
00404136 e8f9040000               call 0x404634
0040413b e877040000               call 0x4045b7
00404140 b838e04000               mov eax, 0x40e038
00404145 e84efeffff               call 0x403f98
0040414a b804e24000               mov eax, 0x40e204
0040414f e844feffff               call 0x403f98
00404154 e87bd8ffff               call 0x4019d4
00404159 803d14e4400000           cmp byte ptr [0x40e414], 0
00404160 7510                     jne 0x404172
00404162 e82defffff               call 0x403094
00404167 ff3520e04000             push dword ptr [0x40e020]
0040416d e81ad0ffff               call 0x40118c
00404172 e81defffff               call 0x403094
00404177 c60514e4400000           mov byte ptr [0x40e414], 0
0040417e a120e04000               mov eax, dword ptr [0x40e020]
00404183 f7d8                     neg eax
00404185 1bc0                     sbb eax, eax
00404187 40                       inc eax
00404188 8b3d10e44000             mov edi, dword ptr [0x40e410]
0040418e 8b350ce44000             mov esi, dword ptr [0x40e40c]
00404194 8b1d08e44000             mov ebx, dword ptr [0x40e408]
0040419a 8b2d04e44000             mov ebp, dword ptr [0x40e404]
004041a0 c9                       leave 
004041a1 c20c00                   ret 0xc

; FUNCTION 00404938
00404938 55                       push ebp
00404939 8bec                     mov ebp, esp
0040493b 53                       push ebx
0040493c 56                       push esi
0040493d 57                       push edi
0040493e 33c0                     xor eax, eax
00404940 55                       push ebp
00404941 68da494000               push 0x4049da
00404946 64ff30                   push dword ptr fs:[eax]
00404949 648920                   mov dword ptr fs:[eax], esp
0040494c a1d0e34000               mov eax, dword ptr [0x40e3d0]
00404951 c1e002                   shl eax, 2
00404954 a3d4e34000               mov dword ptr [0x40e3d4], eax
00404959 33c0                     xor eax, eax
0040495b a320e04000               mov dword ptr [0x40e020], eax
00404960 33c0                     xor eax, eax
00404962 a324e04000               mov dword ptr [0x40e024], eax
00404967 33c0                     xor eax, eax
00404969 a328e04000               mov dword ptr [0x40e028], eax
0040496e e8c1e7ffff               call 0x403134
00404973 33d2                     xor edx, edx
00404975 899004000000             mov dword ptr [eax + 4], edx
0040497b 33c0                     xor eax, eax
0040497d a32ce04000               mov dword ptr [0x40e02c], eax
00404982 c60533e0400002           mov byte ptr [0x40e033], 2
00404989 c60534e0400002           mov byte ptr [0x40e034], 2
00404990 c60535e0400003           mov byte ptr [0x40e035], 3
00404997 66c705dce340000000       mov word ptr [0x40e3dc], 0
004049a0 66c705ece340000100       mov word ptr [0x40e3ec], 1
004049a9 e88edeffff               call 0x40283c
004049ae b838e04000               mov eax, 0x40e038
004049b3 bae8494000               mov edx, 0x4049e8
004049b8 e8d4f4ffff               call 0x403e91
004049bd b804e24000               mov eax, 0x40e204
004049c2 bae8494000               mov edx, 0x4049e8
004049c7 e8c5f4ffff               call 0x403e91
004049cc 33c0                     xor eax, eax
004049ce 5a                       pop edx
004049cf 59                       pop ecx
004049d0 59                       pop ecx
004049d1 648910                   mov dword ptr fs:[eax], edx
004049d4 68e1494000               push 0x4049e1
004049d9 c3                       ret 

; FUNCTION 004049ec
004049ec ff25e8f14000             jmp dword ptr [0x40f1e8]

; FUNCTION 004049f4
004049f4 ff25e4f14000             jmp dword ptr [0x40f1e4]

; FUNCTION 004049fc
004049fc ff25e0f14000             jmp dword ptr [0x40f1e0]

; FUNCTION 00404a04
00404a04 ff25dcf14000             jmp dword ptr [0x40f1dc]

; FUNCTION 00404a0c
00404a0c ff25d8f14000             jmp dword ptr [0x40f1d8]

; FUNCTION 00404a14
00404a14 ff25d4f14000             jmp dword ptr [0x40f1d4]

; FUNCTION 00404a1c
00404a1c ff25d0f14000             jmp dword ptr [0x40f1d0]

; FUNCTION 00404a24
00404a24 ff25ccf14000             jmp dword ptr [0x40f1cc]

; FUNCTION 00404a2c
00404a2c ff25c8f14000             jmp dword ptr [0x40f1c8]

; FUNCTION 00404a34
00404a34 ff25c4f14000             jmp dword ptr [0x40f1c4]

; FUNCTION 00404a3c
00404a3c ff25c0f14000             jmp dword ptr [0x40f1c0]

; FUNCTION 00404a44
00404a44 ff25bcf14000             jmp dword ptr [0x40f1bc]

; FUNCTION 00404a4c
00404a4c ff25b8f14000             jmp dword ptr [0x40f1b8]

; FUNCTION 00404a54
00404a54 ff25b4f14000             jmp dword ptr [0x40f1b4]

; FUNCTION 00404a5c
00404a5c ff25b0f14000             jmp dword ptr [0x40f1b0]

; FUNCTION 00404a64
00404a64 ff25acf14000             jmp dword ptr [0x40f1ac]

; FUNCTION 00404a6c
00404a6c ff25a8f14000             jmp dword ptr [0x40f1a8]

; FUNCTION 00404a74
00404a74 ff25c0f24000             jmp dword ptr [0x40f2c0]

; FUNCTION 00404a7c
00404a7c ff25bcf24000             jmp dword ptr [0x40f2bc]

; FUNCTION 00404a84
00404a84 ff25b8f24000             jmp dword ptr [0x40f2b8]

; FUNCTION 00404a8c
00404a8c ff25b4f24000             jmp dword ptr [0x40f2b4]

; FUNCTION 00404a94
00404a94 ff25b0f24000             jmp dword ptr [0x40f2b0]

; FUNCTION 00404a9c
00404a9c ff25acf24000             jmp dword ptr [0x40f2ac]

; FUNCTION 00404aa4
00404aa4 ff25a8f24000             jmp dword ptr [0x40f2a8]

; FUNCTION 00404aac
00404aac ff25a4f24000             jmp dword ptr [0x40f2a4]

; FUNCTION 00404ab4
00404ab4 ff25a0f24000             jmp dword ptr [0x40f2a0]

; FUNCTION 00404abc
00404abc ff259cf24000             jmp dword ptr [0x40f29c]

; FUNCTION 00404ac4
00404ac4 ff2598f24000             jmp dword ptr [0x40f298]

; FUNCTION 00404acc
00404acc ff2594f24000             jmp dword ptr [0x40f294]

; FUNCTION 00404ad4
00404ad4 ff2590f24000             jmp dword ptr [0x40f290]

; FUNCTION 00404adc
00404adc ff258cf24000             jmp dword ptr [0x40f28c]

; FUNCTION 00404ae4
00404ae4 ff2588f24000             jmp dword ptr [0x40f288]

; FUNCTION 00404aec
00404aec ff2584f24000             jmp dword ptr [0x40f284]

; FUNCTION 00404af4
00404af4 ff2580f24000             jmp dword ptr [0x40f280]

; FUNCTION 00404afc
00404afc ff257cf24000             jmp dword ptr [0x40f27c]

; FUNCTION 00404b04
00404b04 ff2578f24000             jmp dword ptr [0x40f278]

; FUNCTION 00404b0c
00404b0c ff2574f24000             jmp dword ptr [0x40f274]

; FUNCTION 00404b14
00404b14 ff2570f24000             jmp dword ptr [0x40f270]

; FUNCTION 00404b1c
00404b1c ff256cf24000             jmp dword ptr [0x40f26c]

; FUNCTION 00404b24
00404b24 ff2568f24000             jmp dword ptr [0x40f268]

; FUNCTION 00404b2c
00404b2c ff2564f24000             jmp dword ptr [0x40f264]

; FUNCTION 00404b34
00404b34 ff2560f24000             jmp dword ptr [0x40f260]

; FUNCTION 00404b3c
00404b3c ff255cf24000             jmp dword ptr [0x40f25c]

; FUNCTION 00404b44
00404b44 ff2558f24000             jmp dword ptr [0x40f258]

; FUNCTION 00404b4c
00404b4c ff2554f24000             jmp dword ptr [0x40f254]

; FUNCTION 00404b54
00404b54 ff2550f24000             jmp dword ptr [0x40f250]

; FUNCTION 00404b5c
00404b5c ff254cf24000             jmp dword ptr [0x40f24c]

; FUNCTION 00404b64
00404b64 ff2548f24000             jmp dword ptr [0x40f248]

; FUNCTION 00404b6c
00404b6c ff2544f24000             jmp dword ptr [0x40f244]

; FUNCTION 00404b74
00404b74 ff2540f24000             jmp dword ptr [0x40f240]

; FUNCTION 00404b7c
00404b7c ff253cf24000             jmp dword ptr [0x40f23c]

; FUNCTION 00404b84
00404b84 ff2538f24000             jmp dword ptr [0x40f238]

; FUNCTION 00404b8c
00404b8c ff2534f24000             jmp dword ptr [0x40f234]

; FUNCTION 00404b94
00404b94 ff2530f24000             jmp dword ptr [0x40f230]

; FUNCTION 00404b9c
00404b9c ff252cf24000             jmp dword ptr [0x40f22c]

; FUNCTION 00404ba4
00404ba4 ff2528f24000             jmp dword ptr [0x40f228]

; FUNCTION 00404bac
00404bac ff2524f24000             jmp dword ptr [0x40f224]

; FUNCTION 00404bb4
00404bb4 ff2520f24000             jmp dword ptr [0x40f220]

; FUNCTION 00404bbc
00404bbc ff251cf24000             jmp dword ptr [0x40f21c]

; FUNCTION 00404bc4
00404bc4 ff2518f24000             jmp dword ptr [0x40f218]

; FUNCTION 00404bcc
00404bcc ff2514f24000             jmp dword ptr [0x40f214]

; FUNCTION 00404bd4
00404bd4 ff2510f24000             jmp dword ptr [0x40f210]

; FUNCTION 00404bdc
00404bdc ff250cf24000             jmp dword ptr [0x40f20c]

; FUNCTION 00404be4
00404be4 ff2508f24000             jmp dword ptr [0x40f208]

; FUNCTION 00404bec
00404bec ff2504f24000             jmp dword ptr [0x40f204]

; FUNCTION 00404bf4
00404bf4 ff2500f24000             jmp dword ptr [0x40f200]

; FUNCTION 00404bfc
00404bfc ff25fcf14000             jmp dword ptr [0x40f1fc]

; FUNCTION 00404c04
00404c04 ff25f8f14000             jmp dword ptr [0x40f1f8]

; FUNCTION 00404c0c
00404c0c ff25f4f14000             jmp dword ptr [0x40f1f4]

; FUNCTION 00404c14
00404c14 ff25f0f14000             jmp dword ptr [0x40f1f0]

; FUNCTION 00404c1c
00404c1c ff25f0f24000             jmp dword ptr [0x40f2f0]

; FUNCTION 00404c24
00404c24 ff25ecf24000             jmp dword ptr [0x40f2ec]

; FUNCTION 00404c2c
00404c2c ff25e8f24000             jmp dword ptr [0x40f2e8]

; FUNCTION 00404c34
00404c34 ff25e4f24000             jmp dword ptr [0x40f2e4]

; FUNCTION 00404c3c
00404c3c ff25e0f24000             jmp dword ptr [0x40f2e0]

; FUNCTION 00404c44
00404c44 ff25dcf24000             jmp dword ptr [0x40f2dc]

; FUNCTION 00404c4c
00404c4c ff25d8f24000             jmp dword ptr [0x40f2d8]

; FUNCTION 00404c54
00404c54 ff25d4f24000             jmp dword ptr [0x40f2d4]

; FUNCTION 00404c5c
00404c5c ff25d0f24000             jmp dword ptr [0x40f2d0]

; FUNCTION 00404c64
00404c64 ff25ccf24000             jmp dword ptr [0x40f2cc]

; FUNCTION 00404c6c
00404c6c ff25c8f24000             jmp dword ptr [0x40f2c8]

; FUNCTION 00404c74
00404c74 ff25b0f34000             jmp dword ptr [0x40f3b0]

; FUNCTION 00404c7c
00404c7c ff25acf34000             jmp dword ptr [0x40f3ac]

; FUNCTION 00404c84
00404c84 ff25b8f34000             jmp dword ptr [0x40f3b8]

; FUNCTION 00404c8c
00404c8c ff25b4f34000             jmp dword ptr [0x40f3b4]

; FUNCTION 00404c94
00404c94 ff25a8f34000             jmp dword ptr [0x40f3a8]

; FUNCTION 00404c9c
00404c9c ff25a4f34000             jmp dword ptr [0x40f3a4]

; FUNCTION 00404ca4
00404ca4 ff25a0f34000             jmp dword ptr [0x40f3a0]

; FUNCTION 00404cac
00404cac ff259cf34000             jmp dword ptr [0x40f39c]

; FUNCTION 00404cb4
00404cb4 ff2598f34000             jmp dword ptr [0x40f398]

; FUNCTION 00404cbc
00404cbc ff2594f34000             jmp dword ptr [0x40f394]

; FUNCTION 00404cc4
00404cc4 ff2590f34000             jmp dword ptr [0x40f390]

; FUNCTION 00404ccc
00404ccc ff258cf34000             jmp dword ptr [0x40f38c]

; FUNCTION 00404cd4
00404cd4 ff2588f34000             jmp dword ptr [0x40f388]

; FUNCTION 00404cdc
00404cdc ff2584f34000             jmp dword ptr [0x40f384]

; FUNCTION 00404ce4
00404ce4 ff2580f34000             jmp dword ptr [0x40f380]

; FUNCTION 00404cec
00404cec ff257cf34000             jmp dword ptr [0x40f37c]

; FUNCTION 00404cf4
00404cf4 ff2578f34000             jmp dword ptr [0x40f378]

; FUNCTION 00404cfc
00404cfc ff2574f34000             jmp dword ptr [0x40f374]

; FUNCTION 00404d04
00404d04 ff2570f34000             jmp dword ptr [0x40f370]

; FUNCTION 00404d0c
00404d0c ff256cf34000             jmp dword ptr [0x40f36c]

; FUNCTION 00404d14
00404d14 ff2568f34000             jmp dword ptr [0x40f368]

; FUNCTION 00404d1c
00404d1c ff2564f34000             jmp dword ptr [0x40f364]

; FUNCTION 00404d24
00404d24 ff2560f34000             jmp dword ptr [0x40f360]

; FUNCTION 00404d2c
00404d2c ff255cf34000             jmp dword ptr [0x40f35c]

; FUNCTION 00404d34
00404d34 ff2558f34000             jmp dword ptr [0x40f358]

; FUNCTION 00404d3c
00404d3c ff2554f34000             jmp dword ptr [0x40f354]

; FUNCTION 00404d44
00404d44 ff2550f34000             jmp dword ptr [0x40f350]

; FUNCTION 00404d4c
00404d4c ff254cf34000             jmp dword ptr [0x40f34c]

; FUNCTION 00404d54
00404d54 ff2548f34000             jmp dword ptr [0x40f348]

; FUNCTION 00404d5c
00404d5c ff2544f34000             jmp dword ptr [0x40f344]

; FUNCTION 00404d64
00404d64 ff2540f34000             jmp dword ptr [0x40f340]

; FUNCTION 00404d6c
00404d6c ff253cf34000             jmp dword ptr [0x40f33c]

; FUNCTION 00404d74
00404d74 ff2538f34000             jmp dword ptr [0x40f338]

; FUNCTION 00404d7c
00404d7c ff2534f34000             jmp dword ptr [0x40f334]

; FUNCTION 00404d84
00404d84 ff2530f34000             jmp dword ptr [0x40f330]

; FUNCTION 00404d8c
00404d8c ff252cf34000             jmp dword ptr [0x40f32c]

; FUNCTION 00404d94
00404d94 ff2528f34000             jmp dword ptr [0x40f328]

; FUNCTION 00404d9c
00404d9c ff2524f34000             jmp dword ptr [0x40f324]

; FUNCTION 00404da4
00404da4 ff2520f34000             jmp dword ptr [0x40f320]

; FUNCTION 00404dac
00404dac ff251cf34000             jmp dword ptr [0x40f31c]

; FUNCTION 00404db4
00404db4 ff2518f34000             jmp dword ptr [0x40f318]

; FUNCTION 00404dbc
00404dbc ff2514f34000             jmp dword ptr [0x40f314]

; FUNCTION 00404dc4
00404dc4 ff2510f34000             jmp dword ptr [0x40f310]

; FUNCTION 00404dcc
00404dcc ff250cf34000             jmp dword ptr [0x40f30c]

; FUNCTION 00404dd4
00404dd4 ff2508f34000             jmp dword ptr [0x40f308]

; FUNCTION 00404ddc
00404ddc ff2504f34000             jmp dword ptr [0x40f304]

; FUNCTION 00404de4
00404de4 ff2500f34000             jmp dword ptr [0x40f300]

; FUNCTION 00404dec
00404dec ff25fcf24000             jmp dword ptr [0x40f2fc]

; FUNCTION 00404df4
00404df4 ff25f8f24000             jmp dword ptr [0x40f2f8]

; FUNCTION 0040588a
0040588a 24df                     and al, 0xdf
0040588c 88c1                     mov cl, al
0040588e b801000000               mov eax, 1
00405893 8b5df8                   mov ebx, dword ptr [ebp - 8]
00405896 3b5d08                   cmp ebx, dword ptr [ebp + 8]
00405899 7750                     ja 0x4058eb
0040589b ff45f8                   inc dword ptr [ebp - 8]
0040589e 8b750c                   mov esi, dword ptr [ebp + 0xc]
004058a1 8d34de                   lea esi, [esi + ebx*8]
004058a4 8b06                     mov eax, dword ptr [esi]
004058a6 0fb65e04                 movzx ebx, byte ptr [esi + 4]
004058aa ff249db1584000           jmp dword ptr [ebx*4 + 0x4058b1]
004058e9 31c0                     xor eax, eax
004058eb 8b55f0                   mov edx, dword ptr [ebp - 0x10]
004058ee 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
004058f1 29d1                     sub ecx, edx
004058f3 e80cfeffff               call 0x405704
004058f8 80f944                   cmp cl, 0x44
004058fb 7411                     je 0x40590e
004058fd 80f955                   cmp cl, 0x55
00405900 741e                     je 0x405920
00405902 80f958                   cmp cl, 0x58
00405905 75e2                     jne 0x4058e9
00405907 b910000000               mov ecx, 0x10
0040590c eb17                     jmp 0x405925
0040590e 09c0                     or eax, eax
00405910 790e                     jns 0x405920
00405912 f7d8                     neg eax
00405914 e807000000               call 0x405920
00405919 b02d                     mov al, 0x2d
0040591b 41                       inc ecx
0040591c 4e                       dec esi
0040591d 8806                     mov byte ptr [esi], al
0040591f c3                       ret 
0040595b 80f953                   cmp cl, 0x53
0040595e 7589                     jne 0x4058e9
00405960 b901000000               mov ecx, 1
00405965 c3                       ret 
00405966 80f953                   cmp cl, 0x53
00405969 0f857affffff             jne 0x4058e9
0040596f 66833801                 cmp word ptr [eax], 1
00405973 760f                     jbe 0x405984
00405975 89c2                     mov edx, eax
00405977 8d45f4                   lea eax, [ebp - 0xc]
0040597a e8c9fdffff               call 0x405748
0040597f 8b75f4                   mov esi, dword ptr [ebp - 0xc]
00405982 eb1f                     jmp 0x4059a3
00405984 31c9                     xor ecx, ecx
00405986 c3                       ret 
00405987 80f953                   cmp cl, 0x53
0040598a 0f8559ffffff             jne 0x4058e9
00405990 89c6                     mov esi, eax
00405992 ac                       lodsb al, byte ptr [esi]
00405993 0fb6c8                   movzx ecx, al
00405996 eb12                     jmp 0x4059aa
00405998 80f953                   cmp cl, 0x53
0040599b 0f8548ffffff             jne 0x4058e9
004059a1 89c6                     mov esi, eax
004059a3 09f6                     or esi, esi
004059a5 74dd                     je 0x405984
004059a7 8b4efc                   mov ecx, dword ptr [esi - 4]
004059aa 3b4de4                   cmp ecx, dword ptr [ebp - 0x1c]
004059ad 7701                     ja 0x4059b0
004059af c3                       ret 
004059b0 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
004059b3 c3                       ret 
004059b4 80f953                   cmp cl, 0x53
004059b7 0f852cffffff             jne 0x4058e9
004059bd 89c6                     mov esi, eax
004059bf 57                       push edi
004059c0 89c7                     mov edi, eax
004059c2 30c0                     xor al, al
004059c4 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
004059c7 e305                     jecxz 0x4059ce
004059c9 f2ae                     repne scasb al, byte ptr es:[edi]
004059cb 7501                     jne 0x4059ce
004059cd 4f                       dec edi
004059ce 89f9                     mov ecx, edi
004059d0 29f1                     sub ecx, esi
004059d2 5f                       pop edi
004059d3 c3                       ret 
004059d4 80f950                   cmp cl, 0x50
004059d7 0f850cffffff             jne 0x4058e9
004059dd c745e408000000           mov dword ptr [ebp - 0x1c], 8
004059e4 b910000000               mov ecx, 0x10
004059e9 e937ffffff               jmp 0x405925
004059ee b701                     mov bh, 1
004059f0 eb02                     jmp 0x4059f4
004059f2 b700                     mov bh, 0
004059f4 89c6                     mov esi, eax
004059f6 b300                     mov bl, 0
004059f8 80f947                   cmp cl, 0x47
004059fb 743f                     je 0x405a3c
004059fd b301                     mov bl, 1
004059ff 80f945                   cmp cl, 0x45
00405a02 7438                     je 0x405a3c
00405a04 b302                     mov bl, 2
00405a06 80f946                   cmp cl, 0x46
00405a09 7412                     je 0x405a1d
00405a0b b303                     mov bl, 3
00405a0d 80f94e                   cmp cl, 0x4e
00405a10 740b                     je 0x405a1d
00405a12 80f94d                   cmp cl, 0x4d
00405a15 0f85cefeffff             jne 0x4058e9
00405a1b b304                     mov bl, 4
00405a1d b812000000               mov eax, 0x12
00405a22 8b55e4                   mov edx, dword ptr [ebp - 0x1c]
00405a25 39c2                     cmp edx, eax
00405a27 7625                     jbe 0x405a4e
00405a29 ba02000000               mov edx, 2
00405a2e 80f94d                   cmp cl, 0x4d
00405a31 751b                     jne 0x405a4e
00405a33 0fb6159ce44000           movzx edx, byte ptr [0x40e49c]
00405a3a eb12                     jmp 0x405a4e
00405a3c 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
00405a3f ba03000000               mov edx, 3
00405a44 83f812                   cmp eax, 0x12
00405a47 7605                     jbe 0x405a4e
00405a49 b80f000000               mov eax, 0xf
00405a4e 53                       push ebx
00405a4f 50                       push eax
00405a50 52                       push edx
00405a51 8d45b8                   lea eax, [ebp - 0x48]
00405a54 89f2                     mov edx, esi
00405a56 0fb6cf                   movzx ecx, bh
00405a59 e8100c0000               call 0x40666e
00405a5e 89c1                     mov ecx, eax
00405a60 8d75b8                   lea esi, [ebp - 0x48]
00405a63 c3                       ret 

; FUNCTION 004065d8
004065d8 b987ff0000               mov ecx, 0xff87
004065dd b201                     mov dl, 1
004065df b8dc4e4000               mov eax, 0x404edc
004065e4 e887fcffff               call 0x406270
004065e9 a354e54000               mov dword ptr [0x40e554], eax
004065ee c70504e0400004644000     mov dword ptr [0x40e004], 0x406404
004065f8 c70500e04000c8654000     mov dword ptr [0x40e000], 0x4065c8
00406602 b8504e4000               mov eax, 0x404e50
00406607 a310e04000               mov dword ptr [0x40e010], eax
0040660c c70508e04000c0644000     mov dword ptr [0x40e008], 0x4064c0
00406616 c7050ce04000d4644000     mov dword ptr [0x40e00c], 0x4064d4
00406620 c3                       ret 

; FUNCTION 0040672f
0040672f e8f1ffffff               call 0x406725
00406734 0fbf4de4                 movsx ecx, word ptr [ebp - 0x1c]
00406738 33d2                     xor edx, edx
0040673a 3b4d0c                   cmp ecx, dword ptr [ebp + 0xc]
0040673d 7f1f                     jg 0x40675e
0040673f 83f9fd                   cmp ecx, -3
00406742 7c1a                     jl 0x40675e
00406744 0bc9                     or ecx, ecx
00406746 7f1c                     jg 0x406764
00406748 b030                     mov al, 0x30
0040674a aa                       stosb byte ptr es:[edi], al
0040674b 803e00                   cmp byte ptr [esi], 0
0040674e 7440                     je 0x406790
00406750 a09be44000               mov al, byte ptr [0x40e49b]
00406755 aa                       stosb byte ptr es:[edi], al
00406756 f7d9                     neg ecx
00406758 b030                     mov al, 0x30
0040675a f3aa                     rep stosb byte ptr es:[edi], al
0040675c eb1c                     jmp 0x40677a
0040675e b901000000               mov ecx, 1
00406763 42                       inc edx
00406764 ac                       lodsb al, byte ptr [esi]
00406765 0ac0                     or al, al
00406767 7419                     je 0x406782
00406769 aa                       stosb byte ptr es:[edi], al
0040676a e2f8                     loop 0x406764
0040676c ac                       lodsb al, byte ptr [esi]
0040676d 0ac0                     or al, al
0040676f 7415                     je 0x406786
00406771 8ae0                     mov ah, al
00406773 a09be44000               mov al, byte ptr [0x40e49b]
00406778 66ab                     stosw word ptr es:[edi], ax
0040677a ac                       lodsb al, byte ptr [esi]
0040677b 0ac0                     or al, al
0040677d 7407                     je 0x406786
0040677f aa                       stosb byte ptr es:[edi], al
00406780 ebf8                     jmp 0x40677a
00406782 b030                     mov al, 0x30
00406784 f3aa                     rep stosb byte ptr es:[edi], al
00406786 0bd2                     or edx, edx
00406788 7406                     je 0x406790
0040678a 33c0                     xor eax, eax
0040678c 33c9                     xor ecx, ecx
0040678e eb2b                     jmp 0x4067bb
00406790 c3                       ret 

; FUNCTION 00406f3c
00406f3c ff25c0f34000             jmp dword ptr [0x40f3c0]

; FUNCTION 004071ec
004071ec ff25ccf34000             jmp dword ptr [0x40f3cc]

; FUNCTION 004071f4
004071f4 ff25c8f34000             jmp dword ptr [0x40f3c8]

; FUNCTION 004071fc
004071fc ff25d8f34000             jmp dword ptr [0x40f3d8]

; FUNCTION 00407204
00407204 ff25d4f34000             jmp dword ptr [0x40f3d4]

; FUNCTION 00407214
00407214 ff25e0f34000             jmp dword ptr [0x40f3e0]

; FUNCTION 0040721c
0040721c ff25e8f34000             jmp dword ptr [0x40f3e8]

; FUNCTION 00409452
00409452 0000                     add byte ptr [eax], al

; FUNCTION 00409454
00409454 ff25f0f34000             jmp dword ptr [0x40f3f0]

; FUNCTION 0040a8bf
0040a8bf e9e883ffff               jmp 0x402cac

; FUNCTION 0040c8c9
0040c8c9 e9de63ffff               jmp 0x402cac

; FUNCTION 0040cb40
0040cb40 e96761ffff               jmp 0x402cac
