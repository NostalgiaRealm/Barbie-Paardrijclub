; FUNCTION 004028d0
004028d0 81ec0c010000             sub esp, 0x10c
004028d6 c744240000000000         mov dword ptr [esp], 0
004028de 53                       push ebx
004028df 56                       push esi
004028e0 57                       push edi
004028e1 55                       push ebp
004028e2 68c0614000               push 0x4061c0
004028e7 6a00                     push 0
004028e9 6a00                     push 0
004028eb ff1560924000             call dword ptr [0x409260]
004028f1 8bf8                     mov edi, eax
004028f3 85ff                     test edi, edi
004028f5 0f8444020000             je 0x402b3f
004028fb ff155c924000             call dword ptr [0x40925c]
00402901 3db7000000               cmp eax, 0xb7
00402906 0f8433020000             je 0x402b3f
0040290c 8bb42420010000           mov esi, dword ptr [esp + 0x120]
00402913 6804010000               push 0x104
00402918 8d44241c                 lea eax, [esp + 0x1c]
0040291c 893528704000             mov dword ptr [0x407028], esi
00402922 50                       push eax
00402923 56                       push esi
00402924 ff1550924000             call dword ptr [0x409250]
0040292a 8d4c2418                 lea ecx, [esp + 0x18]
0040292e 51                       push ecx
0040292f ff1588924000             call dword ptr [0x409288]
00402935 8bd8                     mov ebx, eax
00402937 85db                     test ebx, ebx
00402939 7e12                     jle 0x40294d
0040293b b85c000000               mov eax, 0x5c
00402940 8a4c1c18                 mov cl, byte ptr [esp + ebx + 0x18]
00402944 3ac8                     cmp cl, al
00402946 7405                     je 0x40294d
00402948 4b                       dec ebx
00402949 85db                     test ebx, ebx
0040294b 7ff3                     jg 0x402940
0040294d 8d442418                 lea eax, [esp + 0x18]
00402951 50                       push eax
00402952 6830704000               push 0x407030
00402957 ff1564924000             call dword ptr [0x409264]
0040295d 6830704000               push 0x407030
00402962 ff1588924000             call dword ptr [0x409288]
00402968 8a882f704000             mov cl, byte ptr [eax + 0x40702f]
0040296e 80f95c                   cmp cl, 0x5c
00402971 7410                     je 0x402983
00402973 b95c000000               mov ecx, 0x5c
00402978 8a902e704000             mov dl, byte ptr [eax + 0x40702e]
0040297e 48                       dec eax
0040297f 3ad1                     cmp dl, cl
00402981 75f5                     jne 0x402978
00402983 c6803070400000           mov byte ptr [eax + 0x407030], 0
0040298a 6801800000               push 0x8001
0040298f ff1544924000             call dword ptr [0x409244]
00402995 89442414                 mov dword ptr [esp + 0x14], eax
00402999 68b4614000               push 0x4061b4
0040299e 8d441c1c                 lea eax, [esp + ebx + 0x1c]
004029a2 50                       push eax
004029a3 ff1564924000             call dword ptr [0x409264]
004029a9 8d442418                 lea eax, [esp + 0x18]
004029ad 50                       push eax
004029ae ff1570924000             call dword ptr [0x409270]
004029b4 8be8                     mov ebp, eax
004029b6 85ed                     test ebp, ebp
004029b8 7574                     jne 0x402a2e
004029ba 8d441c18                 lea eax, [esp + ebx + 0x18]
004029be 68a8614000               push 0x4061a8
004029c3 50                       push eax
004029c4 ff1564924000             call dword ptr [0x409264]
004029ca 8d442418                 lea eax, [esp + 0x18]
004029ce 50                       push eax
004029cf ff157c924000             call dword ptr [0x40927c]
004029d5 8d441c18                 lea eax, [esp + ebx + 0x18]
004029d9 6894614000               push 0x406194
004029de 50                       push eax
004029df ff1564924000             call dword ptr [0x409264]
004029e5 8d442418                 lea eax, [esp + 0x18]
004029e9 50                       push eax
004029ea ff1570924000             call dword ptr [0x409270]
004029f0 8be8                     mov ebp, eax
004029f2 85ed                     test ebp, ebp
004029f4 7538                     jne 0x402a2e
004029f6 8d441c18                 lea eax, [esp + ebx + 0x18]
004029fa 6890614000               push 0x406190
004029ff 50                       push eax
00402a00 ff1564924000             call dword ptr [0x409264]
00402a06 8d442418                 lea eax, [esp + 0x18]
00402a0a 50                       push eax
00402a0b ff157c924000             call dword ptr [0x40927c]
00402a11 8d441c18                 lea eax, [esp + ebx + 0x18]
00402a15 6880614000               push 0x406180
00402a1a 50                       push eax
00402a1b ff1564924000             call dword ptr [0x409264]
00402a21 8d442418                 lea eax, [esp + 0x18]
00402a25 50                       push eax
00402a26 ff1570924000             call dword ptr [0x409270]
00402a2c 8be8                     mov ebp, eax
00402a2e 8b442414                 mov eax, dword ptr [esp + 0x14]
00402a32 50                       push eax
00402a33 ff1544924000             call dword ptr [0x409244]
00402a39 85ed                     test ebp, ebp
00402a3b 742b                     je 0x402a68
00402a3d 6870614000               push 0x406170
00402a42 8b1d74924000             mov ebx, dword ptr [0x409274]
00402a48 55                       push ebp
00402a49 ffd3                     call ebx
00402a4b 6858614000               push 0x406158
00402a50 a344714000               mov dword ptr [0x407144], eax
00402a55 55                       push ebp
00402a56 ffd3                     call ebx
00402a58 a334714000               mov dword ptr [0x407134], eax
00402a5d 85c0                     test eax, eax
00402a5f 7407                     je 0x402a68
00402a61 6800104000               push 0x401000
00402a66 ffd0                     call eax
00402a68 8b9c2428010000           mov ebx, dword ptr [esp + 0x128]
00402a6f 85db                     test ebx, ebx
00402a71 0f8495000000             je 0x402b0c
00402a77 8a03                     mov al, byte ptr [ebx]
00402a79 84c0                     test al, al
00402a7b 0f848b000000             je 0x402b0c
00402a81 85ed                     test ebp, ebp
00402a83 744e                     je 0x402ad3
00402a85 6850614000               push 0x406150
00402a8a 53                       push ebx
00402a8b ff1584924000             call dword ptr [0x409284]
00402a91 85c0                     test eax, eax
00402a93 7515                     jne 0x402aaa
00402a95 6818000100               push 0x10018
00402a9a 6a00                     push 0
00402a9c e84ff1ffff               call 0x401bf0
00402aa1 89442418                 mov dword ptr [esp + 0x18], eax
00402aa5 83c408                   add esp, 8
00402aa8 eb7d                     jmp 0x402b27
00402aaa 85ed                     test ebp, ebp
00402aac 7454                     je 0x402b02
00402aae 6844614000               push 0x406144
00402ab3 53                       push ebx
00402ab4 ff1584924000             call dword ptr [0x409284]
00402aba 85c0                     test eax, eax
00402abc 7515                     jne 0x402ad3
00402abe 6898000100               push 0x10098
00402ac3 6a00                     push 0
00402ac5 e826f1ffff               call 0x401bf0
00402aca 89442418                 mov dword ptr [esp + 0x18], eax
00402ace 83c408                   add esp, 8
00402ad1 eb54                     jmp 0x402b27
00402ad3 85ed                     test ebp, ebp
00402ad5 742b                     je 0x402b02
00402ad7 683c614000               push 0x40613c
00402adc 53                       push ebx
00402add ff1584924000             call dword ptr [0x409284]
00402ae3 85c0                     test eax, eax
00402ae5 751b                     jne 0x402b02
00402ae7 6a00                     push 0
00402ae9 68901c4000               push 0x401c90
00402aee 6a00                     push 0
00402af0 68d0070000               push 0x7d0
00402af5 56                       push esi
00402af6 ff1548934000             call dword ptr [0x409348]
00402afc 89442410                 mov dword ptr [esp + 0x10], eax
00402b00 eb25                     jmp 0x402b27
00402b02 c7442410ffffffff         mov dword ptr [esp + 0x10], 0xffffffff
00402b0a eb1b                     jmp 0x402b27
00402b0c ff1530924000             call dword ptr [0x409230]
00402b12 6a00                     push 0
00402b14 68c0244000               push 0x4024c0
00402b19 6a00                     push 0
00402b1b 68e8030000               push 0x3e8
00402b20 56                       push esi
00402b21 ff1548934000             call dword ptr [0x409348]
00402b27 85ed                     test ebp, ebp
00402b29 7407                     je 0x402b32
00402b2b 55                       push ebp
00402b2c ff156c924000             call dword ptr [0x40926c]
00402b32 57                       push edi
00402b33 ff1548924000             call dword ptr [0x409248]
00402b39 8b442410                 mov eax, dword ptr [esp + 0x10]
00402b3d eb0c                     jmp 0x402b4b
00402b3f 57                       push edi
00402b40 ff1548924000             call dword ptr [0x409248]
00402b46 b8ffffffff               mov eax, 0xffffffff
00402b4b 5d                       pop ebp
00402b4c 5f                       pop edi
00402b4d 5e                       pop esi
00402b4e 5b                       pop ebx
00402b4f 81c40c010000             add esp, 0x10c
00402b55 c21000                   ret 0x10

; FUNCTION 00402bb0
00402bb0 64a100000000             mov eax, dword ptr fs:[0]
00402bb6 55                       push ebp
00402bb7 8bec                     mov ebp, esp
00402bb9 6aff                     push -1
00402bbb 6800504000               push 0x405000
00402bc0 68403d4000               push 0x403d40
00402bc5 50                       push eax
00402bc6 64892500000000           mov dword ptr fs:[0], esp
00402bcd 83ec60                   sub esp, 0x60
00402bd0 53                       push ebx
00402bd1 56                       push esi
00402bd2 57                       push edi
00402bd3 8965e8                   mov dword ptr [ebp - 0x18], esp
00402bd6 ff15f8924000             call dword ptr [0x4092f8]
00402bdc a354634000               mov dword ptr [0x406354], eax
00402be1 33c0                     xor eax, eax
00402be3 a055634000               mov al, byte ptr [0x406355]
00402be8 a360634000               mov dword ptr [0x406360], eax
00402bed a154634000               mov eax, dword ptr [0x406354]
00402bf2 c12d5463400010           shr dword ptr [0x406354], 0x10
00402bf9 25ff000000               and eax, 0xff
00402bfe a35c634000               mov dword ptr [0x40635c], eax
00402c03 c1e008                   shl eax, 8
00402c06 030560634000             add eax, dword ptr [0x406360]
00402c0c a358634000               mov dword ptr [0x406358], eax
00402c11 e80a110000               call 0x403d20
00402c16 e815100000               call 0x403c30
00402c1b 85c0                     test eax, eax
00402c1d 750a                     jne 0x402c29
00402c1f 6a10                     push 0x10
00402c21 e82a010000               call 0x402d50
00402c26 83c404                   add esp, 4
00402c29 c745fc00000000           mov dword ptr [ebp - 4], 0
00402c30 e81b0e0000               call 0x403a50
00402c35 e8060e0000               call 0x403a40
00402c3a ff15f4924000             call dword ptr [0x4092f4]
00402c40 a3ec834000               mov dword ptr [0x4083ec], eax
00402c45 e846090000               call 0x403590
00402c4a a3d0614000               mov dword ptr [0x4061d0], eax
00402c4f 85c0                     test eax, eax
00402c51 7409                     je 0x402c5c
00402c53 833dec83400000           cmp dword ptr [0x4083ec], 0
00402c5a 750a                     jne 0x402c66
00402c5c 6aff                     push -1
00402c5e e8ed010000               call 0x402e50
00402c63 83c404                   add esp, 4
00402c66 e8a5060000               call 0x403310
00402c6b e8c0050000               call 0x403230
00402c70 e8ab010000               call 0x402e20
00402c75 8b35ec834000             mov esi, dword ptr [0x4083ec]
00402c7b 8a06                     mov al, byte ptr [esi]
00402c7d 3c22                     cmp al, 0x22
00402c7f 740c                     je 0x402c8d
00402c81 3c20                     cmp al, 0x20
00402c83 7635                     jbe 0x402cba
00402c85 46                       inc esi
00402c86 803e20                   cmp byte ptr [esi], 0x20
00402c89 77fa                     ja 0x402c85
00402c8b eb2d                     jmp 0x402cba
00402c8d 46                       inc esi
00402c8e 803e22                   cmp byte ptr [esi], 0x22
00402c91 7426                     je 0x402cb9
00402c93 8a5dd8                   mov bl, byte ptr [ebp - 0x28]
00402c96 8a1e                     mov bl, byte ptr [esi]
00402c98 84db                     test bl, bl
00402c9a 7418                     je 0x402cb4
00402c9c 33c0                     xor eax, eax
00402c9e 8ac3                     mov al, bl
00402ca0 50                       push eax
00402ca1 e82a050000               call 0x4031d0
00402ca6 83c404                   add esp, 4
00402ca9 85c0                     test eax, eax
00402cab 7401                     je 0x402cae
00402cad 46                       inc esi
00402cae 46                       inc esi
00402caf 803e22                   cmp byte ptr [esi], 0x22
00402cb2 75e2                     jne 0x402c96
00402cb4 803e22                   cmp byte ptr [esi], 0x22
00402cb7 7501                     jne 0x402cba
00402cb9 46                       inc esi
00402cba 803e00                   cmp byte ptr [esi], 0
00402cbd 740b                     je 0x402cca
00402cbf 803e20                   cmp byte ptr [esi], 0x20
00402cc2 7706                     ja 0x402cca
00402cc4 46                       inc esi
00402cc5 803e00                   cmp byte ptr [esi], 0
00402cc8 75f5                     jne 0x402cbf
00402cca c745bc00000000           mov dword ptr [ebp - 0x44], 0
00402cd1 8d4590                   lea eax, [ebp - 0x70]
00402cd4 50                       push eax
00402cd5 ff15f0924000             call dword ptr [0x4092f0]
00402cdb f645bc01                 test byte ptr [ebp - 0x44], 1
00402cdf b80a000000               mov eax, 0xa
00402ce4 7408                     je 0x402cee
00402ce6 8b45c0                   mov eax, dword ptr [ebp - 0x40]
00402ce9 25ffff0000               and eax, 0xffff
00402cee 50                       push eax
00402cef 56                       push esi
00402cf0 6a00                     push 0
00402cf2 6a00                     push 0
00402cf4 ff158c924000             call dword ptr [0x40928c]
00402cfa 50                       push eax
00402cfb e8d0fbffff               call 0x4028d0
00402d00 50                       push eax
00402d01 e84a010000               call 0x402e50
00402d06 eb27                     jmp 0x402d2f

; FUNCTION 00402d23
00402d23 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00402d26 8b45e0                   mov eax, dword ptr [ebp - 0x20]
00402d29 50                       push eax
00402d2a e841010000               call 0x402e70
00402d2f 83c404                   add esp, 4
00402d32 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00402d39 8b45f0                   mov eax, dword ptr [ebp - 0x10]
00402d3c 5f                       pop edi
00402d3d 64a300000000             mov dword ptr fs:[0], eax
00402d43 5e                       pop esi
00402d44 5b                       pop ebx
00402d45 8be5                     mov esp, ebp
00402d47 5d                       pop ebp
00402d48 c3                       ret 

; FUNCTION 00402e90
00402e90 53                       push ebx
00402e91 56                       push esi
00402e92 e889000000               call 0x402f20
00402e97 c7058c63400001000000     mov dword ptr [0x40638c], 1
00402ea1 837c241000               cmp dword ptr [esp + 0x10], 0
00402ea6 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
00402eaa 881d88634000             mov byte ptr [0x406388], bl
00402eb0 753f                     jne 0x402ef1
00402eb2 833de883400000           cmp dword ptr [0x4083e8], 0
00402eb9 7424                     je 0x402edf
00402ebb 8b35e0834000             mov esi, dword ptr [0x4083e0]
00402ec1 83ee04                   sub esi, 4
00402ec4 3b35e8834000             cmp esi, dword ptr [0x4083e8]
00402eca 7213                     jb 0x402edf
00402ecc 8b06                     mov eax, dword ptr [esi]
00402ece 85c0                     test eax, eax
00402ed0 7402                     je 0x402ed4
00402ed2 ffd0                     call eax
00402ed4 83ee04                   sub esi, 4
00402ed7 3b35e8834000             cmp esi, dword ptr [0x4083e8]
00402edd 73ed                     jae 0x402ecc
00402edf 681c604000               push 0x40601c
00402ee4 6814604000               push 0x406014
00402ee9 e852000000               call 0x402f40
00402eee 83c408                   add esp, 8
00402ef1 6824604000               push 0x406024
00402ef6 6820604000               push 0x406020
00402efb e840000000               call 0x402f40
00402f00 83c408                   add esp, 8
00402f03 85db                     test ebx, ebx
00402f05 7408                     je 0x402f0f
00402f07 e824000000               call 0x402f30
00402f0c 5e                       pop esi
00402f0d 5b                       pop ebx
00402f0e c3                       ret 
00402f0f 8b44240c                 mov eax, dword ptr [esp + 0xc]
00402f13 50                       push eax
00402f14 ff1594924000             call dword ptr [0x409294]

; FUNCTION 00403230
00403230 83ec04                   sub esp, 4
00403233 8b15d0614000             mov edx, dword ptr [0x4061d0]
00403239 53                       push ebx
0040323a 56                       push esi
0040323b 57                       push edi
0040323c 33f6                     xor esi, esi
0040323e 55                       push ebp
0040323f 803a00                   cmp byte ptr [edx], 0
00403242 741a                     je 0x40325e
00403244 803a3d                   cmp byte ptr [edx], 0x3d
00403247 7401                     je 0x40324a
00403249 46                       inc esi
0040324a 8bfa                     mov edi, edx
0040324c b9ffffffff               mov ecx, 0xffffffff
00403251 2bc0                     sub eax, eax
00403253 f2ae                     repne scasb al, byte ptr es:[edi]
00403255 f7d1                     not ecx
00403257 03d1                     add edx, ecx
00403259 803a00                   cmp byte ptr [edx], 0
0040325c 75e6                     jne 0x403244
0040325e 8d04b504000000           lea eax, [esi*4 + 4]
00403265 50                       push eax
00403266 e8a50f0000               call 0x404210
0040326b a370634000               mov dword ptr [0x406370], eax
00403270 83c404                   add esp, 4
00403273 8bd8                     mov ebx, eax
00403275 85db                     test ebx, ebx
00403277 750a                     jne 0x403283
00403279 6a09                     push 9
0040327b e8d0faffff               call 0x402d50
00403280 83c404                   add esp, 4
00403283 8b2dd0614000             mov ebp, dword ptr [0x4061d0]
00403289 8bc5                     mov eax, ebp
0040328b 807d0000                 cmp byte ptr [ebp], 0
0040328f 745e                     je 0x4032ef
00403291 8bfd                     mov edi, ebp
00403293 b9ffffffff               mov ecx, 0xffffffff
00403298 2bc0                     sub eax, eax
0040329a f2ae                     repne scasb al, byte ptr es:[edi]
0040329c f7d1                     not ecx
0040329e 894c2410                 mov dword ptr [esp + 0x10], ecx
004032a2 807d003d                 cmp byte ptr [ebp], 0x3d
004032a6 743d                     je 0x4032e5
004032a8 51                       push ecx
004032a9 e8620f0000               call 0x404210
004032ae 83c404                   add esp, 4
004032b1 8903                     mov dword ptr [ebx], eax
004032b3 85c0                     test eax, eax
004032b5 750a                     jne 0x4032c1
004032b7 6a09                     push 9
004032b9 e892faffff               call 0x402d50
004032be 83c404                   add esp, 4
004032c1 8bfd                     mov edi, ebp
004032c3 b9ffffffff               mov ecx, 0xffffffff
004032c8 2bc0                     sub eax, eax
004032ca f2ae                     repne scasb al, byte ptr es:[edi]
004032cc f7d1                     not ecx
004032ce 2bf9                     sub edi, ecx
004032d0 8bc1                     mov eax, ecx
004032d2 c1e902                   shr ecx, 2
004032d5 8bf7                     mov esi, edi
004032d7 8b3b                     mov edi, dword ptr [ebx]
004032d9 83c304                   add ebx, 4
004032dc f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004032de 8bc8                     mov ecx, eax
004032e0 83e103                   and ecx, 3
004032e3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004032e5 036c2410                 add ebp, dword ptr [esp + 0x10]
004032e9 807d0000                 cmp byte ptr [ebp], 0
004032ed 75a2                     jne 0x403291
004032ef a1d0614000               mov eax, dword ptr [0x4061d0]
004032f4 50                       push eax
004032f5 e8f60e0000               call 0x4041f0
004032fa 83c404                   add esp, 4
004032fd c70300000000             mov dword ptr [ebx], 0
00403303 5d                       pop ebp
00403304 5f                       pop edi
00403305 5e                       pop esi
00403306 5b                       pop ebx
00403307 83c404                   add esp, 4
0040330a c3                       ret 

; FUNCTION 00403310
00403310 83ec08                   sub esp, 8
00403313 56                       push esi
00403314 57                       push edi
00403315 6804010000               push 0x104
0040331a be50714000               mov esi, 0x407150
0040331f 56                       push esi
00403320 6a00                     push 0
00403322 ff1550924000             call dword ptr [0x409250]
00403328 a1ec834000               mov eax, dword ptr [0x4083ec]
0040332d 893580634000             mov dword ptr [0x406380], esi
00403333 803800                   cmp byte ptr [eax], 0
00403336 7406                     je 0x40333e
00403338 8b35ec834000             mov esi, dword ptr [0x4083ec]
0040333e 8d44240c                 lea eax, [esp + 0xc]
00403342 8d4c2408                 lea ecx, [esp + 8]
00403346 50                       push eax
00403347 51                       push ecx
00403348 6a00                     push 0
0040334a 6a00                     push 0
0040334c 56                       push esi
0040334d e85e000000               call 0x4033b0
00403352 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00403356 83c414                   add esp, 0x14
00403359 c1e002                   shl eax, 2
0040335c 0344240c                 add eax, dword ptr [esp + 0xc]
00403360 50                       push eax
00403361 e8aa0e0000               call 0x404210
00403366 83c404                   add esp, 4
00403369 8bf8                     mov edi, eax
0040336b 85ff                     test edi, edi
0040336d 750a                     jne 0x403379
0040336f 6a08                     push 8
00403371 e8daf9ffff               call 0x402d50
00403376 83c404                   add esp, 4
00403379 8d44240c                 lea eax, [esp + 0xc]
0040337d 8d4c2408                 lea ecx, [esp + 8]
00403381 8b542408                 mov edx, dword ptr [esp + 8]
00403385 50                       push eax
00403386 51                       push ecx
00403387 8d0497                   lea eax, [edi + edx*4]
0040338a 50                       push eax
0040338b 57                       push edi
0040338c 56                       push esi
0040338d e81e000000               call 0x4033b0
00403392 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00403396 83c414                   add esp, 0x14
00403399 48                       dec eax
0040339a 893d68634000             mov dword ptr [0x406368], edi
004033a0 5f                       pop edi
004033a1 a364634000               mov dword ptr [0x406364], eax
004033a6 5e                       pop esi
004033a7 83c408                   add esp, 8
004033aa c3                       ret 

; FUNCTION 00403730
00403730 83ec18                   sub esp, 0x18
00403733 53                       push ebx
00403734 56                       push esi
00403735 57                       push edi
00403736 55                       push ebp
00403737 6a19                     push 0x19
00403739 e842090000               call 0x404080
0040373e 8b442430                 mov eax, dword ptr [esp + 0x30]
00403742 83c404                   add esp, 4
00403745 50                       push eax
00403746 e815020000               call 0x403960
0040374b 83c404                   add esp, 4
0040374e 8be8                     mov ebp, eax
00403750 3b2d34654000             cmp ebp, dword ptr [0x406534]
00403756 7514                     jne 0x40376c
00403758 6a19                     push 0x19
0040375a e891090000               call 0x4040f0
0040375f 83c404                   add esp, 4
00403762 33c0                     xor eax, eax
00403764 5d                       pop ebp
00403765 5f                       pop edi
00403766 5e                       pop esi
00403767 5b                       pop ebx
00403768 83c418                   add esp, 0x18
0040376b c3                       ret 
0040376c 85ed                     test ebp, ebp
0040376e 7519                     jne 0x403789
00403770 e89b020000               call 0x403a10
00403775 6a19                     push 0x19
00403777 e874090000               call 0x4040f0
0040377c 83c404                   add esp, 4
0040377f 33c0                     xor eax, eax
00403781 5d                       pop ebp
00403782 5f                       pop edi
00403783 5e                       pop esi
00403784 5b                       pop ebx
00403785 83c418                   add esp, 0x18
00403788 c3                       ret 
00403789 c744241000000000         mov dword ptr [esp + 0x10], 0
00403791 b858654000               mov eax, 0x406558
00403796 3928                     cmp dword ptr [eax], ebp
00403798 0f849b000000             je 0x403839
0040379e 83c030                   add eax, 0x30
004037a1 ff442410                 inc dword ptr [esp + 0x10]
004037a5 3d48664000               cmp eax, 0x406648
004037aa 72ea                     jb 0x403796
004037ac 8d442414                 lea eax, [esp + 0x14]
004037b0 50                       push eax
004037b1 55                       push ebp
004037b2 ff1514934000             call dword ptr [0x409314]
004037b8 83f801                   cmp eax, 1
004037bb 0f8559010000             jne 0x40391a
004037c1 bf30644000               mov edi, 0x406430
004037c6 33c0                     xor eax, eax
004037c8 b940000000               mov ecx, 0x40
004037cd f3ab                     rep stosd dword ptr es:[edi], eax
004037cf aa                       stosb byte ptr es:[edi], al
004037d0 837c241401               cmp dword ptr [esp + 0x14], 1
004037d5 0f8610010000             jbe 0x4038eb
004037db 8d74241a                 lea esi, [esp + 0x1a]
004037df 3844241a                 cmp byte ptr [esp + 0x1a], al
004037e3 742c                     je 0x403811
004037e5 8a4601                   mov al, byte ptr [esi + 1]
004037e8 84c0                     test al, al
004037ea 7425                     je 0x403811
004037ec 33c9                     xor ecx, ecx
004037ee 33d2                     xor edx, edx
004037f0 8a0e                     mov cl, byte ptr [esi]
004037f2 8ad0                     mov dl, al
004037f4 3bd1                     cmp edx, ecx
004037f6 7211                     jb 0x403809
004037f8 80893164400004           or byte ptr [ecx + 0x406431], 4
004037ff 41                       inc ecx
00403800 33c0                     xor eax, eax
00403802 8a4601                   mov al, byte ptr [esi + 1]
00403805 3bc1                     cmp eax, ecx
00403807 73ef                     jae 0x4037f8
00403809 83c602                   add esi, 2
0040380c 803e00                   cmp byte ptr [esi], 0
0040380f 75d4                     jne 0x4037e5
00403811 b801000000               mov eax, 1
00403816 80883164400008           or byte ptr [eax + 0x406431], 8
0040381d 40                       inc eax
0040381e 3dff000000               cmp eax, 0xff
00403823 72f1                     jb 0x403816
00403825 55                       push ebp
00403826 892d34654000             mov dword ptr [0x406534], ebp
0040382c e87f010000               call 0x4039b0
00403831 83c404                   add esp, 4
00403834 e9b9000000               jmp 0x4038f2
00403839 bf30644000               mov edi, 0x406430
0040383e 33c0                     xor eax, eax
00403840 b940000000               mov ecx, 0x40
00403845 f3ab                     rep stosd dword ptr es:[edi], eax
00403847 aa                       stosb byte ptr es:[edi], al
00403848 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0040384c 8d1449                   lea edx, [ecx + ecx*2]
0040384f 8d3c5500000000           lea edi, [edx*2]
00403856 8d0c07                   lea ecx, [edi + eax]
00403859 8d34cd68654000           lea esi, [ecx*8 + 0x406568]
00403860 803e00                   cmp byte ptr [esi], 0
00403863 7431                     je 0x403896
00403865 8a4e01                   mov cl, byte ptr [esi + 1]
00403868 84c9                     test cl, cl
0040386a 742a                     je 0x403896
0040386c 33d2                     xor edx, edx
0040386e 33db                     xor ebx, ebx
00403870 8a16                     mov dl, byte ptr [esi]
00403872 8ad9                     mov bl, cl
00403874 3bda                     cmp ebx, edx
00403876 7216                     jb 0x40388e
00403878 8a8850654000             mov cl, byte ptr [eax + 0x406550]
0040387e 088a31644000             or byte ptr [edx + 0x406431], cl
00403884 42                       inc edx
00403885 33db                     xor ebx, ebx
00403887 8a5e01                   mov bl, byte ptr [esi + 1]
0040388a 3bda                     cmp ebx, edx
0040388c 73f0                     jae 0x40387e
0040388e 83c602                   add esi, 2
00403891 803e00                   cmp byte ptr [esi], 0
00403894 75cf                     jne 0x403865
00403896 40                       inc eax
00403897 83f804                   cmp eax, 4
0040389a 72ba                     jb 0x403856
0040389c 55                       push ebp
0040389d 892d34654000             mov dword ptr [0x406534], ebp
004038a3 e808010000               call 0x4039b0
004038a8 83c404                   add esp, 4
004038ab ba40654000               mov edx, 0x406540
004038b0 a338654000               mov dword ptr [0x406538], eax
004038b5 8b442410                 mov eax, dword ptr [esp + 0x10]
004038b9 c1e004                   shl eax, 4
004038bc 8b9c4060654000           mov ebx, dword ptr [eax + eax*2 + 0x406560]
004038c3 6a19                     push 0x19
004038c5 8d8c405c654000           lea ecx, [eax + eax*2 + 0x40655c]
004038cc 8b01                     mov eax, dword ptr [ecx]
004038ce 8b4908                   mov ecx, dword ptr [ecx + 8]
004038d1 8902                     mov dword ptr [edx], eax
004038d3 895a04                   mov dword ptr [edx + 4], ebx
004038d6 894a08                   mov dword ptr [edx + 8], ecx
004038d9 e812080000               call 0x4040f0
004038de 83c404                   add esp, 4
004038e1 33c0                     xor eax, eax
004038e3 5d                       pop ebp
004038e4 5f                       pop edi
004038e5 5e                       pop esi
004038e6 5b                       pop ebx
004038e7 83c418                   add esp, 0x18
004038ea c3                       ret 
004038eb 33c0                     xor eax, eax
004038ed a334654000               mov dword ptr [0x406534], eax
004038f2 b940654000               mov ecx, 0x406540
004038f7 6a19                     push 0x19
004038f9 a338654000               mov dword ptr [0x406538], eax
004038fe 33c0                     xor eax, eax
00403900 8901                     mov dword ptr [ecx], eax
00403902 894104                   mov dword ptr [ecx + 4], eax
00403905 894108                   mov dword ptr [ecx + 8], eax
00403908 e8e3070000               call 0x4040f0
0040390d 83c404                   add esp, 4
00403910 33c0                     xor eax, eax
00403912 5d                       pop ebp
00403913 5f                       pop edi
00403914 5e                       pop esi
00403915 5b                       pop ebx
00403916 83c418                   add esp, 0x18
00403919 c3                       ret 
0040391a 833d4c65400000           cmp dword ptr [0x40654c], 0
00403921 7419                     je 0x40393c
00403923 e8e8000000               call 0x403a10
00403928 6a19                     push 0x19
0040392a e8c1070000               call 0x4040f0
0040392f 83c404                   add esp, 4
00403932 33c0                     xor eax, eax
00403934 5d                       pop ebp
00403935 5f                       pop edi
00403936 5e                       pop esi
00403937 5b                       pop ebx
00403938 83c418                   add esp, 0x18
0040393b c3                       ret 
0040393c 6a19                     push 0x19
0040393e e8ad070000               call 0x4040f0
00403943 83c404                   add esp, 4
00403946 b8ffffffff               mov eax, 0xffffffff
0040394b 5d                       pop ebp
0040394c 5f                       pop edi
0040394d 5e                       pop esi
0040394e 5b                       pop ebx
0040394f 83c418                   add esp, 0x18
00403952 c3                       ret 

; FUNCTION 00403960
00403960 c7054c65400000000000     mov dword ptr [0x40654c], 0
0040396a 8b442404                 mov eax, dword ptr [esp + 4]
0040396e 83f8fe                   cmp eax, -2
00403971 7510                     jne 0x403983
00403973 c7054c65400001000000     mov dword ptr [0x40654c], 1
0040397d ff25e0924000             jmp dword ptr [0x4092e0]
00403983 83f8fd                   cmp eax, -3
00403986 7510                     jne 0x403998
00403988 c7054c65400001000000     mov dword ptr [0x40654c], 1
00403992 ff2500934000             jmp dword ptr [0x409300]
00403998 83f8fc                   cmp eax, -4
0040399b 750f                     jne 0x4039ac
0040399d c7054c65400001000000     mov dword ptr [0x40654c], 1
004039a7 a1b06c4000               mov eax, dword ptr [0x406cb0]
004039ac c3                       ret 

; FUNCTION 00403a10
00403a10 57                       push edi
00403a11 33c0                     xor eax, eax
00403a13 bf30644000               mov edi, 0x406430
00403a18 b940000000               mov ecx, 0x40
00403a1d f3ab                     rep stosd dword ptr es:[edi], eax
00403a1f aa                       stosb byte ptr es:[edi], al
00403a20 a340654000               mov dword ptr [0x406540], eax
00403a25 b940654000               mov ecx, 0x406540
00403a2a 5f                       pop edi
00403a2b a334654000               mov dword ptr [0x406534], eax
00403a30 a338654000               mov dword ptr [0x406538], eax
00403a35 894104                   mov dword ptr [ecx + 4], eax
00403a38 894108                   mov dword ptr [ecx + 8], eax
00403a3b c3                       ret 

; FUNCTION 00404f7b
00404f7b ff2580934000             jmp dword ptr [0x409380]

; FUNCTION 00404f81
00404f81 ff257c934000             jmp dword ptr [0x40937c]

; FUNCTION 00404f87
00404f87 ff2578934000             jmp dword ptr [0x409378]

; FUNCTION 00404f8e
00404f8e ff259c924000             jmp dword ptr [0x40929c]
