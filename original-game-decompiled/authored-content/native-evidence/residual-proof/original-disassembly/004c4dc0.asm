004c4dc0 6aff                     push -1
004c4dc2 6880f27e00               push 0x7ef280
004c4dc7 64a100000000             mov eax, dword ptr fs:[0]
004c4dcd 50                       push eax
004c4dce 64892500000000           mov dword ptr fs:[0], esp
004c4dd5 83ec44                   sub esp, 0x44
004c4dd8 53                       push ebx
004c4dd9 55                       push ebp
004c4dda 56                       push esi
004c4ddb 8bf1                     mov esi, ecx
004c4ddd 57                       push edi
004c4dde 89742424                 mov dword ptr [esp + 0x24], esi
004c4de2 8b5ef0                   mov ebx, dword ptr [esi - 0x10]
004c4de5 8b46cc                   mov eax, dword ptr [esi - 0x34]
004c4de8 8d4ecc                   lea ecx, [esi - 0x34]
004c4deb 895c2414                 mov dword ptr [esp + 0x14], ebx
004c4def ff5010                   call dword ptr [eax + 0x10]
004c4df2 8b6c2464                 mov ebp, dword ptr [esp + 0x64]
004c4df6 8d4ef4                   lea ecx, [esi - 0xc]
004c4df9 55                       push ebp
004c4dfa e8f1c3fbff               call 0x4811f0
004c4dff 8d4c2418                 lea ecx, [esp + 0x18]
004c4e03 51                       push ecx
004c4e04 8bcd                     mov ecx, ebp
004c4e06 e855b2f9ff               call 0x460060
004c4e0b 817c241846464952         cmp dword ptr [esp + 0x18], 0x52494646
004c4e13 0f84b8000000             je 0x4c4ed1
004c4e19 6a2a                     push 0x2a
004c4e1b 83ec08                   sub esp, 8
004c4e1e 8bcc                     mov ecx, esp
004c4e20 89642470                 mov dword ptr [esp + 0x70], esp
004c4e24 68c0878000               push 0x8087c0
004c4e29 e872e4f4ff               call 0x4132a0
004c4e2e 33f6                     xor esi, esi
004c4e30 8d4c244c                 lea ecx, [esp + 0x4c]
004c4e34 56                       push esi
004c4e35 6a04                     push 4
004c4e37 e8444df8ff               call 0x449b80
004c4e3c 8bd8                     mov ebx, eax
004c4e3e 8b13                     mov edx, dword ptr [ebx]
004c4e40 8d4c2434                 lea ecx, [esp + 0x34]
004c4e44 8954242c                 mov dword ptr [esp + 0x2c], edx
004c4e48 8b4304                   mov eax, dword ptr [ebx + 4]
004c4e4b 89442430                 mov dword ptr [esp + 0x30], eax
004c4e4f 89742434                 mov dword ptr [esp + 0x34], esi
004c4e53 6689742438               mov word ptr [esp + 0x38], si
004c4e58 668b430c                 mov ax, word ptr [ebx + 0xc]
004c4e5c 89442464                 mov dword ptr [esp + 0x64], eax
004c4e60 40                       inc eax
004c4e61 50                       push eax
004c4e62 89742460                 mov dword ptr [esp + 0x60], esi
004c4e66 e8b5a1f9ff               call 0x45f020
004c4e6b 8b4308                   mov eax, dword ptr [ebx + 8]
004c4e6e 3bc6                     cmp eax, esi
004c4e70 7505                     jne 0x4c4e77
004c4e72 b8d4988000               mov eax, 0x8098d4
004c4e77 8bf8                     mov edi, eax
004c4e79 83c9ff                   or ecx, 0xffffffff
004c4e7c 33c0                     xor eax, eax
004c4e7e 68e8987f00               push 0x7f98e8
004c4e83 f2ae                     repne scasb al, byte ptr es:[edi]
004c4e85 f7d1                     not ecx
004c4e87 2bf9                     sub edi, ecx
004c4e89 668b442468               mov ax, word ptr [esp + 0x68]
004c4e8e 8bd1                     mov edx, ecx
004c4e90 8bf7                     mov esi, edi
004c4e92 8b7c2438                 mov edi, dword ptr [esp + 0x38]
004c4e96 c1e902                   shr ecx, 2
004c4e99 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004c4e9b 8bca                     mov ecx, edx
004c4e9d 8d542430                 lea edx, [esp + 0x30]
004c4ea1 83e103                   and ecx, 3
004c4ea4 52                       push edx
004c4ea5 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004c4ea7 6689442440               mov word ptr [esp + 0x40], ax
004c4eac 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
004c4eaf 894c2444                 mov dword ptr [esp + 0x44], ecx
004c4eb3 e872983100               call 0x7de72a
004c4eb8 8b442448                 mov eax, dword ptr [esp + 0x48]
004c4ebc c744245cffffffff         mov dword ptr [esp + 0x5c], 0xffffffff
004c4ec4 50                       push eax
004c4ec5 e8168b3100               call 0x7dd9e0
004c4eca 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
004c4ece 83c404                   add esp, 4
004c4ed1 8d4c2410                 lea ecx, [esp + 0x10]
004c4ed5 51                       push ecx
004c4ed6 8bcd                     mov ecx, ebp
004c4ed8 e883b1f9ff               call 0x460060
004c4edd 8b442410                 mov eax, dword ptr [esp + 0x10]
004c4ee1 8bd0                     mov edx, eax
004c4ee3 8bc8                     mov ecx, eax
004c4ee5 c1e210                   shl edx, 0x10
004c4ee8 81e100ff0000             and ecx, 0xff00
004c4eee 0bd1                     or edx, ecx
004c4ef0 8bc8                     mov ecx, eax
004c4ef2 81e10000ff00             and ecx, 0xff0000
004c4ef8 c1e810                   shr eax, 0x10
004c4efb 0bc8                     or ecx, eax
004c4efd c1e208                   shl edx, 8
004c4f00 c1e908                   shr ecx, 8
004c4f03 0bd1                     or edx, ecx
004c4f05 8bcd                     mov ecx, ebp
004c4f07 89542410                 mov dword ptr [esp + 0x10], edx
004c4f0b 8d542418                 lea edx, [esp + 0x18]
004c4f0f 52                       push edx
004c4f10 e84bb1f9ff               call 0x460060
004c4f15 817c241845564157         cmp dword ptr [esp + 0x18], 0x57415645
004c4f1d 0f84bc000000             je 0x4c4fdf
004c4f23 6a31                     push 0x31
004c4f25 83ec08                   sub esp, 8
004c4f28 8bcc                     mov ecx, esp
004c4f2a 89642470                 mov dword ptr [esp + 0x70], esp
004c4f2e 68c0878000               push 0x8087c0
004c4f33 e868e3f4ff               call 0x4132a0
004c4f38 33f6                     xor esi, esi
004c4f3a 8d4c244c                 lea ecx, [esp + 0x4c]
004c4f3e 56                       push esi
004c4f3f 6a04                     push 4
004c4f41 e83a4cf8ff               call 0x449b80
004c4f46 8bd8                     mov ebx, eax
004c4f48 8b03                     mov eax, dword ptr [ebx]
004c4f4a c744245c01000000         mov dword ptr [esp + 0x5c], 1
004c4f52 8944242c                 mov dword ptr [esp + 0x2c], eax
004c4f56 8b4b04                   mov ecx, dword ptr [ebx + 4]
004c4f59 894c2430                 mov dword ptr [esp + 0x30], ecx
004c4f5d 89742434                 mov dword ptr [esp + 0x34], esi
004c4f61 6689742438               mov word ptr [esp + 0x38], si
004c4f66 668b430c                 mov ax, word ptr [ebx + 0xc]
004c4f6a 89442464                 mov dword ptr [esp + 0x64], eax
004c4f6e 40                       inc eax
004c4f6f 50                       push eax
004c4f70 8d4c2438                 lea ecx, [esp + 0x38]
004c4f74 e8a7a0f9ff               call 0x45f020
004c4f79 8b4308                   mov eax, dword ptr [ebx + 8]
004c4f7c 3bc6                     cmp eax, esi
004c4f7e 7505                     jne 0x4c4f85
004c4f80 b8d4988000               mov eax, 0x8098d4
004c4f85 8bf8                     mov edi, eax
004c4f87 83c9ff                   or ecx, 0xffffffff
004c4f8a 33c0                     xor eax, eax
004c4f8c 68e8987f00               push 0x7f98e8
004c4f91 f2ae                     repne scasb al, byte ptr es:[edi]
004c4f93 f7d1                     not ecx
004c4f95 2bf9                     sub edi, ecx
004c4f97 668b442468               mov ax, word ptr [esp + 0x68]
004c4f9c 8bd1                     mov edx, ecx
004c4f9e 8bf7                     mov esi, edi
004c4fa0 8b7c2438                 mov edi, dword ptr [esp + 0x38]
004c4fa4 c1e902                   shr ecx, 2
004c4fa7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004c4fa9 8bca                     mov ecx, edx
004c4fab 8d542430                 lea edx, [esp + 0x30]
004c4faf 83e103                   and ecx, 3
004c4fb2 52                       push edx
004c4fb3 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004c4fb5 6689442440               mov word ptr [esp + 0x40], ax
004c4fba 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
004c4fbd 894c2444                 mov dword ptr [esp + 0x44], ecx
004c4fc1 e864973100               call 0x7de72a
004c4fc6 8b442448                 mov eax, dword ptr [esp + 0x48]
004c4fca c744245cffffffff         mov dword ptr [esp + 0x5c], 0xffffffff
004c4fd2 50                       push eax
004c4fd3 e8088a3100               call 0x7dd9e0
004c4fd8 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
004c4fdc 83c404                   add esp, 4
004c4fdf 8b542410                 mov edx, dword ptr [esp + 0x10]
004c4fe3 8b7500                   mov esi, dword ptr [ebp]
004c4fe6 83c208                   add edx, 8
004c4fe9 6a02                     push 2
004c4feb 6af4                     push -0xc
004c4fed 8bcd                     mov ecx, ebp
004c4fef 89542418                 mov dword ptr [esp + 0x18], edx
004c4ff3 89742424                 mov dword ptr [esp + 0x24], esi
004c4ff7 ff560c                   call dword ptr [esi + 0xc]
004c4ffa 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004c4ffe 51                       push ecx
004c4fff e8e7893100               call 0x7dd9eb
004c5004 33ff                     xor edi, edi
004c5006 83c404                   add esp, 4
004c5009 3bc7                     cmp eax, edi
004c500b 894308                   mov dword ptr [ebx + 8], eax
004c500e 0f85be000000             jne 0x4c50d2
004c5014 6a38                     push 0x38
004c5016 83ec08                   sub esp, 8
004c5019 8bcc                     mov ecx, esp
004c501b 89642470                 mov dword ptr [esp + 0x70], esp
004c501f 68c0878000               push 0x8087c0
004c5024 e877e2f4ff               call 0x4132a0
004c5029 57                       push edi
004c502a 6a01                     push 1
004c502c 8d4c2454                 lea ecx, [esp + 0x54]
004c5030 e84b4bf8ff               call 0x449b80
004c5035 8bd8                     mov ebx, eax
004c5037 8b13                     mov edx, dword ptr [ebx]
004c5039 8d4c2434                 lea ecx, [esp + 0x34]
004c503d 8954242c                 mov dword ptr [esp + 0x2c], edx
004c5041 8b4304                   mov eax, dword ptr [ebx + 4]
004c5044 89442430                 mov dword ptr [esp + 0x30], eax
004c5048 897c2434                 mov dword ptr [esp + 0x34], edi
004c504c 66897c2438               mov word ptr [esp + 0x38], di
004c5051 668b430c                 mov ax, word ptr [ebx + 0xc]
004c5055 89442464                 mov dword ptr [esp + 0x64], eax
004c5059 40                       inc eax
004c505a 50                       push eax
004c505b c744246002000000         mov dword ptr [esp + 0x60], 2
004c5063 e8b89ff9ff               call 0x45f020
004c5068 8b4308                   mov eax, dword ptr [ebx + 8]
004c506b 3bc7                     cmp eax, edi
004c506d 7505                     jne 0x4c5074
004c506f b8d4988000               mov eax, 0x8098d4
004c5074 8bf8                     mov edi, eax
004c5076 83c9ff                   or ecx, 0xffffffff
004c5079 33c0                     xor eax, eax
004c507b 68e8987f00               push 0x7f98e8
004c5080 f2ae                     repne scasb al, byte ptr es:[edi]
004c5082 f7d1                     not ecx
004c5084 2bf9                     sub edi, ecx
004c5086 668b442468               mov ax, word ptr [esp + 0x68]
004c508b 8bd1                     mov edx, ecx
004c508d 8bf7                     mov esi, edi
004c508f 8b7c2438                 mov edi, dword ptr [esp + 0x38]
004c5093 c1e902                   shr ecx, 2
004c5096 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004c5098 8bca                     mov ecx, edx
004c509a 8d542430                 lea edx, [esp + 0x30]
004c509e 83e103                   and ecx, 3
004c50a1 52                       push edx
004c50a2 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004c50a4 6689442440               mov word ptr [esp + 0x40], ax
004c50a9 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
004c50ac 894c2444                 mov dword ptr [esp + 0x44], ecx
004c50b0 e875963100               call 0x7de72a
004c50b5 8b442448                 mov eax, dword ptr [esp + 0x48]
004c50b9 c744245cffffffff         mov dword ptr [esp + 0x5c], 0xffffffff
004c50c1 50                       push eax
004c50c2 e819893100               call 0x7dd9e0
004c50c7 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
004c50cb 8b742420                 mov esi, dword ptr [esp + 0x20]
004c50cf 83c404                   add esp, 4
004c50d2 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004c50d6 8b4308                   mov eax, dword ptr [ebx + 8]
004c50d9 894b0c                   mov dword ptr [ebx + 0xc], ecx
004c50dc 8b542410                 mov edx, dword ptr [esp + 0x10]
004c50e0 52                       push edx
004c50e1 50                       push eax
004c50e2 8bcd                     mov ecx, ebp
004c50e4 ff5604                   call dword ptr [esi + 4]
004c50e7 8b742410                 mov esi, dword ptr [esp + 0x10]
004c50eb bd00000000               mov ebp, 0
004c50f0 83ee08                   sub esi, 8
004c50f3 c7442464ffffffff         mov dword ptr [esp + 0x64], 0xffffffff
004c50fb 89742410                 mov dword ptr [esp + 0x10], esi
004c50ff 8b5308                   mov edx, dword ptr [ebx + 8]
004c5102 896c241c                 mov dword ptr [esp + 0x1c], ebp
004c5106 8d5208                   lea edx, [edx + 8]
004c5109 7465                     je 0x4c5170
004c510b 8b0a                     mov ecx, dword ptr [edx]
004c510d 83c204                   add edx, 4
004c5110 8bc1                     mov eax, ecx
004c5112 8bf9                     mov edi, ecx
004c5114 c1e010                   shl eax, 0x10
004c5117 81e700ff0000             and edi, 0xff00
004c511d 83ee04                   sub esi, 4
004c5120 0bc7                     or eax, edi
004c5122 8bf9                     mov edi, ecx
004c5124 81e70000ff00             and edi, 0xff0000
004c512a 89742410                 mov dword ptr [esp + 0x10], esi
004c512e c1e910                   shr ecx, 0x10
004c5131 0bf9                     or edi, ecx
004c5133 c1e008                   shl eax, 8
004c5136 c1ef08                   shr edi, 8
004c5139 0bc7                     or eax, edi
004c513b 3d61746164               cmp eax, 0x64617461
004c5140 7412                     je 0x4c5154
004c5142 3d20746d66               cmp eax, 0x666d7420
004c5147 7518                     jne 0x4c5161
004c5149 83c204                   add edx, 4
004c514c 8954241c                 mov dword ptr [esp + 0x1c], edx
004c5150 8bea                     mov ebp, edx
004c5152 eb0d                     jmp 0x4c5161
004c5154 8b0a                     mov ecx, dword ptr [edx]
004c5156 83c204                   add edx, 4
004c5159 894c2464                 mov dword ptr [esp + 0x64], ecx
004c515d 89542420                 mov dword ptr [esp + 0x20], edx
004c5161 85ed                     test ebp, ebp
004c5163 7407                     je 0x4c516c
004c5165 837c2464ff               cmp dword ptr [esp + 0x64], -1
004c516a 7504                     jne 0x4c5170
004c516c 85f6                     test esi, esi
004c516e 759b                     jne 0x4c510b
004c5170 85ed                     test ebp, ebp
004c5172 740b                     je 0x4c517f
004c5174 837c2464ff               cmp dword ptr [esp + 0x64], -1
004c5179 0f85be000000             jne 0x4c523d
004c517f 6a59                     push 0x59
004c5181 83ec08                   sub esp, 8
004c5184 8bcc                     mov ecx, esp
004c5186 89642434                 mov dword ptr [esp + 0x34], esp
004c518a 68c0878000               push 0x8087c0
004c518f e80ce1f4ff               call 0x4132a0
004c5194 6a00                     push 0
004c5196 6a04                     push 4
004c5198 8d4c2454                 lea ecx, [esp + 0x54]
004c519c e8df49f8ff               call 0x449b80
004c51a1 8bd8                     mov ebx, eax
004c51a3 8b13                     mov edx, dword ptr [ebx]
004c51a5 c744245c03000000         mov dword ptr [esp + 0x5c], 3
004c51ad 8954242c                 mov dword ptr [esp + 0x2c], edx
004c51b1 8b4304                   mov eax, dword ptr [ebx + 4]
004c51b4 89442430                 mov dword ptr [esp + 0x30], eax
004c51b8 c744243400000000         mov dword ptr [esp + 0x34], 0
004c51c0 66c74424380000           mov word ptr [esp + 0x38], 0
004c51c7 668b6b0c                 mov bp, word ptr [ebx + 0xc]
004c51cb 8d4d01                   lea ecx, [ebp + 1]
004c51ce 51                       push ecx
004c51cf 8d4c2438                 lea ecx, [esp + 0x38]
004c51d3 e8489ef9ff               call 0x45f020
004c51d8 8b4308                   mov eax, dword ptr [ebx + 8]
004c51db 85c0                     test eax, eax
004c51dd 7505                     jne 0x4c51e4
004c51df b8d4988000               mov eax, 0x8098d4
004c51e4 8bf8                     mov edi, eax
004c51e6 83c9ff                   or ecx, 0xffffffff
004c51e9 33c0                     xor eax, eax
004c51eb 68e8987f00               push 0x7f98e8
004c51f0 f2ae                     repne scasb al, byte ptr es:[edi]
004c51f2 f7d1                     not ecx
004c51f4 2bf9                     sub edi, ecx
004c51f6 8bd1                     mov edx, ecx
004c51f8 8bf7                     mov esi, edi
004c51fa 8b7c2438                 mov edi, dword ptr [esp + 0x38]
004c51fe c1e902                   shr ecx, 2
004c5201 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004c5203 8bca                     mov ecx, edx
004c5205 83e103                   and ecx, 3
004c5208 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004c520a 66896c243c               mov word ptr [esp + 0x3c], bp
004c520f 8b4310                   mov eax, dword ptr [ebx + 0x10]
004c5212 8d4c2430                 lea ecx, [esp + 0x30]
004c5216 89442440                 mov dword ptr [esp + 0x40], eax
004c521a 51                       push ecx
004c521b e80a953100               call 0x7de72a
004c5220 8b542448                 mov edx, dword ptr [esp + 0x48]
004c5224 c744245cffffffff         mov dword ptr [esp + 0x5c], 0xffffffff
004c522c 52                       push edx
004c522d e8ae873100               call 0x7dd9e0
004c5232 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
004c5236 8b6c2420                 mov ebp, dword ptr [esp + 0x20]
004c523a 83c404                   add esp, 4
004c523d db442464                 fild dword ptr [esp + 0x64]
004c5241 db4504                   fild dword ptr [ebp + 4]
004c5244 0fbf4d02                 movsx ecx, word ptr [ebp + 2]
004c5248 def9                     fdivp st(1)
004c524a 0fbf450e                 movsx eax, word ptr [ebp + 0xe]
004c524e 894c2414                 mov dword ptr [esp + 0x14], ecx
004c5252 8944241c                 mov dword ptr [esp + 0x1c], eax
004c5256 8b442464                 mov eax, dword ptr [esp + 0x64]
004c525a 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
004c525e 8b13                     mov edx, dword ptr [ebx]
004c5260 50                       push eax
004c5261 8b442428                 mov eax, dword ptr [esp + 0x28]
004c5265 51                       push ecx
004c5266 55                       push ebp
004c5267 8bcb                     mov ecx, ebx
004c5269 db442420                 fild dword ptr [esp + 0x20]
004c526d db442428                 fild dword ptr [esp + 0x28]
004c5271 d80d20697f00             fmul dword ptr [0x7f6920]
004c5277 dec9                     fmulp st(1)
004c5279 def9                     fdivp st(1)
004c527b d958f8                   fstp dword ptr [eax - 8]
004c527e ff5204                   call dword ptr [edx + 4]
004c5281 8b4c2454                 mov ecx, dword ptr [esp + 0x54]
004c5285 5f                       pop edi
004c5286 5e                       pop esi
004c5287 5d                       pop ebp
004c5288 64890d00000000           mov dword ptr fs:[0], ecx
004c528f 5b                       pop ebx
004c5290 83c450                   add esp, 0x50
004c5293 c20400                   ret 4
