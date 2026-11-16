00451d30 6aff                     push -1
00451d32 68b2bf7e00               push 0x7ebfb2
00451d37 64a100000000             mov eax, dword ptr fs:[0]
00451d3d 50                       push eax
00451d3e 64892500000000           mov dword ptr fs:[0], esp
00451d45 83ec68                   sub esp, 0x68
00451d48 53                       push ebx
00451d49 55                       push ebp
00451d4a 56                       push esi
00451d4b 8bb4248c000000           mov esi, dword ptr [esp + 0x8c]
00451d52 8bd9                     mov ebx, ecx
00451d54 57                       push edi
00451d55 33c0                     xor eax, eax
00451d57 8bfe                     mov edi, esi
00451d59 83c9ff                   or ecx, 0xffffffff
00451d5c 89442418                 mov dword ptr [esp + 0x18], eax
00451d60 f2ae                     repne scasb al, byte ptr es:[edi]
00451d62 f7d1                     not ecx
00451d64 49                       dec ecx
00451d65 89442448                 mov dword ptr [esp + 0x48], eax
00451d69 8be9                     mov ebp, ecx
00451d6b 668944244c               mov word ptr [esp + 0x4c], ax
00451d70 8d4c2448                 lea ecx, [esp + 0x48]
00451d74 895c2420                 mov dword ptr [esp + 0x20], ebx
00451d78 8d4501                   lea eax, [ebp + 1]
00451d7b 50                       push eax
00451d7c e89fd20000               call 0x45f020
00451d81 8bfe                     mov edi, esi
00451d83 83c9ff                   or ecx, 0xffffffff
00451d86 33c0                     xor eax, eax
00451d88 f2ae                     repne scasb al, byte ptr es:[edi]
00451d8a f7d1                     not ecx
00451d8c 2bf9                     sub edi, ecx
00451d8e 8bd1                     mov edx, ecx
00451d90 8bf7                     mov esi, edi
00451d92 8b7c2448                 mov edi, dword ptr [esp + 0x48]
00451d96 c1e902                   shr ecx, 2
00451d99 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00451d9b 8bca                     mov ecx, edx
00451d9d 83e103                   and ecx, 3
00451da0 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00451da2 66896c244c               mov word ptr [esp + 0x4c], bp
00451da7 0fbfcd                   movsx ecx, bp
00451daa 8bac2494000000           mov ebp, dword ptr [esp + 0x94]
00451db1 8d542434                 lea edx, [esp + 0x34]
00451db5 894c2414                 mov dword ptr [esp + 0x14], ecx
00451db9 52                       push edx
00451dba 8bcd                     mov ecx, ebp
00451dbc 89842484000000           mov dword ptr [esp + 0x84], eax
00451dc3 89442420                 mov dword ptr [esp + 0x20], eax
00451dc7 e814e20000               call 0x45ffe0
00451dcc 8d442412                 lea eax, [esp + 0x12]
00451dd0 8bcd                     mov ecx, ebp
00451dd2 50                       push eax
00451dd3 e808e20000               call 0x45ffe0
00451dd8 8db318010000             lea esi, [ebx + 0x118]
00451dde 8bcd                     mov ecx, ebp
00451de0 56                       push esi
00451de1 e87ae20000               call 0x460060
00451de6 8a06                     mov al, byte ptr [esi]
00451de8 8b93c4000000             mov edx, dword ptr [ebx + 0xc4]
00451dee 8d8bc4000000             lea ecx, [ebx + 0xc4]
00451df4 83e001                   and eax, 1
00451df7 50                       push eax
00451df8 894c243c                 mov dword ptr [esp + 0x3c], ecx
00451dfc ff5218                   call dword ptr [edx + 0x18]
00451dff 8a0e                     mov cl, byte ptr [esi]
00451e01 8a06                     mov al, byte ptr [esi]
00451e03 83e102                   and ecx, 2
00451e06 a804                     test al, 4
00451e08 66898b80000000           mov word ptr [ebx + 0x80], cx
00451e0f 7442                     je 0x451e53
00451e11 8d542424                 lea edx, [esp + 0x24]
00451e15 8bcd                     mov ecx, ebp
00451e17 52                       push edx
00451e18 e873e10000               call 0x45ff90
00451e1d 8b442424                 mov eax, dword ptr [esp + 0x24]
00451e21 25ff000000               and eax, 0xff
00451e26 40                       inc eax
00451e27 50                       push eax
00451e28 e8bebb3800               call 0x7dd9eb
00451e2d 8b5500                   mov edx, dword ptr [ebp]
00451e30 8bf0                     mov esi, eax
00451e32 8b442428                 mov eax, dword ptr [esp + 0x28]
00451e36 83c404                   add esp, 4
00451e39 25ff000000               and eax, 0xff
00451e3e 8bcd                     mov ecx, ebp
00451e40 50                       push eax
00451e41 56                       push esi
00451e42 ff5204                   call dword ptr [edx + 4]
00451e45 56                       push esi
00451e46 e895bb3800               call 0x7dd9e0
00451e4b 83c404                   add esp, 4
00451e4e e960080000               jmp 0x4526b3
00451e53 8d4c2418                 lea ecx, [esp + 0x18]
00451e57 51                       push ecx
00451e58 8bcd                     mov ecx, ebp
00451e5a e881e10000               call 0x45ffe0
00451e5f 8b442418                 mov eax, dword ptr [esp + 0x18]
00451e63 25ffff0000               and eax, 0xffff
00451e68 8d1440                   lea edx, [eax + eax*2]
00451e6b c1e202                   shl edx, 2
00451e6e 52                       push edx
00451e6f e877bb3800               call 0x7dd9eb
00451e74 33f6                     xor esi, esi
00451e76 83c404                   add esp, 4
00451e79 6639742418               cmp word ptr [esp + 0x18], si
00451e7e 8944241c                 mov dword ptr [esp + 0x1c], eax
00451e82 7632                     jbe 0x451eb6
00451e84 8d7806                   lea edi, [eax + 6]
00451e87 8d47fe                   lea eax, [edi - 2]
00451e8a 8bcd                     mov ecx, ebp
00451e8c 50                       push eax
00451e8d e81ee10000               call 0x45ffb0
00451e92 57                       push edi
00451e93 8bcd                     mov ecx, ebp
00451e95 e816e10000               call 0x45ffb0
00451e9a 33c0                     xor eax, eax
00451e9c 46                       inc esi
00451e9d 66894702                 mov word ptr [edi + 2], ax
00451ea1 66894704                 mov word ptr [edi + 4], ax
00451ea5 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
00451ea9 83c70c                   add edi, 0xc
00451eac 81e1ffff0000             and ecx, 0xffff
00451eb2 3bf1                     cmp esi, ecx
00451eb4 7cd1                     jl 0x451e87
00451eb6 8bbc24a0000000           mov edi, dword ptr [esp + 0xa0]
00451ebd c7842494000000324b4d53   mov dword ptr [esp + 0x94], 0x534d4b32
00451ec8 85ff                     test edi, edi
00451eca 0f8438010000             je 0x452008
00451ed0 33f6                     xor esi, esi
00451ed2 8d543440                 lea edx, [esp + esi + 0x40]
00451ed6 8bcf                     mov ecx, edi
00451ed8 52                       push edx
00451ed9 e8b2e00000               call 0x45ff90
00451ede 46                       inc esi
00451edf 83fe06                   cmp esi, 6
00451ee2 7cee                     jl 0x451ed2
00451ee4 6a04                     push 4
00451ee6 8d442444                 lea eax, [esp + 0x44]
00451eea 68d0748000               push 0x8074d0
00451eef 50                       push eax
00451ef0 e86bc03800               call 0x7ddf60
00451ef5 83c40c                   add esp, 0xc
00451ef8 85c0                     test eax, eax
00451efa 750d                     jne 0x451f09
00451efc 898324010000             mov dword ptr [ebx + 0x124], eax
00451f02 33f6                     xor esi, esi
00451f04 e986010000               jmp 0x45208f
00451f09 6a04                     push 4
00451f0b 8d4c2444                 lea ecx, [esp + 0x44]
00451f0f 68c8748000               push 0x8074c8
00451f14 51                       push ecx
00451f15 e846c03800               call 0x7ddf60
00451f1a 83c40c                   add esp, 0xc
00451f1d 85c0                     test eax, eax
00451f1f 7511                     jne 0x451f32
00451f21 c7832401000001000000     mov dword ptr [ebx + 0x124], 1
00451f2b 33f6                     xor esi, esi
00451f2d e95d010000               jmp 0x45208f
00451f32 33ff                     xor edi, edi
00451f34 57                       push edi
00451f35 83ec08                   sub esp, 8
00451f38 8bcc                     mov ecx, esp
00451f3a 89a424a8000000           mov dword ptr [esp + 0xa8], esp
00451f41 68d4988000               push 0x8098d4
00451f46 e85513fcff               call 0x4132a0
00451f4b 57                       push edi
00451f4c 6a04                     push 4
00451f4e 8d4c2478                 lea ecx, [esp + 0x78]
00451f52 e8297cffff               call 0x449b80
00451f57 8bf0                     mov esi, eax
00451f59 89742430                 mov dword ptr [esp + 0x30], esi
00451f5d 8b16                     mov edx, dword ptr [esi]
00451f5f 8d4c2458                 lea ecx, [esp + 0x58]
00451f63 89542450                 mov dword ptr [esp + 0x50], edx
00451f67 8b4604                   mov eax, dword ptr [esi + 4]
00451f6a 89442454                 mov dword ptr [esp + 0x54], eax
00451f6e 897c2458                 mov dword ptr [esp + 0x58], edi
00451f72 66897c245c               mov word ptr [esp + 0x5c], di
00451f77 668b460c                 mov ax, word ptr [esi + 0xc]
00451f7b 8984249c000000           mov dword ptr [esp + 0x9c], eax
00451f82 40                       inc eax
00451f83 50                       push eax
00451f84 c684248400000001         mov byte ptr [esp + 0x84], 1
00451f8c e88fd00000               call 0x45f020
00451f91 8b7608                   mov esi, dword ptr [esi + 8]
00451f94 3bf7                     cmp esi, edi
00451f96 7505                     jne 0x451f9d
00451f98 bed4988000               mov esi, 0x8098d4
00451f9d 8bfe                     mov edi, esi
00451f9f 83c9ff                   or ecx, 0xffffffff
00451fa2 33c0                     xor eax, eax
00451fa4 68e8987f00               push 0x7f98e8
00451fa9 f2ae                     repne scasb al, byte ptr es:[edi]
00451fab f7d1                     not ecx
00451fad 2bf9                     sub edi, ecx
00451faf 668b8424a0000000         mov ax, word ptr [esp + 0xa0]
00451fb7 8bd1                     mov edx, ecx
00451fb9 8bf7                     mov esi, edi
00451fbb 8b7c245c                 mov edi, dword ptr [esp + 0x5c]
00451fbf c1e902                   shr ecx, 2
00451fc2 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00451fc4 8bca                     mov ecx, edx
00451fc6 83e103                   and ecx, 3
00451fc9 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00451fcb 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
00451fcf 6689442460               mov word ptr [esp + 0x60], ax
00451fd4 8d442454                 lea eax, [esp + 0x54]
00451fd8 8b5110                   mov edx, dword ptr [ecx + 0x10]
00451fdb 50                       push eax
00451fdc 89542468                 mov dword ptr [esp + 0x68], edx
00451fe0 e845c73800               call 0x7de72a
00451fe5 8b4c246c                 mov ecx, dword ptr [esp + 0x6c]
00451fe9 c684248000000000         mov byte ptr [esp + 0x80], 0
00451ff1 51                       push ecx
00451ff2 e8e9b93800               call 0x7dd9e0
00451ff7 8bbc24a4000000           mov edi, dword ptr [esp + 0xa4]
00451ffe 83c404                   add esp, 4
00452001 33f6                     xor esi, esi
00452003 e987000000               jmp 0x45208f
00452008 8b842498000000           mov eax, dword ptr [esp + 0x98]
0045200f 85c0                     test eax, eax
00452011 741d                     je 0x452030
00452013 8b84249c000000           mov eax, dword ptr [esp + 0x9c]
0045201a 8bb4248c000000           mov esi, dword ptr [esp + 0x8c]
00452021 33d2                     xor edx, edx
00452023 85c0                     test eax, eax
00452025 0f94c2                   sete dl
00452028 899324010000             mov dword ptr [ebx + 0x124], edx
0045202e eb5f                     jmp 0x45208f
00452030 8b8c2490000000           mov ecx, dword ptr [esp + 0x90]
00452037 8d442428                 lea eax, [esp + 0x28]
0045203b 50                       push eax
0045203c 51                       push ecx
0045203d 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
00452043 68324b4d53               push 0x534d4b32
00452048 e8b3b9ffff               call 0x44da00
0045204d 8bf0                     mov esi, eax
0045204f 85f6                     test esi, esi
00452051 7412                     je 0x452065
00452053 85f6                     test esi, esi
00452055 c7832401000000000000     mov dword ptr [ebx + 0x124], 0
0045205f 0f8538010000             jne 0x45219d
00452065 8b842490000000           mov eax, dword ptr [esp + 0x90]
0045206c 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
00452072 8d542428                 lea edx, [esp + 0x28]
00452076 c78424940000004b414d53   mov dword ptr [esp + 0x94], 0x534d414b
00452081 52                       push edx
00452082 50                       push eax
00452083 684b414d53               push 0x534d414b
00452088 e873b9ffff               call 0x44da00
0045208d 8bf0                     mov esi, eax
0045208f 85f6                     test esi, esi
00452091 0f8506010000             jne 0x45219d
00452097 85ff                     test edi, edi
00452099 0f8502010000             jne 0x4521a1
0045209f 66397c2418               cmp word ptr [esp + 0x18], di
004520a4 0f8609060000             jbe 0x4526b3
004520aa 8b442414                 mov eax, dword ptr [esp + 0x14]
004520ae 8b74241c                 mov esi, dword ptr [esp + 0x1c]
004520b2 0fbfd0                   movsx edx, ax
004520b5 8d4801                   lea ecx, [eax + 1]
004520b8 89942494000000           mov dword ptr [esp + 0x94], edx
004520bf 898c24a0000000           mov dword ptr [esp + 0xa0], ecx
004520c6 6a5f                     push 0x5f
004520c8 8d4c244c                 lea ecx, [esp + 0x4c]
004520cc e89fd00000               call 0x45f170
004520d1 47                       inc edi
004520d2 8d4c2448                 lea ecx, [esp + 0x48]
004520d6 57                       push edi
004520d7 89bc2494000000           mov dword ptr [esp + 0x94], edi
004520de e80dd00000               call 0x45f0f0
004520e3 8b842488000000           mov eax, dword ptr [esp + 0x88]
004520ea 85c0                     test eax, eax
004520ec 8b442448                 mov eax, dword ptr [esp + 0x48]
004520f0 741c                     je 0x45210e
004520f2 85c0                     test eax, eax
004520f4 7505                     jne 0x4520fb
004520f6 b8d4988000               mov eax, 0x8098d4
004520fb 8b8c2488000000           mov ecx, dword ptr [esp + 0x88]
00452102 6a01                     push 1
00452104 50                       push eax
00452105 e8e6b9ffff               call 0x44daf0
0045210a 8906                     mov dword ptr [esi], eax
0045210c eb42                     jmp 0x452150
0045210e 85c0                     test eax, eax
00452110 7505                     jne 0x452117
00452112 b8d4988000               mov eax, 0x8098d4
00452117 8bbc248c000000           mov edi, dword ptr [esp + 0x8c]
0045211e 8d8c2498000000           lea ecx, [esp + 0x98]
00452125 51                       push ecx
00452126 50                       push eax
00452127 68766e6143               push 0x43616e76
0045212c 8bcf                     mov ecx, edi
0045212e e8cd1b0000               call 0x453d00
00452133 8b842498000000           mov eax, dword ptr [esp + 0x98]
0045213a 8b17                     mov edx, dword ptr [edi]
0045213c 50                       push eax
0045213d 68766e6143               push 0x43616e76
00452142 8bcf                     mov ecx, edi
00452144 ff520c                   call dword ptr [edx + 0xc]
00452147 8bbc2490000000           mov edi, dword ptr [esp + 0x90]
0045214e 8906                     mov dword ptr [esi], eax
00452150 8b06                     mov eax, dword ptr [esi]
00452152 8b4814                   mov ecx, dword ptr [eax + 0x14]
00452155 41                       inc ecx
00452156 894814                   mov dword ptr [eax + 0x14], ecx
00452159 8b8c24a0000000           mov ecx, dword ptr [esp + 0xa0]
00452160 51                       push ecx
00452161 8d4c244c                 lea ecx, [esp + 0x4c]
00452165 e8b6ce0000               call 0x45f020
0045216a 668b542414               mov dx, word ptr [esp + 0x14]
0045216f 8b442448                 mov eax, dword ptr [esp + 0x48]
00452173 8b8c2494000000           mov ecx, dword ptr [esp + 0x94]
0045217a 668954244c               mov word ptr [esp + 0x4c], dx
0045217f 83c60c                   add esi, 0xc
00452182 c6040800                 mov byte ptr [eax + ecx], 0
00452186 8b542418                 mov edx, dword ptr [esp + 0x18]
0045218a 81e2ffff0000             and edx, 0xffff
00452190 3bfa                     cmp edi, edx
00452192 0f8c2effffff             jl 0x4520c6
00452198 e916050000               jmp 0x4526b3
0045219d 85ff                     test edi, edi
0045219f 743c                     je 0x4521dd
004521a1 8d4c2450                 lea ecx, [esp + 0x50]
004521a5 e806d00000               call 0x45f1b0
004521aa 8b07                     mov eax, dword ptr [edi]
004521ac 8d4c2450                 lea ecx, [esp + 0x50]
004521b0 51                       push ecx
004521b1 8bcf                     mov ecx, edi
004521b3 c684248400000002         mov byte ptr [esp + 0x84], 2
004521bb ff5020                   call dword ptr [eax + 0x20]
004521be 8b542454                 mov edx, dword ptr [esp + 0x54]
004521c2 8b07                     mov eax, dword ptr [edi]
004521c4 8bcf                     mov ecx, edi
004521c6 8b7210                   mov esi, dword ptr [edx + 0x10]
004521c9 ff5010                   call dword ptr [eax + 0x10]
004521cc c684248000000000         mov byte ptr [esp + 0x80], 0
004521d4 8d4c2450                 lea ecx, [esp + 0x50]
004521d8 e9b2000000               jmp 0x45228f
004521dd 8b842498000000           mov eax, dword ptr [esp + 0x98]
004521e4 85c0                     test eax, eax
004521e6 7460                     je 0x452248
004521e8 8d842494000000           lea eax, [esp + 0x94]
004521ef 8d4e10                   lea ecx, [esi + 0x10]
004521f2 50                       push eax
004521f3 e818de0000               call 0x460010
004521f8 8b842494000000           mov eax, dword ptr [esp + 0x94]
004521ff 8bc8                     mov ecx, eax
00452201 8bd0                     mov edx, eax
00452203 c1e110                   shl ecx, 0x10
00452206 81e200ff0000             and edx, 0xff00
0045220c 0bca                     or ecx, edx
0045220e 33d2                     xor edx, edx
00452210 8ab42496000000           mov dh, byte ptr [esp + 0x96]
00452217 c1e818                   shr eax, 0x18
0045221a c1e108                   shl ecx, 8
0045221d 0bc2                     or eax, edx
0045221f 0bc8                     or ecx, eax
00452221 8b84248c000000           mov eax, dword ptr [esp + 0x8c]
00452228 898c2494000000           mov dword ptr [esp + 0x94], ecx
0045222f 8b5010                   mov edx, dword ptr [eax + 0x10]
00452232 8d4810                   lea ecx, [eax + 0x10]
00452235 ff5210                   call dword ptr [edx + 0x10]
00452238 03842494000000           add eax, dword ptr [esp + 0x94]
0045223f 89842494000000           mov dword ptr [esp + 0x94], eax
00452246 eb16                     jmp 0x45225e
00452248 8b542428                 mov edx, dword ptr [esp + 0x28]
0045224c 8b4610                   mov eax, dword ptr [esi + 0x10]
0045224f 8d4e10                   lea ecx, [esi + 0x10]
00452252 52                       push edx
00452253 8b942498000000           mov edx, dword ptr [esp + 0x98]
0045225a 52                       push edx
0045225b ff501c                   call dword ptr [eax + 0x1c]
0045225e 8d4c2450                 lea ecx, [esp + 0x50]
00452262 e849cf0000               call 0x45f1b0
00452267 8b4e1c                   mov ecx, dword ptr [esi + 0x1c]
0045226a 8d542450                 lea edx, [esp + 0x50]
0045226e 52                       push edx
0045226f c684248400000003         mov byte ptr [esp + 0x84], 3
00452277 8b01                     mov eax, dword ptr [ecx]
00452279 ff5020                   call dword ptr [eax + 0x20]
0045227c 8b442454                 mov eax, dword ptr [esp + 0x54]
00452280 c684248000000000         mov byte ptr [esp + 0x80], 0
00452288 8d4c2450                 lea ecx, [esp + 0x50]
0045228c 8b7010                   mov esi, dword ptr [eax + 0x10]
0045228f e8ccd10000               call 0x45f460
00452294 6aff                     push -1
00452296 6800160000               push 0x1600
0045229b 56                       push esi
0045229c ff15d0037f00             call dword ptr [0x7f03d0]
004522a2 85ff                     test edi, edi
004522a4 898320010000             mov dword ptr [ebx + 0x120], eax
004522aa 7424                     je 0x4522d0
004522ac 8b17                     mov edx, dword ptr [edi]
004522ae 6a00                     push 0
004522b0 6a01                     push 1
004522b2 6a00                     push 0
004522b4 6a00                     push 0
004522b6 56                       push esi
004522b7 899424a8000000           mov dword ptr [esp + 0xa8], edx
004522be ff1500017f00             call dword ptr [0x7f0100]
004522c4 8b942498000000           mov edx, dword ptr [esp + 0x98]
004522cb 50                       push eax
004522cc 8bcf                     mov ecx, edi
004522ce eb22                     jmp 0x4522f2
004522d0 8b842498000000           mov eax, dword ptr [esp + 0x98]
004522d7 85c0                     test eax, eax
004522d9 741a                     je 0x4522f5
004522db 8b84248c000000           mov eax, dword ptr [esp + 0x8c]
004522e2 6a00                     push 0
004522e4 8b5010                   mov edx, dword ptr [eax + 0x10]
004522e7 8d4810                   lea ecx, [eax + 0x10]
004522ea 8b842498000000           mov eax, dword ptr [esp + 0x98]
004522f1 50                       push eax
004522f2 ff520c                   call dword ptr [edx + 0xc]
004522f5 8b8320010000             mov eax, dword ptr [ebx + 0x120]
004522fb 85c0                     test eax, eax
004522fd 7515                     jne 0x452314
004522ff 8b4c2448                 mov ecx, dword ptr [esp + 0x48]
00452303 c7842480000000ffffffff   mov dword ptr [esp + 0x80], 0xffffffff
0045230e 51                       push ecx
0045230f e95e090000               jmp 0x452c72
00452314 668b5004                 mov dx, word ptr [eax + 4]
00452318 668b4008                 mov ax, word ptr [eax + 8]
0045231c 6689542430               mov word ptr [esp + 0x30], dx
00452321 668944242c               mov word ptr [esp + 0x2c], ax
00452326 e855a40100               call 0x46c780
0045232b 8b10                     mov edx, dword ptr [eax]
0045232d 8bc8                     mov ecx, eax
0045232f ff523c                   call dword ptr [edx + 0x3c]
00452332 f7d8                     neg eax
00452334 1bc0                     sbb eax, eax
00452336 f7d8                     neg eax
00452338 89842494000000           mov dword ptr [esp + 0x94], eax
0045233f 742d                     je 0x45236e
00452341 689c000000               push 0x9c
00452346 e8a0b63800               call 0x7dd9eb
0045234b 83c404                   add esp, 4
0045234e 89842494000000           mov dword ptr [esp + 0x94], eax
00452355 85c0                     test eax, eax
00452357 c684248000000004         mov byte ptr [esp + 0x80], 4
0045235f 7435                     je 0x452396
00452361 6a01                     push 1
00452363 6a00                     push 0
00452365 8bc8                     mov ecx, eax
00452367 e8941c0200               call 0x474000
0045236c eb2a                     jmp 0x452398
0045236e 6a58                     push 0x58
00452370 e876b63800               call 0x7dd9eb
00452375 83c404                   add esp, 4
00452378 89842494000000           mov dword ptr [esp + 0x94], eax
0045237f 85c0                     test eax, eax
00452381 c684248000000005         mov byte ptr [esp + 0x80], 5
00452389 740b                     je 0x452396
0045238b 6a01                     push 1
0045238d 8bc8                     mov ecx, eax
0045238f e84c5c0000               call 0x457fe0
00452394 eb02                     jmp 0x452398
00452396 33c0                     xor eax, eax
00452398 8bf0                     mov esi, eax
0045239a b8ffff0000               mov eax, 0xffff
0045239f 6689442440               mov word ptr [esp + 0x40], ax
004523a4 6689442444               mov word ptr [esp + 0x44], ax
004523a9 8b8338010000             mov eax, dword ptr [ebx + 0x138]
004523af c684248000000000         mov byte ptr [esp + 0x80], 0
004523b7 83f808                   cmp eax, 8
004523ba 66c74424420000           mov word ptr [esp + 0x42], 0
004523c1 740e                     je 0x4523d1
004523c3 8b0de4a38000             mov ecx, dword ptr [0x80a3e4]
004523c9 8b06                     mov eax, dword ptr [esi]
004523cb 51                       push ecx
004523cc 8bce                     mov ecx, esi
004523ce ff5070                   call dword ptr [eax + 0x70]
004523d1 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
004523d5 8b06                     mov eax, dword ptr [esi]
004523d7 8b3dc4e98000             mov edi, dword ptr [0x80e9c4]
004523dd 8d542440                 lea edx, [esp + 0x40]
004523e1 6a08                     push 8
004523e3 52                       push edx
004523e4 8b542438                 mov edx, dword ptr [esp + 0x38]
004523e8 6a00                     push 0
004523ea 51                       push ecx
004523eb 52                       push edx
004523ec 8bce                     mov ecx, esi
004523ee c705c4e9800001000000     mov dword ptr [0x80e9c4], 1
004523f8 898424a8000000           mov dword ptr [esp + 0xa8], eax
004523ff ff500c                   call dword ptr [eax + 0xc]
00452402 6a34                     push 0x34
00452404 893dc4e98000             mov dword ptr [0x80e9c4], edi
0045240a e8dcb53800               call 0x7dd9eb
0045240f 83c404                   add esp, 4
00452412 8984249c000000           mov dword ptr [esp + 0x9c], eax
00452419 85c0                     test eax, eax
0045241b c684248000000006         mov byte ptr [esp + 0x80], 6
00452423 740b                     je 0x452430
00452425 6a01                     push 1
00452427 8bc8                     mov ecx, eax
00452429 e8f2d40000               call 0x45f920
0045242e eb02                     jmp 0x452432
00452430 33c0                     xor eax, eax
00452432 8b10                     mov edx, dword ptr [eax]
00452434 56                       push esi
00452435 8bc8                     mov ecx, eax
00452437 c684248400000000         mov byte ptr [esp + 0x84], 0
0045243f 898328010000             mov dword ptr [ebx + 0x128], eax
00452445 ff5218                   call dword ptr [edx + 0x18]
00452448 8b842494000000           mov eax, dword ptr [esp + 0x94]
0045244f 6a00                     push 0
00452451 8bce                     mov ecx, esi
00452453 ff5048                   call dword ptr [eax + 0x48]
00452456 8dbb3c010000             lea edi, [ebx + 0x13c]
0045245c 8d942488000000           lea edx, [esp + 0x88]
00452463 8d8344010000             lea eax, [ebx + 0x144]
00452469 57                       push edi
0045246a 52                       push edx
0045246b 8b94249c000000           mov edx, dword ptr [esp + 0x9c]
00452472 50                       push eax
00452473 8d8346010000             lea eax, [ebx + 0x146]
00452479 8d8b2c010000             lea ecx, [ebx + 0x12c]
0045247f 50                       push eax
00452480 51                       push ecx
00452481 8bce                     mov ecx, esi
00452483 ff5264                   call dword ptr [edx + 0x64]
00452486 0fbf8b44010000           movsx ecx, word ptr [ebx + 0x144]
0045248d 0faf0f                   imul ecx, dword ptr [edi]
00452490 8bbb2c010000             mov edi, dword ptr [ebx + 0x12c]
00452496 8bd1                     mov edx, ecx
00452498 b8fefefefe               mov eax, 0xfefefefe
0045249d 6a00                     push 0
0045249f c1e902                   shr ecx, 2
004524a2 f3ab                     rep stosd dword ptr es:[edi], eax
004524a4 8bca                     mov ecx, edx
004524a6 83e103                   and ecx, 3
004524a9 f3aa                     rep stosb byte ptr es:[edi], al
004524ab 0fbf8b44010000           movsx ecx, word ptr [ebx + 0x144]
004524b2 8b832c010000             mov eax, dword ptr [ebx + 0x12c]
004524b8 8b933c010000             mov edx, dword ptr [ebx + 0x13c]
004524be 50                       push eax
004524bf 8b8320010000             mov eax, dword ptr [ebx + 0x120]
004524c5 51                       push ecx
004524c6 52                       push edx
004524c7 6a00                     push 0
004524c9 6a00                     push 0
004524cb 50                       push eax
004524cc ff15cc037f00             call dword ptr [0x7f03cc]
004524d2 8b942494000000           mov edx, dword ptr [esp + 0x94]
004524d9 8bce                     mov ecx, esi
004524db ff524c                   call dword ptr [edx + 0x4c]
004524de 8b8338010000             mov eax, dword ptr [ebx + 0x138]
004524e4 83f820                   cmp eax, 0x20
004524e7 7416                     je 0x4524ff
004524e9 83f810                   cmp eax, 0x10
004524ec 7411                     je 0x4524ff
004524ee 8b8328010000             mov eax, dword ptr [ebx + 0x128]
004524f4 898330010000             mov dword ptr [ebx + 0x130], eax
004524fa e9c2000000               jmp 0x4525c1
004524ff 6a58                     push 0x58
00452501 e8e5b43800               call 0x7dd9eb
00452506 83c404                   add esp, 4
00452509 8944243c                 mov dword ptr [esp + 0x3c], eax
0045250d 85c0                     test eax, eax
0045250f c684248000000007         mov byte ptr [esp + 0x80], 7
00452517 740d                     je 0x452526
00452519 6a01                     push 1
0045251b 8bc8                     mov ecx, eax
0045251d e8be5a0000               call 0x457fe0
00452522 8bf0                     mov esi, eax
00452524 eb02                     jmp 0x452528
00452526 33f6                     xor esi, esi
00452528 668b8b38010000           mov cx, word ptr [ebx + 0x138]
0045252f 8b44242c                 mov eax, dword ptr [esp + 0x2c]
00452533 8b3e                     mov edi, dword ptr [esi]
00452535 8d542440                 lea edx, [esp + 0x40]
00452539 51                       push ecx
0045253a 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
0045253e 52                       push edx
0045253f 6a00                     push 0
00452541 50                       push eax
00452542 51                       push ecx
00452543 8bce                     mov ecx, esi
00452545 c684249400000000         mov byte ptr [esp + 0x94], 0
0045254d ff570c                   call dword ptr [edi + 0xc]
00452550 6a34                     push 0x34
00452552 e894b43800               call 0x7dd9eb
00452557 83c404                   add esp, 4
0045255a 8944243c                 mov dword ptr [esp + 0x3c], eax
0045255e 85c0                     test eax, eax
00452560 c684248000000008         mov byte ptr [esp + 0x80], 8
00452568 740b                     je 0x452575
0045256a 6a01                     push 1
0045256c 8bc8                     mov ecx, eax
0045256e e8add30000               call 0x45f920
00452573 eb02                     jmp 0x452577
00452575 33c0                     xor eax, eax
00452577 8b10                     mov edx, dword ptr [eax]
00452579 56                       push esi
0045257a 8bc8                     mov ecx, eax
0045257c c684248400000000         mov byte ptr [esp + 0x84], 0
00452584 898330010000             mov dword ptr [ebx + 0x130], eax
0045258a ff5218                   call dword ptr [edx + 0x18]
0045258d 6a00                     push 0
0045258f 8bce                     mov ecx, esi
00452591 ff5748                   call dword ptr [edi + 0x48]
00452594 8d8340010000             lea eax, [ebx + 0x140]
0045259a 8d8c2494000000           lea ecx, [esp + 0x94]
004525a1 50                       push eax
004525a2 8d9424a0000000           lea edx, [esp + 0xa0]
004525a9 51                       push ecx
004525aa 8d44241c                 lea eax, [esp + 0x1c]
004525ae 52                       push edx
004525af 8d8b34010000             lea ecx, [ebx + 0x134]
004525b5 50                       push eax
004525b6 51                       push ecx
004525b7 8bce                     mov ecx, esi
004525b9 ff5764                   call dword ptr [edi + 0x64]
004525bc 8bce                     mov ecx, esi
004525be ff574c                   call dword ptr [edi + 0x4c]
004525c1 8b8324010000             mov eax, dword ptr [ebx + 0x124]
004525c7 85c0                     test eax, eax
004525c9 0f84e4000000             je 0x4526b3
004525cf 8bbc24a0000000           mov edi, dword ptr [esp + 0xa0]
004525d6 85ff                     test edi, edi
004525d8 7563                     jne 0x45263d
004525da 8b842498000000           mov eax, dword ptr [esp + 0x98]
004525e1 85c0                     test eax, eax
004525e3 7414                     je 0x4525f9
004525e5 8bbc248c000000           mov edi, dword ptr [esp + 0x8c]
004525ec 85ff                     test edi, edi
004525ee 7405                     je 0x4525f5
004525f0 83c710                   add edi, 0x10
004525f3 eb44                     jmp 0x452639
004525f5 33ff                     xor edi, edi
004525f7 eb40                     jmp 0x452639
004525f9 8b842490000000           mov eax, dword ptr [esp + 0x90]
00452600 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
00452606 8d942490000000           lea edx, [esp + 0x90]
0045260d 52                       push edx
0045260e 50                       push eax
0045260f 68494b4d53               push 0x534d4b49
00452614 e8e7b3ffff               call 0x44da00
00452619 8bf8                     mov edi, eax
0045261b 8b842490000000           mov eax, dword ptr [esp + 0x90]
00452622 50                       push eax
00452623 68494b4d53               push 0x534d4b49
00452628 8b5710                   mov edx, dword ptr [edi + 0x10]
0045262b 8d7710                   lea esi, [edi + 0x10]
0045262e 8bce                     mov ecx, esi
00452630 ff521c                   call dword ptr [edx + 0x1c]
00452633 f7df                     neg edi
00452635 1bff                     sbb edi, edi
00452637 23fe                     and edi, esi
00452639 85ff                     test edi, edi
0045263b 7476                     je 0x4526b3
0045263d 8b842498000000           mov eax, dword ptr [esp + 0x98]
00452644 85c0                     test eax, eax
00452646 740f                     je 0x452657
00452648 8d8c2498000000           lea ecx, [esp + 0x98]
0045264f 51                       push ecx
00452650 8bcf                     mov ecx, edi
00452652 e8b9d90000               call 0x460010
00452657 66837c241800             cmp word ptr [esp + 0x18], 0
0045265d c784249800000000000000   mov dword ptr [esp + 0x98], 0
00452668 7649                     jbe 0x4526b3
0045266a 8b54241c                 mov edx, dword ptr [esp + 0x1c]
0045266e 8d720a                   lea esi, [edx + 0xa]
00452671 8d46fe                   lea eax, [esi - 2]
00452674 8bcf                     mov ecx, edi
00452676 50                       push eax
00452677 e864d90000               call 0x45ffe0
0045267c 56                       push esi
0045267d 8bcf                     mov ecx, edi
0045267f e85cd90000               call 0x45ffe0
00452684 8d8c248c000000           lea ecx, [esp + 0x8c]
0045268b 51                       push ecx
0045268c 8bcf                     mov ecx, edi
0045268e e81dd90000               call 0x45ffb0
00452693 8b842498000000           mov eax, dword ptr [esp + 0x98]
0045269a 8b542418                 mov edx, dword ptr [esp + 0x18]
0045269e 40                       inc eax
0045269f 81e2ffff0000             and edx, 0xffff
004526a5 83c60c                   add esi, 0xc
004526a8 3bc2                     cmp eax, edx
004526aa 89842498000000           mov dword ptr [esp + 0x98], eax
004526b1 7cbe                     jl 0x452671
004526b3 8d442410                 lea eax, [esp + 0x10]
004526b7 8bcd                     mov ecx, ebp
004526b9 50                       push eax
004526ba e821d90000               call 0x45ffe0
004526bf 66837c241000             cmp word ptr [esp + 0x10], 0
004526c5 c784249000000000000000   mov dword ptr [esp + 0x90], 0
004526d0 0f864e050000             jbe 0x452c24
004526d6 8d8c248c000000           lea ecx, [esp + 0x8c]
004526dd 51                       push ecx
004526de 8bcd                     mov ecx, ebp
004526e0 e8fbd80000               call 0x45ffe0
004526e5 8d542440                 lea edx, [esp + 0x40]
004526e9 8bcd                     mov ecx, ebp
004526eb 52                       push edx
004526ec e86fd90000               call 0x460060
004526f1 f644244008               test byte ptr [esp + 0x40], 8
004526f6 740e                     je 0x452706
004526f8 8d442444                 lea eax, [esp + 0x44]
004526fc 8bcd                     mov ecx, ebp
004526fe 50                       push eax
004526ff e8dcd80000               call 0x45ffe0
00452704 eb0a                     jmp 0x452710
00452706 668b4c2412               mov cx, word ptr [esp + 0x12]
0045270b 66894c2444               mov word ptr [esp + 0x44], cx
00452710 8bbb0c010000             mov edi, dword ptr [ebx + 0x10c]
00452716 8b8310010000             mov eax, dword ptr [ebx + 0x110]
0045271c 3bf8                     cmp edi, eax
0045271e 741d                     je 0x45273d
00452720 85ff                     test edi, edi
00452722 740d                     je 0x452731
00452724 8b542440                 mov edx, dword ptr [esp + 0x40]
00452728 8917                     mov dword ptr [edi], edx
0045272a 8b442444                 mov eax, dword ptr [esp + 0x44]
0045272e 894704                   mov dword ptr [edi + 4], eax
00452731 83830c01000008           add dword ptr [ebx + 0x10c], 8
00452738 e93e010000               jmp 0x45287b
0045273d 8b9308010000             mov edx, dword ptr [ebx + 0x108]
00452743 8bc7                     mov eax, edi
00452745 2bc2                     sub eax, edx
00452747 a9f8ffffff               test eax, 0xfffffff8
0045274c 7407                     je 0x452755
0045274e c1f803                   sar eax, 3
00452751 d1e0                     shl eax, 1
00452753 eb05                     jmp 0x45275a
00452755 b800020000               mov eax, 0x200
0045275a c1e003                   shl eax, 3
0045275d 50                       push eax
0045275e 898424a0000000           mov dword ptr [esp + 0xa0], eax
00452765 e881b23800               call 0x7dd9eb
0045276a 8bf0                     mov esi, eax
0045276c 8b8308010000             mov eax, dword ptr [ebx + 0x108]
00452772 83c404                   add esp, 4
00452775 3bc7                     cmp eax, edi
00452777 89b42494000000           mov dword ptr [esp + 0x94], esi
0045277e 8bd6                     mov edx, esi
00452780 7431                     je 0x4527b3
00452782 8bf0                     mov esi, eax
00452784 8bca                     mov ecx, edx
00452786 83c208                   add edx, 8
00452789 83c008                   add eax, 8
0045278c 85c9                     test ecx, ecx
0045278e 89b42488000000           mov dword ptr [esp + 0x88], esi
00452795 7411                     je 0x4527a8
00452797 8b36                     mov esi, dword ptr [esi]
00452799 8931                     mov dword ptr [ecx], esi
0045279b 8bb42488000000           mov esi, dword ptr [esp + 0x88]
004527a2 8b7604                   mov esi, dword ptr [esi + 4]
004527a5 897104                   mov dword ptr [ecx + 4], esi
004527a8 3bc7                     cmp eax, edi
004527aa 75d6                     jne 0x452782
004527ac 8bb42494000000           mov esi, dword ptr [esp + 0x94]
004527b3 8b8308010000             mov eax, dword ptr [ebx + 0x108]
004527b9 8bcf                     mov ecx, edi
004527bb 2bc8                     sub ecx, eax
004527bd c1f903                   sar ecx, 3
004527c0 8d04ce                   lea eax, [esi + ecx*8]
004527c3 85c0                     test eax, eax
004527c5 740d                     je 0x4527d4
004527c7 8b542440                 mov edx, dword ptr [esp + 0x40]
004527cb 8910                     mov dword ptr [eax], edx
004527cd 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
004527d1 894804                   mov dword ptr [eax + 4], ecx
004527d4 8b8b08010000             mov ecx, dword ptr [ebx + 0x108]
004527da 8b830c010000             mov eax, dword ptr [ebx + 0x10c]
004527e0 8bd7                     mov edx, edi
004527e2 89842494000000           mov dword ptr [esp + 0x94], eax
004527e9 2bd1                     sub edx, ecx
004527eb 8bcf                     mov ecx, edi
004527ed c1fa03                   sar edx, 3
004527f0 3bf8                     cmp edi, eax
004527f2 8d54d608                 lea edx, [esi + edx*8 + 8]
004527f6 742f                     je 0x452827
004527f8 8bf9                     mov edi, ecx
004527fa 8bc2                     mov eax, edx
004527fc 83c208                   add edx, 8
004527ff 83c108                   add ecx, 8
00452802 85c0                     test eax, eax
00452804 89bc2488000000           mov dword ptr [esp + 0x88], edi
0045280b 7411                     je 0x45281e
0045280d 8b3f                     mov edi, dword ptr [edi]
0045280f 8938                     mov dword ptr [eax], edi
00452811 8bbc2488000000           mov edi, dword ptr [esp + 0x88]
00452818 8b7f04                   mov edi, dword ptr [edi + 4]
0045281b 897804                   mov dword ptr [eax + 4], edi
0045281e 3b8c2494000000           cmp ecx, dword ptr [esp + 0x94]
00452825 75d1                     jne 0x4527f8
00452827 8b830c010000             mov eax, dword ptr [ebx + 0x10c]
0045282d 89842488000000           mov dword ptr [esp + 0x88], eax
00452834 8b8308010000             mov eax, dword ptr [ebx + 0x108]
0045283a 50                       push eax
0045283b 8984248c000000           mov dword ptr [esp + 0x8c], eax
00452842 e899b13800               call 0x7dd9e0
00452847 8b8c24a0000000           mov ecx, dword ptr [esp + 0xa0]
0045284e 8b830c010000             mov eax, dword ptr [ebx + 0x10c]
00452854 83c404                   add esp, 4
00452857 8d140e                   lea edx, [esi + ecx]
0045285a 899310010000             mov dword ptr [ebx + 0x110], edx
00452860 8b9308010000             mov edx, dword ptr [ebx + 0x108]
00452866 2bc2                     sub eax, edx
00452868 89b308010000             mov dword ptr [ebx + 0x108], esi
0045286e c1f803                   sar eax, 3
00452871 8d4cc608                 lea ecx, [esi + eax*8 + 8]
00452875 898b0c010000             mov dword ptr [ebx + 0x10c], ecx
0045287b 6683bc248c00000000       cmp word ptr [esp + 0x8c], 0
00452884 c784248800000000000000   mov dword ptr [esp + 0x88], 0
0045288f 0f8675030000             jbe 0x452c0a
00452895 8b842490000000           mov eax, dword ptr [esp + 0x90]
0045289c 25ffff0000               and eax, 0xffff
004528a1 8984249c000000           mov dword ptr [esp + 0x9c], eax
004528a8 6a58                     push 0x58
004528aa e83cb13800               call 0x7dd9eb
004528af 83c404                   add esp, 4
004528b2 89842494000000           mov dword ptr [esp + 0x94], eax
004528b9 85c0                     test eax, eax
004528bb c684248000000009         mov byte ptr [esp + 0x80], 9
004528c3 740b                     je 0x4528d0
004528c5 8bc8                     mov ecx, eax
004528c7 e8f4e8ffff               call 0x4511c0
004528cc 8bf0                     mov esi, eax
004528ce eb02                     jmp 0x4528d2
004528d0 33f6                     xor esi, esi
004528d2 8d4650                   lea eax, [esi + 0x50]
004528d5 8bcd                     mov ecx, ebp
004528d7 50                       push eax
004528d8 c684248400000000         mov byte ptr [esp + 0x84], 0
004528e0 e8fbd60000               call 0x45ffe0
004528e5 8d5e34                   lea ebx, [esi + 0x34]
004528e8 8bcd                     mov ecx, ebp
004528ea 53                       push ebx
004528eb e870d70000               call 0x460060
004528f0 f60308                   test byte ptr [ebx], 8
004528f3 740b                     je 0x452900
004528f5 8d564c                   lea edx, [esi + 0x4c]
004528f8 8bcd                     mov ecx, ebp
004528fa 52                       push edx
004528fb e8e0d60000               call 0x45ffe0
00452900 f60304                   test byte ptr [ebx], 4
00452903 7411                     je 0x452916
00452905 8d8424a0000000           lea eax, [esp + 0xa0]
0045290c 8bcd                     mov ecx, ebp
0045290e 50                       push eax
0045290f e8ccd60000               call 0x45ffe0
00452914 eb0b                     jmp 0x452921
00452916 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
0045291a 898c24a0000000           mov dword ptr [esp + 0xa0], ecx
00452921 f60310                   test byte ptr [ebx], 0x10
00452924 747b                     je 0x4529a1
00452926 8d942498000000           lea edx, [esp + 0x98]
0045292d 8bcd                     mov ecx, ebp
0045292f 52                       push edx
00452930 e85bd60000               call 0x45ff90
00452935 8b842498000000           mov eax, dword ptr [esp + 0x98]
0045293c 25ff000000               and eax, 0xff
00452941 40                       inc eax
00452942 50                       push eax
00452943 e8a3b03800               call 0x7dd9eb
00452948 8b5500                   mov edx, dword ptr [ebp]
0045294b 894648                   mov dword ptr [esi + 0x48], eax
0045294e 8b8c249c000000           mov ecx, dword ptr [esp + 0x9c]
00452955 83c404                   add esp, 4
00452958 81e1ff000000             and ecx, 0xff
0045295e 51                       push ecx
0045295f 50                       push eax
00452960 8bcd                     mov ecx, ebp
00452962 ff5204                   call dword ptr [edx + 4]
00452965 8b942498000000           mov edx, dword ptr [esp + 0x98]
0045296c 8b4648                   mov eax, dword ptr [esi + 0x48]
0045296f 81e2ff000000             and edx, 0xff
00452975 6a2e                     push 0x2e
00452977 c6040200                 mov byte ptr [edx + eax], 0
0045297b 8b4e48                   mov ecx, dword ptr [esi + 0x48]
0045297e 51                       push ecx
0045297f e8dcb83800               call 0x7de260
00452984 8bf8                     mov edi, eax
00452986 83c408                   add esp, 8
00452989 85ff                     test edi, edi
0045298b 7414                     je 0x4529a1
0045298d 68c0748000               push 0x8074c0
00452992 57                       push edi
00452993 e8686b3900               call 0x7e9500
00452998 83c408                   add esp, 8
0045299b 85c0                     test eax, eax
0045299d 7502                     jne 0x4529a1
0045299f 8807                     mov byte ptr [edi], al
004529a1 f60320                   test byte ptr [ebx], 0x20
004529a4 745e                     je 0x452a04
004529a6 8d942498000000           lea edx, [esp + 0x98]
004529ad 8bcd                     mov ecx, ebp
004529af 52                       push edx
004529b0 e8dbd50000               call 0x45ff90
004529b5 8b842498000000           mov eax, dword ptr [esp + 0x98]
004529bc 25ff000000               and eax, 0xff
004529c1 40                       inc eax
004529c2 50                       push eax
004529c3 e823b03800               call 0x7dd9eb
004529c8 8b5500                   mov edx, dword ptr [ebp]
004529cb 894638                   mov dword ptr [esi + 0x38], eax
004529ce 8b8c249c000000           mov ecx, dword ptr [esp + 0x9c]
004529d5 83c404                   add esp, 4
004529d8 81e1ff000000             and ecx, 0xff
004529de 51                       push ecx
004529df 50                       push eax
004529e0 8bcd                     mov ecx, ebp
004529e2 ff5204                   call dword ptr [edx + 4]
004529e5 8b942498000000           mov edx, dword ptr [esp + 0x98]
004529ec 8b4638                   mov eax, dword ptr [esi + 0x38]
004529ef 8d4e4e                   lea ecx, [esi + 0x4e]
004529f2 81e2ff000000             and edx, 0xff
004529f8 51                       push ecx
004529f9 8bcd                     mov ecx, ebp
004529fb c6040200                 mov byte ptr [edx + eax], 0
004529ff e8dcd50000               call 0x45ffe0
00452a04 f60340                   test byte ptr [ebx], 0x40
00452a07 7453                     je 0x452a5c
00452a09 8d942498000000           lea edx, [esp + 0x98]
00452a10 8bcd                     mov ecx, ebp
00452a12 52                       push edx
00452a13 e878d50000               call 0x45ff90
00452a18 8b842498000000           mov eax, dword ptr [esp + 0x98]
00452a1f 25ff000000               and eax, 0xff
00452a24 40                       inc eax
00452a25 50                       push eax
00452a26 e8c0af3800               call 0x7dd9eb
00452a2b 8b5500                   mov edx, dword ptr [ebp]
00452a2e 89463c                   mov dword ptr [esi + 0x3c], eax
00452a31 8b8c249c000000           mov ecx, dword ptr [esp + 0x9c]
00452a38 83c404                   add esp, 4
00452a3b 81e1ff000000             and ecx, 0xff
00452a41 51                       push ecx
00452a42 50                       push eax
00452a43 8bcd                     mov ecx, ebp
00452a45 ff5204                   call dword ptr [edx + 4]
00452a48 8b942498000000           mov edx, dword ptr [esp + 0x98]
00452a4f 8b463c                   mov eax, dword ptr [esi + 0x3c]
00452a52 81e2ff000000             and edx, 0xff
00452a58 c6040200                 mov byte ptr [edx + eax], 0
00452a5c f60380                   test byte ptr [ebx], 0x80
00452a5f 7454                     je 0x452ab5
00452a61 8d8c2498000000           lea ecx, [esp + 0x98]
00452a68 51                       push ecx
00452a69 8bcd                     mov ecx, ebp
00452a6b e820d50000               call 0x45ff90
00452a70 8b942498000000           mov edx, dword ptr [esp + 0x98]
00452a77 81e2ff000000             and edx, 0xff
00452a7d 42                       inc edx
00452a7e 52                       push edx
00452a7f e867af3800               call 0x7dd9eb
00452a84 8b5500                   mov edx, dword ptr [ebp]
00452a87 894640                   mov dword ptr [esi + 0x40], eax
00452a8a 8b8c249c000000           mov ecx, dword ptr [esp + 0x9c]
00452a91 83c404                   add esp, 4
00452a94 81e1ff000000             and ecx, 0xff
00452a9a 51                       push ecx
00452a9b 50                       push eax
00452a9c 8bcd                     mov ecx, ebp
00452a9e ff5204                   call dword ptr [edx + 4]
00452aa1 8b942498000000           mov edx, dword ptr [esp + 0x98]
00452aa8 8b4640                   mov eax, dword ptr [esi + 0x40]
00452aab 81e2ff000000             and edx, 0xff
00452ab1 c6040200                 mov byte ptr [edx + eax], 0
00452ab5 8b03                     mov eax, dword ptr [ebx]
00452ab7 f6c401                   test ah, 1
00452aba 7454                     je 0x452b10
00452abc 8d8c2498000000           lea ecx, [esp + 0x98]
00452ac3 51                       push ecx
00452ac4 8bcd                     mov ecx, ebp
00452ac6 e8c5d40000               call 0x45ff90
00452acb 8b942498000000           mov edx, dword ptr [esp + 0x98]
00452ad2 81e2ff000000             and edx, 0xff
00452ad8 42                       inc edx
00452ad9 52                       push edx
00452ada e80caf3800               call 0x7dd9eb
00452adf 8b5500                   mov edx, dword ptr [ebp]
00452ae2 894644                   mov dword ptr [esi + 0x44], eax
00452ae5 8b8c249c000000           mov ecx, dword ptr [esp + 0x9c]
00452aec 83c404                   add esp, 4
00452aef 81e1ff000000             and ecx, 0xff
00452af5 51                       push ecx
00452af6 50                       push eax
00452af7 8bcd                     mov ecx, ebp
00452af9 ff5204                   call dword ptr [edx + 4]
00452afc 8b942498000000           mov edx, dword ptr [esp + 0x98]
00452b03 8b4644                   mov eax, dword ptr [esi + 0x44]
00452b06 81e2ff000000             and edx, 0xff
00452b0c c6040200                 mov byte ptr [edx + eax], 0
00452b10 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00452b14 8b3e                     mov edi, dword ptr [esi]
00452b16 8b8130010000             mov eax, dword ptr [ecx + 0x130]
00452b1c 85c0                     test eax, eax
00452b1e 7413                     je 0x452b33
00452b20 50                       push eax
00452b21 8bce                     mov ecx, esi
00452b23 ff5714                   call dword ptr [edi + 0x14]
00452b26 8b03                     mov eax, dword ptr [ebx]
00452b28 80cc02                   or ah, 2
00452b2b 8903                     mov dword ptr [ebx], eax
00452b2d 8b5c241c                 mov ebx, dword ptr [esp + 0x1c]
00452b31 eb17                     jmp 0x452b4a
00452b33 8b5c241c                 mov ebx, dword ptr [esp + 0x1c]
00452b37 33c0                     xor eax, eax
00452b39 668b4650                 mov ax, word ptr [esi + 0x50]
00452b3d 8bce                     mov ecx, esi
00452b3f 8d1440                   lea edx, [eax + eax*2]
00452b42 8b4493f4                 mov eax, dword ptr [ebx + edx*4 - 0xc]
00452b46 50                       push eax
00452b47 ff5714                   call dword ptr [edi + 0x14]
00452b4a 33c0                     xor eax, eax
00452b4c 6a00                     push 0
00452b4e 668b4650                 mov ax, word ptr [esi + 0x50]
00452b52 8d0c40                   lea ecx, [eax + eax*2]
00452b55 51                       push ecx
00452b56 0fbf548bfa               movsx edx, word ptr [ebx + ecx*4 - 6]
00452b5b 8d048b                   lea eax, [ebx + ecx*4]
00452b5e 8994249c000000           mov dword ptr [esp + 0x9c], edx
00452b65 db84249c000000           fild dword ptr [esp + 0x9c]
00452b6c 0fbf40f8                 movsx eax, word ptr [eax - 8]
00452b70 d91c24                   fstp dword ptr [esp]
00452b73 8984249c000000           mov dword ptr [esp + 0x9c], eax
00452b7a 51                       push ecx
00452b7b db8424a0000000           fild dword ptr [esp + 0xa0]
00452b82 8bce                     mov ecx, esi
00452b84 d91c24                   fstp dword ptr [esp]
00452b87 ff570c                   call dword ptr [edi + 0xc]
00452b8a 8b8c24a0000000           mov ecx, dword ptr [esp + 0xa0]
00452b91 81e1ffff0000             and ecx, 0xffff
00452b97 898c2494000000           mov dword ptr [esp + 0x94], ecx
00452b9e 51                       push ecx
00452b9f db842498000000           fild dword ptr [esp + 0x98]
00452ba6 8bce                     mov ecx, esi
00452ba8 d91c24                   fstp dword ptr [esp]
00452bab e800e7ffff               call 0x4512b0
00452bb0 33c0                     xor eax, eax
00452bb2 668b4650                 mov ax, word ptr [esi + 0x50]
00452bb6 8d1440                   lea edx, [eax + eax*2]
00452bb9 668b4c93fc               mov cx, word ptr [ebx + edx*4 - 4]
00452bbe 8d0493                   lea eax, [ebx + edx*4]
00452bc1 8b5c2438                 mov ebx, dword ptr [esp + 0x38]
00452bc5 66894e52                 mov word ptr [esi + 0x52], cx
00452bc9 668b50fe                 mov dx, word ptr [eax - 2]
00452bcd 8b442420                 mov eax, dword ptr [esp + 0x20]
00452bd1 8b8c249c000000           mov ecx, dword ptr [esp + 0x9c]
00452bd8 66895654                 mov word ptr [esi + 0x54], dx
00452bdc f7d8                     neg eax
00452bde 1bc0                     sbb eax, eax
00452be0 51                       push ecx
00452be1 23c3                     and eax, ebx
00452be3 8bce                     mov ecx, esi
00452be5 50                       push eax
00452be6 ff5704                   call dword ptr [edi + 4]
00452be9 8b842488000000           mov eax, dword ptr [esp + 0x88]
00452bf0 40                       inc eax
00452bf1 663b84248c000000         cmp ax, word ptr [esp + 0x8c]
00452bf9 89842488000000           mov dword ptr [esp + 0x88], eax
00452c00 0f82a2fcffff             jb 0x4528a8
00452c06 8b5c2420                 mov ebx, dword ptr [esp + 0x20]
00452c0a 8b842490000000           mov eax, dword ptr [esp + 0x90]
00452c11 40                       inc eax
00452c12 663b442410               cmp ax, word ptr [esp + 0x10]
00452c17 89842490000000           mov dword ptr [esp + 0x90], eax
00452c1e 0f82b2faffff             jb 0x4526d6
00452c24 8b8330010000             mov eax, dword ptr [ebx + 0x130]
00452c2a 85c0                     test eax, eax
00452c2c 7527                     jne 0x452c55
00452c2e 33d2                     xor edx, edx
00452c30 6639542418               cmp word ptr [esp + 0x18], dx
00452c35 761e                     jbe 0x452c55
00452c37 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
00452c3b 8b01                     mov eax, dword ptr [ecx]
00452c3d 83c10c                   add ecx, 0xc
00452c40 8b7014                   mov esi, dword ptr [eax + 0x14]
00452c43 4e                       dec esi
00452c44 42                       inc edx
00452c45 897014                   mov dword ptr [eax + 0x14], esi
00452c48 8b442418                 mov eax, dword ptr [esp + 0x18]
00452c4c 25ffff0000               and eax, 0xffff
00452c51 3bd0                     cmp edx, eax
00452c53 7ce6                     jl 0x452c3b
00452c55 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
00452c59 51                       push ecx
00452c5a e881ad3800               call 0x7dd9e0
00452c5f 8b54244c                 mov edx, dword ptr [esp + 0x4c]
00452c63 83c404                   add esp, 4
00452c66 c7842480000000ffffffff   mov dword ptr [esp + 0x80], 0xffffffff
00452c71 52                       push edx
00452c72 e869ad3800               call 0x7dd9e0
00452c77 8b4c247c                 mov ecx, dword ptr [esp + 0x7c]
00452c7b 83c404                   add esp, 4
00452c7e 64890d00000000           mov dword ptr fs:[0], ecx
00452c85 5f                       pop edi
00452c86 5e                       pop esi
00452c87 5d                       pop ebp
00452c88 5b                       pop ebx
00452c89 83c474                   add esp, 0x74
00452c8c c21c00                   ret 0x1c
