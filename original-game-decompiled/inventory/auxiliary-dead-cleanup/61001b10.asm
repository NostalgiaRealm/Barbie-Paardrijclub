61001b10 83ec64             sub esp, 0x64
61001b13 53                 push ebx
61001b14 56                 push esi
61001b15 8b5c2470           mov ebx, dword ptr [esp + 0x70]
61001b19 57                 push edi
61001b1a 55                 push ebp
61001b1b 817b1800010000     cmp dword ptr [ebx + 0x18], 0x100
61001b22 760f               jbe 0x61001b33
61001b24 b83c007788         mov eax, 0x8877003c
61001b29 5d                 pop ebp
61001b2a 5f                 pop edi
61001b2b 5e                 pop esi
61001b2c 5b                 pop ebx
61001b2d 83c464             add esp, 0x64
61001b30 c21800             ret 0x18
61001b33 837b0400           cmp dword ptr [ebx + 4], 0
61001b37 7515               jne 0x61001b4e
61001b39 837b0801           cmp dword ptr [ebx + 8], 1
61001b3d 740f               je 0x61001b4e
61001b3f b8aa007788         mov eax, 0x887700aa
61001b44 5d                 pop ebp
61001b45 5f                 pop edi
61001b46 5e                 pop esi
61001b47 5b                 pop ebx
61001b48 83c464             add esp, 0x64
61001b4b c21800             ret 0x18
61001b4e 837b1c00           cmp dword ptr [ebx + 0x1c], 0
61001b52 7519               jne 0x61001b6d
61001b54 83bc248c00000001   cmp dword ptr [esp + 0x8c], 1
61001b5c 750f               jne 0x61001b6d
61001b5e b83c007788         mov eax, 0x8877003c
61001b63 5d                 pop ebp
61001b64 5f                 pop edi
61001b65 5e                 pop esi
61001b66 5b                 pop ebx
61001b67 83c464             add esp, 0x64
61001b6a c21800             ret 0x18
61001b6d 8b83040b0000       mov eax, dword ptr [ebx + 0xb04]
61001b73 3983000b0000       cmp dword ptr [ebx + 0xb00], eax
61001b79 750f               jne 0x61001b8a
61001b7b b828007788         mov eax, 0x88770028
61001b80 5d                 pop ebp
61001b81 5f                 pop edi
61001b82 5e                 pop esi
61001b83 5b                 pop ebx
61001b84 83c464             add esp, 0x64
61001b87 c21800             ret 0x18
61001b8a 83bbe40a0000ff     cmp dword ptr [ebx + 0xae4], -1
61001b91 740f               je 0x61001ba2
61001b93 b805400080         mov eax, 0x80004005
61001b98 5d                 pop ebp
61001b99 5f                 pop edi
61001b9a 5e                 pop esi
61001b9b 5b                 pop ebx
61001b9c 83c464             add esp, 0x64
61001b9f c21800             ret 0x18
61001ba2 8bcb               mov ecx, ebx
61001ba4 e887feffff         call 0x61001a30
61001ba9 83f8ff             cmp eax, -1
61001bac 8be8               mov ebp, eax
61001bae 750f               jne 0x61001bbf
61001bb0 b805400080         mov eax, 0x80004005
61001bb5 5d                 pop ebp
61001bb6 5f                 pop edi
61001bb7 5e                 pop esi
61001bb8 5b                 pop ebx
61001bb9 83c464             add esp, 0x64
61001bbc c21800             ret 0x18
61001bbf 83bb9c0b000000     cmp dword ptr [ebx + 0xb9c], 0
61001bc6 740f               je 0x61001bd7
61001bc8 b805400080         mov eax, 0x80004005
61001bcd 5d                 pop ebp
61001bce 5f                 pop edi
61001bcf 5e                 pop esi
61001bd0 5b                 pop ebx
61001bd1 83c464             add esp, 0x64
61001bd4 c21800             ret 0x18
61001bd7 6a00               push 0
61001bd9 6a00               push 0
61001bdb 6a01               push 1
61001bdd 6a00               push 0
61001bdf ff15f0910061       call dword ptr [0x610091f0]
61001be5 89442414           mov dword ptr [esp + 0x14], eax
61001be9 89442410           mov dword ptr [esp + 0x10], eax
61001bed 85c0               test eax, eax
61001bef 750f               jne 0x61001c00
61001bf1 b805400080         mov eax, 0x80004005
61001bf6 5d                 pop ebp
61001bf7 5f                 pop edi
61001bf8 5e                 pop esi
61001bf9 5b                 pop ebx
61001bfa 83c464             add esp, 0x64
61001bfd c21800             ret 0x18
61001c00 8b8c248c000000     mov ecx, dword ptr [esp + 0x8c]
61001c07 8b842480000000     mov eax, dword ptr [esp + 0x80]
61001c0e 8d54245c           lea edx, [esp + 0x5c]
61001c12 50                 push eax
61001c13 894c2424           mov dword ptr [esp + 0x24], ecx
61001c17 52                 push edx
61001c18 c744242403000000   mov dword ptr [esp + 0x24], 3
61001c20 c744242c00000000   mov dword ptr [esp + 0x2c], 0
61001c28 ff150c920061       call dword ptr [0x6100920c]
61001c2e 8b8c2484000000     mov ecx, dword ptr [esp + 0x84]
61001c35 8d542428           lea edx, [esp + 0x28]
61001c39 51                 push ecx
61001c3a 52                 push edx
61001c3b ff150c920061       call dword ptr [0x6100920c]
61001c41 837b0800           cmp dword ptr [ebx + 8], 0
61001c45 0f84cf000000       je 0x61001d1a
61001c4b 8d44ad00           lea eax, [ebp + ebp*4]
61001c4f ff83040b0000       inc dword ptr [ebx + 0xb04]
61001c55 c1e003             shl eax, 3
61001c58 8b8c2480000000     mov ecx, dword ptr [esp + 0x80]
61001c5f 2bc5               sub eax, ebp
61001c61 51                 push ecx
61001c62 8d3c8500000000     lea edi, [eax*4]
61001c69 8b4318             mov eax, dword ptr [ebx + 0x18]
61001c6c 8d541f24           lea edx, [edi + ebx + 0x24]
61001c70 89441f20           mov dword ptr [edi + ebx + 0x20], eax
61001c74 8d341f             lea esi, [edi + ebx]
61001c77 52                 push edx
61001c78 ff4318             inc dword ptr [ebx + 0x18]
61001c7b ff150c920061       call dword ptr [0x6100920c]
61001c81 8b8c2484000000     mov ecx, dword ptr [esp + 0x84]
61001c88 8d5638             lea edx, [esi + 0x38]
61001c8b 51                 push ecx
61001c8c 52                 push edx
61001c8d ff150c920061       call dword ptr [0x6100920c]
61001c93 b801000000         mov eax, 1
61001c98 8b8c248c000000     mov ecx, dword ptr [esp + 0x8c]
61001c9f 8b542414           mov edx, dword ptr [esp + 0x14]
61001ca3 8d7c1f7c           lea edi, [edi + ebx + 0x7c]
61001ca7 894674             mov dword ptr [esi + 0x74], eax
61001caa 894e70             mov dword ptr [esi + 0x70], ecx
61001cad b910000000         mov ecx, 0x10
61001cb2 89566c             mov dword ptr [esi + 0x6c], edx
61001cb5 6a58               push 0x58
61001cb7 894678             mov dword ptr [esi + 0x78], eax
61001cba 33c0               xor eax, eax
61001cbc f3ab               rep stosd dword ptr es:[edi], eax
61001cbe 8d4c2420           lea ecx, [esp + 0x20]
61001cc2 8b4620             mov eax, dword ptr [esi + 0x20]
61001cc5 89442428           mov dword ptr [esp + 0x28], eax
61001cc9 51                 push ecx
61001cca 55                 push ebp
61001ccb 8bcb               mov ecx, ebx
61001ccd e87efdffff         call 0x61001a50
61001cd2 8d4c241c           lea ecx, [esp + 0x1c]
61001cd6 6a58               push 0x58
61001cd8 51                 push ecx
61001cd9 55                 push ebp
61001cda 8bcb               mov ecx, ebx
61001cdc e8bffdffff         call 0x61001aa0
61001ce1 8b7e20             mov edi, dword ptr [esi + 0x20]
61001ce4 8b4c247c           mov ecx, dword ptr [esp + 0x7c]
61001ce8 8bc7               mov eax, edi
61001cea 8b942488000000     mov edx, dword ptr [esp + 0x88]
61001cf1 25ffff0000         and eax, 0xffff
61001cf6 85d2               test edx, edx
61001cf8 8901               mov dword ptr [ecx], eax
61001cfa 7405               je 0x61001d01
61001cfc 8b466c             mov eax, dword ptr [esi + 0x6c]
61001cff 8902               mov dword ptr [edx], eax
61001d01 8b466c             mov eax, dword ptr [esi + 0x6c]
61001d04 50                 push eax
61001d05 57                 push edi
61001d06 e835600000         call 0x61007d40
61001d0b 83c408             add esp, 8
61001d0e 33c0               xor eax, eax
61001d10 5d                 pop ebp
61001d11 5f                 pop edi
61001d12 5e                 pop esi
61001d13 5b                 pop ebx
61001d14 83c464             add esp, 0x64
61001d17 c21800             ret 0x18
61001d1a c744241800000000   mov dword ptr [esp + 0x18], 0
61001d22 8b4c2414           mov ecx, dword ptr [esp + 0x14]
61001d26 898b9c0b0000       mov dword ptr [ebx + 0xb9c], ecx
61001d2c 6a5c               push 0x5c
61001d2e 6a00               push 0
61001d30 ff15d4910061       call dword ptr [0x610091d4]
61001d36 8be8               mov ebp, eax
61001d38 85ed               test ebp, ebp
61001d3a 0f843f010000       je 0x61001e7f
61001d40 8b4500             mov eax, dword ptr [ebp]
61001d43 8d74241c           lea esi, [esp + 0x1c]
61001d47 25ffffff03         and eax, 0x3ffffff
61001d4c 8d7d04             lea edi, [ebp + 4]
61001d4f 0d0000001c         or eax, 0x1c000000
61001d54 b916000000         mov ecx, 0x16
61001d59 6a5c               push 0x5c
61001d5b 894500             mov dword ptr [ebp], eax
61001d5e 2500ffffff         and eax, 0xffffff00
61001d63 55                 push ebp
61001d64 894500             mov dword ptr [ebp], eax
61001d67 25ff00ffff         and eax, 0xffff00ff
61001d6c 894500             mov dword ptr [ebp], eax
61001d6f 25ffff58fc         and eax, 0xfc58ffff
61001d74 0d00005800         or eax, 0x580000
61001d79 894500             mov dword ptr [ebp], eax
61001d7c f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
61001d7e 33ed               xor ebp, ebp
61001d80 e88b4b0000         call 0x61006910
61001d85 8b4c2418           mov ecx, dword ptr [esp + 0x18]
61001d89 83c408             add esp, 8
61001d8c 6894110000         push 0x1194
61001d91 51                 push ecx
61001d92 ff15e4910061       call dword ptr [0x610091e4]
61001d98 83bbe40a0000ff     cmp dword ptr [ebx + 0xae4], -1
61001d9f 7552               jne 0x61001df3
61001da1 8b442410           mov eax, dword ptr [esp + 0x10]
61001da5 50                 push eax
61001da6 ff1510920061       call dword ptr [0x61009210]
61001dac ff442418           inc dword ptr [esp + 0x18]
61001db0 837c241803         cmp dword ptr [esp + 0x18], 3
61001db5 0f8271ffffff       jb 0x61001d2c
61001dbb be28007788         mov esi, 0x88770028
61001dc0 c7839c0b000000000000 mov dword ptr [ebx + 0xb9c], 0
61001dca 85ed               test ebp, ebp
61001dcc 7407               je 0x61001dd5
61001dce 55                 push ebp
61001dcf ff15d8910061       call dword ptr [0x610091d8]
61001dd5 837c241400         cmp dword ptr [esp + 0x14], 0
61001dda 740b               je 0x61001de7
61001ddc 8b4c2414           mov ecx, dword ptr [esp + 0x14]
61001de0 51                 push ecx
61001de1 ff15e8910061       call dword ptr [0x610091e8]
61001de7 8bc6               mov eax, esi
61001de9 5d                 pop ebp
61001dea 5f                 pop edi
61001deb 5e                 pop esi
61001dec 5b                 pop ebx
61001ded 83c464             add esp, 0x64
61001df0 c21800             ret 0x18
61001df3 8b8be40a0000       mov ecx, dword ptr [ebx + 0xae4]
61001df9 8bc1               mov eax, ecx
61001dfb 8d0c89             lea ecx, [ecx + ecx*4]
61001dfe c1e103             shl ecx, 3
61001e01 2bc8               sub ecx, eax
61001e03 8b442410           mov eax, dword ptr [esp + 0x10]
61001e07 50                 push eax
61001e08 8d348b             lea esi, [ebx + ecx*4]
61001e0b 8b4c8b20           mov ecx, dword ptr [ebx + ecx*4 + 0x20]
61001e0f 51                 push ecx
61001e10 e82b5f0000         call 0x61007d40
61001e15 8b4c2418           mov ecx, dword ptr [esp + 0x18]
61001e19 8b942490000000     mov edx, dword ptr [esp + 0x90]
61001e20 83c408             add esp, 8
61001e23 894e6c             mov dword ptr [esi + 0x6c], ecx
61001e26 85d2               test edx, edx
61001e28 7416               je 0x61001e40
61001e2a 8b83e40a0000       mov eax, dword ptr [ebx + 0xae4]
61001e30 8bc8               mov ecx, eax
61001e32 8d0480             lea eax, [eax + eax*4]
61001e35 c1e003             shl eax, 3
61001e38 2bc1               sub eax, ecx
61001e3a 8b4c836c           mov ecx, dword ptr [ebx + eax*4 + 0x6c]
61001e3e 890a               mov dword ptr [edx], ecx
61001e40 8b8be40a0000       mov ecx, dword ptr [ebx + 0xae4]
61001e46 8bc1               mov eax, ecx
61001e48 8d0c89             lea ecx, [ecx + ecx*4]
61001e4b c1e103             shl ecx, 3
61001e4e 2bc8               sub ecx, eax
61001e50 c7839c0b000000000000 mov dword ptr [ebx + 0xb9c], 0
61001e5a 8b448b20           mov eax, dword ptr [ebx + ecx*4 + 0x20]
61001e5e 8b4c247c           mov ecx, dword ptr [esp + 0x7c]
61001e62 25ffff0000         and eax, 0xffff
61001e67 5d                 pop ebp
61001e68 5f                 pop edi
61001e69 8901               mov dword ptr [ecx], eax
61001e6b 33c0               xor eax, eax
61001e6d 5e                 pop esi
61001e6e c783e40a0000ffffffff mov dword ptr [ebx + 0xae4], 0xffffffff
61001e78 5b                 pop ebx
61001e79 83c464             add esp, 0x64
61001e7c c21800             ret 0x18
61001e7f be0e000780         mov esi, 0x8007000e
61001e84 e937ffffff         jmp 0x61001dc0
