; FUNCTION beaf1040
beaf1040 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf1044 8b01                     mov eax, dword ptr [ecx]
beaf1046 ff6004                   jmp dword ptr [eax + 4]

; FUNCTION beaf10b0
beaf10b0 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf10b4 8b01                     mov eax, dword ptr [ecx]
beaf10b6 ff6014                   jmp dword ptr [eax + 0x14]

; FUNCTION beaf10c0
beaf10c0 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf10c4 8b01                     mov eax, dword ptr [ecx]
beaf10c6 ff6018                   jmp dword ptr [eax + 0x18]

; FUNCTION beaf10d0
beaf10d0 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf10d4 8b01                     mov eax, dword ptr [ecx]
beaf10d6 ff601c                   jmp dword ptr [eax + 0x1c]

; FUNCTION beaf10e0
beaf10e0 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf10e4 8b01                     mov eax, dword ptr [ecx]
beaf10e6 ff6028                   jmp dword ptr [eax + 0x28]

; FUNCTION beaf1200
beaf1200 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf1204 8b01                     mov eax, dword ptr [ecx]
beaf1206 ff6028                   jmp dword ptr [eax + 0x28]

; FUNCTION beaf1210
beaf1210 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf1214 8b01                     mov eax, dword ptr [ecx]
beaf1216 ff6004                   jmp dword ptr [eax + 4]

; FUNCTION beaf1220
beaf1220 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf1224 8b01                     mov eax, dword ptr [ecx]
beaf1226 ff6008                   jmp dword ptr [eax + 8]

; FUNCTION beaf1230
beaf1230 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf1234 8b01                     mov eax, dword ptr [ecx]
beaf1236 ff600c                   jmp dword ptr [eax + 0xc]

; FUNCTION beaf1240
beaf1240 8b4c2404                 mov ecx, dword ptr [esp + 4]
beaf1244 8b01                     mov eax, dword ptr [ecx]
beaf1246 ff6010                   jmp dword ptr [eax + 0x10]

; FUNCTION beb05830
beb05830 83ec08                   sub esp, 8
beb05833 8d442404                 lea eax, [esp + 4]
beb05837 53                       push ebx
beb05838 8d4c2404                 lea ecx, [esp + 4]
beb0583c 6a00                     push 0
beb0583e 8d542414                 lea edx, [esp + 0x14]
beb05842 50                       push eax
beb05843 6a04                     push 4
beb05845 a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb0584a c744241400000000         mov dword ptr [esp + 0x14], 0
beb05852 51                       push ecx
beb05853 6a08                     push 8
beb05855 52                       push edx
beb05856 8b4830                   mov ecx, dword ptr [eax + 0x30]
beb05859 6a17                     push 0x17
beb0585b 51                       push ecx
beb0585c ff15a0f2b0be             call dword ptr [0xbeb0f2a0]
beb05862 85c0                     test eax, eax
beb05864 7507                     jne 0xbeb0586d
beb05866 33c0                     xor eax, eax
beb05868 5b                       pop ebx
beb05869 83c408                   add esp, 8
beb0586c c3                       ret 
beb0586d 8b442404                 mov eax, dword ptr [esp + 4]
beb05871 85c0                     test eax, eax
beb05873 7406                     je 0xbeb0587b
beb05875 ff05e0d5b0be             inc dword ptr [0xbeb0d5e0]
beb0587b 8b442404                 mov eax, dword ptr [esp + 4]
beb0587f 5b                       pop ebx
beb05880 83c408                   add esp, 8
beb05883 c3                       ret 

; FUNCTION beb05890
beb05890 83ec08                   sub esp, 8
beb05893 8d442404                 lea eax, [esp + 4]
beb05897 53                       push ebx
beb05898 8d4c2404                 lea ecx, [esp + 4]
beb0589c 6a00                     push 0
beb0589e 8d542414                 lea edx, [esp + 0x14]
beb058a2 50                       push eax
beb058a3 6a04                     push 4
beb058a5 a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb058aa c744241400000000         mov dword ptr [esp + 0x14], 0
beb058b2 51                       push ecx
beb058b3 6a0c                     push 0xc
beb058b5 52                       push edx
beb058b6 8b4830                   mov ecx, dword ptr [eax + 0x30]
beb058b9 6a18                     push 0x18
beb058bb 51                       push ecx
beb058bc ff15a0f2b0be             call dword ptr [0xbeb0f2a0]
beb058c2 85c0                     test eax, eax
beb058c4 7507                     jne 0xbeb058cd
beb058c6 33c0                     xor eax, eax
beb058c8 5b                       pop ebx
beb058c9 83c408                   add esp, 8
beb058cc c3                       ret 
beb058cd 8b442404                 mov eax, dword ptr [esp + 4]
beb058d1 85c0                     test eax, eax
beb058d3 7406                     je 0xbeb058db
beb058d5 ff05e4d5b0be             inc dword ptr [0xbeb0d5e4]
beb058db 8b442404                 mov eax, dword ptr [esp + 4]
beb058df 5b                       pop ebx
beb058e0 83c408                   add esp, 8
beb058e3 c3                       ret 

; FUNCTION beb05940
beb05940 83ec08                   sub esp, 8
beb05943 8d442404                 lea eax, [esp + 4]
beb05947 53                       push ebx
beb05948 8d4c2404                 lea ecx, [esp + 4]
beb0594c 6a00                     push 0
beb0594e 8d542414                 lea edx, [esp + 0x14]
beb05952 50                       push eax
beb05953 6a04                     push 4
beb05955 a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb0595a c744241400000000         mov dword ptr [esp + 0x14], 0
beb05962 51                       push ecx
beb05963 6a08                     push 8
beb05965 52                       push edx
beb05966 8b4830                   mov ecx, dword ptr [eax + 0x30]
beb05969 6a1a                     push 0x1a
beb0596b 51                       push ecx
beb0596c ff15a0f2b0be             call dword ptr [0xbeb0f2a0]
beb05972 85c0                     test eax, eax
beb05974 7507                     jne 0xbeb0597d
beb05976 33c0                     xor eax, eax
beb05978 5b                       pop ebx
beb05979 83c408                   add esp, 8
beb0597c c3                       ret 
beb0597d 8b442404                 mov eax, dword ptr [esp + 4]
beb05981 85c0                     test eax, eax
beb05983 7406                     je 0xbeb0598b
beb05985 ff0de4d5b0be             dec dword ptr [0xbeb0d5e4]
beb0598b 8b442404                 mov eax, dword ptr [esp + 4]
beb0598f 5b                       pop ebx
beb05990 83c408                   add esp, 8
beb05993 c3                       ret 

; FUNCTION beb059a0
beb059a0 83ec08                   sub esp, 8
beb059a3 8d442404                 lea eax, [esp + 4]
beb059a7 53                       push ebx
beb059a8 8d4c2404                 lea ecx, [esp + 4]
beb059ac 6a00                     push 0
beb059ae 8d542414                 lea edx, [esp + 0x14]
beb059b2 50                       push eax
beb059b3 6a04                     push 4
beb059b5 a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb059ba c744241400000000         mov dword ptr [esp + 0x14], 0
beb059c2 51                       push ecx
beb059c3 6a08                     push 8
beb059c5 52                       push edx
beb059c6 8b4830                   mov ecx, dword ptr [eax + 0x30]
beb059c9 6a1b                     push 0x1b
beb059cb 51                       push ecx
beb059cc ff15a0f2b0be             call dword ptr [0xbeb0f2a0]
beb059d2 85c0                     test eax, eax
beb059d4 7507                     jne 0xbeb059dd
beb059d6 33c0                     xor eax, eax
beb059d8 5b                       pop ebx
beb059d9 83c408                   add esp, 8
beb059dc c3                       ret 
beb059dd 8b442404                 mov eax, dword ptr [esp + 4]
beb059e1 85c0                     test eax, eax
beb059e3 7406                     je 0xbeb059eb
beb059e5 ff0de0d5b0be             dec dword ptr [0xbeb0d5e0]
beb059eb 8b442404                 mov eax, dword ptr [esp + 4]
beb059ef 5b                       pop ebx
beb059f0 83c408                   add esp, 8
beb059f3 c3                       ret 

; FUNCTION beb06030
beb06030 8b15e8d5b0be             mov edx, dword ptr [0xbeb0d5e8]
beb06036 56                       push esi
beb06037 8915b8eab0be             mov dword ptr [0xbeb0eab8], edx
beb0603d 57                       push edi
beb0603e b8e8d5b0be               mov eax, 0xbeb0d5e8
beb06043 b9b8eab0be               mov ecx, 0xbeb0eab8
beb06048 8b7c240c                 mov edi, dword ptr [esp + 0xc]
beb0604c 8a4004                   mov al, byte ptr [eax + 4]
beb0604f 884104                   mov byte ptr [ecx + 4], al
beb06052 b9ffffffff               mov ecx, 0xffffffff
beb06057 2bc0                     sub eax, eax
beb06059 f2ae                     repne scasb al, byte ptr es:[edi]
beb0605b f7d1                     not ecx
beb0605d 2bf9                     sub edi, ecx
beb0605f 8bd1                     mov edx, ecx
beb06061 8bf7                     mov esi, edi
beb06063 b9ffffffff               mov ecx, 0xffffffff
beb06068 bfb8eab0be               mov edi, 0xbeb0eab8
beb0606d 2bc0                     sub eax, eax
beb0606f f2ae                     repne scasb al, byte ptr es:[edi]
beb06071 4f                       dec edi
beb06072 8bca                     mov ecx, edx
beb06074 c1e902                   shr ecx, 2
beb06077 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
beb06079 8bca                     mov ecx, edx
beb0607b 6a00                     push 0
beb0607d 83e103                   and ecx, 3
beb06080 6880008000               push 0x800080
beb06085 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
beb06087 6a03                     push 3
beb06089 6a00                     push 0
beb0608b 6a02                     push 2
beb0608d 6800000040               push 0x40000000
beb06092 68b8eab0be               push 0xbeb0eab8
beb06097 ff1504f3b0be             call dword ptr [0xbeb0f304]
beb0609d 8d5001                   lea edx, [eax + 1]
beb060a0 8bc8                     mov ecx, eax
beb060a2 b800000000               mov eax, 0
beb060a7 5f                       pop edi
beb060a8 5e                       pop esi
beb060a9 83fa01                   cmp edx, 1
beb060ac 83d0ff                   adc eax, -1
beb060af 23c1                     and eax, ecx
beb060b1 c3                       ret 

; FUNCTION beb06b20
beb06b20 83ec0c                   sub esp, 0xc
beb06b23 53                       push ebx
beb06b24 56                       push esi
beb06b25 57                       push edi
beb06b26 55                       push ebp
beb06b27 ff15e4f3b0be             call dword ptr [0xbeb0f3e4]
beb06b2d 83f820                   cmp eax, 0x20
beb06b30 7214                     jb 0xbeb06b46
beb06b32 33c0                     xor eax, eax
beb06b34 5d                       pop ebp
beb06b35 c70500d0b0be00000000     mov dword ptr [0xbeb0d000], 0
beb06b3f 5f                       pop edi
beb06b40 5e                       pop esi
beb06b41 5b                       pop ebx
beb06b42 83c40c                   add esp, 0xc
beb06b45 c3                       ret 
beb06b46 e815240000               call 0xbeb08f60
beb06b4b 6848020000               push 0x248
beb06b50 e8cb230000               call 0xbeb08f20
beb06b55 a300d0b0be               mov dword ptr [0xbeb0d000], eax
beb06b5a 83c404                   add esp, 4
beb06b5d 8bf0                     mov esi, eax
beb06b5f 85f6                     test esi, esi
beb06b61 7519                     jne 0xbeb06b7c
beb06b63 e828240000               call 0xbeb08f90
beb06b68 33c0                     xor eax, eax
beb06b6a 5d                       pop ebp
beb06b6b c70500d0b0be00000000     mov dword ptr [0xbeb0d000], 0
beb06b75 5f                       pop edi
beb06b76 5e                       pop esi
beb06b77 5b                       pop ebx
beb06b78 83c40c                   add esp, 0xc
beb06b7b c3                       ret 
beb06b7c 6870d6b0be               push 0xbeb0d670
beb06b81 893500d0b0be             mov dword ptr [0xbeb0d000], esi
beb06b87 e8a4f4ffff               call 0xbeb06030
beb06b8c 83c404                   add esp, 4
beb06b8f 8b0d00d0b0be             mov ecx, dword ptr [0xbeb0d000]
beb06b95 894630                   mov dword ptr [esi + 0x30], eax
beb06b98 8b4130                   mov eax, dword ptr [ecx + 0x30]
beb06b9b 85c0                     test eax, eax
beb06b9d 740f                     je 0xbeb06bae
beb06b9f 50                       push eax
beb06ba0 e82bf5ffff               call 0xbeb060d0
beb06ba5 83c404                   add esp, 4
beb06ba8 8b0d00d0b0be             mov ecx, dword ptr [0xbeb0d000]
beb06bae 8d442414                 lea eax, [esp + 0x14]
beb06bb2 8d542410                 lea edx, [esp + 0x10]
beb06bb6 c7413801000000           mov dword ptr [ecx + 0x38], 1
beb06bbd 8d4c2418                 lea ecx, [esp + 0x18]
beb06bc1 50                       push eax
beb06bc2 51                       push ecx
beb06bc3 52                       push edx
beb06bc4 e8a7f5ffff               call 0xbeb06170
beb06bc9 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
beb06bcd 83c40c                   add esp, 0xc
beb06bd0 85c9                     test ecx, ecx
beb06bd2 7409                     je 0xbeb06bdd
beb06bd4 8b442414                 mov eax, dword ptr [esp + 0x14]
beb06bd8 83f802                   cmp eax, 2
beb06bdb 730c                     jae 0xbeb06be9
beb06bdd a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb06be2 c7401401000000           mov dword ptr [eax + 0x14], 1
beb06be9 8d442414                 lea eax, [esp + 0x14]
beb06bed 8d4c2410                 lea ecx, [esp + 0x10]
beb06bf1 8d542418                 lea edx, [esp + 0x18]
beb06bf5 50                       push eax
beb06bf6 51                       push ecx
beb06bf7 52                       push edx
beb06bf8 e823f6ffff               call 0xbeb06220
beb06bfd 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
beb06c01 83c40c                   add esp, 0xc
beb06c04 83f904                   cmp ecx, 4
beb06c07 7c14                     jl 0xbeb06c1d
beb06c09 7509                     jne 0xbeb06c14
beb06c0b 8b442410                 mov eax, dword ptr [esp + 0x10]
beb06c0f 83f802                   cmp eax, 2
beb06c12 7c09                     jl 0xbeb06c1d
beb06c14 8b442414                 mov eax, dword ptr [esp + 0x14]
beb06c18 83f803                   cmp eax, 3
beb06c1b 7d0c                     jge 0xbeb06c29
beb06c1d a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb06c22 c7401401000000           mov dword ptr [eax + 0x14], 1
beb06c29 e8a2f5ffff               call 0xbeb061d0
beb06c2e 8b3500d0b0be             mov esi, dword ptr [0xbeb0d000]
beb06c34 a3d0ebb0be               mov dword ptr [0xbeb0ebd0], eax
beb06c39 33c0                     xor eax, eax
beb06c3b a3c8ebb0be               mov dword ptr [0xbeb0ebc8], eax
beb06c40 8b4e30                   mov ecx, dword ptr [esi + 0x30]
beb06c43 3bc8                     cmp ecx, eax
beb06c45 740b                     je 0xbeb06c52
beb06c47 e834f6ffff               call 0xbeb06280
beb06c4c 8b3500d0b0be             mov esi, dword ptr [0xbeb0d000]
beb06c52 a3c8ebb0be               mov dword ptr [0xbeb0ebc8], eax
beb06c57 85c0                     test eax, eax
beb06c59 750a                     jne 0xbeb06c65
beb06c5b c705c8ebb0bed8ebb0be     mov dword ptr [0xbeb0ebc8], 0xbeb0ebd8
beb06c65 33ff                     xor edi, edi
beb06c67 6834010000               push 0x134
beb06c6c 897e3c                   mov dword ptr [esi + 0x3c], edi
beb06c6f e8ac220000               call 0xbeb08f20
beb06c74 83c404                   add esp, 4
beb06c77 89461c                   mov dword ptr [esi + 0x1c], eax
beb06c7a a100d0b0be               mov eax, dword ptr [0xbeb0d000]
beb06c7f 8b501c                   mov edx, dword ptr [eax + 0x1c]
beb06c82 85d2                     test edx, edx
beb06c84 751e                     jne 0xbeb06ca4
beb06c86 50                       push eax
beb06c87 e8b4220000               call 0xbeb08f40
beb06c8c 83c404                   add esp, 4
beb06c8f e8fc220000               call 0xbeb08f90
beb06c94 33c0                     xor eax, eax
beb06c96 5d                       pop ebp
beb06c97 893d00d0b0be             mov dword ptr [0xbeb0d000], edi
beb06c9d 5f                       pop edi
beb06c9e 5e                       pop esi
beb06c9f 5b                       pop ebx
beb06ca0 83c40c                   add esp, 0xc
beb06ca3 c3                       ret 
beb06ca4 8d4a2c                   lea ecx, [edx + 0x2c]
beb06ca7 894820                   mov dword ptr [eax + 0x20], ecx
beb06caa 83c148                   add ecx, 0x48
beb06cad 52                       push edx
beb06cae 894824                   mov dword ptr [eax + 0x24], ecx
beb06cb1 83c154                   add ecx, 0x54
beb06cb4 894828                   mov dword ptr [eax + 0x28], ecx
beb06cb7 83c154                   add ecx, 0x54
beb06cba 89482c                   mov dword ptr [eax + 0x2c], ecx
beb06cbd e83e3cffff               call 0xbeafa900
beb06cc2 8b0d00d0b0be             mov ecx, dword ptr [0xbeb0d000]
beb06cc8 8b5120                   mov edx, dword ptr [ecx + 0x20]
beb06ccb 52                       push edx
beb06ccc e87fe0ffff               call 0xbeb04d50
beb06cd1 8b0d00d0b0be             mov ecx, dword ptr [0xbeb0d000]
beb06cd7 8b5124                   mov edx, dword ptr [ecx + 0x24]
beb06cda 52                       push edx
beb06cdb e8200effff               call 0xbeaf7b00
beb06ce0 8b0d00d0b0be             mov ecx, dword ptr [0xbeb0d000]
beb06ce6 8b5128                   mov edx, dword ptr [ecx + 0x28]
beb06ce9 52                       push edx
beb06cea e891cdffff               call 0xbeb03a80
beb06cef 8b0d00d0b0be             mov ecx, dword ptr [0xbeb0d000]
beb06cf5 8b512c                   mov edx, dword ptr [ecx + 0x2c]
beb06cf8 52                       push edx
beb06cf9 e86214ffff               call 0xbeaf8160
beb06cfe 83c404                   add esp, 4
beb06d01 8b3500d0b0be             mov esi, dword ptr [0xbeb0d000]
beb06d07 8b3de0f2b0be             mov edi, dword ptr [0xbeb0f2e0]
beb06d0d c7463458d6b0be           mov dword ptr [esi + 0x34], 0xbeb0d658
beb06d14 6a04                     push 4
beb06d16 6820d6b0be               push 0xbeb0d620
beb06d1b 6814d6b0be               push 0xbeb0d614
beb06d20 ffd7                     call edi
beb06d22 6800040000               push 0x400
beb06d27 894604                   mov dword ptr [esi + 4], eax
beb06d2a 6828d6b0be               push 0xbeb0d628
beb06d2f 6814d6b0be               push 0xbeb0d614
beb06d34 ffd7                     call edi
beb06d36 8b3500d0b0be             mov esi, dword ptr [0xbeb0d000]
beb06d3c 6a00                     push 0
beb06d3e 6838d6b0be               push 0xbeb0d638
beb06d43 6814d6b0be               push 0xbeb0d614
beb06d48 894608                   mov dword ptr [esi + 8], eax
beb06d4b ffd7                     call edi
beb06d4d 8b3500d0b0be             mov esi, dword ptr [0xbeb0d000]
beb06d53 8b4e14                   mov ecx, dword ptr [esi + 0x14]
beb06d56 894610                   mov dword ptr [esi + 0x10], eax
beb06d59 85c9                     test ecx, ecx
beb06d5b 7517                     jne 0xbeb06d74
beb06d5d 6a00                     push 0
beb06d5f 6848d6b0be               push 0xbeb0d648
beb06d64 6814d6b0be               push 0xbeb0d614
beb06d69 ffd7                     call edi
beb06d6b 894614                   mov dword ptr [esi + 0x14], eax
beb06d6e 8b3500d0b0be             mov esi, dword ptr [0xbeb0d000]
beb06d74 a1e0c2b0be               mov eax, dword ptr [0xbeb0c2e0]
beb06d79 8b1de4c2b0be             mov ebx, dword ptr [0xbeb0c2e4]
beb06d7f 8b2de8c2b0be             mov ebp, dword ptr [0xbeb0c2e8]
beb06d85 894644                   mov dword ptr [esi + 0x44], eax
beb06d88 a1ecc2b0be               mov eax, dword ptr [0xbeb0c2ec]
beb06d8d 895e48                   mov dword ptr [esi + 0x48], ebx
beb06d90 896e4c                   mov dword ptr [esi + 0x4c], ebp
beb06d93 b9e0c2b0be               mov ecx, 0xbeb0c2e0
beb06d98 894650                   mov dword ptr [esi + 0x50], eax
beb06d9b 8d5644                   lea edx, [esi + 0x44]
beb06d9e a1f0c2b0be               mov eax, dword ptr [0xbeb0c2f0]
beb06da3 8b1df4c2b0be             mov ebx, dword ptr [0xbeb0c2f4]
beb06da9 8b2df8c2b0be             mov ebp, dword ptr [0xbeb0c2f8]
beb06daf 894654                   mov dword ptr [esi + 0x54], eax
beb06db2 a1fcc2b0be               mov eax, dword ptr [0xbeb0c2fc]
beb06db7 895e58                   mov dword ptr [esi + 0x58], ebx
beb06dba 896e5c                   mov dword ptr [esi + 0x5c], ebp
beb06dbd b9f0c2b0be               mov ecx, 0xbeb0c2f0
beb06dc2 894660                   mov dword ptr [esi + 0x60], eax
beb06dc5 8d5654                   lea edx, [esi + 0x54]
beb06dc8 a100c3b0be               mov eax, dword ptr [0xbeb0c300]
beb06dcd 8b1d04c3b0be             mov ebx, dword ptr [0xbeb0c304]
beb06dd3 8b2d08c3b0be             mov ebp, dword ptr [0xbeb0c308]
beb06dd9 894664                   mov dword ptr [esi + 0x64], eax
beb06ddc a10cc3b0be               mov eax, dword ptr [0xbeb0c30c]
beb06de1 895e68                   mov dword ptr [esi + 0x68], ebx
beb06de4 896e6c                   mov dword ptr [esi + 0x6c], ebp
beb06de7 b900c3b0be               mov ecx, 0xbeb0c300
beb06dec 894670                   mov dword ptr [esi + 0x70], eax
beb06def 8d5664                   lea edx, [esi + 0x64]
beb06df2 a110c3b0be               mov eax, dword ptr [0xbeb0c310]
beb06df7 8b1d14c3b0be             mov ebx, dword ptr [0xbeb0c314]
beb06dfd 8b2d18c3b0be             mov ebp, dword ptr [0xbeb0c318]
beb06e03 894674                   mov dword ptr [esi + 0x74], eax
beb06e06 a11cc3b0be               mov eax, dword ptr [0xbeb0c31c]
beb06e0b 895e78                   mov dword ptr [esi + 0x78], ebx
beb06e0e 896e7c                   mov dword ptr [esi + 0x7c], ebp
beb06e11 b910c3b0be               mov ecx, 0xbeb0c310
beb06e16 898680000000             mov dword ptr [esi + 0x80], eax
beb06e1c 8d5674                   lea edx, [esi + 0x74]
beb06e1f a120c3b0be               mov eax, dword ptr [0xbeb0c320]
beb06e24 8b1d24c3b0be             mov ebx, dword ptr [0xbeb0c324]
beb06e2a 8b2d28c3b0be             mov ebp, dword ptr [0xbeb0c328]
beb06e30 898684000000             mov dword ptr [esi + 0x84], eax
beb06e36 a12cc3b0be               mov eax, dword ptr [0xbeb0c32c]
beb06e3b 899e88000000             mov dword ptr [esi + 0x88], ebx
beb06e41 89ae8c000000             mov dword ptr [esi + 0x8c], ebp
beb06e47 b920c3b0be               mov ecx, 0xbeb0c320
beb06e4c 898690000000             mov dword ptr [esi + 0x90], eax
beb06e52 8d9684000000             lea edx, [esi + 0x84]
beb06e58 a130c3b0be               mov eax, dword ptr [0xbeb0c330]
beb06e5d 8b1d34c3b0be             mov ebx, dword ptr [0xbeb0c334]
beb06e63 8b2d38c3b0be             mov ebp, dword ptr [0xbeb0c338]
beb06e69 898694000000             mov dword ptr [esi + 0x94], eax
beb06e6f a13cc3b0be               mov eax, dword ptr [0xbeb0c33c]
beb06e74 899e98000000             mov dword ptr [esi + 0x98], ebx
beb06e7a 89ae9c000000             mov dword ptr [esi + 0x9c], ebp
beb06e80 b930c3b0be               mov ecx, 0xbeb0c330
beb06e85 8986a0000000             mov dword ptr [esi + 0xa0], eax
beb06e8b 8d9694000000             lea edx, [esi + 0x94]
beb06e91 b940c3b0be               mov ecx, 0xbeb0c340
beb06e96 8d96a4000000             lea edx, [esi + 0xa4]
beb06e9c 8b01                     mov eax, dword ptr [ecx]
beb06e9e 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06ea1 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06ea4 8902                     mov dword ptr [edx], eax
beb06ea6 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06ea9 b950c3b0be               mov ecx, 0xbeb0c350
beb06eae 895a04                   mov dword ptr [edx + 4], ebx
beb06eb1 896a08                   mov dword ptr [edx + 8], ebp
beb06eb4 90                       nop 
beb06eb5 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06eb8 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06ebb 89420c                   mov dword ptr [edx + 0xc], eax
beb06ebe 8d96b4000000             lea edx, [esi + 0xb4]
beb06ec4 8b01                     mov eax, dword ptr [ecx]
beb06ec6 8902                     mov dword ptr [edx], eax
beb06ec8 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06ecb b960c3b0be               mov ecx, 0xbeb0c360
beb06ed0 895a04                   mov dword ptr [edx + 4], ebx
beb06ed3 896a08                   mov dword ptr [edx + 8], ebp
beb06ed6 90                       nop 
beb06ed7 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06eda 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06edd 89420c                   mov dword ptr [edx + 0xc], eax
beb06ee0 8d96c4000000             lea edx, [esi + 0xc4]
beb06ee6 8b01                     mov eax, dword ptr [ecx]
beb06ee8 8902                     mov dword ptr [edx], eax
beb06eea 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06eed b970c3b0be               mov ecx, 0xbeb0c370
beb06ef2 895a04                   mov dword ptr [edx + 4], ebx
beb06ef5 896a08                   mov dword ptr [edx + 8], ebp
beb06ef8 90                       nop 
beb06ef9 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06efc 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06eff 89420c                   mov dword ptr [edx + 0xc], eax
beb06f02 8d96d4000000             lea edx, [esi + 0xd4]
beb06f08 8b01                     mov eax, dword ptr [ecx]
beb06f0a 8902                     mov dword ptr [edx], eax
beb06f0c 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06f0f b980c3b0be               mov ecx, 0xbeb0c380
beb06f14 895a04                   mov dword ptr [edx + 4], ebx
beb06f17 896a08                   mov dword ptr [edx + 8], ebp
beb06f1a 90                       nop 
beb06f1b 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06f1e 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06f21 89420c                   mov dword ptr [edx + 0xc], eax
beb06f24 8d96e4000000             lea edx, [esi + 0xe4]
beb06f2a 8b01                     mov eax, dword ptr [ecx]
beb06f2c 8902                     mov dword ptr [edx], eax
beb06f2e 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06f31 b990c3b0be               mov ecx, 0xbeb0c390
beb06f36 895a04                   mov dword ptr [edx + 4], ebx
beb06f39 896a08                   mov dword ptr [edx + 8], ebp
beb06f3c 90                       nop 
beb06f3d 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06f40 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06f43 89420c                   mov dword ptr [edx + 0xc], eax
beb06f46 8d96f4000000             lea edx, [esi + 0xf4]
beb06f4c 8b01                     mov eax, dword ptr [ecx]
beb06f4e 8902                     mov dword ptr [edx], eax
beb06f50 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06f53 b9a0c3b0be               mov ecx, 0xbeb0c3a0
beb06f58 895a04                   mov dword ptr [edx + 4], ebx
beb06f5b 896a08                   mov dword ptr [edx + 8], ebp
beb06f5e 89420c                   mov dword ptr [edx + 0xc], eax
beb06f61 8d9604010000             lea edx, [esi + 0x104]
beb06f67 8b01                     mov eax, dword ptr [ecx]
beb06f69 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06f6c 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06f6f 8902                     mov dword ptr [edx], eax
beb06f71 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06f74 895a04                   mov dword ptr [edx + 4], ebx
beb06f77 896a08                   mov dword ptr [edx + 8], ebp
beb06f7a 89420c                   mov dword ptr [edx + 0xc], eax
beb06f7d 8b2db8c3b0be             mov ebp, dword ptr [0xbeb0c3b8]
beb06f83 8d9614010000             lea edx, [esi + 0x114]
beb06f89 a1b0c3b0be               mov eax, dword ptr [0xbeb0c3b0]
beb06f8e 8b1db4c3b0be             mov ebx, dword ptr [0xbeb0c3b4]
beb06f94 b9b0c3b0be               mov ecx, 0xbeb0c3b0
beb06f99 8902                     mov dword ptr [edx], eax
beb06f9b 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06f9e b9c0c3b0be               mov ecx, 0xbeb0c3c0
beb06fa3 895a04                   mov dword ptr [edx + 4], ebx
beb06fa6 896a08                   mov dword ptr [edx + 8], ebp
beb06fa9 90                       nop 
beb06faa 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06fad 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06fb0 89420c                   mov dword ptr [edx + 0xc], eax
beb06fb3 8d9624010000             lea edx, [esi + 0x124]
beb06fb9 8b01                     mov eax, dword ptr [ecx]
beb06fbb 8902                     mov dword ptr [edx], eax
beb06fbd 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06fc0 b9d0c3b0be               mov ecx, 0xbeb0c3d0
beb06fc5 895a04                   mov dword ptr [edx + 4], ebx
beb06fc8 896a08                   mov dword ptr [edx + 8], ebp
beb06fcb 90                       nop 
beb06fcc 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06fcf 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06fd2 89420c                   mov dword ptr [edx + 0xc], eax
beb06fd5 8d9634010000             lea edx, [esi + 0x134]
beb06fdb 8b01                     mov eax, dword ptr [ecx]
beb06fdd 8902                     mov dword ptr [edx], eax
beb06fdf 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb06fe2 b9e0c3b0be               mov ecx, 0xbeb0c3e0
beb06fe7 895a04                   mov dword ptr [edx + 4], ebx
beb06fea 896a08                   mov dword ptr [edx + 8], ebp
beb06fed 90                       nop 
beb06fee 8b6908                   mov ebp, dword ptr [ecx + 8]
beb06ff1 8b5904                   mov ebx, dword ptr [ecx + 4]
beb06ff4 89420c                   mov dword ptr [edx + 0xc], eax
beb06ff7 8d9644010000             lea edx, [esi + 0x144]
beb06ffd 8b01                     mov eax, dword ptr [ecx]
beb06fff 8902                     mov dword ptr [edx], eax
beb07001 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07004 b9f0c3b0be               mov ecx, 0xbeb0c3f0
beb07009 895a04                   mov dword ptr [edx + 4], ebx
beb0700c 896a08                   mov dword ptr [edx + 8], ebp
beb0700f 90                       nop 
beb07010 8b6908                   mov ebp, dword ptr [ecx + 8]
beb07013 8b5904                   mov ebx, dword ptr [ecx + 4]
beb07016 89420c                   mov dword ptr [edx + 0xc], eax
beb07019 8d9654010000             lea edx, [esi + 0x154]
beb0701f 8b01                     mov eax, dword ptr [ecx]
beb07021 8902                     mov dword ptr [edx], eax
beb07023 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07026 b900c4b0be               mov ecx, 0xbeb0c400
beb0702b 895a04                   mov dword ptr [edx + 4], ebx
beb0702e 896a08                   mov dword ptr [edx + 8], ebp
beb07031 89420c                   mov dword ptr [edx + 0xc], eax
beb07034 8d9664010000             lea edx, [esi + 0x164]
beb0703a 8b01                     mov eax, dword ptr [ecx]
beb0703c 8b5904                   mov ebx, dword ptr [ecx + 4]
beb0703f 8b6908                   mov ebp, dword ptr [ecx + 8]
beb07042 8902                     mov dword ptr [edx], eax
beb07044 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07047 b910c4b0be               mov ecx, 0xbeb0c410
beb0704c 895a04                   mov dword ptr [edx + 4], ebx
beb0704f 896a08                   mov dword ptr [edx + 8], ebp
beb07052 90                       nop 
beb07053 8b6908                   mov ebp, dword ptr [ecx + 8]
beb07056 8b5904                   mov ebx, dword ptr [ecx + 4]
beb07059 89420c                   mov dword ptr [edx + 0xc], eax
beb0705c 8d9674010000             lea edx, [esi + 0x174]
beb07062 8b01                     mov eax, dword ptr [ecx]
beb07064 8902                     mov dword ptr [edx], eax
beb07066 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07069 b920c4b0be               mov ecx, 0xbeb0c420
beb0706e 895a04                   mov dword ptr [edx + 4], ebx
beb07071 896a08                   mov dword ptr [edx + 8], ebp
beb07074 90                       nop 
beb07075 8b6908                   mov ebp, dword ptr [ecx + 8]
beb07078 8b5904                   mov ebx, dword ptr [ecx + 4]
beb0707b 89420c                   mov dword ptr [edx + 0xc], eax
beb0707e 8d9684010000             lea edx, [esi + 0x184]
beb07084 8b01                     mov eax, dword ptr [ecx]
beb07086 8902                     mov dword ptr [edx], eax
beb07088 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb0708b b930c4b0be               mov ecx, 0xbeb0c430
beb07090 895a04                   mov dword ptr [edx + 4], ebx
beb07093 896a08                   mov dword ptr [edx + 8], ebp
beb07096 90                       nop 
beb07097 8b6908                   mov ebp, dword ptr [ecx + 8]
beb0709a 8b5904                   mov ebx, dword ptr [ecx + 4]
beb0709d 89420c                   mov dword ptr [edx + 0xc], eax
beb070a0 8d9694010000             lea edx, [esi + 0x194]
beb070a6 8b01                     mov eax, dword ptr [ecx]
beb070a8 8902                     mov dword ptr [edx], eax
beb070aa 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb070ad b940c4b0be               mov ecx, 0xbeb0c440
beb070b2 895a04                   mov dword ptr [edx + 4], ebx
beb070b5 896a08                   mov dword ptr [edx + 8], ebp
beb070b8 90                       nop 
beb070b9 8b6908                   mov ebp, dword ptr [ecx + 8]
beb070bc 8b5904                   mov ebx, dword ptr [ecx + 4]
beb070bf 89420c                   mov dword ptr [edx + 0xc], eax
beb070c2 8d96a4010000             lea edx, [esi + 0x1a4]
beb070c8 8b01                     mov eax, dword ptr [ecx]
beb070ca 8902                     mov dword ptr [edx], eax
beb070cc 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb070cf b950c4b0be               mov ecx, 0xbeb0c450
beb070d4 895a04                   mov dword ptr [edx + 4], ebx
beb070d7 896a08                   mov dword ptr [edx + 8], ebp
beb070da 90                       nop 
beb070db 8b6908                   mov ebp, dword ptr [ecx + 8]
beb070de 8b5904                   mov ebx, dword ptr [ecx + 4]
beb070e1 89420c                   mov dword ptr [edx + 0xc], eax
beb070e4 8d96b4010000             lea edx, [esi + 0x1b4]
beb070ea 8b01                     mov eax, dword ptr [ecx]
beb070ec 8902                     mov dword ptr [edx], eax
beb070ee 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb070f1 b960c4b0be               mov ecx, 0xbeb0c460
beb070f6 895a04                   mov dword ptr [edx + 4], ebx
beb070f9 896a08                   mov dword ptr [edx + 8], ebp
beb070fc 89420c                   mov dword ptr [edx + 0xc], eax
beb070ff 8d96c4010000             lea edx, [esi + 0x1c4]
beb07105 8b01                     mov eax, dword ptr [ecx]
beb07107 8902                     mov dword ptr [edx], eax
beb07109 8b5904                   mov ebx, dword ptr [ecx + 4]
beb0710c 8b6908                   mov ebp, dword ptr [ecx + 8]
beb0710f 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07112 895a04                   mov dword ptr [edx + 4], ebx
beb07115 896a08                   mov dword ptr [edx + 8], ebp
beb07118 89420c                   mov dword ptr [edx + 0xc], eax
beb0711b 8b2d78c4b0be             mov ebp, dword ptr [0xbeb0c478]
beb07121 8d96d4010000             lea edx, [esi + 0x1d4]
beb07127 a170c4b0be               mov eax, dword ptr [0xbeb0c470]
beb0712c 8b1d74c4b0be             mov ebx, dword ptr [0xbeb0c474]
beb07132 b970c4b0be               mov ecx, 0xbeb0c470
beb07137 8902                     mov dword ptr [edx], eax
beb07139 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb0713c b980c4b0be               mov ecx, 0xbeb0c480
beb07141 895a04                   mov dword ptr [edx + 4], ebx
beb07144 896a08                   mov dword ptr [edx + 8], ebp
beb07147 90                       nop 
beb07148 8b6908                   mov ebp, dword ptr [ecx + 8]
beb0714b 8b5904                   mov ebx, dword ptr [ecx + 4]
beb0714e 89420c                   mov dword ptr [edx + 0xc], eax
beb07151 8d96e4010000             lea edx, [esi + 0x1e4]
beb07157 8b01                     mov eax, dword ptr [ecx]
beb07159 8902                     mov dword ptr [edx], eax
beb0715b 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb0715e b990c4b0be               mov ecx, 0xbeb0c490
beb07163 895a04                   mov dword ptr [edx + 4], ebx
beb07166 896a08                   mov dword ptr [edx + 8], ebp
beb07169 90                       nop 
beb0716a 8b6908                   mov ebp, dword ptr [ecx + 8]
beb0716d 8b5904                   mov ebx, dword ptr [ecx + 4]
beb07170 89420c                   mov dword ptr [edx + 0xc], eax
beb07173 8d96f4010000             lea edx, [esi + 0x1f4]
beb07179 8b01                     mov eax, dword ptr [ecx]
beb0717b 8902                     mov dword ptr [edx], eax
beb0717d 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07180 b9a0c4b0be               mov ecx, 0xbeb0c4a0
beb07185 895a04                   mov dword ptr [edx + 4], ebx
beb07188 896a08                   mov dword ptr [edx + 8], ebp
beb0718b 90                       nop 
beb0718c 8b6908                   mov ebp, dword ptr [ecx + 8]
beb0718f 8b5904                   mov ebx, dword ptr [ecx + 4]
beb07192 89420c                   mov dword ptr [edx + 0xc], eax
beb07195 8d9604020000             lea edx, [esi + 0x204]
beb0719b 8b01                     mov eax, dword ptr [ecx]
beb0719d 8902                     mov dword ptr [edx], eax
beb0719f 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb071a2 b9b0c4b0be               mov ecx, 0xbeb0c4b0
beb071a7 895a04                   mov dword ptr [edx + 4], ebx
beb071aa 896a08                   mov dword ptr [edx + 8], ebp
beb071ad 90                       nop 
beb071ae 8b6908                   mov ebp, dword ptr [ecx + 8]
beb071b1 8b5904                   mov ebx, dword ptr [ecx + 4]
beb071b4 89420c                   mov dword ptr [edx + 0xc], eax
beb071b7 8d9614020000             lea edx, [esi + 0x214]
beb071bd 8b01                     mov eax, dword ptr [ecx]
beb071bf 8902                     mov dword ptr [edx], eax
beb071c1 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb071c4 b9c0c4b0be               mov ecx, 0xbeb0c4c0
beb071c9 895a04                   mov dword ptr [edx + 4], ebx
beb071cc 896a08                   mov dword ptr [edx + 8], ebp
beb071cf 89420c                   mov dword ptr [edx + 0xc], eax
beb071d2 8d9624020000             lea edx, [esi + 0x224]
beb071d8 8b01                     mov eax, dword ptr [ecx]
beb071da 8902                     mov dword ptr [edx], eax
beb071dc 8b5904                   mov ebx, dword ptr [ecx + 4]
beb071df 8b6908                   mov ebp, dword ptr [ecx + 8]
beb071e2 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb071e5 b9d0c4b0be               mov ecx, 0xbeb0c4d0
beb071ea 81c634020000             add esi, 0x234
beb071f0 895a04                   mov dword ptr [edx + 4], ebx
beb071f3 896a08                   mov dword ptr [edx + 8], ebp
beb071f6 8b5904                   mov ebx, dword ptr [ecx + 4]
beb071f9 8b6908                   mov ebp, dword ptr [ecx + 8]
beb071fc 89420c                   mov dword ptr [edx + 0xc], eax
beb071ff 8b01                     mov eax, dword ptr [ecx]
beb07201 8906                     mov dword ptr [esi], eax
beb07203 8b410c                   mov eax, dword ptr [ecx + 0xc]
beb07206 895e04                   mov dword ptr [esi + 4], ebx
beb07209 896e08                   mov dword ptr [esi + 8], ebp
beb0720c 5d                       pop ebp
beb0720d 5f                       pop edi
beb0720e 89460c                   mov dword ptr [esi + 0xc], eax
beb07211 b801000000               mov eax, 1
beb07216 5e                       pop esi
beb07217 5b                       pop ebx
beb07218 83c40c                   add esp, 0xc
beb0721b c3                       ret 

; FUNCTION beb07480
beb07480 a1bcd6b0be               mov eax, dword ptr [0xbeb0d6bc]
beb07485 85c0                     test eax, eax
beb07487 7506                     jne 0xbeb0748f
beb07489 ff25acf2b0be             jmp dword ptr [0xbeb0f2ac]
beb0748f c3                       ret 

; FUNCTION beb08a70
beb08a70 83ec2c                   sub esp, 0x2c
beb08a73 a1c0c8b0be               mov eax, dword ptr [0xbeb0c8c0]
beb08a78 53                       push ebx
beb08a79 56                       push esi
beb08a7a 57                       push edi
beb08a7b 8bf1                     mov esi, ecx
beb08a7d 55                       push ebp
beb08a7e 50                       push eax
beb08a7f 6a00                     push 0
beb08a81 6a01                     push 1
beb08a83 6a00                     push 0
beb08a85 ff158cf2b0be             call dword ptr [0xbeb0f28c]
beb08a8b 8bd8                     mov ebx, eax
beb08a8d 85db                     test ebx, ebx
beb08a8f 7508                     jne 0xbeb08a99
beb08a91 6a00                     push 0
beb08a93 ff1514f3b0be             call dword ptr [0xbeb0f314]
beb08a99 a1bcc8b0be               mov eax, dword ptr [0xbeb0c8bc]
beb08a9e 8b2d00f3b0be             mov ebp, dword ptr [0xbeb0f300]
beb08aa4 50                       push eax
beb08aa5 6a00                     push 0
beb08aa7 6a02                     push 2
beb08aa9 ffd5                     call ebp
beb08aab 8bf8                     mov edi, eax
beb08aad 85ff                     test edi, edi
beb08aaf 750f                     jne 0xbeb08ac0
beb08ab1 53                       push ebx
beb08ab2 ff1554f3b0be             call dword ptr [0xbeb0f354]
beb08ab8 6a00                     push 0
beb08aba ff1514f3b0be             call dword ptr [0xbeb0f314]
beb08ac0 57                       push edi
beb08ac1 ff1544f3b0be             call dword ptr [0xbeb0f344]
beb08ac7 57                       push edi
beb08ac8 ff1554f3b0be             call dword ptr [0xbeb0f354]
beb08ace c74424102c000000         mov dword ptr [esp + 0x10], 0x2c
beb08ad6 8b2d8cf3b0be             mov ebp, dword ptr [0xbeb0f38c]
beb08adc ffd5                     call ebp
beb08ade 50                       push eax
beb08adf e86cffffff               call 0xbeb08a50
beb08ae4 83c404                   add esp, 4
beb08ae7 8bf8                     mov edi, eax
beb08ae9 8d442410                 lea eax, [esp + 0x10]
beb08aed 50                       push eax
beb08aee 57                       push edi
beb08aef ff1588f3b0be             call dword ptr [0xbeb0f388]
beb08af5 33c0                     xor eax, eax
beb08af7 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
beb08afb 83f902                   cmp ecx, 2
beb08afe 0f94c0                   sete al
beb08b01 85c0                     test eax, eax
beb08b03 740b                     je 0xbeb08b10
beb08b05 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
beb08b08 85c9                     test ecx, ecx
beb08b0a 740c                     je 0xbeb08b18
beb08b0c 85c0                     test eax, eax
beb08b0e 750f                     jne 0xbeb08b1f
beb08b10 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
beb08b13 83f901                   cmp ecx, 1
beb08b16 7507                     jne 0xbeb08b1f
beb08b18 ba01000000               mov edx, 1
beb08b1d eb02                     jmp 0xbeb08b21
beb08b1f 33d2                     xor edx, edx
beb08b21 33c9                     xor ecx, ecx
beb08b23 397e04                   cmp dword ptr [esi + 4], edi
beb08b26 0f95c1                   setne cl
beb08b29 85d2                     test edx, edx
beb08b2b 7504                     jne 0xbeb08b31
beb08b2d 85c9                     test ecx, ecx
beb08b2f 7425                     je 0xbeb08b56
beb08b31 53                       push ebx
beb08b32 897e04                   mov dword ptr [esi + 4], edi
beb08b35 83f801                   cmp eax, 1
beb08b38 1bc0                     sbb eax, eax
beb08b3a 40                       inc eax
beb08b3b 89460c                   mov dword ptr [esi + 0xc], eax
beb08b3e e87d1effff               call 0xbeafa9c0
beb08b43 83c404                   add esp, 4
beb08b46 85c0                     test eax, eax
beb08b48 7422                     je 0xbeb08b6c
beb08b4a 8b0e                     mov ecx, dword ptr [esi]
beb08b4c e84f010000               call 0xbeb08ca0
beb08b51 e8ea1effff               call 0xbeafaa40
beb08b56 6a00                     push 0
beb08b58 684d010000               push 0x14d
beb08b5d 53                       push ebx
beb08b5e ff1548f3b0be             call dword ptr [0xbeb0f348]
beb08b64 85c0                     test eax, eax
beb08b66 0f8570ffffff             jne 0xbeb08adc
beb08b6c 53                       push ebx
beb08b6d ff1554f3b0be             call dword ptr [0xbeb0f354]
beb08b73 8b4608                   mov eax, dword ptr [esi + 8]
beb08b76 50                       push eax
beb08b77 ff1554f3b0be             call dword ptr [0xbeb0f354]
beb08b7d 6a00                     push 0
beb08b7f ff1514f3b0be             call dword ptr [0xbeb0f314]

; FUNCTION beb0b400
beb0b400 ff25ecf2b0be             jmp dword ptr [0xbeb0f2ec]

; FUNCTION beb0b406
beb0b406 ff250cf3b0be             jmp dword ptr [0xbeb0f30c]

; FUNCTION beb0b5a8
beb0b5a8 ff256cf2b0be             jmp dword ptr [0xbeb0f26c]

; FUNCTION beb0b5ae
beb0b5ae ff2570f2b0be             jmp dword ptr [0xbeb0f270]

; FUNCTION beb0b5b4
beb0b5b4 ff2574f2b0be             jmp dword ptr [0xbeb0f274]

; FUNCTION beb0b5ba
beb0b5ba ff2578f2b0be             jmp dword ptr [0xbeb0f278]

; FUNCTION beb0b5c0
beb0b5c0 ff257cf2b0be             jmp dword ptr [0xbeb0f27c]

; FUNCTION beb0b5c6
beb0b5c6 ff2580f2b0be             jmp dword ptr [0xbeb0f280]

; FUNCTION beb0b5cc
beb0b5cc ff2584f2b0be             jmp dword ptr [0xbeb0f284]

; FUNCTION beb0b5d2
beb0b5d2 ff2510f4b0be             jmp dword ptr [0xbeb0f410]

; FUNCTION beb0b5d8
beb0b5d8 ff2508f4b0be             jmp dword ptr [0xbeb0f408]

; FUNCTION beb0b5de
beb0b5de ff250cf4b0be             jmp dword ptr [0xbeb0f40c]
