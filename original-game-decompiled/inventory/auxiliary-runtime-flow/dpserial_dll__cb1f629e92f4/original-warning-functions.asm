; FUNCTION 61001b10
61001b10 83ec64                   sub esp, 0x64
61001b13 53                       push ebx
61001b14 56                       push esi
61001b15 8b5c2470                 mov ebx, dword ptr [esp + 0x70]
61001b19 57                       push edi
61001b1a 55                       push ebp
61001b1b 817b1800010000           cmp dword ptr [ebx + 0x18], 0x100
61001b22 760f                     jbe 0x61001b33
61001b24 b83c007788               mov eax, 0x8877003c
61001b29 5d                       pop ebp
61001b2a 5f                       pop edi
61001b2b 5e                       pop esi
61001b2c 5b                       pop ebx
61001b2d 83c464                   add esp, 0x64
61001b30 c21800                   ret 0x18
61001b33 837b0400                 cmp dword ptr [ebx + 4], 0
61001b37 7515                     jne 0x61001b4e
61001b39 837b0801                 cmp dword ptr [ebx + 8], 1
61001b3d 740f                     je 0x61001b4e
61001b3f b8aa007788               mov eax, 0x887700aa
61001b44 5d                       pop ebp
61001b45 5f                       pop edi
61001b46 5e                       pop esi
61001b47 5b                       pop ebx
61001b48 83c464                   add esp, 0x64
61001b4b c21800                   ret 0x18
61001b4e 837b1c00                 cmp dword ptr [ebx + 0x1c], 0
61001b52 7519                     jne 0x61001b6d
61001b54 83bc248c00000001         cmp dword ptr [esp + 0x8c], 1
61001b5c 750f                     jne 0x61001b6d
61001b5e b83c007788               mov eax, 0x8877003c
61001b63 5d                       pop ebp
61001b64 5f                       pop edi
61001b65 5e                       pop esi
61001b66 5b                       pop ebx
61001b67 83c464                   add esp, 0x64
61001b6a c21800                   ret 0x18
61001b6d 8b83040b0000             mov eax, dword ptr [ebx + 0xb04]
61001b73 3983000b0000             cmp dword ptr [ebx + 0xb00], eax
61001b79 750f                     jne 0x61001b8a
61001b7b b828007788               mov eax, 0x88770028
61001b80 5d                       pop ebp
61001b81 5f                       pop edi
61001b82 5e                       pop esi
61001b83 5b                       pop ebx
61001b84 83c464                   add esp, 0x64
61001b87 c21800                   ret 0x18
61001b8a 83bbe40a0000ff           cmp dword ptr [ebx + 0xae4], -1
61001b91 740f                     je 0x61001ba2
61001b93 b805400080               mov eax, 0x80004005
61001b98 5d                       pop ebp
61001b99 5f                       pop edi
61001b9a 5e                       pop esi
61001b9b 5b                       pop ebx
61001b9c 83c464                   add esp, 0x64
61001b9f c21800                   ret 0x18
61001ba2 8bcb                     mov ecx, ebx
61001ba4 e887feffff               call 0x61001a30
61001ba9 83f8ff                   cmp eax, -1
61001bac 8be8                     mov ebp, eax
61001bae 750f                     jne 0x61001bbf
61001bb0 b805400080               mov eax, 0x80004005
61001bb5 5d                       pop ebp
61001bb6 5f                       pop edi
61001bb7 5e                       pop esi
61001bb8 5b                       pop ebx
61001bb9 83c464                   add esp, 0x64
61001bbc c21800                   ret 0x18
61001bbf 83bb9c0b000000           cmp dword ptr [ebx + 0xb9c], 0
61001bc6 740f                     je 0x61001bd7
61001bc8 b805400080               mov eax, 0x80004005
61001bcd 5d                       pop ebp
61001bce 5f                       pop edi
61001bcf 5e                       pop esi
61001bd0 5b                       pop ebx
61001bd1 83c464                   add esp, 0x64
61001bd4 c21800                   ret 0x18
61001bd7 6a00                     push 0
61001bd9 6a00                     push 0
61001bdb 6a01                     push 1
61001bdd 6a00                     push 0
61001bdf ff15f0910061             call dword ptr [0x610091f0]
61001be5 89442414                 mov dword ptr [esp + 0x14], eax
61001be9 89442410                 mov dword ptr [esp + 0x10], eax
61001bed 85c0                     test eax, eax
61001bef 750f                     jne 0x61001c00
61001bf1 b805400080               mov eax, 0x80004005
61001bf6 5d                       pop ebp
61001bf7 5f                       pop edi
61001bf8 5e                       pop esi
61001bf9 5b                       pop ebx
61001bfa 83c464                   add esp, 0x64
61001bfd c21800                   ret 0x18
61001c00 8b8c248c000000           mov ecx, dword ptr [esp + 0x8c]
61001c07 8b842480000000           mov eax, dword ptr [esp + 0x80]
61001c0e 8d54245c                 lea edx, [esp + 0x5c]
61001c12 50                       push eax
61001c13 894c2424                 mov dword ptr [esp + 0x24], ecx
61001c17 52                       push edx
61001c18 c744242403000000         mov dword ptr [esp + 0x24], 3
61001c20 c744242c00000000         mov dword ptr [esp + 0x2c], 0
61001c28 ff150c920061             call dword ptr [0x6100920c]
61001c2e 8b8c2484000000           mov ecx, dword ptr [esp + 0x84]
61001c35 8d542428                 lea edx, [esp + 0x28]
61001c39 51                       push ecx
61001c3a 52                       push edx
61001c3b ff150c920061             call dword ptr [0x6100920c]
61001c41 837b0800                 cmp dword ptr [ebx + 8], 0
61001c45 0f84cf000000             je 0x61001d1a
61001c4b 8d44ad00                 lea eax, [ebp + ebp*4]
61001c4f ff83040b0000             inc dword ptr [ebx + 0xb04]
61001c55 c1e003                   shl eax, 3
61001c58 8b8c2480000000           mov ecx, dword ptr [esp + 0x80]
61001c5f 2bc5                     sub eax, ebp
61001c61 51                       push ecx
61001c62 8d3c8500000000           lea edi, [eax*4]
61001c69 8b4318                   mov eax, dword ptr [ebx + 0x18]
61001c6c 8d541f24                 lea edx, [edi + ebx + 0x24]
61001c70 89441f20                 mov dword ptr [edi + ebx + 0x20], eax
61001c74 8d341f                   lea esi, [edi + ebx]
61001c77 52                       push edx
61001c78 ff4318                   inc dword ptr [ebx + 0x18]
61001c7b ff150c920061             call dword ptr [0x6100920c]
61001c81 8b8c2484000000           mov ecx, dword ptr [esp + 0x84]
61001c88 8d5638                   lea edx, [esi + 0x38]
61001c8b 51                       push ecx
61001c8c 52                       push edx
61001c8d ff150c920061             call dword ptr [0x6100920c]
61001c93 b801000000               mov eax, 1
61001c98 8b8c248c000000           mov ecx, dword ptr [esp + 0x8c]
61001c9f 8b542414                 mov edx, dword ptr [esp + 0x14]
61001ca3 8d7c1f7c                 lea edi, [edi + ebx + 0x7c]
61001ca7 894674                   mov dword ptr [esi + 0x74], eax
61001caa 894e70                   mov dword ptr [esi + 0x70], ecx
61001cad b910000000               mov ecx, 0x10
61001cb2 89566c                   mov dword ptr [esi + 0x6c], edx
61001cb5 6a58                     push 0x58
61001cb7 894678                   mov dword ptr [esi + 0x78], eax
61001cba 33c0                     xor eax, eax
61001cbc f3ab                     rep stosd dword ptr es:[edi], eax
61001cbe 8d4c2420                 lea ecx, [esp + 0x20]
61001cc2 8b4620                   mov eax, dword ptr [esi + 0x20]
61001cc5 89442428                 mov dword ptr [esp + 0x28], eax
61001cc9 51                       push ecx
61001cca 55                       push ebp
61001ccb 8bcb                     mov ecx, ebx
61001ccd e87efdffff               call 0x61001a50
61001cd2 8d4c241c                 lea ecx, [esp + 0x1c]
61001cd6 6a58                     push 0x58
61001cd8 51                       push ecx
61001cd9 55                       push ebp
61001cda 8bcb                     mov ecx, ebx
61001cdc e8bffdffff               call 0x61001aa0
61001ce1 8b7e20                   mov edi, dword ptr [esi + 0x20]
61001ce4 8b4c247c                 mov ecx, dword ptr [esp + 0x7c]
61001ce8 8bc7                     mov eax, edi
61001cea 8b942488000000           mov edx, dword ptr [esp + 0x88]
61001cf1 25ffff0000               and eax, 0xffff
61001cf6 85d2                     test edx, edx
61001cf8 8901                     mov dword ptr [ecx], eax
61001cfa 7405                     je 0x61001d01
61001cfc 8b466c                   mov eax, dword ptr [esi + 0x6c]
61001cff 8902                     mov dword ptr [edx], eax
61001d01 8b466c                   mov eax, dword ptr [esi + 0x6c]
61001d04 50                       push eax
61001d05 57                       push edi
61001d06 e835600000               call 0x61007d40
61001d0b 83c408                   add esp, 8
61001d0e 33c0                     xor eax, eax
61001d10 5d                       pop ebp
61001d11 5f                       pop edi
61001d12 5e                       pop esi
61001d13 5b                       pop ebx
61001d14 83c464                   add esp, 0x64
61001d17 c21800                   ret 0x18
61001d1a c744241800000000         mov dword ptr [esp + 0x18], 0
61001d22 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
61001d26 898b9c0b0000             mov dword ptr [ebx + 0xb9c], ecx
61001d2c 6a5c                     push 0x5c
61001d2e 6a00                     push 0
61001d30 ff15d4910061             call dword ptr [0x610091d4]
61001d36 8be8                     mov ebp, eax
61001d38 85ed                     test ebp, ebp
61001d3a 0f843f010000             je 0x61001e7f
61001d40 8b4500                   mov eax, dword ptr [ebp]
61001d43 8d74241c                 lea esi, [esp + 0x1c]
61001d47 25ffffff03               and eax, 0x3ffffff
61001d4c 8d7d04                   lea edi, [ebp + 4]
61001d4f 0d0000001c               or eax, 0x1c000000
61001d54 b916000000               mov ecx, 0x16
61001d59 6a5c                     push 0x5c
61001d5b 894500                   mov dword ptr [ebp], eax
61001d5e 2500ffffff               and eax, 0xffffff00
61001d63 55                       push ebp
61001d64 894500                   mov dword ptr [ebp], eax
61001d67 25ff00ffff               and eax, 0xffff00ff
61001d6c 894500                   mov dword ptr [ebp], eax
61001d6f 25ffff58fc               and eax, 0xfc58ffff
61001d74 0d00005800               or eax, 0x580000
61001d79 894500                   mov dword ptr [ebp], eax
61001d7c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
61001d7e 33ed                     xor ebp, ebp
61001d80 e88b4b0000               call 0x61006910
61001d85 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
61001d89 83c408                   add esp, 8
61001d8c 6894110000               push 0x1194
61001d91 51                       push ecx
61001d92 ff15e4910061             call dword ptr [0x610091e4]
61001d98 83bbe40a0000ff           cmp dword ptr [ebx + 0xae4], -1
61001d9f 7552                     jne 0x61001df3
61001da1 8b442410                 mov eax, dword ptr [esp + 0x10]
61001da5 50                       push eax
61001da6 ff1510920061             call dword ptr [0x61009210]
61001dac ff442418                 inc dword ptr [esp + 0x18]
61001db0 837c241803               cmp dword ptr [esp + 0x18], 3
61001db5 0f8271ffffff             jb 0x61001d2c
61001dbb be28007788               mov esi, 0x88770028
61001dc0 c7839c0b000000000000     mov dword ptr [ebx + 0xb9c], 0
61001dca 85ed                     test ebp, ebp
61001dcc 7407                     je 0x61001dd5
61001dce 55                       push ebp
61001dcf ff15d8910061             call dword ptr [0x610091d8]
61001dd5 837c241400               cmp dword ptr [esp + 0x14], 0
61001dda 740b                     je 0x61001de7
61001ddc 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
61001de0 51                       push ecx
61001de1 ff15e8910061             call dword ptr [0x610091e8]
61001de7 8bc6                     mov eax, esi
61001de9 5d                       pop ebp
61001dea 5f                       pop edi
61001deb 5e                       pop esi
61001dec 5b                       pop ebx
61001ded 83c464                   add esp, 0x64
61001df0 c21800                   ret 0x18
61001df3 8b8be40a0000             mov ecx, dword ptr [ebx + 0xae4]
61001df9 8bc1                     mov eax, ecx
61001dfb 8d0c89                   lea ecx, [ecx + ecx*4]
61001dfe c1e103                   shl ecx, 3
61001e01 2bc8                     sub ecx, eax
61001e03 8b442410                 mov eax, dword ptr [esp + 0x10]
61001e07 50                       push eax
61001e08 8d348b                   lea esi, [ebx + ecx*4]
61001e0b 8b4c8b20                 mov ecx, dword ptr [ebx + ecx*4 + 0x20]
61001e0f 51                       push ecx
61001e10 e82b5f0000               call 0x61007d40
61001e15 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
61001e19 8b942490000000           mov edx, dword ptr [esp + 0x90]
61001e20 83c408                   add esp, 8
61001e23 894e6c                   mov dword ptr [esi + 0x6c], ecx
61001e26 85d2                     test edx, edx
61001e28 7416                     je 0x61001e40
61001e2a 8b83e40a0000             mov eax, dword ptr [ebx + 0xae4]
61001e30 8bc8                     mov ecx, eax
61001e32 8d0480                   lea eax, [eax + eax*4]
61001e35 c1e003                   shl eax, 3
61001e38 2bc1                     sub eax, ecx
61001e3a 8b4c836c                 mov ecx, dword ptr [ebx + eax*4 + 0x6c]
61001e3e 890a                     mov dword ptr [edx], ecx
61001e40 8b8be40a0000             mov ecx, dword ptr [ebx + 0xae4]
61001e46 8bc1                     mov eax, ecx
61001e48 8d0c89                   lea ecx, [ecx + ecx*4]
61001e4b c1e103                   shl ecx, 3
61001e4e 2bc8                     sub ecx, eax
61001e50 c7839c0b000000000000     mov dword ptr [ebx + 0xb9c], 0
61001e5a 8b448b20                 mov eax, dword ptr [ebx + ecx*4 + 0x20]
61001e5e 8b4c247c                 mov ecx, dword ptr [esp + 0x7c]
61001e62 25ffff0000               and eax, 0xffff
61001e67 5d                       pop ebp
61001e68 5f                       pop edi
61001e69 8901                     mov dword ptr [ecx], eax
61001e6b 33c0                     xor eax, eax
61001e6d 5e                       pop esi
61001e6e c783e40a0000ffffffff     mov dword ptr [ebx + 0xae4], 0xffffffff
61001e78 5b                       pop ebx
61001e79 83c464                   add esp, 0x64
61001e7c c21800                   ret 0x18
61001e7f be0e000780               mov esi, 0x8007000e
61001e84 e937ffffff               jmp 0x61001dc0

; FUNCTION 61006960
61006960 81ec90000000             sub esp, 0x90
61006966 53                       push ebx
61006967 56                       push esi
61006968 57                       push edi
61006969 33f6                     xor esi, esi
6100696b 55                       push ebp
6100696c 33ed                     xor ebp, ebp
6100696e 896c2478                 mov dword ptr [esp + 0x78], ebp
61006972 896c247c                 mov dword ptr [esp + 0x7c], ebp
61006976 89ac2480000000           mov dword ptr [esp + 0x80], ebp
6100697d 89ac2484000000           mov dword ptr [esp + 0x84], ebp
61006984 89ac248c000000           mov dword ptr [esp + 0x8c], ebp
6100698b 89ac2490000000           mov dword ptr [esp + 0x90], ebp
61006992 89ac2494000000           mov dword ptr [esp + 0x94], ebp
61006999 89ac2498000000           mov dword ptr [esp + 0x98], ebp
610069a0 896c2448                 mov dword ptr [esp + 0x48], ebp
610069a4 896c244c                 mov dword ptr [esp + 0x4c], ebp
610069a8 896c2450                 mov dword ptr [esp + 0x50], ebp
610069ac 896c2454                 mov dword ptr [esp + 0x54], ebp
610069b0 896c241c                 mov dword ptr [esp + 0x1c], ebp
610069b4 896c2420                 mov dword ptr [esp + 0x20], ebp
610069b8 896c2424                 mov dword ptr [esp + 0x24], ebp
610069bc 55                       push ebp
610069bd 8d442460                 lea eax, [esp + 0x60]
610069c1 55                       push ebp
610069c2 896c2430                 mov dword ptr [esp + 0x30], ebp
610069c6 55                       push ebp
610069c7 c744242401000000         mov dword ptr [esp + 0x24], 1
610069cf 55                       push ebp
610069d0 50                       push eax
610069d1 ff151c930061             call dword ptr [0x6100931c]
610069d7 a11c8f0061               mov eax, dword ptr [0x61008f1c]
610069dc 8b0d348f0061             mov ecx, dword ptr [0x61008f34]
610069e2 8b15308f0061             mov edx, dword ptr [0x61008f30]
610069e8 89442434                 mov dword ptr [esp + 0x34], eax
610069ec a1288f0061               mov eax, dword ptr [0x61008f28]
610069f1 894c2438                 mov dword ptr [esp + 0x38], ecx
610069f5 8944243c                 mov dword ptr [esp + 0x3c], eax
610069f9 8944242c                 mov dword ptr [esp + 0x2c], eax
610069fd 894c2458                 mov dword ptr [esp + 0x58], ecx
61006a01 89942488000000           mov dword ptr [esp + 0x88], edx
61006a08 8b0d2c8f0061             mov ecx, dword ptr [0x61008f2c]
61006a0e 892d20800061             mov dword ptr [0x61008020], ebp
61006a14 898c249c000000           mov dword ptr [esp + 0x9c], ecx
61006a1b 892d24800061             mov dword ptr [0x61008024], ebp
61006a21 6880000000               push 0x80
61006a26 892d28800061             mov dword ptr [0x61008028], ebp
61006a2c a1108f0061               mov eax, dword ptr [0x61008f10]
61006a31 892d2c800061             mov dword ptr [0x6100802c], ebp
61006a37 50                       push eax
61006a38 892d30800061             mov dword ptr [0x61008030], ebp
61006a3e 892d34800061             mov dword ptr [0x61008034], ebp
61006a44 ff1568920061             call dword ptr [0x61009268]
61006a4a 85c0                     test eax, eax
61006a4c 0f843e0a0000             je 0x61007490
61006a52 8d442430                 lea eax, [esp + 0x30]
61006a56 8d4c2448                 lea ecx, [esp + 0x48]
61006a5a 50                       push eax
61006a5b 51                       push ecx
61006a5c e8ff0a0000               call 0x61007560
61006a61 83c408                   add esp, 8
61006a64 85c0                     test eax, eax
61006a66 0f84240a0000             je 0x61007490
61006a6c bf04000000               mov edi, 4
61006a71 8d44241c                 lea eax, [esp + 0x1c]
61006a75 8d4c2410                 lea ecx, [esp + 0x10]
61006a79 50                       push eax
61006a7a 51                       push ecx
61006a7b 8b15108f0061             mov edx, dword ptr [0x61008f10]
61006a81 c744241804000000         mov dword ptr [esp + 0x18], 4
61006a89 57                       push edi
61006a8a 6838800061               push 0x61008038
61006a8f 52                       push edx
61006a90 bb01000000               mov ebx, 1
61006a95 ff1560920061             call dword ptr [0x61009260]
61006a9b 8b0d388f0061             mov ecx, dword ptr [0x61008f38]
61006aa1 8b5114                   mov edx, dword ptr [ecx + 0x14]
61006aa4 52                       push edx
61006aa5 ff15d0910061             call dword ptr [0x610091d0]
61006aab 85f6                     test esi, esi
61006aad 740e                     je 0x61006abd
61006aaf 3bf3                     cmp esi, ebx
61006ab1 7438                     je 0x61006aeb
61006ab3 83fe02                   cmp esi, 2
61006ab6 7478                     je 0x61006b30
61006ab8 e99b000000               jmp 0x61006b58
61006abd a1208f0061               mov eax, dword ptr [0x61008f20]
61006ac2 8b0d2c8f0061             mov ecx, dword ptr [0x61008f2c]
61006ac8 8d542434                 lea edx, [esp + 0x34]
61006acc 68ff000000               push 0xff
61006ad1 89442444                 mov dword ptr [esp + 0x44], eax
61006ad5 6888130000               push 0x1388
61006ada 894c244c                 mov dword ptr [esp + 0x4c], ecx
61006ade 6a00                     push 0
61006ae0 52                       push edx
61006ae1 6a05                     push 5
61006ae3 ff15f4920061             call dword ptr [0x610092f4]
61006ae9 eb69                     jmp 0x61006b54
61006aeb 833d2080006100           cmp dword ptr [0x61008020], 0
61006af2 7411                     je 0x61006b05
61006af4 a1308f0061               mov eax, dword ptr [0x61008f30]
61006af9 8b0d248f0061             mov ecx, dword ptr [0x61008f24]
61006aff 89442440                 mov dword ptr [esp + 0x40], eax
61006b03 eb0f                     jmp 0x61006b14
61006b05 a1208f0061               mov eax, dword ptr [0x61008f20]
61006b0a 8b0d2c8f0061             mov ecx, dword ptr [0x61008f2c]
61006b10 89442440                 mov dword ptr [esp + 0x40], eax
61006b14 8d442434                 lea eax, [esp + 0x34]
61006b18 68ff000000               push 0xff
61006b1d 894c2448                 mov dword ptr [esp + 0x48], ecx
61006b21 6aff                     push -1
61006b23 6a00                     push 0
61006b25 50                       push eax
61006b26 6a05                     push 5
61006b28 ff15f4920061             call dword ptr [0x610092f4]
61006b2e eb24                     jmp 0x61006b54
61006b30 a1308f0061               mov eax, dword ptr [0x61008f30]
61006b35 8b0d2c8f0061             mov ecx, dword ptr [0x61008f2c]
61006b3b 8d542434                 lea edx, [esp + 0x34]
61006b3f 6aff                     push -1
61006b41 89442444                 mov dword ptr [esp + 0x44], eax
61006b45 6a00                     push 0
61006b47 894c244c                 mov dword ptr [esp + 0x4c], ecx
61006b4b 52                       push edx
61006b4c 6a05                     push 5
61006b4e ff1564920061             call dword ptr [0x61009264]
61006b54 89442414                 mov dword ptr [esp + 0x14], eax
61006b58 8b442414                 mov eax, dword ptr [esp + 0x14]
61006b5c 3d02010000               cmp eax, 0x102
61006b61 0f8762080000             ja 0x610073c9
61006b67 0f845c080000             je 0x610073c9
61006b6d 83f804                   cmp eax, 4
61006b70 0f8753080000             ja 0x610073c9
61006b76 ff2485a4740061           jmp dword ptr [eax*4 + 0x610074a4]
61006b7d 8d442430                 lea eax, [esp + 0x30]
61006b81 53                       push ebx
61006b82 8d4c244c                 lea ecx, [esp + 0x4c]
61006b86 50                       push eax
61006b87 51                       push ecx
61006b88 e8530a0000               call 0x610075e0
61006b8d 83c40c                   add esp, 0xc
61006b90 85c0                     test eax, eax
61006b92 0f84f8080000             je 0x61007490
61006b98 8d442430                 lea eax, [esp + 0x30]
61006b9c 8d4c2448                 lea ecx, [esp + 0x48]
61006ba0 50                       push eax
61006ba1 51                       push ecx
61006ba2 e8b9090000               call 0x61007560
61006ba7 83c408                   add esp, 8
61006baa 85c0                     test eax, eax
61006bac 0f8517080000             jne 0x610073c9
61006bb2 e9d9080000               jmp 0x61007490
61006bb7 8d442410                 lea eax, [esp + 0x10]
61006bbb 6a00                     push 0
61006bbd 8d4c2420                 lea ecx, [esp + 0x20]
61006bc1 50                       push eax
61006bc2 51                       push ecx
61006bc3 8b15108f0061             mov edx, dword ptr [0x61008f10]
61006bc9 52                       push edx
61006bca ff155c920061             call dword ptr [0x6100925c]
61006bd0 8b0d288f0061             mov ecx, dword ptr [0x61008f28]
61006bd6 8b15108f0061             mov edx, dword ptr [0x61008f10]
61006bdc 3b7c2410                 cmp edi, dword ptr [esp + 0x10]
61006be0 0f85f8050000             jne 0x610071de
61006be6 85ed                     test ebp, ebp
61006be8 0f85e5010000             jne 0x61006dd3
61006bee a138800061               mov eax, dword ptr [0x61008038]
61006bf3 25000000fc               and eax, 0xfc000000
61006bf8 3d0000002c               cmp eax, 0x2c000000
61006bfd 0f8496010000             je 0x61006d99
61006c03 3d0000001c               cmp eax, 0x1c000000
61006c08 0f848b010000             je 0x61006d99
61006c0e 3d00000034               cmp eax, 0x34000000
61006c13 0f8480010000             je 0x61006d99
61006c19 3d0000003c               cmp eax, 0x3c000000
61006c1e 0f8475010000             je 0x61006d99
61006c24 813d388000614a6f686e     cmp dword ptr [0x61008038], 0x6e686f4a
61006c2e 0f85a0000000             jne 0x61006cd4
61006c34 6a10                     push 0x10
61006c36 6a00                     push 0
61006c38 ff15d4910061             call dword ptr [0x610091d4]
61006c3e 85c0                     test eax, eax
61006c40 0f844a080000             je 0x61007490
61006c46 8b08                     mov ecx, dword ptr [eax]
61006c48 81e100ffffff             and ecx, 0xffffff00
61006c4e 8908                     mov dword ptr [eax], ecx
61006c50 81e1ff00ffff             and ecx, 0xffff00ff
61006c56 8908                     mov dword ptr [eax], ecx
61006c58 81e1ffff0cfc             and ecx, 0xfc0cffff
61006c5e 66895804                 mov word ptr [eax + 4], bx
61006c62 81c900000c00             or ecx, 0xc0000
61006c68 66895806                 mov word ptr [eax + 6], bx
61006c6c 8908                     mov dword ptr [eax], ecx
61006c6e 81e1ffffff03             and ecx, 0x3ffffff
61006c74 6a10                     push 0x10
61006c76 81c90000003c             or ecx, 0x3c000000
61006c7c 50                       push eax
61006c7d bf04000000               mov edi, 4
61006c82 8908                     mov dword ptr [eax], ecx
61006c84 c740084b797261           mov dword ptr [eax + 8], 0x6172794b
61006c8b c7400c48616c6c           mov dword ptr [eax + 0xc], 0x6c6c6148
61006c92 e879fcffff               call 0x61006910
61006c97 c744241804000000         mov dword ptr [esp + 0x18], 4
61006c9f 83c408                   add esp, 8
61006ca2 8b0d288f0061             mov ecx, dword ptr [0x61008f28]
61006ca8 51                       push ecx
61006ca9 ff1510920061             call dword ptr [0x61009210]
61006caf 8d44241c                 lea eax, [esp + 0x1c]
61006cb3 8d4c2410                 lea ecx, [esp + 0x10]
61006cb7 8b542410                 mov edx, dword ptr [esp + 0x10]
61006cbb 50                       push eax
61006cbc 51                       push ecx
61006cbd a1108f0061               mov eax, dword ptr [0x61008f10]
61006cc2 52                       push edx
61006cc3 6838800061               push 0x61008038
61006cc8 50                       push eax
61006cc9 ff1560920061             call dword ptr [0x61009260]
61006ccf e9f5060000               jmp 0x610073c9
61006cd4 837c241800               cmp dword ptr [esp + 0x18], 0
61006cd9 744b                     je 0x61006d26
61006cdb 6a08                     push 8
61006cdd bd0e000000               mov ebp, 0xe
61006ce2 52                       push edx
61006ce3 8bfb                     mov edi, ebx
61006ce5 ff154c920061             call dword ptr [0x6100924c]
61006ceb a1288f0061               mov eax, dword ptr [0x61008f28]
61006cf0 895c2410                 mov dword ptr [esp + 0x10], ebx
61006cf4 50                       push eax
61006cf5 ff1510920061             call dword ptr [0x61009210]
61006cfb ff151c920061             call dword ptr [0x6100921c]
61006d01 8d44241c                 lea eax, [esp + 0x1c]
61006d05 8d4c2410                 lea ecx, [esp + 0x10]
61006d09 8b542410                 mov edx, dword ptr [esp + 0x10]
61006d0d 50                       push eax
61006d0e 51                       push ecx
61006d0f a1108f0061               mov eax, dword ptr [0x61008f10]
61006d14 52                       push edx
61006d15 6838800061               push 0x61008038
61006d1a 50                       push eax
61006d1b ff1560920061             call dword ptr [0x61009260]
61006d21 e9a3060000               jmp 0x610073c9
61006d26 6a04                     push 4
61006d28 6a00                     push 0
61006d2a ff15d4910061             call dword ptr [0x610091d4]
61006d30 85c0                     test eax, eax
61006d32 0f8458070000             je 0x61007490
61006d38 6a04                     push 4
61006d3a 891d0c8f0061             mov dword ptr [0x61008f0c], ebx
61006d40 50                       push eax
61006d41 c7004a6f686e             mov dword ptr [eax], 0x6e686f4a
61006d47 bd02000000               mov ebp, 2
61006d4c e8bffbffff               call 0x61006910
61006d51 83c408                   add esp, 8
61006d54 a1108f0061               mov eax, dword ptr [0x61008f10]
61006d59 8bfb                     mov edi, ebx
61006d5b 6a08                     push 8
61006d5d 50                       push eax
61006d5e ff154c920061             call dword ptr [0x6100924c]
61006d64 a1288f0061               mov eax, dword ptr [0x61008f28]
61006d69 895c2410                 mov dword ptr [esp + 0x10], ebx
61006d6d 50                       push eax
61006d6e ff1510920061             call dword ptr [0x61009210]
61006d74 8d44241c                 lea eax, [esp + 0x1c]
61006d78 8d4c2410                 lea ecx, [esp + 0x10]
61006d7c 8b542410                 mov edx, dword ptr [esp + 0x10]
61006d80 50                       push eax
61006d81 51                       push ecx
61006d82 a1108f0061               mov eax, dword ptr [0x61008f10]
61006d87 52                       push edx
61006d88 6838800061               push 0x61008038
61006d8d 50                       push eax
61006d8e ff1560920061             call dword ptr [0x61009260]
61006d94 e930060000               jmp 0x610073c9
61006d99 8beb                     mov ebp, ebx
61006d9b 8b3d38800061             mov edi, dword ptr [0x61008038]
61006da1 81e70000ff03             and edi, 0x3ff0000
61006da7 51                       push ecx
61006da8 c1ef10                   shr edi, 0x10
61006dab ff1510920061             call dword ptr [0x61009210]
61006db1 8d44241c                 lea eax, [esp + 0x1c]
61006db5 8d4c2410                 lea ecx, [esp + 0x10]
61006db9 50                       push eax
61006dba 8b15108f0061             mov edx, dword ptr [0x61008f10]
61006dc0 51                       push ecx
61006dc1 57                       push edi
61006dc2 683c800061               push 0x6100803c
61006dc7 52                       push edx
61006dc8 ff1560920061             call dword ptr [0x61009260]
61006dce e9f6050000               jmp 0x610073c9
61006dd3 3beb                     cmp ebp, ebx
61006dd5 7559                     jne 0x61006e30
61006dd7 57                       push edi
61006dd8 8b0d388f0061             mov ecx, dword ptr [0x61008f38]
61006dde 6838800061               push 0x61008038
61006de3 33ed                     xor ebp, ebp
61006de5 c744242000000000         mov dword ptr [esp + 0x20], 0
61006ded bf04000000               mov edi, 4
61006df2 e849bfffff               call 0x61002d40
61006df7 c744241004000000         mov dword ptr [esp + 0x10], 4
61006dff a1288f0061               mov eax, dword ptr [0x61008f28]
61006e04 50                       push eax
61006e05 ff1510920061             call dword ptr [0x61009210]
61006e0b 8d44241c                 lea eax, [esp + 0x1c]
61006e0f 8d4c2410                 lea ecx, [esp + 0x10]
61006e13 8b542410                 mov edx, dword ptr [esp + 0x10]
61006e17 50                       push eax
61006e18 51                       push ecx
61006e19 a1108f0061               mov eax, dword ptr [0x61008f10]
61006e1e 52                       push edx
61006e1f 6838800061               push 0x61008038
61006e24 50                       push eax
61006e25 ff1560920061             call dword ptr [0x61009260]
61006e2b e999050000               jmp 0x610073c9
61006e30 83fd0e                   cmp ebp, 0xe
61006e33 0f8c18020000             jl 0x61007051
61006e39 83ed0e                   sub ebp, 0xe
61006e3c 83fd0f                   cmp ebp, 0xf
61006e3f 7707                     ja 0x61006e48
61006e41 ff24adb8740061           jmp dword ptr [ebp*4 + 0x610074b8]
61006e48 bd0e000000               mov ebp, 0xe
61006e4d e950010000               jmp 0x61006fa2
61006e52 bd0f000000               mov ebp, 0xf
61006e57 381d38800061             cmp byte ptr [0x61008038], bl
61006e5d 83d5ff                   adc ebp, -1
61006e60 e93d010000               jmp 0x61006fa2
61006e65 381d38800061             cmp byte ptr [0x61008038], bl
61006e6b 1bed                     sbb ebp, ebp
61006e6d 83e502                   and ebp, 2
61006e70 83c50e                   add ebp, 0xe
61006e73 e92a010000               jmp 0x61006fa2

; FUNCTION 61006e78
61006e78 803d388000610c           cmp byte ptr [0x61008038], 0xc
61006e7f 750a                     jne 0x61006e8b
61006e81 bd11000000               mov ebp, 0x11
61006e86 e917010000               jmp 0x61006fa2
61006e8b 381d38800061             cmp byte ptr [0x61008038], bl
61006e91 1bed                     sbb ebp, ebp
61006e93 83e502                   and ebp, 2
61006e96 83c50e                   add ebp, 0xe
61006e99 e904010000               jmp 0x61006fa2

; FUNCTION 61006e9e
61006e9e a038800061               mov al, byte ptr [0x61008038]
61006ea3 2c3c                     sub al, 0x3c
61006ea5 3ac3                     cmp al, bl
61006ea7 1bed                     sbb ebp, ebp
61006ea9 83e504                   and ebp, 4
61006eac 83c50e                   add ebp, 0xe
61006eaf e9ee000000               jmp 0x61006fa2

; FUNCTION 61006eb4
61006eb4 a038800061               mov al, byte ptr [0x61008038]
61006eb9 fec8                     dec al
61006ebb 3ac3                     cmp al, bl
61006ebd 1bed                     sbb ebp, ebp
61006ebf 83e505                   and ebp, 5
61006ec2 83c50e                   add ebp, 0xe
61006ec5 e9d8000000               jmp 0x61006fa2

; FUNCTION 61006eca
61006eca 381d38800061             cmp byte ptr [0x61008038], bl
61006ed0 1bed                     sbb ebp, ebp
61006ed2 83e506                   and ebp, 6
61006ed5 83c50e                   add ebp, 0xe
61006ed8 e9c5000000               jmp 0x61006fa2

; FUNCTION 61006edd
61006edd a038800061               mov al, byte ptr [0x61008038]
61006ee2 fec8                     dec al
61006ee4 3ac3                     cmp al, bl
61006ee6 1bed                     sbb ebp, ebp
61006ee8 83e507                   and ebp, 7
61006eeb 83c50e                   add ebp, 0xe
61006eee e9af000000               jmp 0x61006fa2

; FUNCTION 61006ef3
61006ef3 381d38800061             cmp byte ptr [0x61008038], bl
61006ef9 1bed                     sbb ebp, ebp
61006efb 83e508                   and ebp, 8
61006efe 83c50e                   add ebp, 0xe
61006f01 e99c000000               jmp 0x61006fa2

; FUNCTION 61006f06
61006f06 a038800061               mov al, byte ptr [0x61008038]
61006f0b 2c4b                     sub al, 0x4b
61006f0d 3ac3                     cmp al, bl
61006f0f 1bed                     sbb ebp, ebp
61006f11 83e509                   and ebp, 9
61006f14 83c50e                   add ebp, 0xe
61006f17 e986000000               jmp 0x61006fa2

; FUNCTION 61006f1c
61006f1c a038800061               mov al, byte ptr [0x61008038]
61006f21 2c79                     sub al, 0x79
61006f23 3ac3                     cmp al, bl
61006f25 1bed                     sbb ebp, ebp
61006f27 83e50a                   and ebp, 0xa
61006f2a 83c50e                   add ebp, 0xe
61006f2d eb73                     jmp 0x61006fa2

; FUNCTION 61006f2f
61006f2f a038800061               mov al, byte ptr [0x61008038]
61006f34 2c72                     sub al, 0x72
61006f36 3ac3                     cmp al, bl
61006f38 1bed                     sbb ebp, ebp
61006f3a 83e50b                   and ebp, 0xb
61006f3d 83c50e                   add ebp, 0xe
61006f40 eb60                     jmp 0x61006fa2

; FUNCTION 61006f42
61006f42 a038800061               mov al, byte ptr [0x61008038]
61006f47 2c61                     sub al, 0x61
61006f49 3ac3                     cmp al, bl
61006f4b 1bed                     sbb ebp, ebp
61006f4d 83e50c                   and ebp, 0xc
61006f50 83c50e                   add ebp, 0xe
61006f53 eb4d                     jmp 0x61006fa2

; FUNCTION 61006f55
61006f55 a038800061               mov al, byte ptr [0x61008038]
61006f5a 2c48                     sub al, 0x48
61006f5c 3ac3                     cmp al, bl
61006f5e 1bed                     sbb ebp, ebp
61006f60 83e50d                   and ebp, 0xd
61006f63 83c50e                   add ebp, 0xe
61006f66 eb3a                     jmp 0x61006fa2

; FUNCTION 61006f68
61006f68 a038800061               mov al, byte ptr [0x61008038]
61006f6d 2c61                     sub al, 0x61
61006f6f 3ac3                     cmp al, bl
61006f71 1bed                     sbb ebp, ebp
61006f73 83e50e                   and ebp, 0xe
61006f76 83c50e                   add ebp, 0xe
61006f79 eb27                     jmp 0x61006fa2

; FUNCTION 61006f7b
61006f7b a038800061               mov al, byte ptr [0x61008038]
61006f80 2c6c                     sub al, 0x6c
61006f82 3ac3                     cmp al, bl
61006f84 1bed                     sbb ebp, ebp
61006f86 83e50f                   and ebp, 0xf
61006f89 83c50e                   add ebp, 0xe
61006f8c eb14                     jmp 0x61006fa2

; FUNCTION 61006f8e
61006f8e a038800061               mov al, byte ptr [0x61008038]
61006f93 bd00000000               mov ebp, 0
61006f98 2c6c                     sub al, 0x6c
61006f9a 3ac3                     cmp al, bl
61006f9c 83d5ff                   adc ebp, -1
61006f9f 83e50e                   and ebp, 0xe
61006fa2 51                       push ecx
61006fa3 ff1510920061             call dword ptr [0x61009210]
61006fa9 8b0d108f0061             mov ecx, dword ptr [0x61008f10]
61006faf 85ed                     test ebp, ebp
61006fb1 757e                     jne 0x61007031
61006fb3 81253880006100ffffff     and dword ptr [0x61008038], 0xffffff00
61006fbd 812538800061ff00ffff     and dword ptr [0x61008038], 0xffff00ff
61006fc7 a138800061               mov eax, dword ptr [0x61008038]
61006fcc 66891d3c800061           mov word ptr [0x6100803c], bx
61006fd3 25ffff0cfc               and eax, 0xfc0cffff
61006fd8 66891d3e800061           mov word ptr [0x6100803e], bx
61006fdf 0d00000c00               or eax, 0xc0000
61006fe4 6a10                     push 0x10
61006fe6 a338800061               mov dword ptr [0x61008038], eax
61006feb 25ffffff03               and eax, 0x3ffffff
61006ff0 6838800061               push 0x61008038
61006ff5 0d0000003c               or eax, 0x3c000000
61006ffa 8b0d388f0061             mov ecx, dword ptr [0x61008f38]
61007000 bf04000000               mov edi, 4
61007005 a338800061               mov dword ptr [0x61008038], eax
6100700a c705408000614b797261     mov dword ptr [0x61008040], 0x6172794b
61007014 c7054480006148616c6c     mov dword ptr [0x61008044], 0x6c6c6148
6100701e e81dbdffff               call 0x61002d40
61007023 c744241004000000         mov dword ptr [esp + 0x10], 4
6100702b 8b0d108f0061             mov ecx, dword ptr [0x61008f10]
61007031 8d44241c                 lea eax, [esp + 0x1c]
61007035 8d542410                 lea edx, [esp + 0x10]
61007039 50                       push eax
6100703a 52                       push edx
6100703b 8b442418                 mov eax, dword ptr [esp + 0x18]
6100703f 50                       push eax
61007040 6838800061               push 0x61008038
61007045 51                       push ecx
61007046 ff1560920061             call dword ptr [0x61009260]
6100704c e978030000               jmp 0x610073c9
61007051 0fbe3d38800061           movsx edi, byte ptr [0x61008038]
61007058 33d2                     xor edx, edx
6100705a 83ef48                   sub edi, 0x48
6100705d 83ff31                   cmp edi, 0x31
61007060 770f                     ja 0x61007071
61007062 33c0                     xor eax, eax
61007064 8a8724750061             mov al, byte ptr [edi + 0x61007524]
6100706a ff2485f8740061           jmp dword ptr [eax*4 + 0x610074f8]
61007071 bd02000000               mov ebp, 2
61007076 e91f010000               jmp 0x6100719a
6100707b 83ed0a                   sub ebp, 0xa
6100707e 3beb                     cmp ebp, ebx
61007080 1bed                     sbb ebp, ebp
61007082 83e509                   and ebp, 9
61007085 e90d010000               jmp 0x61007197
6100708a 83ed03                   sub ebp, 3
6100708d 3beb                     cmp ebp, ebx
6100708f 1bed                     sbb ebp, ebp
61007091 83e503                   and ebp, 3
61007094 e9fe000000               jmp 0x61007197
61007099 83ed02                   sub ebp, 2
6100709c 3beb                     cmp ebp, ebx
6100709e 1bed                     sbb ebp, ebp
610070a0 83e502                   and ebp, 2
610070a3 e9ef000000               jmp 0x61007197
610070a8 83fd08                   cmp ebp, 8
610070ab 750a                     jne 0x610070b7
610070ad bd0a000000               mov ebp, 0xa
610070b2 e9e3000000               jmp 0x6100719a
610070b7 83ed0b                   sub ebp, 0xb
610070ba 3beb                     cmp ebp, ebx
610070bc 1bed                     sbb ebp, ebp
610070be 83e50a                   and ebp, 0xa
610070c1 e9d1000000               jmp 0x61007197
610070c6 83ed07                   sub ebp, 7
610070c9 3beb                     cmp ebp, ebx
610070cb 1bed                     sbb ebp, ebp
610070cd 83e507                   and ebp, 7
610070d0 e9c2000000               jmp 0x61007197
610070d5 83fd0c                   cmp ebp, 0xc
610070d8 750a                     jne 0x610070e4
610070da bd0d000000               mov ebp, 0xd
610070df e9b6000000               jmp 0x6100719a
610070e4 83fd0d                   cmp ebp, 0xd
610070e7 7575                     jne 0x6100715e
610070e9 6a10                     push 0x10
610070eb 6a00                     push 0
610070ed ff15d4910061             call dword ptr [0x610091d4]
610070f3 85c0                     test eax, eax
610070f5 0f8495030000             je 0x61007490
610070fb 8b08                     mov ecx, dword ptr [eax]
610070fd 81e100ffffff             and ecx, 0xffffff00
61007103 8908                     mov dword ptr [eax], ecx
61007105 81e1ff00ffff             and ecx, 0xffff00ff
6100710b 8908                     mov dword ptr [eax], ecx
6100710d 81e1ffff0cfc             and ecx, 0xfc0cffff
61007113 66895804                 mov word ptr [eax + 4], bx
61007117 81c900000c00             or ecx, 0xc0000
6100711d 66895806                 mov word ptr [eax + 6], bx
61007121 8908                     mov dword ptr [eax], ecx
61007123 81e1ffffff03             and ecx, 0x3ffffff
61007129 6a10                     push 0x10
6100712b 81c90000003c             or ecx, 0x3c000000
61007131 50                       push eax
61007132 c740084b797261           mov dword ptr [eax + 8], 0x6172794b
61007139 c7400c48616c6c           mov dword ptr [eax + 0xc], 0x6c6c6148
61007140 8908                     mov dword ptr [eax], ecx
61007142 e8c9f7ffff               call 0x61006910
61007147 83c408                   add esp, 8
6100714a 8bd3                     mov edx, ebx
6100714c c7050c8f006100000000     mov dword ptr [0x61008f0c], 0
61007156 8b0d288f0061             mov ecx, dword ptr [0x61008f28]
6100715c eb3c                     jmp 0x6100719a
6100715e bd02000000               mov ebp, 2
61007163 eb35                     jmp 0x6100719a
61007165 83fd09                   cmp ebp, 9
61007168 7504                     jne 0x6100716e
6100716a 8bd3                     mov edx, ebx
6100716c eb2c                     jmp 0x6100719a
6100716e bd02000000               mov ebp, 2
61007173 eb25                     jmp 0x6100719a
61007175 83ed05                   sub ebp, 5
61007178 3beb                     cmp ebp, ebx
6100717a 1bed                     sbb ebp, ebp
6100717c 83e505                   and ebp, 5
6100717f eb16                     jmp 0x61007197
61007181 83ed06                   sub ebp, 6
61007184 3beb                     cmp ebp, ebx
61007186 1bed                     sbb ebp, ebp
61007188 83e506                   and ebp, 6
6100718b eb0a                     jmp 0x61007197
6100718d 83ed04                   sub ebp, 4
61007190 3beb                     cmp ebp, ebx
61007192 1bed                     sbb ebp, ebp
61007194 83e504                   and ebp, 4
61007197 83c502                   add ebp, 2
6100719a 85d2                     test edx, edx
6100719c 740c                     je 0x610071aa
6100719e c744241004000000         mov dword ptr [esp + 0x10], 4
610071a6 33ed                     xor ebp, ebp
610071a8 eb04                     jmp 0x610071ae
610071aa 895c2410                 mov dword ptr [esp + 0x10], ebx
610071ae 8b7c2410                 mov edi, dword ptr [esp + 0x10]
610071b2 51                       push ecx
610071b3 ff1510920061             call dword ptr [0x61009210]
610071b9 8d44241c                 lea eax, [esp + 0x1c]
610071bd 8d4c2410                 lea ecx, [esp + 0x10]
610071c1 8b542410                 mov edx, dword ptr [esp + 0x10]
610071c5 50                       push eax
610071c6 51                       push ecx
610071c7 a1108f0061               mov eax, dword ptr [0x61008f10]
610071cc 52                       push edx
610071cd 6838800061               push 0x61008038
610071d2 50                       push eax
610071d3 ff1560920061             call dword ptr [0x61009260]
610071d9 e9eb010000               jmp 0x610073c9
610071de 833d088f006100           cmp dword ptr [0x61008f08], 0
610071e5 7439                     je 0x61007220
610071e7 bf04000000               mov edi, 4
610071ec 51                       push ecx
610071ed c744241404000000         mov dword ptr [esp + 0x14], 4
610071f5 ff1510920061             call dword ptr [0x61009210]
610071fb 8d44241c                 lea eax, [esp + 0x1c]
610071ff 8d4c2410                 lea ecx, [esp + 0x10]
61007203 8b542410                 mov edx, dword ptr [esp + 0x10]
61007207 50                       push eax
61007208 51                       push ecx
61007209 a1108f0061               mov eax, dword ptr [0x61008f10]
6100720e 52                       push edx
6100720f 6838800061               push 0x61008038
61007214 50                       push eax
61007215 ff1560920061             call dword ptr [0x61009260]
6100721b e9a9010000               jmp 0x610073c9
61007220 837c241800               cmp dword ptr [esp + 0x18], 0
61007225 744b                     je 0x61007272
61007227 6a08                     push 8
61007229 bd0e000000               mov ebp, 0xe
6100722e 52                       push edx
6100722f 8bfb                     mov edi, ebx
61007231 ff154c920061             call dword ptr [0x6100924c]
61007237 ff151c920061             call dword ptr [0x6100921c]
6100723d a1288f0061               mov eax, dword ptr [0x61008f28]
61007242 895c2410                 mov dword ptr [esp + 0x10], ebx
61007246 50                       push eax
61007247 ff1510920061             call dword ptr [0x61009210]
6100724d 8d44241c                 lea eax, [esp + 0x1c]
61007251 8d4c2410                 lea ecx, [esp + 0x10]
61007255 8b542410                 mov edx, dword ptr [esp + 0x10]
61007259 50                       push eax
6100725a 51                       push ecx
6100725b a1108f0061               mov eax, dword ptr [0x61008f10]
61007260 52                       push edx
61007261 6838800061               push 0x61008038
61007266 50                       push eax
61007267 ff1560920061             call dword ptr [0x61009260]
6100726d e957010000               jmp 0x610073c9
61007272 6a04                     push 4
61007274 6a00                     push 0
61007276 ff15d4910061             call dword ptr [0x610091d4]
6100727c 85c0                     test eax, eax
6100727e 0f840c020000             je 0x61007490
61007284 6a04                     push 4
61007286 891d0c8f0061             mov dword ptr [0x61008f0c], ebx
6100728c 50                       push eax
6100728d c7004a6f686e             mov dword ptr [eax], 0x6e686f4a
61007293 bd02000000               mov ebp, 2
61007298 e873f6ffff               call 0x61006910
6100729d 83c408                   add esp, 8
610072a0 a1108f0061               mov eax, dword ptr [0x61008f10]
610072a5 8bfb                     mov edi, ebx
610072a7 6a08                     push 8
610072a9 50                       push eax
610072aa ff154c920061             call dword ptr [0x6100924c]
610072b0 a1288f0061               mov eax, dword ptr [0x61008f28]
610072b5 895c2410                 mov dword ptr [esp + 0x10], ebx
610072b9 50                       push eax
610072ba ff1510920061             call dword ptr [0x61009210]
610072c0 8d44241c                 lea eax, [esp + 0x1c]
610072c4 8d4c2410                 lea ecx, [esp + 0x10]
610072c8 8b542410                 mov edx, dword ptr [esp + 0x10]
610072cc 50                       push eax
610072cd 51                       push ecx
610072ce a1108f0061               mov eax, dword ptr [0x61008f10]
610072d3 52                       push edx
610072d4 6838800061               push 0x61008038
610072d9 50                       push eax
610072da ff1560920061             call dword ptr [0x61009260]
610072e0 e9e4000000               jmp 0x610073c9
610072e5 391d20800061             cmp dword ptr [0x61008020], ebx
610072eb 755f                     jne 0x6100734c
610072ed 8d442410                 lea eax, [esp + 0x10]
610072f1 6a00                     push 0
610072f3 8d4c247c                 lea ecx, [esp + 0x7c]
610072f7 50                       push eax
610072f8 51                       push ecx
610072f9 8b15108f0061             mov edx, dword ptr [0x61008f10]
610072ff 52                       push edx
61007300 ff155c920061             call dword ptr [0x6100925c]
61007306 8b0d28800061             mov ecx, dword ptr [0x61008028]
6100730c a124800061               mov eax, dword ptr [0x61008024]
61007311 394c2410                 cmp dword ptr [esp + 0x10], ecx
61007315 50                       push eax
61007316 c7052080006100000000     mov dword ptr [0x61008020], 0
61007320 7515                     jne 0x61007337
61007322 ff15d8910061             call dword ptr [0x610091d8]
61007328 83fe02                   cmp esi, 2
6100732b 7504                     jne 0x61007331
6100732d 8bf3                     mov esi, ebx
6100732f eb1b                     jmp 0x6100734c
61007331 3bf3                     cmp esi, ebx
61007333 7517                     jne 0x6100734c
61007335 eb13                     jmp 0x6100734a
61007337 ff15d8910061             call dword ptr [0x610091d8]
6100733d 83fe02                   cmp esi, 2
61007340 7504                     jne 0x61007346
61007342 8bf3                     mov esi, ebx
61007344 eb06                     jmp 0x6100734c
61007346 3bf3                     cmp esi, ebx
61007348 7502                     jne 0x6100734c
6100734a 33f6                     xor esi, esi
6100734c a1308f0061               mov eax, dword ptr [0x61008f30]
61007351 eb6f                     jmp 0x610073c2
61007353 391d2c800061             cmp dword ptr [0x6100802c], ebx
61007359 7562                     jne 0x610073bd
6100735b 8d442410                 lea eax, [esp + 0x10]
6100735f 6a00                     push 0
61007361 8d8c2490000000           lea ecx, [esp + 0x90]
61007368 50                       push eax
61007369 51                       push ecx
6100736a 8b15108f0061             mov edx, dword ptr [0x61008f10]
61007370 52                       push edx
61007371 ff155c920061             call dword ptr [0x6100925c]
61007377 8b0d34800061             mov ecx, dword ptr [0x61008034]
6100737d a130800061               mov eax, dword ptr [0x61008030]
61007382 394c2410                 cmp dword ptr [esp + 0x10], ecx
61007386 50                       push eax
61007387 c7052c80006100000000     mov dword ptr [0x6100802c], 0
61007391 7515                     jne 0x610073a8
61007393 ff15d8910061             call dword ptr [0x610091d8]
61007399 83fe02                   cmp esi, 2
6100739c 7504                     jne 0x610073a2
6100739e 8bf3                     mov esi, ebx
610073a0 eb1b                     jmp 0x610073bd
610073a2 3bf3                     cmp esi, ebx
610073a4 7517                     jne 0x610073bd
610073a6 eb13                     jmp 0x610073bb
610073a8 ff15d8910061             call dword ptr [0x610091d8]
610073ae 83fe02                   cmp esi, 2
610073b1 7504                     jne 0x610073b7
610073b3 8bf3                     mov esi, ebx
610073b5 eb06                     jmp 0x610073bd
610073b7 3bf3                     cmp esi, ebx
610073b9 7502                     jne 0x610073bd
610073bb 33f6                     xor esi, esi
610073bd a12c8f0061               mov eax, dword ptr [0x61008f2c]
610073c2 50                       push eax
610073c3 ff1510920061             call dword ptr [0x61009210]
610073c9 83fe02                   cmp esi, 2
610073cc 0f84d9f6ffff             je 0x61006aab
610073d2 8d44245c                 lea eax, [esp + 0x5c]
610073d6 53                       push ebx
610073d7 6a00                     push 0
610073d9 6a00                     push 0
610073db 6a00                     push 0
610073dd 50                       push eax
610073de ff151c930061             call dword ptr [0x6100931c]
610073e4 85c0                     test eax, eax
610073e6 a1388f0061               mov eax, dword ptr [0x61008f38]
610073eb 0f84baf6ffff             je 0x61006aab
610073f1 837c245c00               cmp dword ptr [esp + 0x5c], 0
610073f6 7579                     jne 0x61007471
610073f8 817c246001700000         cmp dword ptr [esp + 0x60], 0x7001
61007400 756f                     jne 0x61007471
61007402 85c0                     test eax, eax
61007404 740a                     je 0x61007410
61007406 83c00c                   add eax, 0xc
61007409 50                       push eax
6100740a ff1558920061             call dword ptr [0x61009258]
61007410 833d2080006100           cmp dword ptr [0x61008020], 0
61007417 751f                     jne 0x61007438
61007419 8b4c2468                 mov ecx, dword ptr [esp + 0x68]
6100741d 8b442464                 mov eax, dword ptr [esp + 0x64]
61007421 8d542478                 lea edx, [esp + 0x78]
61007425 891d20800061             mov dword ptr [0x61008020], ebx
6100742b 890d24800061             mov dword ptr [0x61008024], ecx
61007431 a328800061               mov dword ptr [0x61008028], eax
61007436 eb20                     jmp 0x61007458
61007438 8b4c2468                 mov ecx, dword ptr [esp + 0x68]
6100743c 8b442464                 mov eax, dword ptr [esp + 0x64]
61007440 8d94248c000000           lea edx, [esp + 0x8c]
61007447 891d2c800061             mov dword ptr [0x6100802c], ebx
6100744d 890d30800061             mov dword ptr [0x61008030], ecx
61007453 a334800061               mov dword ptr [0x61008034], eax
61007458 8d442410                 lea eax, [esp + 0x10]
6100745c 52                       push edx
6100745d 8b542468                 mov edx, dword ptr [esp + 0x68]
61007461 50                       push eax
61007462 52                       push edx
61007463 51                       push ecx
61007464 8b0d108f0061             mov ecx, dword ptr [0x61008f10]
6100746a 51                       push ecx
6100746b ff1554920061             call dword ptr [0x61009254]
61007471 85f6                     test esi, esi
61007473 7504                     jne 0x61007479
61007475 8bf3                     mov esi, ebx
61007477 eb09                     jmp 0x61007482
61007479 3bf3                     cmp esi, ebx
6100747b 7505                     jne 0x61007482
6100747d be02000000               mov esi, 2
61007482 83fe02                   cmp esi, 2
61007485 0f8547ffffff             jne 0x610073d2
6100748b e91bf6ffff               jmp 0x61006aab

; FUNCTION 61007dc4
61007dc4 ff25c8920061             jmp dword ptr [0x610092c8]

; FUNCTION 61007dca
61007dca ff25cc920061             jmp dword ptr [0x610092cc]

; FUNCTION 61007dd0
61007dd0 ff25d0920061             jmp dword ptr [0x610092d0]

; FUNCTION 61007dd6
61007dd6 ff257c920061             jmp dword ptr [0x6100927c]

; FUNCTION 61007ddc
61007ddc ff2580920061             jmp dword ptr [0x61009280]

; FUNCTION 61007de2
61007de2 ff2584920061             jmp dword ptr [0x61009284]

; FUNCTION 61007de8
61007de8 ff25dc920061             jmp dword ptr [0x610092dc]

; FUNCTION 61007dee
61007dee ff25e0920061             jmp dword ptr [0x610092e0]

; FUNCTION 61007df4
61007df4 ff25e4920061             jmp dword ptr [0x610092e4]

; FUNCTION 61007dfa
61007dfa ff25d4920061             jmp dword ptr [0x610092d4]

; FUNCTION 61007e00
61007e00 ff25c4920061             jmp dword ptr [0x610092c4]

; FUNCTION 61007e06
61007e06 ff25d8920061             jmp dword ptr [0x610092d8]

; FUNCTION 61007e0c
61007e0c ff25bc920061             jmp dword ptr [0x610092bc]

; FUNCTION 61007e12
61007e12 ff25b8920061             jmp dword ptr [0x610092b8]

; FUNCTION 61007e18
61007e18 ff25c0920061             jmp dword ptr [0x610092c0]

; FUNCTION 61007e1e
61007e1e ff25b0920061             jmp dword ptr [0x610092b0]

; FUNCTION 61007e24
61007e24 ff25ac920061             jmp dword ptr [0x610092ac]

; FUNCTION 61007e2a
61007e2a ff25b4920061             jmp dword ptr [0x610092b4]

; FUNCTION 61007e30
61007e30 ff25a4920061             jmp dword ptr [0x610092a4]

; FUNCTION 61007e36
61007e36 ff25a0920061             jmp dword ptr [0x610092a0]

; FUNCTION 61007e3c
61007e3c ff25a8920061             jmp dword ptr [0x610092a8]

; FUNCTION 61007e42
61007e42 ff2598920061             jmp dword ptr [0x61009298]

; FUNCTION 61007e48
61007e48 ff2594920061             jmp dword ptr [0x61009294]

; FUNCTION 61007e4e
61007e4e ff259c920061             jmp dword ptr [0x6100929c]

; FUNCTION 61007e54
61007e54 ff258c920061             jmp dword ptr [0x6100928c]

; FUNCTION 61007e5a
61007e5a ff2588920061             jmp dword ptr [0x61009288]

; FUNCTION 61007e60
61007e60 ff2590920061             jmp dword ptr [0x61009290]
