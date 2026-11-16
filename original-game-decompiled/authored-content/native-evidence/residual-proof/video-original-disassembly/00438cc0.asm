00438cc0 64a100000000             mov eax, dword ptr fs:[0]
00438cc6 6aff                     push -1
00438cc8 685cb47e00               push 0x7eb45c
00438ccd 50                       push eax
00438cce 64892500000000           mov dword ptr fs:[0], esp
00438cd5 81ec28020000             sub esp, 0x228
00438cdb 66833d8047800000         cmp word ptr [0x804780], 0
00438ce3 53                       push ebx
00438ce4 55                       push ebp
00438ce5 56                       push esi
00438ce6 57                       push edi
00438ce7 8bd9                     mov ebx, ecx
00438ce9 0f84a0030000             je 0x43908f
00438cef b8504f8000               mov eax, 0x804f50
00438cf4 8d8b64030000             lea ecx, [ebx + 0x364]
00438cfa 8d93d8020000             lea edx, [ebx + 0x2d8]
00438d00 c7442424b6000000         mov dword ptr [esp + 0x24], 0xb6
00438d08 8944241c                 mov dword ptr [esp + 0x1c], eax
00438d0c 894c2420                 mov dword ptr [esp + 0x20], ecx
00438d10 89542414                 mov dword ptr [esp + 0x14], edx
00438d14 3d544f8000               cmp eax, 0x804f54
00438d19 0f8435030000             je 0x439054
00438d1f 3d584f8000               cmp eax, 0x804f58
00438d24 0f842a030000             je 0x439054
00438d2a c744241000000000         mov dword ptr [esp + 0x10], 0
00438d32 6830010000               push 0x130
00438d37 e8af4c3a00               call 0x7dd9eb
00438d3c 83c404                   add esp, 4
00438d3f 89442418                 mov dword ptr [esp + 0x18], eax
00438d43 85c0                     test eax, eax
00438d45 c784244002000000000000   mov dword ptr [esp + 0x240], 0
00438d50 7412                     je 0x438d64
00438d52 8b0d74478000             mov ecx, dword ptr [0x804774]
00438d58 6a01                     push 1
00438d5a 51                       push ecx
00438d5b 8bc8                     mov ecx, eax
00438d5d e82e1efeff               call 0x41ab90
00438d62 eb02                     jmp 0x438d66
00438d64 33c0                     xor eax, eax
00438d66 8b542424                 mov edx, dword ptr [esp + 0x24]
00438d6a 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00438d6e 8dbbcc010000             lea edi, [ebx + 0x1cc]
00438d74 c7842440020000ffffffff   mov dword ptr [esp + 0x240], 0xffffffff
00438d7f 8d2c0a                   lea ebp, [edx + ecx]
00438d82 8904ab                   mov dword ptr [ebx + ebp*4], eax
00438d85 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
00438d8b 8a4a0c                   mov cl, byte ptr [edx + 0xc]
00438d8e 88480c                   mov byte ptr [eax + 0xc], cl
00438d91 8b14ab                   mov edx, dword ptr [ebx + ebp*4]
00438d94 83c9ff                   or ecx, 0xffffffff
00438d97 33c0                     xor eax, eax
00438d99 66c782000100000000       mov word ptr [edx + 0x100], 0
00438da2 8d542428                 lea edx, [esp + 0x28]
00438da6 f2ae                     repne scasb al, byte ptr es:[edi]
00438da8 f7d1                     not ecx
00438daa 2bf9                     sub edi, ecx
00438dac 8bc1                     mov eax, ecx
00438dae 8bf7                     mov esi, edi
00438db0 8bfa                     mov edi, edx
00438db2 8d542428                 lea edx, [esp + 0x28]
00438db6 c1e902                   shr ecx, 2
00438db9 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438dbb 8bc8                     mov ecx, eax
00438dbd 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00438dc1 83e103                   and ecx, 3
00438dc4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438dc6 8b38                     mov edi, dword ptr [eax]
00438dc8 83c9ff                   or ecx, 0xffffffff
00438dcb 33c0                     xor eax, eax
00438dcd f2ae                     repne scasb al, byte ptr es:[edi]
00438dcf f7d1                     not ecx
00438dd1 2bf9                     sub edi, ecx
00438dd3 8bf7                     mov esi, edi
00438dd5 8bfa                     mov edi, edx
00438dd7 8bd1                     mov edx, ecx
00438dd9 83c9ff                   or ecx, 0xffffffff
00438ddc f2ae                     repne scasb al, byte ptr es:[edi]
00438dde 8bca                     mov ecx, edx
00438de0 4f                       dec edi
00438de1 c1e902                   shr ecx, 2
00438de4 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438de6 8bca                     mov ecx, edx
00438de8 8d542428                 lea edx, [esp + 0x28]
00438dec 83e103                   and ecx, 3
00438def f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438df1 bf38588000               mov edi, 0x805838
00438df6 83c9ff                   or ecx, 0xffffffff
00438df9 f2ae                     repne scasb al, byte ptr es:[edi]
00438dfb f7d1                     not ecx
00438dfd 2bf9                     sub edi, ecx
00438dff 8bf7                     mov esi, edi
00438e01 8bfa                     mov edi, edx
00438e03 8bd1                     mov edx, ecx
00438e05 83c9ff                   or ecx, 0xffffffff
00438e08 f2ae                     repne scasb al, byte ptr es:[edi]
00438e0a 8bca                     mov ecx, edx
00438e0c 4f                       dec edi
00438e0d c1e902                   shr ecx, 2
00438e10 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438e12 8b442410                 mov eax, dword ptr [esp + 0x10]
00438e16 8bca                     mov ecx, edx
00438e18 83e103                   and ecx, 3
00438e1b 85c0                     test eax, eax
00438e1d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438e1f 750b                     jne 0x438e2c
00438e21 8d542428                 lea edx, [esp + 0x28]
00438e25 bf34588000               mov edi, 0x805834
00438e2a eb13                     jmp 0x438e3f
00438e2c 83f801                   cmp eax, 1
00438e2f 8d542428                 lea edx, [esp + 0x28]
00438e33 bf30588000               mov edi, 0x805830
00438e38 7405                     je 0x438e3f
00438e3a bff4518000               mov edi, 0x8051f4
00438e3f 83c9ff                   or ecx, 0xffffffff
00438e42 33c0                     xor eax, eax
00438e44 f2ae                     repne scasb al, byte ptr es:[edi]
00438e46 f7d1                     not ecx
00438e48 2bf9                     sub edi, ecx
00438e4a 8bf7                     mov esi, edi
00438e4c 8bfa                     mov edi, edx
00438e4e 8bd1                     mov edx, ecx
00438e50 83c9ff                   or ecx, 0xffffffff
00438e53 f2ae                     repne scasb al, byte ptr es:[edi]
00438e55 8bca                     mov ecx, edx
00438e57 4f                       dec edi
00438e58 c1e902                   shr ecx, 2
00438e5b f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438e5d 8bca                     mov ecx, edx
00438e5f 83e103                   and ecx, 3
00438e62 663905eaa08000           cmp word ptr [0x80a0ea], ax
00438e69 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438e6b 742c                     je 0x438e99
00438e6d bf2c588000               mov edi, 0x80582c
00438e72 83c9ff                   or ecx, 0xffffffff
00438e75 f2ae                     repne scasb al, byte ptr es:[edi]
00438e77 f7d1                     not ecx
00438e79 2bf9                     sub edi, ecx
00438e7b 8d542428                 lea edx, [esp + 0x28]
00438e7f 8bf7                     mov esi, edi
00438e81 8bfa                     mov edi, edx
00438e83 8bd1                     mov edx, ecx
00438e85 83c9ff                   or ecx, 0xffffffff
00438e88 f2ae                     repne scasb al, byte ptr es:[edi]
00438e8a 8bca                     mov ecx, edx
00438e8c 4f                       dec edi
00438e8d c1e902                   shr ecx, 2
00438e90 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438e92 8bca                     mov ecx, edx
00438e94 83e103                   and ecx, 3
00438e97 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438e99 bf24588000               mov edi, 0x805824
00438e9e 83c9ff                   or ecx, 0xffffffff
00438ea1 33c0                     xor eax, eax
00438ea3 8d542428                 lea edx, [esp + 0x28]
00438ea7 f2ae                     repne scasb al, byte ptr es:[edi]
00438ea9 f7d1                     not ecx
00438eab 2bf9                     sub edi, ecx
00438ead c7442418e0010000         mov dword ptr [esp + 0x18], 0x1e0
00438eb5 8bf7                     mov esi, edi
00438eb7 8bfa                     mov edi, edx
00438eb9 8bd1                     mov edx, ecx
00438ebb 83c9ff                   or ecx, 0xffffffff
00438ebe f2ae                     repne scasb al, byte ptr es:[edi]
00438ec0 8bca                     mov ecx, edx
00438ec2 4f                       dec edi
00438ec3 c1e902                   shr ecx, 2
00438ec6 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438ec8 8bca                     mov ecx, edx
00438eca 83e103                   and ecx, 3
00438ecd 663905eca08000           cmp word ptr [0x80a0ec], ax
00438ed4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438ed6 742c                     je 0x438f04
00438ed8 8b04ab                   mov eax, dword ptr [ebx + ebp*4]
00438edb c744241886010000         mov dword ptr [esp + 0x18], 0x186
00438ee3 66c780200100005802       mov word ptr [eax + 0x120], 0x258
00438eec 8b0cab                   mov ecx, dword ptr [ebx + ebp*4]
00438eef 66c781220100002c01       mov word ptr [ecx + 0x122], 0x12c
00438ef8 8b14ab                   mov edx, dword ptr [ebx + ebp*4]
00438efb 66c782240100000100       mov word ptr [edx + 0x124], 1
00438f04 8b04ab                   mov eax, dword ptr [ebx + ebp*4]
00438f07 8d542428                 lea edx, [esp + 0x28]
00438f0b 6a00                     push 0
00438f0d 52                       push edx
00438f0e 8d4814                   lea ecx, [eax + 0x14]
00438f11 8b4014                   mov eax, dword ptr [eax + 0x14]
00438f14 ff90a4000000             call dword ptr [eax + 0xa4]
00438f1a 6685c0                   test ax, ax
00438f1d 7530                     jne 0x438f4f
00438f1f 8b3510027f00             mov esi, dword ptr [0x7f0210]
00438f25 68d0028000               push 0x8002d0
00438f2a ffd6                     call esi
00438f2c 6868078000               push 0x800768
00438f31 ffd6                     call esi
00438f33 8d442428                 lea eax, [esp + 0x28]
00438f37 50                       push eax
00438f38 ffd6                     call esi
00438f3a 6868078000               push 0x800768
00438f3f ffd6                     call esi
00438f41 68d0028000               push 0x8002d0
00438f46 ffd6                     call esi
00438f48 68d0028000               push 0x8002d0
00438f4d ffd6                     call esi
00438f4f 8b0cab                   mov ecx, dword ptr [ebx + ebp*4]
00438f52 8dbb50020000             lea edi, [ebx + 0x250]
00438f58 33c0                     xor eax, eax
00438f5a 8d942430010000           lea edx, [esp + 0x130]
00438f61 66c781100100000000       mov word ptr [ecx + 0x110], 0
00438f6a 83c9ff                   or ecx, 0xffffffff
00438f6d f2ae                     repne scasb al, byte ptr es:[edi]
00438f6f f7d1                     not ecx
00438f71 2bf9                     sub edi, ecx
00438f73 8bc1                     mov eax, ecx
00438f75 8bf7                     mov esi, edi
00438f77 8bfa                     mov edi, edx
00438f79 c1e902                   shr ecx, 2
00438f7c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438f7e 8bc8                     mov ecx, eax
00438f80 0fbf05eca08000           movsx eax, word ptr [0x80a0ec]
00438f87 83e103                   and ecx, 3
00438f8a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438f8c 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438f92 8b9180020000             mov edx, dword ptr [ecx + 0x280]
00438f98 8d0c50                   lea ecx, [eax + edx*2]
00438f9b 33c0                     xor eax, eax
00438f9d 8d942430010000           lea edx, [esp + 0x130]
00438fa4 8b3c8d60508000           mov edi, dword ptr [ecx*4 + 0x805060]
00438fab 83c9ff                   or ecx, 0xffffffff
00438fae f2ae                     repne scasb al, byte ptr es:[edi]
00438fb0 f7d1                     not ecx
00438fb2 2bf9                     sub edi, ecx
00438fb4 8bf7                     mov esi, edi
00438fb6 8bfa                     mov edi, edx
00438fb8 8bd1                     mov edx, ecx
00438fba 83c9ff                   or ecx, 0xffffffff
00438fbd f2ae                     repne scasb al, byte ptr es:[edi]
00438fbf 8bca                     mov ecx, edx
00438fc1 4f                       dec edi
00438fc2 c1e902                   shr ecx, 2
00438fc5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438fc7 8bca                     mov ecx, edx
00438fc9 83e103                   and ecx, 3
00438fcc 66390578478000           cmp word ptr [0x804778], ax
00438fd3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438fd5 8b742410                 mov esi, dword ptr [esp + 0x10]
00438fd9 7450                     je 0x43902b
00438fdb 85f6                     test esi, esi
00438fdd 7530                     jne 0x43900f
00438fdf 8b442414                 mov eax, dword ptr [esp + 0x14]
00438fe3 8b08                     mov ecx, dword ptr [eax]
00438fe5 8d842430010000           lea eax, [esp + 0x130]
00438fec 50                       push eax
00438fed 8b11                     mov edx, dword ptr [ecx]
00438fef ff5204                   call dword ptr [edx + 4]
00438ff2 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00438ff6 8901                     mov dword ptr [ecx], eax
00438ff8 c74014c4000000           mov dword ptr [eax + 0x14], 0xc4
00438fff 8b01                     mov eax, dword ptr [ecx]
00439001 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
00439005 8b10                     mov edx, dword ptr [eax]
00439007 2b4a08                   sub ecx, dword ptr [edx + 8]
0043900a 894818                   mov dword ptr [eax + 0x18], ecx
0043900d eb1c                     jmp 0x43902b
0043900f 8b542420                 mov edx, dword ptr [esp + 0x20]
00439013 8b0cab                   mov ecx, dword ptr [ebx + ebp*4]
00439016 8b12                     mov edx, dword ptr [edx]
00439018 8b01                     mov eax, dword ptr [ecx]
0043901a 52                       push edx
0043901b ff5010                   call dword ptr [eax + 0x10]
0043901e 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
00439022 03ce                     add ecx, esi
00439024 89848b8c000000           mov dword ptr [ebx + ecx*4 + 0x8c], eax
0043902b 8b2cab                   mov ebp, dword ptr [ebx + ebp*4]
0043902e 680000c842               push 0x42c80000
00439033 83c514                   add ebp, 0x14
00439036 6a00                     push 0
00439038 6a00                     push 0
0043903a 8bcd                     mov ecx, ebp
0043903c 8b5500                   mov edx, dword ptr [ebp]
0043903f ff5204                   call dword ptr [edx + 4]
00439042 46                       inc esi
00439043 83fe03                   cmp esi, 3
00439046 89742410                 mov dword ptr [esp + 0x10], esi
0043904a 0f8ce2fcffff             jl 0x438d32
00439050 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00439054 8b7c2420                 mov edi, dword ptr [esp + 0x20]
00439058 8b742414                 mov esi, dword ptr [esp + 0x14]
0043905c 8b542424                 mov edx, dword ptr [esp + 0x24]
00439060 b90c000000               mov ecx, 0xc
00439065 83c004                   add eax, 4
00439068 03f9                     add edi, ecx
0043906a 03f1                     add esi, ecx
0043906c 83c203                   add edx, 3
0043906f 3d644f8000               cmp eax, 0x804f64
00439074 8944241c                 mov dword ptr [esp + 0x1c], eax
00439078 897c2420                 mov dword ptr [esp + 0x20], edi
0043907c 89742414                 mov dword ptr [esp + 0x14], esi
00439080 89542424                 mov dword ptr [esp + 0x24], edx
00439084 0f8e8afcffff             jle 0x438d14
0043908a e987030000               jmp 0x439416
0043908f 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00439095 83f801                   cmp eax, 1
00439098 89442414                 mov dword ptr [esp + 0x14], eax
0043909c 0f8474030000             je 0x439416
004390a2 83f802                   cmp eax, 2
004390a5 0f846b030000             je 0x439416
004390ab 8d0440                   lea eax, [eax + eax*2]
004390ae c744241000000000         mov dword ptr [esp + 0x10], 0
004390b6 8944241c                 mov dword ptr [esp + 0x1c], eax
004390ba 6830010000               push 0x130
004390bf e827493a00               call 0x7dd9eb
004390c4 83c404                   add esp, 4
004390c7 89442418                 mov dword ptr [esp + 0x18], eax
004390cb 85c0                     test eax, eax
004390cd c784244002000001000000   mov dword ptr [esp + 0x240], 1
004390d8 7412                     je 0x4390ec
004390da 8b0d74478000             mov ecx, dword ptr [0x804774]
004390e0 6a01                     push 1
004390e2 51                       push ecx
004390e3 8bc8                     mov ecx, eax
004390e5 e8a61afeff               call 0x41ab90
004390ea eb02                     jmp 0x4390ee
004390ec 33c0                     xor eax, eax
004390ee 8b542410                 mov edx, dword ptr [esp + 0x10]
004390f2 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
004390f6 8dbbcc010000             lea edi, [ebx + 0x1cc]
004390fc c7842440020000ffffffff   mov dword ptr [esp + 0x240], 0xffffffff
00439107 8d9411b6000000           lea edx, [ecx + edx + 0xb6]
0043910e 8d2c93                   lea ebp, [ebx + edx*4]
00439111 894500                   mov dword ptr [ebp], eax
00439114 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
0043911a 8a510c                   mov dl, byte ptr [ecx + 0xc]
0043911d 83c9ff                   or ecx, 0xffffffff
00439120 88500c                   mov byte ptr [eax + 0xc], dl
00439123 8b4500                   mov eax, dword ptr [ebp]
00439126 8d9424ac000000           lea edx, [esp + 0xac]
0043912d 66c780000100000000       mov word ptr [eax + 0x100], 0
00439136 33c0                     xor eax, eax
00439138 f2ae                     repne scasb al, byte ptr es:[edi]
0043913a f7d1                     not ecx
0043913c 2bf9                     sub edi, ecx
0043913e 8bc1                     mov eax, ecx
00439140 8bf7                     mov esi, edi
00439142 8bfa                     mov edi, edx
00439144 8d9424ac000000           lea edx, [esp + 0xac]
0043914b c1e902                   shr ecx, 2
0043914e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439150 8bc8                     mov ecx, eax
00439152 8b442414                 mov eax, dword ptr [esp + 0x14]
00439156 83e103                   and ecx, 3
00439159 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043915b 8b3c85504f8000           mov edi, dword ptr [eax*4 + 0x804f50]
00439162 83c9ff                   or ecx, 0xffffffff
00439165 33c0                     xor eax, eax
00439167 f2ae                     repne scasb al, byte ptr es:[edi]
00439169 f7d1                     not ecx
0043916b 2bf9                     sub edi, ecx
0043916d 8bf7                     mov esi, edi
0043916f 8bfa                     mov edi, edx
00439171 8bd1                     mov edx, ecx
00439173 83c9ff                   or ecx, 0xffffffff
00439176 f2ae                     repne scasb al, byte ptr es:[edi]
00439178 8bca                     mov ecx, edx
0043917a 4f                       dec edi
0043917b c1e902                   shr ecx, 2
0043917e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439180 8bca                     mov ecx, edx
00439182 8d9424ac000000           lea edx, [esp + 0xac]
00439189 83e103                   and ecx, 3
0043918c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043918e bf38588000               mov edi, 0x805838
00439193 83c9ff                   or ecx, 0xffffffff
00439196 f2ae                     repne scasb al, byte ptr es:[edi]
00439198 f7d1                     not ecx
0043919a 2bf9                     sub edi, ecx
0043919c 8bf7                     mov esi, edi
0043919e 8bfa                     mov edi, edx
004391a0 8bd1                     mov edx, ecx
004391a2 83c9ff                   or ecx, 0xffffffff
004391a5 f2ae                     repne scasb al, byte ptr es:[edi]
004391a7 8bca                     mov ecx, edx
004391a9 4f                       dec edi
004391aa c1e902                   shr ecx, 2
004391ad f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004391af 8b442410                 mov eax, dword ptr [esp + 0x10]
004391b3 8bca                     mov ecx, edx
004391b5 83e103                   and ecx, 3
004391b8 85c0                     test eax, eax
004391ba f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004391bc 750e                     jne 0x4391cc
004391be 8d9424ac000000           lea edx, [esp + 0xac]
004391c5 bf34588000               mov edi, 0x805834
004391ca eb16                     jmp 0x4391e2
004391cc 83f801                   cmp eax, 1
004391cf 8d9424ac000000           lea edx, [esp + 0xac]
004391d6 bf30588000               mov edi, 0x805830
004391db 7405                     je 0x4391e2
004391dd bff4518000               mov edi, 0x8051f4
004391e2 83c9ff                   or ecx, 0xffffffff
004391e5 33c0                     xor eax, eax
004391e7 f2ae                     repne scasb al, byte ptr es:[edi]
004391e9 f7d1                     not ecx
004391eb 2bf9                     sub edi, ecx
004391ed 8bf7                     mov esi, edi
004391ef 8bfa                     mov edi, edx
004391f1 8bd1                     mov edx, ecx
004391f3 83c9ff                   or ecx, 0xffffffff
004391f6 f2ae                     repne scasb al, byte ptr es:[edi]
004391f8 8bca                     mov ecx, edx
004391fa 4f                       dec edi
004391fb c1e902                   shr ecx, 2
004391fe f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439200 8bca                     mov ecx, edx
00439202 83e103                   and ecx, 3
00439205 663905eaa08000           cmp word ptr [0x80a0ea], ax
0043920c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043920e 742f                     je 0x43923f
00439210 bf2c588000               mov edi, 0x80582c
00439215 83c9ff                   or ecx, 0xffffffff
00439218 f2ae                     repne scasb al, byte ptr es:[edi]
0043921a f7d1                     not ecx
0043921c 2bf9                     sub edi, ecx
0043921e 8d9424ac000000           lea edx, [esp + 0xac]
00439225 8bf7                     mov esi, edi
00439227 8bfa                     mov edi, edx
00439229 8bd1                     mov edx, ecx
0043922b 83c9ff                   or ecx, 0xffffffff
0043922e f2ae                     repne scasb al, byte ptr es:[edi]
00439230 8bca                     mov ecx, edx
00439232 4f                       dec edi
00439233 c1e902                   shr ecx, 2
00439236 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439238 8bca                     mov ecx, edx
0043923a 83e103                   and ecx, 3
0043923d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043923f bf24588000               mov edi, 0x805824
00439244 83c9ff                   or ecx, 0xffffffff
00439247 33c0                     xor eax, eax
00439249 8d9424ac000000           lea edx, [esp + 0xac]
00439250 f2ae                     repne scasb al, byte ptr es:[edi]
00439252 f7d1                     not ecx
00439254 2bf9                     sub edi, ecx
00439256 c7442418e0010000         mov dword ptr [esp + 0x18], 0x1e0
0043925e 8bf7                     mov esi, edi
00439260 8bfa                     mov edi, edx
00439262 8bd1                     mov edx, ecx
00439264 83c9ff                   or ecx, 0xffffffff
00439267 f2ae                     repne scasb al, byte ptr es:[edi]
00439269 8bca                     mov ecx, edx
0043926b 4f                       dec edi
0043926c c1e902                   shr ecx, 2
0043926f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439271 8bca                     mov ecx, edx
00439273 83e103                   and ecx, 3
00439276 663905eca08000           cmp word ptr [0x80a0ec], ax
0043927d f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043927f 742c                     je 0x4392ad
00439281 8b4500                   mov eax, dword ptr [ebp]
00439284 c744241886010000         mov dword ptr [esp + 0x18], 0x186
0043928c 66c780200100005802       mov word ptr [eax + 0x120], 0x258
00439295 8b4d00                   mov ecx, dword ptr [ebp]
00439298 66c781220100002c01       mov word ptr [ecx + 0x122], 0x12c
004392a1 8b5500                   mov edx, dword ptr [ebp]
004392a4 66c782240100000100       mov word ptr [edx + 0x124], 1
004392ad 8b4500                   mov eax, dword ptr [ebp]
004392b0 8d9424ac000000           lea edx, [esp + 0xac]
004392b7 6a00                     push 0
004392b9 52                       push edx
004392ba 8d4814                   lea ecx, [eax + 0x14]
004392bd 8b4014                   mov eax, dword ptr [eax + 0x14]
004392c0 ff90a4000000             call dword ptr [eax + 0xa4]
004392c6 6685c0                   test ax, ax
004392c9 7533                     jne 0x4392fe
004392cb 8b3510027f00             mov esi, dword ptr [0x7f0210]
004392d1 68d0028000               push 0x8002d0
004392d6 ffd6                     call esi
004392d8 6868078000               push 0x800768
004392dd ffd6                     call esi
004392df 8d8424ac000000           lea eax, [esp + 0xac]
004392e6 50                       push eax
004392e7 ffd6                     call esi
004392e9 6868078000               push 0x800768
004392ee ffd6                     call esi
004392f0 68d0028000               push 0x8002d0
004392f5 ffd6                     call esi
004392f7 68d0028000               push 0x8002d0
004392fc ffd6                     call esi
004392fe 8b4d00                   mov ecx, dword ptr [ebp]
00439301 8dbb50020000             lea edi, [ebx + 0x250]
00439307 33c0                     xor eax, eax
00439309 8d9424b4010000           lea edx, [esp + 0x1b4]
00439310 66c781100100000000       mov word ptr [ecx + 0x110], 0
00439319 83c9ff                   or ecx, 0xffffffff
0043931c f2ae                     repne scasb al, byte ptr es:[edi]
0043931e f7d1                     not ecx
00439320 2bf9                     sub edi, ecx
00439322 8bc1                     mov eax, ecx
00439324 8bf7                     mov esi, edi
00439326 8bfa                     mov edi, edx
00439328 c1e902                   shr ecx, 2
0043932b f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0043932d 8bc8                     mov ecx, eax
0043932f 0fbf05eca08000           movsx eax, word ptr [0x80a0ec]
00439336 83e103                   and ecx, 3
00439339 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043933b 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00439341 8b9180020000             mov edx, dword ptr [ecx + 0x280]
00439347 8d0c50                   lea ecx, [eax + edx*2]
0043934a 33c0                     xor eax, eax
0043934c 8d9424b4010000           lea edx, [esp + 0x1b4]
00439353 8b3c8d60508000           mov edi, dword ptr [ecx*4 + 0x805060]
0043935a 83c9ff                   or ecx, 0xffffffff
0043935d f2ae                     repne scasb al, byte ptr es:[edi]
0043935f f7d1                     not ecx
00439361 2bf9                     sub edi, ecx
00439363 8bf7                     mov esi, edi
00439365 8bfa                     mov edi, edx
00439367 8bd1                     mov edx, ecx
00439369 83c9ff                   or ecx, 0xffffffff
0043936c f2ae                     repne scasb al, byte ptr es:[edi]
0043936e 8bca                     mov ecx, edx
00439370 4f                       dec edi
00439371 c1e902                   shr ecx, 2
00439374 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439376 8bca                     mov ecx, edx
00439378 83e103                   and ecx, 3
0043937b 66390578478000           cmp word ptr [0x804778], ax
00439382 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439384 8b742410                 mov esi, dword ptr [esp + 0x10]
00439388 7467                     je 0x4393f1
0043938a 85f6                     test esi, esi
0043938c 753f                     jne 0x4393cd
0043938e 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00439392 8b8c83d8020000           mov ecx, dword ptr [ebx + eax*4 + 0x2d8]
00439399 8d8424b4010000           lea eax, [esp + 0x1b4]
004393a0 50                       push eax
004393a1 8b11                     mov edx, dword ptr [ecx]
004393a3 ff5204                   call dword ptr [edx + 4]
004393a6 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
004393aa 8d0c49                   lea ecx, [ecx + ecx*2]
004393ad 8d8c8b64030000           lea ecx, [ebx + ecx*4 + 0x364]
004393b4 8901                     mov dword ptr [ecx], eax
004393b6 c74014c4000000           mov dword ptr [eax + 0x14], 0xc4
004393bd 8b09                     mov ecx, dword ptr [ecx]
004393bf 8b442418                 mov eax, dword ptr [esp + 0x18]
004393c3 8b11                     mov edx, dword ptr [ecx]
004393c5 2b4208                   sub eax, dword ptr [edx + 8]
004393c8 894118                   mov dword ptr [ecx + 0x18], eax
004393cb eb24                     jmp 0x4393f1
004393cd 8b442414                 mov eax, dword ptr [esp + 0x14]
004393d1 8b4d00                   mov ecx, dword ptr [ebp]
004393d4 8b11                     mov edx, dword ptr [ecx]
004393d6 8d0440                   lea eax, [eax + eax*2]
004393d9 8b848364030000           mov eax, dword ptr [ebx + eax*4 + 0x364]
004393e0 50                       push eax
004393e1 ff5210                   call dword ptr [edx + 0x10]
004393e4 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
004393e8 03ce                     add ecx, esi
004393ea 89848b64030000           mov dword ptr [ebx + ecx*4 + 0x364], eax
004393f1 8b6d00                   mov ebp, dword ptr [ebp]
004393f4 680000c842               push 0x42c80000
004393f9 83c514                   add ebp, 0x14
004393fc 6a00                     push 0
004393fe 6a00                     push 0
00439400 8bcd                     mov ecx, ebp
00439402 8b5500                   mov edx, dword ptr [ebp]
00439405 ff5204                   call dword ptr [edx + 4]
00439408 46                       inc esi
00439409 83fe03                   cmp esi, 3
0043940c 89742410                 mov dword ptr [esp + 0x10], esi
00439410 0f8ca4fcffff             jl 0x4390ba
00439416 8b8c2438020000           mov ecx, dword ptr [esp + 0x238]
0043941d 5f                       pop edi
0043941e 5e                       pop esi
0043941f 5d                       pop ebp
00439420 5b                       pop ebx
00439421 64890d00000000           mov dword ptr fs:[0], ecx
00439428 81c434020000             add esp, 0x234
0043942e c3                       ret 
