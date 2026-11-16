; FUNCTION 2bfa1dfd
2bfa1dfd 8b01                     mov eax, dword ptr [ecx]
2bfa1dff ffa0c8000000             jmp dword ptr [eax + 0xc8]

; FUNCTION 2bfa1e05
2bfa1e05 8b01                     mov eax, dword ptr [ecx]
2bfa1e07 ffa0cc000000             jmp dword ptr [eax + 0xcc]

; FUNCTION 2bfa20a0
2bfa20a0 55                       push ebp
2bfa20a1 8b44240c                 mov eax, dword ptr [esp + 0xc]
2bfa20a5 8bec                     mov ebp, esp
2bfa20a7 83c00c                   add eax, 0xc
2bfa20aa 83ec04                   sub esp, 4
2bfa20ad 8945fc                   mov dword ptr [ebp - 4], eax
2bfa20b0 53                       push ebx
2bfa20b1 648b1d00000000           mov ebx, dword ptr fs:[0]
2bfa20b8 8b03                     mov eax, dword ptr [ebx]
2bfa20ba 64a300000000             mov dword ptr fs:[0], eax
2bfa20c0 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa20c3 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
2bfa20c6 8b63fc                   mov esp, dword ptr [ebx - 4]
2bfa20c9 8b6dfc                   mov ebp, dword ptr [ebp - 4]
2bfa20cc ffe0                     jmp eax

; FUNCTION 2bfa20e0
2bfa20e0 58                       pop eax
2bfa20e1 59                       pop ecx
2bfa20e2 870424                   xchg dword ptr [esp], eax
2bfa20e5 ffe0                     jmp eax

; FUNCTION 2bfa20f0
2bfa20f0 58                       pop eax
2bfa20f1 59                       pop ecx
2bfa20f2 870424                   xchg dword ptr [esp], eax
2bfa20f5 ffe0                     jmp eax

; FUNCTION 2bfa2100
2bfa2100 58                       pop eax
2bfa2101 59                       pop ecx
2bfa2102 870424                   xchg dword ptr [esp], eax
2bfa2105 ffe0                     jmp eax

; FUNCTION 2bfa2330
2bfa2330 55                       push ebp
2bfa2331 8bec                     mov ebp, esp
2bfa2333 53                       push ebx
2bfa2334 56                       push esi
2bfa2335 fc                       cld 
2bfa2336 8b7508                   mov esi, dword ptr [ebp + 8]
2bfa2339 f6460466                 test byte ptr [esi + 4], 0x66
2bfa233d 7413                     je 0x2bfa2352
2bfa233f 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa2342 5e                       pop esi
2bfa2343 5b                       pop ebx
2bfa2344 5d                       pop ebp
2bfa2345 c7402401000000           mov dword ptr [eax + 0x24], 1
2bfa234c b801000000               mov eax, 1
2bfa2351 c3                       ret 
2bfa2352 6a01                     push 1
2bfa2354 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa2357 8b4814                   mov ecx, dword ptr [eax + 0x14]
2bfa235a 8b5010                   mov edx, dword ptr [eax + 0x10]
2bfa235d 51                       push ecx
2bfa235e 52                       push edx
2bfa235f 8b4808                   mov ecx, dword ptr [eax + 8]
2bfa2362 8b5510                   mov edx, dword ptr [ebp + 0x10]
2bfa2365 51                       push ecx
2bfa2366 6a00                     push 0
2bfa2368 52                       push edx
2bfa2369 8b480c                   mov ecx, dword ptr [eax + 0xc]
2bfa236c 51                       push ecx
2bfa236d 56                       push esi
2bfa236e e81d0f0000               call 0x2bfa3290
2bfa2373 83c420                   add esp, 0x20
2bfa2376 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
2bfa2379 83792400                 cmp dword ptr [ecx + 0x24], 0
2bfa237d 7507                     jne 0x2bfa2386
2bfa237f 56                       push esi
2bfa2380 51                       push ecx
2bfa2381 e88afdffff               call 0x2bfa2110
2bfa2386 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
2bfa2389 8b631c                   mov esp, dword ptr [ebx + 0x1c]
2bfa238c 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
2bfa238f ff6318                   jmp dword ptr [ebx + 0x18]

; FUNCTION 2bfa24c0
2bfa24c0 51                       push ecx
2bfa24c1 3d00100000               cmp eax, 0x1000
2bfa24c6 8d4c2408                 lea ecx, [esp + 8]
2bfa24ca 7214                     jb 0x2bfa24e0
2bfa24cc 81e900100000             sub ecx, 0x1000
2bfa24d2 2d00100000               sub eax, 0x1000
2bfa24d7 8501                     test dword ptr [ecx], eax
2bfa24d9 3d00100000               cmp eax, 0x1000
2bfa24de 73ec                     jae 0x2bfa24cc
2bfa24e0 2bc8                     sub ecx, eax
2bfa24e2 8bc4                     mov eax, esp
2bfa24e4 8501                     test dword ptr [ecx], eax
2bfa24e6 8be1                     mov esp, ecx
2bfa24e8 8b08                     mov ecx, dword ptr [eax]
2bfa24ea 8b4004                   mov eax, dword ptr [eax + 4]
2bfa24ed 50                       push eax
2bfa24ee c3                       ret 

; FUNCTION 2bfa2590
2bfa2590 8b442408                 mov eax, dword ptr [esp + 8]
2bfa2594 83f801                   cmp eax, 1
2bfa2597 0f85ec000000             jne 0x2bfa2689
2bfa259d ff152855fb2b             call dword ptr [0x2bfb5528]
2bfa25a3 833dac08fb2b00           cmp dword ptr [0x2bfb08ac], 0
2bfa25aa a3e808fb2b               mov dword ptr [0x2bfb08e8], eax
2bfa25af 753e                     jne 0x2bfa25ef
2bfa25b1 3c03                     cmp al, 3
2bfa25b3 7511                     jne 0x2bfa25c6
2bfa25b5 a900000080               test eax, 0x80000000
2bfa25ba 740a                     je 0x2bfa25c6
2bfa25bc 6a02                     push 2
2bfa25be e80d210000               call 0x2bfa46d0
2bfa25c3 83c404                   add esp, 4
2bfa25c6 68b808fb2b               push 0x2bfb08b8
2bfa25cb ff155454fb2b             call dword ptr [0x2bfb5454]
2bfa25d1 85c0                     test eax, eax
2bfa25d3 741a                     je 0x2bfa25ef
2bfa25d5 68b008fb2b               push 0x2bfb08b0
2bfa25da 50                       push eax
2bfa25db ff15e054fb2b             call dword ptr [0x2bfb54e0]
2bfa25e1 85c0                     test eax, eax
2bfa25e3 740a                     je 0x2bfa25ef
2bfa25e5 6a01                     push 1
2bfa25e7 e8e4200000               call 0x2bfa46d0
2bfa25ec 83c404                   add esp, 4
2bfa25ef e82c190000               call 0x2bfa3f20
2bfa25f4 33c9                     xor ecx, ecx
2bfa25f6 8b15e808fb2b             mov edx, dword ptr [0x2bfb08e8]
2bfa25fc 8ace                     mov cl, dh
2bfa25fe 8bc2                     mov eax, edx
2bfa2600 25ff000000               and eax, 0xff
2bfa2605 ff059808fb2b             inc dword ptr [0x2bfb0898]
2bfa260b c1ea10                   shr edx, 0x10
2bfa260e 890df408fb2b             mov dword ptr [0x2bfb08f4], ecx
2bfa2614 a3f008fb2b               mov dword ptr [0x2bfb08f0], eax
2bfa2619 8915e808fb2b             mov dword ptr [0x2bfb08e8], edx
2bfa261f c1e008                   shl eax, 8
2bfa2622 03c1                     add eax, ecx
2bfa2624 a3ec08fb2b               mov dword ptr [0x2bfb08ec], eax
2bfa2629 e822170000               call 0x2bfa3d50
2bfa262e 85c0                     test eax, eax
2bfa2630 750a                     jne 0x2bfa263c
2bfa2632 e809190000               call 0x2bfa3f40
2bfa2637 33c0                     xor eax, eax
2bfa2639 c20c00                   ret 0xc
2bfa263c ff155054fb2b             call dword ptr [0x2bfb5450]
2bfa2642 a3c04bfb2b               mov dword ptr [0x2bfb4bc0], eax
2bfa2647 e8e41e0000               call 0x2bfa4530
2bfa264c 833dc04bfb2b00           cmp dword ptr [0x2bfb4bc0], 0
2bfa2653 a39c08fb2b               mov dword ptr [0x2bfb089c], eax
2bfa2658 7425                     je 0x2bfa267f
2bfa265a 85c0                     test eax, eax
2bfa265c 7421                     je 0x2bfa267f
2bfa265e e82d190000               call 0x2bfa3f90
2bfa2663 e8180c0000               call 0x2bfa3280
2bfa2668 e8431c0000               call 0x2bfa42b0
2bfa266d e85e1b0000               call 0x2bfa41d0
2bfa2672 e8a9050000               call 0x2bfa2c20
2bfa2677 b801000000               mov eax, 1
2bfa267c c20c00                   ret 0xc
2bfa267f e8bc180000               call 0x2bfa3f40
2bfa2684 33c0                     xor eax, eax
2bfa2686 c20c00                   ret 0xc
2bfa2689 85c0                     test eax, eax
2bfa268b 7539                     jne 0x2bfa26c6
2bfa268d a19808fb2b               mov eax, dword ptr [0x2bfb0898]
2bfa2692 85c0                     test eax, eax
2bfa2694 7e2b                     jle 0x2bfa26c1
2bfa2696 48                       dec eax
2bfa2697 833d2009fb2b00           cmp dword ptr [0x2bfb0920], 0
2bfa269e a39808fb2b               mov dword ptr [0x2bfb0898], eax
2bfa26a3 7505                     jne 0x2bfa26aa
2bfa26a5 e8c6050000               call 0x2bfa2c70
2bfa26aa e8c11a0000               call 0x2bfa4170
2bfa26af e8fc160000               call 0x2bfa3db0
2bfa26b4 e887180000               call 0x2bfa3f40
2bfa26b9 b801000000               mov eax, 1
2bfa26be c20c00                   ret 0xc
2bfa26c1 33c0                     xor eax, eax
2bfa26c3 c20c00                   ret 0xc
2bfa26c6 83f803                   cmp eax, 3
2bfa26c9 750a                     jne 0x2bfa26d5
2bfa26cb 6a00                     push 0
2bfa26cd e89e170000               call 0x2bfa3e70
2bfa26d2 83c404                   add esp, 4
2bfa26d5 b801000000               mov eax, 1
2bfa26da c20c00                   ret 0xc

; FUNCTION 2bfa2a49
2bfa2a49 2e8bc0                   mov eax, eax
2bfa2a4c fd                       std 
2bfa2a4d 03f1                     add esi, ecx
2bfa2a4f 03f9                     add edi, ecx
2bfa2a51 f7c703000000             test edi, 3
2bfa2a57 755f                     jne 0x2bfa2ab8
2bfa2a59 8bd1                     mov edx, ecx
2bfa2a5b 83e203                   and edx, 3
2bfa2a5e 83ee04                   sub esi, 4
2bfa2a61 83ef04                   sub edi, 4
2bfa2a64 c1e902                   shr ecx, 2
2bfa2a67 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfa2a69 ff2495702afa2b           jmp dword ptr [edx*4 + 0x2bfa2a70]
2bfa2a80 668b4602                 mov ax, word ptr [esi + 2]
2bfa2a84 66894702                 mov word ptr [edi + 2], ax
2bfa2a88 8a4601                   mov al, byte ptr [esi + 1]
2bfa2a8b 884701                   mov byte ptr [edi + 1], al
2bfa2a8e fc                       cld 
2bfa2a8f 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa2a92 5e                       pop esi
2bfa2a93 5f                       pop edi
2bfa2a94 c9                       leave 
2bfa2a95 c3                       ret 
2bfa2aa8 8a4603                   mov al, byte ptr [esi + 3]
2bfa2aab 884703                   mov byte ptr [edi + 3], al
2bfa2aae fc                       cld 
2bfa2aaf 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa2ab2 5e                       pop esi
2bfa2ab3 5f                       pop edi
2bfa2ab4 c9                       leave 
2bfa2ab5 c3                       ret 

; FUNCTION 2bfa2ab6
2bfa2ab6 8bc0                     mov eax, eax
2bfa2ab8 4e                       dec esi
2bfa2ab9 4f                       dec edi
2bfa2aba 83f90c                   cmp ecx, 0xc
2bfa2abd 7625                     jbe 0x2bfa2ae4
2bfa2abf f7da                     neg edx
2bfa2ac1 83e203                   and edx, 3
2bfa2ac4 2bca                     sub ecx, edx
2bfa2ac6 8bc1                     mov eax, ecx
2bfa2ac8 8bca                     mov ecx, edx
2bfa2aca f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfa2acc 8bc8                     mov ecx, eax
2bfa2ace 83e003                   and eax, 3
2bfa2ad1 83ee03                   sub esi, 3
2bfa2ad4 83ef03                   sub edi, 3
2bfa2ad7 c1e902                   shr ecx, 2
2bfa2ada f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfa2adc ff2485702afa2b           jmp dword ptr [eax*4 + 0x2bfa2a70]
2bfa2ae4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfa2ae6 fc                       cld 
2bfa2ae7 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa2aea 5e                       pop esi
2bfa2aeb 5f                       pop edi
2bfa2aec c9                       leave 
2bfa2aed c3                       ret 

; FUNCTION 2bfa2c80
2bfa2c80 53                       push ebx
2bfa2c81 56                       push esi
2bfa2c82 e889000000               call 0x2bfa2d10
2bfa2c87 c7052009fb2b01000000     mov dword ptr [0x2bfb0920], 1
2bfa2c91 837c241000               cmp dword ptr [esp + 0x10], 0
2bfa2c96 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
2bfa2c9a 881d1c09fb2b             mov byte ptr [0x2bfb091c], bl
2bfa2ca0 753f                     jne 0x2bfa2ce1
2bfa2ca2 833dbc4bfb2b00           cmp dword ptr [0x2bfb4bbc], 0
2bfa2ca9 7424                     je 0x2bfa2ccf
2bfa2cab 8b35b44bfb2b             mov esi, dword ptr [0x2bfb4bb4]
2bfa2cb1 83ee04                   sub esi, 4
2bfa2cb4 3b35bc4bfb2b             cmp esi, dword ptr [0x2bfb4bbc]
2bfa2cba 7213                     jb 0x2bfa2ccf
2bfa2cbc 8b06                     mov eax, dword ptr [esi]
2bfa2cbe 85c0                     test eax, eax
2bfa2cc0 7402                     je 0x2bfa2cc4
2bfa2cc2 ffd0                     call eax
2bfa2cc4 83ee04                   sub esi, 4
2bfa2cc7 3b35bc4bfb2b             cmp esi, dword ptr [0x2bfb4bbc]
2bfa2ccd 73ed                     jae 0x2bfa2cbc
2bfa2ccf 68cc00fb2b               push 0x2bfb00cc
2bfa2cd4 68c400fb2b               push 0x2bfb00c4
2bfa2cd9 e852000000               call 0x2bfa2d30
2bfa2cde 83c408                   add esp, 8
2bfa2ce1 68d400fb2b               push 0x2bfb00d4
2bfa2ce6 68d000fb2b               push 0x2bfb00d0
2bfa2ceb e840000000               call 0x2bfa2d30
2bfa2cf0 83c408                   add esp, 8
2bfa2cf3 85db                     test ebx, ebx
2bfa2cf5 7408                     je 0x2bfa2cff
2bfa2cf7 e824000000               call 0x2bfa2d20
2bfa2cfc 5e                       pop esi
2bfa2cfd 5b                       pop ebx
2bfa2cfe c3                       ret 
2bfa2cff 8b44240c                 mov eax, dword ptr [esp + 0xc]
2bfa2d03 50                       push eax
2bfa2d04 ff156854fb2b             call dword ptr [0x2bfb5468]

; FUNCTION 2bfa2ec9
2bfa2ec9 2e8bc0                   mov eax, eax
2bfa2ecc fd                       std 
2bfa2ecd 03f1                     add esi, ecx
2bfa2ecf 03f9                     add edi, ecx
2bfa2ed1 f7c703000000             test edi, 3
2bfa2ed7 755f                     jne 0x2bfa2f38
2bfa2ed9 8bd1                     mov edx, ecx
2bfa2edb 83e203                   and edx, 3
2bfa2ede 83ee04                   sub esi, 4
2bfa2ee1 83ef04                   sub edi, 4
2bfa2ee4 c1e902                   shr ecx, 2
2bfa2ee7 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfa2ee9 ff2495f02efa2b           jmp dword ptr [edx*4 + 0x2bfa2ef0]
2bfa2f00 668b4602                 mov ax, word ptr [esi + 2]
2bfa2f04 66894702                 mov word ptr [edi + 2], ax
2bfa2f08 8a4601                   mov al, byte ptr [esi + 1]
2bfa2f0b 884701                   mov byte ptr [edi + 1], al
2bfa2f0e fc                       cld 
2bfa2f0f 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa2f12 5e                       pop esi
2bfa2f13 5f                       pop edi
2bfa2f14 c9                       leave 
2bfa2f15 c3                       ret 
2bfa2f28 8a4603                   mov al, byte ptr [esi + 3]
2bfa2f2b 884703                   mov byte ptr [edi + 3], al
2bfa2f2e fc                       cld 
2bfa2f2f 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa2f32 5e                       pop esi
2bfa2f33 5f                       pop edi
2bfa2f34 c9                       leave 
2bfa2f35 c3                       ret 

; FUNCTION 2bfa2f36
2bfa2f36 8bc0                     mov eax, eax
2bfa2f38 4e                       dec esi
2bfa2f39 4f                       dec edi
2bfa2f3a 83f90c                   cmp ecx, 0xc
2bfa2f3d 7625                     jbe 0x2bfa2f64
2bfa2f3f f7da                     neg edx
2bfa2f41 83e203                   and edx, 3
2bfa2f44 2bca                     sub ecx, edx
2bfa2f46 8bc1                     mov eax, ecx
2bfa2f48 8bca                     mov ecx, edx
2bfa2f4a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfa2f4c 8bc8                     mov ecx, eax
2bfa2f4e 83e003                   and eax, 3
2bfa2f51 83ee03                   sub esi, 3
2bfa2f54 83ef03                   sub edi, 3
2bfa2f57 c1e902                   shr ecx, 2
2bfa2f5a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfa2f5c ff2485f02efa2b           jmp dword ptr [eax*4 + 0x2bfa2ef0]
2bfa2f64 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfa2f66 fc                       cld 
2bfa2f67 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa2f6a 5e                       pop esi
2bfa2f6b 5f                       pop edi
2bfa2f6c c9                       leave 
2bfa2f6d c3                       ret 

; FUNCTION 2bfa2f70
2bfa2f70 83ec18                   sub esp, 0x18
2bfa2f73 53                       push ebx
2bfa2f74 56                       push esi
2bfa2f75 57                       push edi
2bfa2f76 55                       push ebp
2bfa2f77 6a19                     push 0x19
2bfa2f79 e8321a0000               call 0x2bfa49b0
2bfa2f7e 8b442430                 mov eax, dword ptr [esp + 0x30]
2bfa2f82 83c404                   add esp, 4
2bfa2f85 50                       push eax
2bfa2f86 e815020000               call 0x2bfa31a0
2bfa2f8b 83c404                   add esp, 4
2bfa2f8e 8be8                     mov ebp, eax
2bfa2f90 3b2d940bfb2b             cmp ebp, dword ptr [0x2bfb0b94]
2bfa2f96 7514                     jne 0x2bfa2fac
2bfa2f98 6a19                     push 0x19
2bfa2f9a e8811a0000               call 0x2bfa4a20
2bfa2f9f 83c404                   add esp, 4
2bfa2fa2 33c0                     xor eax, eax
2bfa2fa4 5d                       pop ebp
2bfa2fa5 5f                       pop edi
2bfa2fa6 5e                       pop esi
2bfa2fa7 5b                       pop ebx
2bfa2fa8 83c418                   add esp, 0x18
2bfa2fab c3                       ret 
2bfa2fac 85ed                     test ebp, ebp
2bfa2fae 7519                     jne 0x2bfa2fc9
2bfa2fb0 e89b020000               call 0x2bfa3250
2bfa2fb5 6a19                     push 0x19
2bfa2fb7 e8641a0000               call 0x2bfa4a20
2bfa2fbc 83c404                   add esp, 4
2bfa2fbf 33c0                     xor eax, eax
2bfa2fc1 5d                       pop ebp
2bfa2fc2 5f                       pop edi
2bfa2fc3 5e                       pop esi
2bfa2fc4 5b                       pop ebx
2bfa2fc5 83c418                   add esp, 0x18
2bfa2fc8 c3                       ret 
2bfa2fc9 c744241000000000         mov dword ptr [esp + 0x10], 0
2bfa2fd1 b8b80bfb2b               mov eax, 0x2bfb0bb8
2bfa2fd6 3928                     cmp dword ptr [eax], ebp
2bfa2fd8 0f849b000000             je 0x2bfa3079
2bfa2fde 83c030                   add eax, 0x30
2bfa2fe1 ff442410                 inc dword ptr [esp + 0x10]
2bfa2fe5 3da80cfb2b               cmp eax, 0x2bfb0ca8
2bfa2fea 72ea                     jb 0x2bfa2fd6
2bfa2fec 8d442414                 lea eax, [esp + 0x14]
2bfa2ff0 50                       push eax
2bfa2ff1 55                       push ebp
2bfa2ff2 ff156c54fb2b             call dword ptr [0x2bfb546c]
2bfa2ff8 83f801                   cmp eax, 1
2bfa2ffb 0f8559010000             jne 0x2bfa315a
2bfa3001 bf900afb2b               mov edi, 0x2bfb0a90
2bfa3006 33c0                     xor eax, eax
2bfa3008 b940000000               mov ecx, 0x40
2bfa300d f3ab                     rep stosd dword ptr es:[edi], eax
2bfa300f aa                       stosb byte ptr es:[edi], al
2bfa3010 837c241401               cmp dword ptr [esp + 0x14], 1
2bfa3015 0f8610010000             jbe 0x2bfa312b
2bfa301b 8d74241a                 lea esi, [esp + 0x1a]
2bfa301f 3844241a                 cmp byte ptr [esp + 0x1a], al
2bfa3023 742c                     je 0x2bfa3051
2bfa3025 8a4601                   mov al, byte ptr [esi + 1]
2bfa3028 84c0                     test al, al
2bfa302a 7425                     je 0x2bfa3051
2bfa302c 33c9                     xor ecx, ecx
2bfa302e 33d2                     xor edx, edx
2bfa3030 8a0e                     mov cl, byte ptr [esi]
2bfa3032 8ad0                     mov dl, al
2bfa3034 3bd1                     cmp edx, ecx
2bfa3036 7211                     jb 0x2bfa3049
2bfa3038 8089910afb2b04           or byte ptr [ecx + 0x2bfb0a91], 4
2bfa303f 41                       inc ecx
2bfa3040 33c0                     xor eax, eax
2bfa3042 8a4601                   mov al, byte ptr [esi + 1]
2bfa3045 3bc1                     cmp eax, ecx
2bfa3047 73ef                     jae 0x2bfa3038
2bfa3049 83c602                   add esi, 2
2bfa304c 803e00                   cmp byte ptr [esi], 0
2bfa304f 75d4                     jne 0x2bfa3025
2bfa3051 b801000000               mov eax, 1
2bfa3056 8088910afb2b08           or byte ptr [eax + 0x2bfb0a91], 8
2bfa305d 40                       inc eax
2bfa305e 3dff000000               cmp eax, 0xff
2bfa3063 72f1                     jb 0x2bfa3056
2bfa3065 55                       push ebp
2bfa3066 892d940bfb2b             mov dword ptr [0x2bfb0b94], ebp
2bfa306c e87f010000               call 0x2bfa31f0
2bfa3071 83c404                   add esp, 4
2bfa3074 e9b9000000               jmp 0x2bfa3132
2bfa3079 bf900afb2b               mov edi, 0x2bfb0a90
2bfa307e 33c0                     xor eax, eax
2bfa3080 b940000000               mov ecx, 0x40
2bfa3085 f3ab                     rep stosd dword ptr es:[edi], eax
2bfa3087 aa                       stosb byte ptr es:[edi], al
2bfa3088 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
2bfa308c 8d1449                   lea edx, [ecx + ecx*2]
2bfa308f 8d3c5500000000           lea edi, [edx*2]
2bfa3096 8d0c07                   lea ecx, [edi + eax]
2bfa3099 8d34cdc80bfb2b           lea esi, [ecx*8 + 0x2bfb0bc8]
2bfa30a0 803e00                   cmp byte ptr [esi], 0
2bfa30a3 7431                     je 0x2bfa30d6
2bfa30a5 8a4e01                   mov cl, byte ptr [esi + 1]
2bfa30a8 84c9                     test cl, cl
2bfa30aa 742a                     je 0x2bfa30d6
2bfa30ac 33d2                     xor edx, edx
2bfa30ae 33db                     xor ebx, ebx
2bfa30b0 8a16                     mov dl, byte ptr [esi]
2bfa30b2 8ad9                     mov bl, cl
2bfa30b4 3bda                     cmp ebx, edx
2bfa30b6 7216                     jb 0x2bfa30ce
2bfa30b8 8a88b00bfb2b             mov cl, byte ptr [eax + 0x2bfb0bb0]
2bfa30be 088a910afb2b             or byte ptr [edx + 0x2bfb0a91], cl
2bfa30c4 42                       inc edx
2bfa30c5 33db                     xor ebx, ebx
2bfa30c7 8a5e01                   mov bl, byte ptr [esi + 1]
2bfa30ca 3bda                     cmp ebx, edx
2bfa30cc 73f0                     jae 0x2bfa30be
2bfa30ce 83c602                   add esi, 2
2bfa30d1 803e00                   cmp byte ptr [esi], 0
2bfa30d4 75cf                     jne 0x2bfa30a5
2bfa30d6 40                       inc eax
2bfa30d7 83f804                   cmp eax, 4
2bfa30da 72ba                     jb 0x2bfa3096
2bfa30dc 55                       push ebp
2bfa30dd 892d940bfb2b             mov dword ptr [0x2bfb0b94], ebp
2bfa30e3 e808010000               call 0x2bfa31f0
2bfa30e8 83c404                   add esp, 4
2bfa30eb baa00bfb2b               mov edx, 0x2bfb0ba0
2bfa30f0 a3980bfb2b               mov dword ptr [0x2bfb0b98], eax
2bfa30f5 8b442410                 mov eax, dword ptr [esp + 0x10]
2bfa30f9 c1e004                   shl eax, 4
2bfa30fc 8b9c40c00bfb2b           mov ebx, dword ptr [eax + eax*2 + 0x2bfb0bc0]
2bfa3103 6a19                     push 0x19
2bfa3105 8d8c40bc0bfb2b           lea ecx, [eax + eax*2 + 0x2bfb0bbc]
2bfa310c 8b01                     mov eax, dword ptr [ecx]
2bfa310e 8b4908                   mov ecx, dword ptr [ecx + 8]
2bfa3111 8902                     mov dword ptr [edx], eax
2bfa3113 895a04                   mov dword ptr [edx + 4], ebx
2bfa3116 894a08                   mov dword ptr [edx + 8], ecx
2bfa3119 e802190000               call 0x2bfa4a20
2bfa311e 83c404                   add esp, 4
2bfa3121 33c0                     xor eax, eax
2bfa3123 5d                       pop ebp
2bfa3124 5f                       pop edi
2bfa3125 5e                       pop esi
2bfa3126 5b                       pop ebx
2bfa3127 83c418                   add esp, 0x18
2bfa312a c3                       ret 
2bfa312b 33c0                     xor eax, eax
2bfa312d a3940bfb2b               mov dword ptr [0x2bfb0b94], eax
2bfa3132 b9a00bfb2b               mov ecx, 0x2bfb0ba0
2bfa3137 6a19                     push 0x19
2bfa3139 a3980bfb2b               mov dword ptr [0x2bfb0b98], eax
2bfa313e 33c0                     xor eax, eax
2bfa3140 8901                     mov dword ptr [ecx], eax
2bfa3142 894104                   mov dword ptr [ecx + 4], eax
2bfa3145 894108                   mov dword ptr [ecx + 8], eax
2bfa3148 e8d3180000               call 0x2bfa4a20
2bfa314d 83c404                   add esp, 4
2bfa3150 33c0                     xor eax, eax
2bfa3152 5d                       pop ebp
2bfa3153 5f                       pop edi
2bfa3154 5e                       pop esi
2bfa3155 5b                       pop ebx
2bfa3156 83c418                   add esp, 0x18
2bfa3159 c3                       ret 
2bfa315a 833dac0bfb2b00           cmp dword ptr [0x2bfb0bac], 0
2bfa3161 7419                     je 0x2bfa317c
2bfa3163 e8e8000000               call 0x2bfa3250
2bfa3168 6a19                     push 0x19
2bfa316a e8b1180000               call 0x2bfa4a20
2bfa316f 83c404                   add esp, 4
2bfa3172 33c0                     xor eax, eax
2bfa3174 5d                       pop ebp
2bfa3175 5f                       pop edi
2bfa3176 5e                       pop esi
2bfa3177 5b                       pop ebx
2bfa3178 83c418                   add esp, 0x18
2bfa317b c3                       ret 
2bfa317c 6a19                     push 0x19
2bfa317e e89d180000               call 0x2bfa4a20
2bfa3183 83c404                   add esp, 4
2bfa3186 b8ffffffff               mov eax, 0xffffffff
2bfa318b 5d                       pop ebp
2bfa318c 5f                       pop edi
2bfa318d 5e                       pop esi
2bfa318e 5b                       pop ebx
2bfa318f 83c418                   add esp, 0x18
2bfa3192 c3                       ret 

; FUNCTION 2bfa31a0
2bfa31a0 c705ac0bfb2b00000000     mov dword ptr [0x2bfb0bac], 0
2bfa31aa 8b442404                 mov eax, dword ptr [esp + 4]
2bfa31ae 83f8fe                   cmp eax, -2
2bfa31b1 7510                     jne 0x2bfa31c3
2bfa31b3 c705ac0bfb2b01000000     mov dword ptr [0x2bfb0bac], 1
2bfa31bd ff257454fb2b             jmp dword ptr [0x2bfb5474]
2bfa31c3 83f8fd                   cmp eax, -3
2bfa31c6 7510                     jne 0x2bfa31d8
2bfa31c8 c705ac0bfb2b01000000     mov dword ptr [0x2bfb0bac], 1
2bfa31d2 ff257054fb2b             jmp dword ptr [0x2bfb5470]
2bfa31d8 83f8fc                   cmp eax, -4
2bfa31db 750f                     jne 0x2bfa31ec
2bfa31dd c705ac0bfb2b01000000     mov dword ptr [0x2bfb0bac], 1
2bfa31e7 a1b815fb2b               mov eax, dword ptr [0x2bfb15b8]
2bfa31ec c3                       ret 

; FUNCTION 2bfa3250
2bfa3250 57                       push edi
2bfa3251 33c0                     xor eax, eax
2bfa3253 bf900afb2b               mov edi, 0x2bfb0a90
2bfa3258 b940000000               mov ecx, 0x40
2bfa325d f3ab                     rep stosd dword ptr es:[edi], eax
2bfa325f aa                       stosb byte ptr es:[edi], al
2bfa3260 a3a00bfb2b               mov dword ptr [0x2bfb0ba0], eax
2bfa3265 b9a00bfb2b               mov ecx, 0x2bfb0ba0
2bfa326a 5f                       pop edi
2bfa326b a3940bfb2b               mov dword ptr [0x2bfb0b94], eax
2bfa3270 a3980bfb2b               mov dword ptr [0x2bfb0b98], eax
2bfa3275 894104                   mov dword ptr [ecx + 4], eax
2bfa3278 894108                   mov dword ptr [ecx + 8], eax
2bfa327b c3                       ret 

; FUNCTION 2bfa37fb
2bfa37fb 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfa37fe c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa3805 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa3808 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
2bfa380b 8b5008                   mov edx, dword ptr [eax + 8]
2bfa380e 8b04ca                   mov eax, dword ptr [edx + ecx*8]
2bfa3811 8945e4                   mov dword ptr [ebp - 0x1c], eax
2bfa3814 3b4514                   cmp eax, dword ptr [ebp + 0x14]
2bfa3817 7590                     jne 0x2bfa37a9
2bfa3819 8b4514                   mov eax, dword ptr [ebp + 0x14]
2bfa381c 3945e4                   cmp dword ptr [ebp - 0x1c], eax
2bfa381f 7405                     je 0x2bfa3826
2bfa3821 e81a180000               call 0x2bfa5040
2bfa3826 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
2bfa3829 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
2bfa382c 5f                       pop edi
2bfa382d 5e                       pop esi
2bfa382e 5b                       pop ebx
2bfa382f 8901                     mov dword ptr [ecx], eax
2bfa3831 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfa3834 8be5                     mov esp, ebp
2bfa3836 64a300000000             mov dword ptr fs:[0], eax
2bfa383c 5d                       pop ebp
2bfa383d c3                       ret 

; FUNCTION 2bfa39f0
2bfa39f0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfa39f3 33f6                     xor esi, esi
2bfa39f5 8975e4                   mov dword ptr [ebp - 0x1c], esi
2bfa39f8 6aff                     push -1
2bfa39fa 8d45f0                   lea eax, [ebp - 0x10]
2bfa39fd 50                       push eax
2bfa39fe e8dbe9ffff               call 0x2bfa23de
2bfa3a03 83c408                   add esp, 8
2bfa3a06 8bc6                     mov eax, esi
2bfa3a08 eb03                     jmp 0x2bfa3a0d

; FUNCTION 2bfa3c2f
2bfa3c2f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfa3c32 e889130000               call 0x2bfa4fc0
2bfa3c37 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa3c3e 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfa3c41 5f                       pop edi
2bfa3c42 64a300000000             mov dword ptr fs:[0], eax
2bfa3c48 5e                       pop esi
2bfa3c49 5b                       pop ebx
2bfa3c4a 8be5                     mov esp, ebp
2bfa3c4c 5d                       pop ebp
2bfa3c4d c3                       ret 

; FUNCTION 2bfa3ca2
2bfa3ca2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfa3ca5 e816130000               call 0x2bfa4fc0
2bfa3caa c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa3cb1 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfa3cb4 5f                       pop edi
2bfa3cb5 64a300000000             mov dword ptr fs:[0], eax
2bfa3cbb 5e                       pop esi
2bfa3cbc 5b                       pop ebx
2bfa3cbd 8be5                     mov esp, ebp
2bfa3cbf 5d                       pop ebp
2bfa3cc0 c3                       ret 

; FUNCTION 2bfa3d00
2bfa3d00 55                       push ebp
2bfa3d01 8bec                     mov ebp, esp
2bfa3d03 83ec04                   sub esp, 4
2bfa3d06 53                       push ebx
2bfa3d07 51                       push ecx
2bfa3d08 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa3d0b 83c00c                   add eax, 0xc
2bfa3d0e 8945fc                   mov dword ptr [ebp - 4], eax
2bfa3d11 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa3d14 55                       push ebp
2bfa3d15 ff7510                   push dword ptr [ebp + 0x10]
2bfa3d18 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bfa3d1b 8b6dfc                   mov ebp, dword ptr [ebp - 4]
2bfa3d1e e846e7ffff               call 0x2bfa2469
2bfa3d23 ffd0                     call eax
2bfa3d25 8bdd                     mov ebx, ebp
2bfa3d27 5d                       pop ebp
2bfa3d28 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
2bfa3d2b 55                       push ebp
2bfa3d2c 8beb                     mov ebp, ebx
2bfa3d2e 81f900010000             cmp ecx, 0x100
2bfa3d34 7505                     jne 0x2bfa3d3b
2bfa3d36 b902000000               mov ecx, 2
2bfa3d3b 51                       push ecx
2bfa3d3c e828e7ffff               call 0x2bfa2469
2bfa3d41 5d                       pop ebp
2bfa3d42 59                       pop ecx
2bfa3d43 5b                       pop ebx
2bfa3d44 c9                       leave 
2bfa3d45 c20c00                   ret 0xc

; FUNCTION 2bfa41d0
2bfa41d0 83ec04                   sub esp, 4
2bfa41d3 8b159c08fb2b             mov edx, dword ptr [0x2bfb089c]
2bfa41d9 53                       push ebx
2bfa41da 56                       push esi
2bfa41db 57                       push edi
2bfa41dc 33f6                     xor esi, esi
2bfa41de 55                       push ebp
2bfa41df 803a00                   cmp byte ptr [edx], 0
2bfa41e2 741a                     je 0x2bfa41fe
2bfa41e4 803a3d                   cmp byte ptr [edx], 0x3d
2bfa41e7 7401                     je 0x2bfa41ea
2bfa41e9 46                       inc esi
2bfa41ea 8bfa                     mov edi, edx
2bfa41ec b9ffffffff               mov ecx, 0xffffffff
2bfa41f1 2bc0                     sub eax, eax
2bfa41f3 f2ae                     repne scasb al, byte ptr es:[edi]
2bfa41f5 f7d1                     not ecx
2bfa41f7 03d1                     add edx, ecx
2bfa41f9 803a00                   cmp byte ptr [edx], 0
2bfa41fc 75e6                     jne 0x2bfa41e4
2bfa41fe 8d04b504000000           lea eax, [esi*4 + 4]
2bfa4205 50                       push eax
2bfa4206 e805e3ffff               call 0x2bfa2510
2bfa420b a30409fb2b               mov dword ptr [0x2bfb0904], eax
2bfa4210 83c404                   add esp, 4
2bfa4213 8bd8                     mov ebx, eax
2bfa4215 85db                     test ebx, ebx
2bfa4217 750a                     jne 0x2bfa4223
2bfa4219 6a09                     push 9
2bfa421b e890e5ffff               call 0x2bfa27b0
2bfa4220 83c404                   add esp, 4
2bfa4223 8b2d9c08fb2b             mov ebp, dword ptr [0x2bfb089c]
2bfa4229 8bc5                     mov eax, ebp
2bfa422b 807d0000                 cmp byte ptr [ebp], 0
2bfa422f 745e                     je 0x2bfa428f
2bfa4231 8bfd                     mov edi, ebp
2bfa4233 b9ffffffff               mov ecx, 0xffffffff
2bfa4238 2bc0                     sub eax, eax
2bfa423a f2ae                     repne scasb al, byte ptr es:[edi]
2bfa423c f7d1                     not ecx
2bfa423e 894c2410                 mov dword ptr [esp + 0x10], ecx
2bfa4242 807d003d                 cmp byte ptr [ebp], 0x3d
2bfa4246 743d                     je 0x2bfa4285
2bfa4248 51                       push ecx
2bfa4249 e8c2e2ffff               call 0x2bfa2510
2bfa424e 83c404                   add esp, 4
2bfa4251 8903                     mov dword ptr [ebx], eax
2bfa4253 85c0                     test eax, eax
2bfa4255 750a                     jne 0x2bfa4261
2bfa4257 6a09                     push 9
2bfa4259 e852e5ffff               call 0x2bfa27b0
2bfa425e 83c404                   add esp, 4
2bfa4261 8bfd                     mov edi, ebp
2bfa4263 b9ffffffff               mov ecx, 0xffffffff
2bfa4268 2bc0                     sub eax, eax
2bfa426a f2ae                     repne scasb al, byte ptr es:[edi]
2bfa426c f7d1                     not ecx
2bfa426e 2bf9                     sub edi, ecx
2bfa4270 8bc1                     mov eax, ecx
2bfa4272 c1e902                   shr ecx, 2
2bfa4275 8bf7                     mov esi, edi
2bfa4277 8b3b                     mov edi, dword ptr [ebx]
2bfa4279 83c304                   add ebx, 4
2bfa427c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
2bfa427e 8bc8                     mov ecx, eax
2bfa4280 83e103                   and ecx, 3
2bfa4283 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
2bfa4285 036c2410                 add ebp, dword ptr [esp + 0x10]
2bfa4289 807d0000                 cmp byte ptr [ebp], 0
2bfa428d 75a2                     jne 0x2bfa4231
2bfa428f a19c08fb2b               mov eax, dword ptr [0x2bfb089c]
2bfa4294 50                       push eax
2bfa4295 e806e2ffff               call 0x2bfa24a0
2bfa429a 83c404                   add esp, 4
2bfa429d c70300000000             mov dword ptr [ebx], 0
2bfa42a3 5d                       pop ebp
2bfa42a4 5f                       pop edi
2bfa42a5 5e                       pop esi
2bfa42a6 5b                       pop ebx
2bfa42a7 83c404                   add esp, 4
2bfa42aa c3                       ret 

; FUNCTION 2bfa42b0
2bfa42b0 83ec08                   sub esp, 8
2bfa42b3 56                       push esi
2bfa42b4 57                       push edi
2bfa42b5 6804010000               push 0x104
2bfa42ba be2039fb2b               mov esi, 0x2bfb3920
2bfa42bf 56                       push esi
2bfa42c0 6a00                     push 0
2bfa42c2 ff15d454fb2b             call dword ptr [0x2bfb54d4]
2bfa42c8 a1c04bfb2b               mov eax, dword ptr [0x2bfb4bc0]
2bfa42cd 89351409fb2b             mov dword ptr [0x2bfb0914], esi
2bfa42d3 803800                   cmp byte ptr [eax], 0
2bfa42d6 7406                     je 0x2bfa42de
2bfa42d8 8b35c04bfb2b             mov esi, dword ptr [0x2bfb4bc0]
2bfa42de 8d44240c                 lea eax, [esp + 0xc]
2bfa42e2 8d4c2408                 lea ecx, [esp + 8]
2bfa42e6 50                       push eax
2bfa42e7 51                       push ecx
2bfa42e8 6a00                     push 0
2bfa42ea 6a00                     push 0
2bfa42ec 56                       push esi
2bfa42ed e85e000000               call 0x2bfa4350
2bfa42f2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
2bfa42f6 83c414                   add esp, 0x14
2bfa42f9 c1e002                   shl eax, 2
2bfa42fc 0344240c                 add eax, dword ptr [esp + 0xc]
2bfa4300 50                       push eax
2bfa4301 e80ae2ffff               call 0x2bfa2510
2bfa4306 83c404                   add esp, 4
2bfa4309 8bf8                     mov edi, eax
2bfa430b 85ff                     test edi, edi
2bfa430d 750a                     jne 0x2bfa4319
2bfa430f 6a08                     push 8
2bfa4311 e89ae4ffff               call 0x2bfa27b0
2bfa4316 83c404                   add esp, 4
2bfa4319 8d44240c                 lea eax, [esp + 0xc]
2bfa431d 8d4c2408                 lea ecx, [esp + 8]
2bfa4321 8b542408                 mov edx, dword ptr [esp + 8]
2bfa4325 50                       push eax
2bfa4326 51                       push ecx
2bfa4327 8d0497                   lea eax, [edi + edx*4]
2bfa432a 50                       push eax
2bfa432b 57                       push edi
2bfa432c 56                       push esi
2bfa432d e81e000000               call 0x2bfa4350
2bfa4332 8b44241c                 mov eax, dword ptr [esp + 0x1c]
2bfa4336 83c414                   add esp, 0x14
2bfa4339 48                       dec eax
2bfa433a 893dfc08fb2b             mov dword ptr [0x2bfb08fc], edi
2bfa4340 5f                       pop edi
2bfa4341 a3f808fb2b               mov dword ptr [0x2bfb08f8], eax
2bfa4346 5e                       pop esi
2bfa4347 83c408                   add esp, 8
2bfa434a c3                       ret 

; FUNCTION 2bfa4fc0
2bfa4fc0 64a100000000             mov eax, dword ptr fs:[0]
2bfa4fc6 55                       push ebp
2bfa4fc7 8bec                     mov ebp, esp
2bfa4fc9 6aff                     push -1
2bfa4fcb 6800defa2b               push 0x2bfade00
2bfa4fd0 68ac4cfa2b               push 0x2bfa4cac
2bfa4fd5 50                       push eax
2bfa4fd6 64892500000000           mov dword ptr fs:[0], esp
2bfa4fdd 83ec08                   sub esp, 8
2bfa4fe0 53                       push ebx
2bfa4fe1 56                       push esi
2bfa4fe2 57                       push edi
2bfa4fe3 8965e8                   mov dword ptr [ebp - 0x18], esp
2bfa4fe6 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfa4fed e80eeeffff               call 0x2bfa3e00
2bfa4ff2 83786000                 cmp dword ptr [eax + 0x60], 0
2bfa4ff6 7431                     je 0x2bfa5029
2bfa4ff8 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfa4fff e8fcedffff               call 0x2bfa3e00
2bfa5004 ff5060                   call dword ptr [eax + 0x60]
2bfa5007 eb19                     jmp 0x2bfa5022

; FUNCTION 2bfa501f
2bfa501f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfa5022 c745fc00000000           mov dword ptr [ebp - 4], 0
2bfa5029 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa5030 680f50fa2b               push 0x2bfa500f
2bfa5035 e986040000               jmp 0x2bfa54c0

; FUNCTION 2bfa5097
2bfa5097 8b65e8                   mov esp, dword ptr [ebp - 0x18]
2bfa509a c745fc00000000           mov dword ptr [ebp - 4], 0
2bfa50a1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa50a8 688750fa2b               push 0x2bfa5087
2bfa50ad e90effffff               jmp 0x2bfa4fc0

; FUNCTION 2bfa54c0
2bfa54c0 6a0a                     push 0xa
2bfa54c2 e859f2ffff               call 0x2bfa4720
2bfa54c7 83c404                   add esp, 4
2bfa54ca 6a16                     push 0x16
2bfa54cc e87f020000               call 0x2bfa5750
2bfa54d1 83c404                   add esp, 4
2bfa54d4 6a03                     push 3
2bfa54d6 e875d7ffff               call 0x2bfa2c50

; FUNCTION 2bfa5750
2bfa5750 83ec0c                   sub esp, 0xc
2bfa5753 53                       push ebx
2bfa5754 56                       push esi
2bfa5755 57                       push edi
2bfa5756 33db                     xor ebx, ebx
2bfa5758 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
2bfa575c 55                       push ebp
2bfa575d 8d47fe                   lea eax, [edi - 2]
2bfa5760 83f814                   cmp eax, 0x14
2bfa5763 770f                     ja 0x2bfa5774
2bfa5765 33c9                     xor ecx, ecx
2bfa5767 8a881859fa2b             mov cl, byte ptr [eax + 0x2bfa5918]
2bfa576d ff248df858fa2b           jmp dword ptr [ecx*4 + 0x2bfa58f8]
2bfa5774 b8ffffffff               mov eax, 0xffffffff
2bfa5779 5d                       pop ebp
2bfa577a 5f                       pop edi
2bfa577b 5e                       pop esi
2bfa577c 5b                       pop ebx
2bfa577d 83c40c                   add esp, 0xc
2bfa5780 c3                       ret 
2bfa5781 c74424107c19fb2b         mov dword ptr [esp + 0x10], 0x2bfb197c
2bfa5789 8b357c19fb2b             mov esi, dword ptr [0x2bfb197c]
2bfa578f eb4e                     jmp 0x2bfa57df
2bfa5791 e86ae6ffff               call 0x2bfa3e00
2bfa5796 8be8                     mov ebp, eax
2bfa5798 8b4050                   mov eax, dword ptr [eax + 0x50]
2bfa579b 50                       push eax
2bfa579c 57                       push edi
2bfa579d e88e010000               call 0x2bfa5930
2bfa57a2 8b7008                   mov esi, dword ptr [eax + 8]
2bfa57a5 83c408                   add esp, 8
2bfa57a8 83c008                   add eax, 8
2bfa57ab 89442410                 mov dword ptr [esp + 0x10], eax
2bfa57af eb37                     jmp 0x2bfa57e8
2bfa57b1 c74424108819fb2b         mov dword ptr [esp + 0x10], 0x2bfb1988
2bfa57b9 8b358819fb2b             mov esi, dword ptr [0x2bfb1988]
2bfa57bf eb1e                     jmp 0x2bfa57df
2bfa57c1 c74424108019fb2b         mov dword ptr [esp + 0x10], 0x2bfb1980
2bfa57c9 8b358019fb2b             mov esi, dword ptr [0x2bfb1980]
2bfa57cf eb0e                     jmp 0x2bfa57df
2bfa57d1 c74424108419fb2b         mov dword ptr [esp + 0x10], 0x2bfb1984
2bfa57d9 8b358419fb2b             mov esi, dword ptr [0x2bfb1984]
2bfa57df bb01000000               mov ebx, 1
2bfa57e4 8b6c2414                 mov ebp, dword ptr [esp + 0x14]
2bfa57e8 85db                     test ebx, ebx
2bfa57ea 740a                     je 0x2bfa57f6
2bfa57ec 6a01                     push 1
2bfa57ee e8bdf1ffff               call 0x2bfa49b0
2bfa57f3 83c404                   add esp, 4
2bfa57f6 83fe01                   cmp esi, 1
2bfa57f9 7518                     jne 0x2bfa5813
2bfa57fb 85db                     test ebx, ebx
2bfa57fd 740a                     je 0x2bfa5809
2bfa57ff 6a01                     push 1
2bfa5801 e81af2ffff               call 0x2bfa4a20
2bfa5806 83c404                   add esp, 4
2bfa5809 33c0                     xor eax, eax
2bfa580b 5d                       pop ebp
2bfa580c 5f                       pop edi
2bfa580d 5e                       pop esi
2bfa580e 5b                       pop ebx
2bfa580f 83c40c                   add esp, 0xc
2bfa5812 c3                       ret 
2bfa5813 85f6                     test esi, esi
2bfa5815 7518                     jne 0x2bfa582f
2bfa5817 85db                     test ebx, ebx
2bfa5819 740a                     je 0x2bfa5825
2bfa581b 6a01                     push 1
2bfa581d e8fef1ffff               call 0x2bfa4a20
2bfa5822 83c404                   add esp, 4
2bfa5825 6a03                     push 3
2bfa5827 e824d4ffff               call 0x2bfa2c50
2bfa582f 83ff08                   cmp edi, 8
2bfa5832 740a                     je 0x2bfa583e
2bfa5834 83ff0b                   cmp edi, 0xb
2bfa5837 7405                     je 0x2bfa583e
2bfa5839 83ff04                   cmp edi, 4
2bfa583c 7521                     jne 0x2bfa585f
2bfa583e 8b4554                   mov eax, dword ptr [ebp + 0x54]
2bfa5841 83ff08                   cmp edi, 8
2bfa5844 c7455400000000           mov dword ptr [ebp + 0x54], 0
2bfa584b 89442414                 mov dword ptr [esp + 0x14], eax
2bfa584f 754b                     jne 0x2bfa589c
2bfa5851 8b4558                   mov eax, dword ptr [ebp + 0x58]
2bfa5854 c745588c000000           mov dword ptr [ebp + 0x58], 0x8c
2bfa585b 89442418                 mov dword ptr [esp + 0x18], eax
2bfa585f 83ff08                   cmp edi, 8
2bfa5862 7538                     jne 0x2bfa589c
2bfa5864 8b0d7013fb2b             mov ecx, dword ptr [0x2bfb1370]
2bfa586a a17413fb2b               mov eax, dword ptr [0x2bfb1374]
2bfa586f 03c1                     add eax, ecx
2bfa5871 3bc1                     cmp eax, ecx
2bfa5873 7e31                     jle 0x2bfa58a6
2bfa5875 8d0449                   lea eax, [ecx + ecx*2]
2bfa5878 c1e002                   shl eax, 2
2bfa587b 8b5550                   mov edx, dword ptr [ebp + 0x50]
2bfa587e 83c00c                   add eax, 0xc
2bfa5881 41                       inc ecx
2bfa5882 c74402fc00000000         mov dword ptr [edx + eax - 4], 0
2bfa588a 8b157413fb2b             mov edx, dword ptr [0x2bfb1374]
2bfa5890 03157013fb2b             add edx, dword ptr [0x2bfb1370]
2bfa5896 3bd1                     cmp edx, ecx
2bfa5898 7fe1                     jg 0x2bfa587b
2bfa589a eb0a                     jmp 0x2bfa58a6
2bfa589c 8b442410                 mov eax, dword ptr [esp + 0x10]
2bfa58a0 c70000000000             mov dword ptr [eax], 0
2bfa58a6 85db                     test ebx, ebx
2bfa58a8 740a                     je 0x2bfa58b4
2bfa58aa 6a01                     push 1
2bfa58ac e86ff1ffff               call 0x2bfa4a20
2bfa58b1 83c404                   add esp, 4
2bfa58b4 83ff08                   cmp edi, 8
2bfa58b7 750d                     jne 0x2bfa58c6
2bfa58b9 8b4558                   mov eax, dword ptr [ebp + 0x58]
2bfa58bc 50                       push eax
2bfa58bd 6a08                     push 8
2bfa58bf ffd6                     call esi
2bfa58c1 83c408                   add esp, 8
2bfa58c4 eb06                     jmp 0x2bfa58cc
2bfa58c6 57                       push edi
2bfa58c7 ffd6                     call esi
2bfa58c9 83c404                   add esp, 4
2bfa58cc 83ff08                   cmp edi, 8
2bfa58cf 740a                     je 0x2bfa58db
2bfa58d1 83ff0b                   cmp edi, 0xb
2bfa58d4 7405                     je 0x2bfa58db
2bfa58d6 83ff04                   cmp edi, 4
2bfa58d9 7513                     jne 0x2bfa58ee
2bfa58db 8b442414                 mov eax, dword ptr [esp + 0x14]
2bfa58df 83ff08                   cmp edi, 8
2bfa58e2 894554                   mov dword ptr [ebp + 0x54], eax
2bfa58e5 7507                     jne 0x2bfa58ee
2bfa58e7 8b442418                 mov eax, dword ptr [esp + 0x18]
2bfa58eb 894558                   mov dword ptr [ebp + 0x58], eax
2bfa58ee 33c0                     xor eax, eax
2bfa58f0 5d                       pop ebp
2bfa58f1 5f                       pop edi
2bfa58f2 5e                       pop esi
2bfa58f3 5b                       pop ebx
2bfa58f4 83c40c                   add esp, 0xc
2bfa58f7 c3                       ret 

; FUNCTION 2bfa64dc
2bfa64dc ff255854fb2b             jmp dword ptr [0x2bfb5458]

; FUNCTION 2bfa64e2
2bfa64e2 ff25a456fb2b             jmp dword ptr [0x2bfb56a4]

; FUNCTION 2bfa64e8
2bfa64e8 ff25a056fb2b             jmp dword ptr [0x2bfb56a0]

; FUNCTION 2bfa64ee
2bfa64ee ff259c56fb2b             jmp dword ptr [0x2bfb569c]

; FUNCTION 2bfa6ae0
2bfa6ae0 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfa6ae3 85c0                     test eax, eax
2bfa6ae5 750d                     jne 0x2bfa6af4
2bfa6ae7 6af0                     push -0x10
2bfa6ae9 ff711c                   push dword ptr [ecx + 0x1c]
2bfa6aec ff157456fb2b             call dword ptr [0x2bfb5674]
2bfa6af2 eb07                     jmp 0x2bfa6afb
2bfa6af4 8b10                     mov edx, dword ptr [eax]
2bfa6af6 8bc8                     mov ecx, eax
2bfa6af8 ff6274                   jmp dword ptr [edx + 0x74]
2bfa6afb c3                       ret 

; FUNCTION 2bfa6afc
2bfa6afc 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfa6aff 85c0                     test eax, eax
2bfa6b01 750d                     jne 0x2bfa6b10
2bfa6b03 6aec                     push -0x14
2bfa6b05 ff711c                   push dword ptr [ecx + 0x1c]
2bfa6b08 ff157456fb2b             call dword ptr [0x2bfb5674]
2bfa6b0e eb07                     jmp 0x2bfa6b17
2bfa6b10 8b10                     mov edx, dword ptr [eax]
2bfa6b12 8bc8                     mov ecx, eax
2bfa6b14 ff6278                   jmp dword ptr [edx + 0x78]
2bfa6b17 c3                       ret 

; FUNCTION 2bfa6b6c
2bfa6b6c 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfa6b6f 85c0                     test eax, eax
2bfa6b71 750b                     jne 0x2bfa6b7e
2bfa6b73 ff711c                   push dword ptr [ecx + 0x1c]
2bfa6b76 ff155c56fb2b             call dword ptr [0x2bfb565c]
2bfa6b7c eb0a                     jmp 0x2bfa6b88
2bfa6b7e 8b10                     mov edx, dword ptr [eax]
2bfa6b80 8bc8                     mov ecx, eax
2bfa6b82 ffa2a8000000             jmp dword ptr [edx + 0xa8]
2bfa6b88 c3                       ret 

; FUNCTION 2bfa6bac
2bfa6bac 8b4138                   mov eax, dword ptr [ecx + 0x38]
2bfa6baf 85c0                     test eax, eax
2bfa6bb1 7511                     jne 0x2bfa6bc4
2bfa6bb3 ff711c                   push dword ptr [ecx + 0x1c]
2bfa6bb6 ff155856fb2b             call dword ptr [0x2bfb5658]
2bfa6bbc 50                       push eax
2bfa6bbd e816050000               call 0x2bfa70d8
2bfa6bc2 eb0a                     jmp 0x2bfa6bce
2bfa6bc4 8b10                     mov edx, dword ptr [eax]
2bfa6bc6 8bc8                     mov ecx, eax
2bfa6bc8 ffa2b0000000             jmp dword ptr [edx + 0xb0]
2bfa6bce c3                       ret 

; FUNCTION 2bfa6c69
2bfa6c69 e900000000               jmp 0x2bfa6c6e

; FUNCTION 2bfa6c6e
2bfa6c6e 680804fb2b               push 0x2bfb0408
2bfa6c73 ff155056fb2b             call dword ptr [0x2bfb5650]
2bfa6c79 a37036fb2b               mov dword ptr [0x2bfb3670], eax
2bfa6c7e c3                       ret 

; FUNCTION 2bfa7a5a
2bfa7a5a 83791c00                 cmp dword ptr [ecx + 0x1c], 0
2bfa7a5e 8b01                     mov eax, dword ptr [ecx]
2bfa7a60 7405                     je 0x2bfa7a67
2bfa7a62 ff505c                   call dword ptr [eax + 0x5c]
2bfa7a65 eb06                     jmp 0x2bfa7a6d
2bfa7a67 ffa0a8000000             jmp dword ptr [eax + 0xa8]
2bfa7a6d c3                       ret 

; FUNCTION 2bfa802d
2bfa802d b8e982fa2b               mov eax, 0x2bfa82e9
2bfa8032 e809a8ffff               call 0x2bfa2840
2bfa8037 81ec80000000             sub esp, 0x80
2bfa803d c745ec00000000           mov dword ptr [ebp - 0x14], 0
2bfa8044 817d0811010000           cmp dword ptr [ebp + 8], 0x111
2bfa804b 53                       push ebx
2bfa804c 56                       push esi
2bfa804d 57                       push edi
2bfa804e 8bd9                     mov ebx, ecx
2bfa8050 751f                     jne 0x2bfa8071
2bfa8052 ff7510                   push dword ptr [ebp + 0x10]
2bfa8055 8b33                     mov esi, dword ptr [ebx]
2bfa8057 ff750c                   push dword ptr [ebp + 0xc]
2bfa805a ff567c                   call dword ptr [esi + 0x7c]
2bfa805d 85c0                     test eax, eax
2bfa805f 0f8458010000             je 0x2bfa81bd
2bfa8065 c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfa806c e95c060000               jmp 0x2bfa86cd
2bfa8071 837d084e                 cmp dword ptr [ebp + 8], 0x4e
2bfa8075 752d                     jne 0x2bfa80a4
2bfa8077 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa807a 833800                   cmp dword ptr [eax], 0
2bfa807d 0f843a010000             je 0x2bfa81bd
2bfa8083 8d45ec                   lea eax, [ebp - 0x14]
2bfa8086 8bcb                     mov ecx, ebx
2bfa8088 50                       push eax
2bfa8089 8b03                     mov eax, dword ptr [ebx]
2bfa808b ff7510                   push dword ptr [ebp + 0x10]
2bfa808e ff750c                   push dword ptr [ebp + 0xc]
2bfa8091 ff9080000000             call dword ptr [eax + 0x80]
2bfa8097 85c0                     test eax, eax
2bfa8099 0f852e060000             jne 0x2bfa86cd
2bfa809f e919010000               jmp 0x2bfa81bd
2bfa80a4 837d0806                 cmp dword ptr [ebp + 8], 6
2bfa80a8 7512                     jne 0x2bfa80bc
2bfa80aa ff7510                   push dword ptr [ebp + 0x10]
2bfa80ad e826f0ffff               call 0x2bfa70d8
2bfa80b2 50                       push eax
2bfa80b3 ff750c                   push dword ptr [ebp + 0xc]
2bfa80b6 53                       push ebx
2bfa80b7 e895f2ffff               call 0x2bfa7351
2bfa80bc 837d0820                 cmp dword ptr [ebp + 8], 0x20
2bfa80c0 7525                     jne 0x2bfa80e7
2bfa80c2 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa80c5 c1e810                   shr eax, 0x10
2bfa80c8 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bfa80cc 0fb7c8                   movzx ecx, ax
2bfa80cf 51                       push ecx
2bfa80d0 52                       push edx
2bfa80d1 53                       push ebx
2bfa80d2 e8dbf2ffff               call 0x2bfa73b2
2bfa80d7 85c0                     test eax, eax
2bfa80d9 740c                     je 0x2bfa80e7
2bfa80db c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfa80e2 e9e6050000               jmp 0x2bfa86cd
2bfa80e7 8b03                     mov eax, dword ptr [ebx]
2bfa80e9 8bcb                     mov ecx, ebx
2bfa80eb ff5030                   call dword ptr [eax + 0x30]
2bfa80ee 6a06                     push 6
2bfa80f0 8945f0                   mov dword ptr [ebp - 0x10], eax
2bfa80f3 8d7de0                   lea edi, [ebp - 0x20]
2bfa80f6 e836380000               call 0x2bfab931
2bfa80fb 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
2bfa80ff 334508                   xor eax, dword ptr [ebp + 8]
2bfa8102 6a06                     push 6
2bfa8104 25ff010000               and eax, 0x1ff
2bfa8109 6bc00c                   imul eax, eax, 0xc
2bfa810c 8db0701efb2b             lea esi, [eax + 0x2bfb1e70]
2bfa8112 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bfa8113 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bfa8114 a5                       movsd dword ptr es:[edi], dword ptr [esi]
2bfa8115 e830390000               call 0x2bfaba4a
2bfa811a 8b4d08                   mov ecx, dword ptr [ebp + 8]
2bfa811d 8b75e4                   mov esi, dword ptr [ebp - 0x1c]
2bfa8120 394de0                   cmp dword ptr [ebp - 0x20], ecx
2bfa8123 7537                     jne 0x2bfa815c
2bfa8125 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfa8128 3945e8                   cmp dword ptr [ebp - 0x18], eax
2bfa812b 752f                     jne 0x2bfa815c
2bfa812d 85f6                     test esi, esi
2bfa812f 0f8488000000             je 0x2bfa81bd
2bfa8135 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
2bfa813c 0f8378050000             jae 0x2bfa86ba
2bfa8142 8b4614                   mov eax, dword ptr [esi + 0x14]
2bfa8145 8945f0                   mov dword ptr [ebp - 0x10], eax
2bfa8148 8b4610                   mov eax, dword ptr [esi + 0x10]
2bfa814b 48                       dec eax
2bfa814c 83f830                   cmp eax, 0x30
2bfa814f 0f8778050000             ja 0x2bfa86cd
2bfa8155 ff2485e386fa2b           jmp dword ptr [eax*4 + 0x2bfa86e3]
2bfa815c 837df000                 cmp dword ptr [ebp - 0x10], 0
2bfa8160 745b                     je 0x2bfa81bd
2bfa8162 33ff                     xor edi, edi
2bfa8164 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
2bfa816b 7318                     jae 0x2bfa8185
2bfa816d 57                       push edi
2bfa816e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
2bfa8171 57                       push edi
2bfa8172 ff7508                   push dword ptr [ebp + 8]
2bfa8175 ff7104                   push dword ptr [ecx + 4]
2bfa8178 e827feffff               call 0x2bfa7fa4
2bfa817d 8bf0                     mov esi, eax
2bfa817f 85f6                     test esi, esi
2bfa8181 742e                     je 0x2bfa81b1
2bfa8183 ebbd                     jmp 0x2bfa8142
2bfa8185 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfa8188 8b7004                   mov esi, dword ptr [eax + 4]
2bfa818b 57                       push edi
2bfa818c 57                       push edi
2bfa818d 6800c00000               push 0xc000
2bfa8192 56                       push esi
2bfa8193 e80cfeffff               call 0x2bfa7fa4
2bfa8198 8bf0                     mov esi, eax
2bfa819a 85f6                     test esi, esi
2bfa819c 7413                     je 0x2bfa81b1
2bfa819e 8b4e10                   mov ecx, dword ptr [esi + 0x10]
2bfa81a1 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa81a4 3901                     cmp dword ptr [ecx], eax
2bfa81a6 0f840e050000             je 0x2bfa86ba
2bfa81ac 83c618                   add esi, 0x18
2bfa81af ebda                     jmp 0x2bfa818b
2bfa81b1 8b45f0                   mov eax, dword ptr [ebp - 0x10]
2bfa81b4 8b08                     mov ecx, dword ptr [eax]
2bfa81b6 894df0                   mov dword ptr [ebp - 0x10], ecx
2bfa81b9 3bcf                     cmp ecx, edi
2bfa81bb 75a7                     jne 0x2bfa8164
2bfa81bd 33c0                     xor eax, eax
2bfa81bf 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bfa81c2 5f                       pop edi
2bfa81c3 64890d00000000           mov dword ptr fs:[0], ecx
2bfa81ca 5e                       pop esi
2bfa81cb 5b                       pop ebx
2bfa81cc 8be5                     mov esp, ebp
2bfa81ce 5d                       pop ebp
2bfa81cf c21000                   ret 0x10
2bfa81d2 ff750c                   push dword ptr [ebp + 0xc]
2bfa81d5 e857210000               call 0x2bfaa331
2bfa81da 50                       push eax
2bfa81db 8bcb                     mov ecx, ebx
2bfa81dd ff55f0                   call dword ptr [ebp - 0x10]
2bfa81e0 e9e5040000               jmp 0x2bfa86ca
2bfa81e5 ff750c                   push dword ptr [ebp + 0xc]
2bfa81e8 8bcb                     mov ecx, ebx
2bfa81ea ff55f0                   call dword ptr [ebp - 0x10]
2bfa81ed e9d8040000               jmp 0x2bfa86ca
2bfa81f2 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa81f5 c1e810                   shr eax, 0x10
2bfa81f8 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bfa81fc 0fb7c8                   movzx ecx, ax
2bfa81ff 51                       push ecx
2bfa8200 52                       push edx
2bfa8201 ff750c                   push dword ptr [ebp + 0xc]
2bfa8204 e8cfeeffff               call 0x2bfa70d8
2bfa8209 50                       push eax
2bfa820a 8bcb                     mov ecx, ebx
2bfa820c ff55f0                   call dword ptr [ebp - 0x10]
2bfa820f e9b6040000               jmp 0x2bfa86ca
2bfa8214 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bfa8217 8d4dcc                   lea ecx, [ebp - 0x34]
2bfa821a 33ff                     xor edi, edi
2bfa821c e80a200000               call 0x2bfaa22b
2bfa8221 8d4d90                   lea ecx, [ebp - 0x70]
2bfa8224 897dfc                   mov dword ptr [ebp - 4], edi
2bfa8227 8b4604                   mov eax, dword ptr [esi + 4]
2bfa822a 8945d0                   mov dword ptr [ebp - 0x30], eax
2bfa822d e84debffff               call 0x2bfa6d7f
2bfa8232 c645fc01                 mov byte ptr [ebp - 4], 1
2bfa8236 8b06                     mov eax, dword ptr [esi]
2bfa8238 50                       push eax
2bfa8239 8945ac                   mov dword ptr [ebp - 0x54], eax
2bfa823c 8b7608                   mov esi, dword ptr [esi + 8]
2bfa823f e8beeeffff               call 0x2bfa7102
2bfa8244 85c0                     test eax, eax
2bfa8246 7523                     jne 0x2bfa826b
2bfa8248 8b4b34                   mov ecx, dword ptr [ebx + 0x34]
2bfa824b 85c9                     test ecx, ecx
2bfa824d 7419                     je 0x2bfa8268
2bfa824f 8d45e8                   lea eax, [ebp - 0x18]
2bfa8252 83c120                   add ecx, 0x20
2bfa8255 50                       push eax
2bfa8256 ff75ac                   push dword ptr [ebp - 0x54]
2bfa8259 e84ae5ffff               call 0x2bfa67a8
2bfa825e 85c0                     test eax, eax
2bfa8260 7406                     je 0x2bfa8268
2bfa8262 8b45e8                   mov eax, dword ptr [ebp - 0x18]
2bfa8265 8945c8                   mov dword ptr [ebp - 0x38], eax
2bfa8268 8d4590                   lea eax, [ebp - 0x70]
2bfa826b 56                       push esi
2bfa826c 8d4dcc                   lea ecx, [ebp - 0x34]
2bfa826f 50                       push eax
2bfa8270 51                       push ecx
2bfa8271 8bcb                     mov ecx, ebx
2bfa8273 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8276 33c9                     xor ecx, ecx
2bfa8278 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfa827b 894dd0                   mov dword ptr [ebp - 0x30], ecx
2bfa827e 894dac                   mov dword ptr [ebp - 0x54], ecx
2bfa8281 884dfc                   mov byte ptr [ebp - 4], cl
2bfa8284 e811000000               call 0x2bfa829a
2bfa8289 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa8290 e80d000000               call 0x2bfa82a2
2bfa8295 e933040000               jmp 0x2bfa86cd
2bfa82aa 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bfa82ad 8d4ddc                   lea ecx, [ebp - 0x24]
2bfa82b0 e8761f0000               call 0x2bfaa22b
2bfa82b5 8d55dc                   lea edx, [ebp - 0x24]
2bfa82b8 8bcb                     mov ecx, ebx
2bfa82ba c745fc02000000           mov dword ptr [ebp - 4], 2
2bfa82c1 8b4604                   mov eax, dword ptr [esi + 4]
2bfa82c4 8945e0                   mov dword ptr [ebp - 0x20], eax
2bfa82c7 ff7608                   push dword ptr [esi + 8]
2bfa82ca 52                       push edx
2bfa82cb ff55f0                   call dword ptr [ebp - 0x10]
2bfa82ce c745e000000000           mov dword ptr [ebp - 0x20], 0
2bfa82d5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfa82dc 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfa82df e80f000000               call 0x2bfa82f3
2bfa82e4 e9e4030000               jmp 0x2bfa86cd
2bfa82fb 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa82fe c1e810                   shr eax, 0x10
2bfa8301 0fb7c8                   movzx ecx, ax
2bfa8304 51                       push ecx
2bfa8305 ff7510                   push dword ptr [ebp + 0x10]
2bfa8308 e8cbedffff               call 0x2bfa70d8
2bfa830d 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
2bfa8311 50                       push eax
2bfa8312 51                       push ecx
2bfa8313 8bcb                     mov ecx, ebx
2bfa8315 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8318 e9ad030000               jmp 0x2bfa86ca
2bfa831d 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa8320 c1e810                   shr eax, 0x10
2bfa8323 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bfa8327 0fb7c8                   movzx ecx, ax
2bfa832a 51                       push ecx
2bfa832b 52                       push edx
2bfa832c 8bcb                     mov ecx, ebx
2bfa832e ff55f0                   call dword ptr [ebp - 0x10]
2bfa8331 e994030000               jmp 0x2bfa86ca
2bfa8336 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa8339 c1e810                   shr eax, 0x10
2bfa833c 0fbf5510                 movsx edx, word ptr [ebp + 0x10]
2bfa8340 0fb7c8                   movzx ecx, ax
2bfa8343 51                       push ecx
2bfa8344 52                       push edx
2bfa8345 ff750c                   push dword ptr [ebp + 0xc]
2bfa8348 e88bedffff               call 0x2bfa70d8
2bfa834d 50                       push eax
2bfa834e 8bcb                     mov ecx, ebx
2bfa8350 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8353 e972030000               jmp 0x2bfa86ca
2bfa8358 ff7510                   push dword ptr [ebp + 0x10]
2bfa835b 8bcb                     mov ecx, ebx
2bfa835d ff55f0                   call dword ptr [ebp - 0x10]
2bfa8360 e965030000               jmp 0x2bfa86ca
2bfa8365 ff7510                   push dword ptr [ebp + 0x10]
2bfa8368 ff750c                   push dword ptr [ebp + 0xc]
2bfa836b 8bcb                     mov ecx, ebx
2bfa836d ff55f0                   call dword ptr [ebp - 0x10]
2bfa8370 e955030000               jmp 0x2bfa86ca
2bfa8375 ff7510                   push dword ptr [ebp + 0x10]
2bfa8378 e8341c0000               call 0x2bfa9fb1
2bfa837d 50                       push eax
2bfa837e 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa8381 c1e810                   shr eax, 0x10
2bfa8384 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bfa8388 0fb7c8                   movzx ecx, ax
2bfa838b 51                       push ecx
2bfa838c 52                       push edx
2bfa838d 8bcb                     mov ecx, ebx
2bfa838f ff55f0                   call dword ptr [ebp - 0x10]
2bfa8392 e933030000               jmp 0x2bfa86ca
2bfa8397 8bcb                     mov ecx, ebx
2bfa8399 ff55f0                   call dword ptr [ebp - 0x10]
2bfa839c e92c030000               jmp 0x2bfa86cd
2bfa83a1 ff750c                   push dword ptr [ebp + 0xc]
2bfa83a4 8bcb                     mov ecx, ebx
2bfa83a6 ff55f0                   call dword ptr [ebp - 0x10]
2bfa83a9 e91f030000               jmp 0x2bfa86cd
2bfa83ae ff7510                   push dword ptr [ebp + 0x10]
2bfa83b1 ff750c                   push dword ptr [ebp + 0xc]
2bfa83b4 8bcb                     mov ecx, ebx
2bfa83b6 ff55f0                   call dword ptr [ebp - 0x10]
2bfa83b9 e90f030000               jmp 0x2bfa86cd
2bfa83be 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa83c1 c1e810                   shr eax, 0x10
2bfa83c4 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfa83c8 0fb7c8                   movzx ecx, ax
2bfa83cb 51                       push ecx
2bfa83cc 52                       push edx
2bfa83cd 8bcb                     mov ecx, ebx
2bfa83cf ff55f0                   call dword ptr [ebp - 0x10]
2bfa83d2 e9f6020000               jmp 0x2bfa86cd
2bfa83d7 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa83da c1e810                   shr eax, 0x10
2bfa83dd 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfa83e1 0fb7c8                   movzx ecx, ax
2bfa83e4 51                       push ecx
2bfa83e5 52                       push edx
2bfa83e6 ff750c                   push dword ptr [ebp + 0xc]
2bfa83e9 8bcb                     mov ecx, ebx
2bfa83eb ff55f0                   call dword ptr [ebp - 0x10]
2bfa83ee e9da020000               jmp 0x2bfa86cd
2bfa83f3 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa83f6 c1e810                   shr eax, 0x10
2bfa83f9 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfa83fd 0fb7c8                   movzx ecx, ax
2bfa8400 51                       push ecx
2bfa8401 52                       push edx
2bfa8402 ff750c                   push dword ptr [ebp + 0xc]
2bfa8405 8bcb                     mov ecx, ebx
2bfa8407 ff55f0                   call dword ptr [ebp - 0x10]
2bfa840a e9be020000               jmp 0x2bfa86cd
2bfa840f ff7510                   push dword ptr [ebp + 0x10]
2bfa8412 ff750c                   push dword ptr [ebp + 0xc]
2bfa8415 8bcb                     mov ecx, ebx
2bfa8417 ff55f0                   call dword ptr [ebp - 0x10]
2bfa841a e9ae020000               jmp 0x2bfa86cd
2bfa841f ff750c                   push dword ptr [ebp + 0xc]
2bfa8422 8b7510                   mov esi, dword ptr [ebp + 0x10]
2bfa8425 e8aeecffff               call 0x2bfa70d8
2bfa842a 50                       push eax
2bfa842b 56                       push esi
2bfa842c e8a7ecffff               call 0x2bfa70d8
2bfa8431 50                       push eax
2bfa8432 8b431c                   mov eax, dword ptr [ebx + 0x1c]
2bfa8435 2bc6                     sub eax, esi
2bfa8437 8bcb                     mov ecx, ebx
2bfa8439 83f801                   cmp eax, 1
2bfa843c 1bc0                     sbb eax, eax
2bfa843e f7d8                     neg eax
2bfa8440 50                       push eax
2bfa8441 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8444 e984020000               jmp 0x2bfa86cd
2bfa8449 ff750c                   push dword ptr [ebp + 0xc]
2bfa844c e8e01e0000               call 0x2bfaa331
2bfa8451 50                       push eax
2bfa8452 8bcb                     mov ecx, ebx
2bfa8454 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8457 e971020000               jmp 0x2bfa86cd
2bfa845c ff750c                   push dword ptr [ebp + 0xc]
2bfa845f e84d1b0000               call 0x2bfa9fb1
2bfa8464 50                       push eax
2bfa8465 8bcb                     mov ecx, ebx
2bfa8467 ff55f0                   call dword ptr [ebp - 0x10]
2bfa846a e95e020000               jmp 0x2bfa86cd
2bfa846f 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa8472 c1e810                   shr eax, 0x10
2bfa8475 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfa8479 0fb7c8                   movzx ecx, ax
2bfa847c 51                       push ecx
2bfa847d 52                       push edx
2bfa847e ff750c                   push dword ptr [ebp + 0xc]
2bfa8481 e82b1b0000               call 0x2bfa9fb1
2bfa8486 50                       push eax
2bfa8487 8bcb                     mov ecx, ebx
2bfa8489 ff55f0                   call dword ptr [ebp - 0x10]
2bfa848c e93c020000               jmp 0x2bfa86cd
2bfa8491 ff750c                   push dword ptr [ebp + 0xc]
2bfa8494 e83fecffff               call 0x2bfa70d8
2bfa8499 50                       push eax
2bfa849a 8bcb                     mov ecx, ebx
2bfa849c ff55f0                   call dword ptr [ebp - 0x10]
2bfa849f e929020000               jmp 0x2bfa86cd
2bfa84a4 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa84a7 c1e810                   shr eax, 0x10
2bfa84aa 0fb75510                 movzx edx, word ptr [ebp + 0x10]
2bfa84ae 0fb7c8                   movzx ecx, ax
2bfa84b1 51                       push ecx
2bfa84b2 52                       push edx
2bfa84b3 ff750c                   push dword ptr [ebp + 0xc]
2bfa84b6 e81decffff               call 0x2bfa70d8
2bfa84bb 50                       push eax
2bfa84bc 8bcb                     mov ecx, ebx
2bfa84be ff55f0                   call dword ptr [ebp - 0x10]
2bfa84c1 e907020000               jmp 0x2bfa86cd
2bfa84c6 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa84c9 0fbfc8                   movsx ecx, ax
2bfa84cc c1e810                   shr eax, 0x10
2bfa84cf 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bfa84d2 0fbfc8                   movsx ecx, ax
2bfa84d5 51                       push ecx
2bfa84d6 ff75e4                   push dword ptr [ebp - 0x1c]
2bfa84d9 ff750c                   push dword ptr [ebp + 0xc]
2bfa84dc e8f7ebffff               call 0x2bfa70d8
2bfa84e1 50                       push eax
2bfa84e2 8bcb                     mov ecx, ebx
2bfa84e4 ff55f0                   call dword ptr [ebp - 0x10]
2bfa84e7 e9e1010000               jmp 0x2bfa86cd
2bfa84ec ff7510                   push dword ptr [ebp + 0x10]
2bfa84ef ff750c                   push dword ptr [ebp + 0xc]
2bfa84f2 e8e1ebffff               call 0x2bfa70d8
2bfa84f7 50                       push eax
2bfa84f8 8bcb                     mov ecx, ebx
2bfa84fa ff55f0                   call dword ptr [ebp - 0x10]
2bfa84fd e9cb010000               jmp 0x2bfa86cd
2bfa8502 ff7510                   push dword ptr [ebp + 0x10]
2bfa8505 e8ceebffff               call 0x2bfa70d8
2bfa850a 50                       push eax
2bfa850b 8bcb                     mov ecx, ebx
2bfa850d ff750c                   push dword ptr [ebp + 0xc]
2bfa8510 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8513 e9b5010000               jmp 0x2bfa86cd
2bfa8518 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa851b c1e810                   shr eax, 0x10
2bfa851e 0fb7c8                   movzx ecx, ax
2bfa8521 51                       push ecx
2bfa8522 ff7510                   push dword ptr [ebp + 0x10]
2bfa8525 e8aeebffff               call 0x2bfa70d8
2bfa852a 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
2bfa852e 50                       push eax
2bfa852f 51                       push ecx
2bfa8530 8bcb                     mov ecx, ebx
2bfa8532 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8535 e993010000               jmp 0x2bfa86cd
2bfa853a 0fbf450c                 movsx eax, word ptr [ebp + 0xc]
2bfa853e 8945e8                   mov dword ptr [ebp - 0x18], eax
2bfa8541 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa8544 c1e810                   shr eax, 0x10
2bfa8547 813d6837fb2b33030000     cmp dword ptr [0x2bfb3768], 0x333
2bfa8551 0fbff8                   movsx edi, ax
2bfa8554 7276                     jb 0x2bfa85cc
2bfa8556 837de805                 cmp dword ptr [ebp - 0x18], 5
2bfa855a 7406                     je 0x2bfa8562
2bfa855c 837de804                 cmp dword ptr [ebp - 0x18], 4
2bfa8560 756a                     jne 0x2bfa85cc
2bfa8562 c745c802000000           mov dword ptr [ebp - 0x38], 2
2bfa8569 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa856c 8945d8                   mov dword ptr [ebp - 0x28], eax
2bfa856f 85c0                     test eax, eax
2bfa8571 7518                     jne 0x2bfa858b
2bfa8573 8b431c                   mov eax, dword ptr [ebx + 0x1c]
2bfa8576 8945d8                   mov dword ptr [ebp - 0x28], eax
2bfa8579 8b4508                   mov eax, dword ptr [ebp + 8]
2bfa857c 2d15010000               sub eax, 0x115
2bfa8581 83f801                   cmp eax, 1
2bfa8584 1bc0                     sbb eax, eax
2bfa8586 f7d8                     neg eax
2bfa8588 8945c8                   mov dword ptr [ebp - 0x38], eax
2bfa858b 837dc802                 cmp dword ptr [ebp - 0x38], 2
2bfa858f 7511                     jne 0x2bfa85a2
2bfa8591 6880d8fa2b               push 0x2bfad880
2bfa8596 ff75d8                   push dword ptr [ebp - 0x28]
2bfa8599 e80c1b0000               call 0x2bfaa0aa
2bfa859e 85c0                     test eax, eax
2bfa85a0 742a                     je 0x2bfa85cc
2bfa85a2 c78574ffffff1c000000     mov dword ptr [ebp - 0x8c], 0x1c
2bfa85ac c78578ffffff10000000     mov dword ptr [ebp - 0x88], 0x10
2bfa85b6 8d8574ffffff             lea eax, [ebp - 0x8c]
2bfa85bc 50                       push eax
2bfa85bd ff75c8                   push dword ptr [ebp - 0x38]
2bfa85c0 ff75d8                   push dword ptr [ebp - 0x28]
2bfa85c3 ff15f455fb2b             call dword ptr [0x2bfb55f4]
2bfa85c9 8b7d8c                   mov edi, dword ptr [ebp - 0x74]
2bfa85cc 837e101d                 cmp dword ptr [esi + 0x10], 0x1d
2bfa85d0 7517                     jne 0x2bfa85e9
2bfa85d2 ff7510                   push dword ptr [ebp + 0x10]
2bfa85d5 e8feeaffff               call 0x2bfa70d8
2bfa85da 50                       push eax
2bfa85db 8bcb                     mov ecx, ebx
2bfa85dd 57                       push edi
2bfa85de ff75e8                   push dword ptr [ebp - 0x18]
2bfa85e1 ff55f0                   call dword ptr [ebp - 0x10]
2bfa85e4 e9e4000000               jmp 0x2bfa86cd
2bfa85e9 57                       push edi
2bfa85ea 8bcb                     mov ecx, ebx
2bfa85ec ff75e8                   push dword ptr [ebp - 0x18]
2bfa85ef ff55f0                   call dword ptr [ebp - 0x10]
2bfa85f2 e9d6000000               jmp 0x2bfa86cd
2bfa85f7 ff7510                   push dword ptr [ebp + 0x10]
2bfa85fa 8bcb                     mov ecx, ebx
2bfa85fc ff55f0                   call dword ptr [ebp - 0x10]
2bfa85ff e9c9000000               jmp 0x2bfa86cd
2bfa8604 ff7510                   push dword ptr [ebp + 0x10]
2bfa8607 ff750c                   push dword ptr [ebp + 0xc]
2bfa860a 8bcb                     mov ecx, ebx
2bfa860c ff55f0                   call dword ptr [ebp - 0x10]
2bfa860f c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfa8616 e9b2000000               jmp 0x2bfa86cd
2bfa861b ff7510                   push dword ptr [ebp + 0x10]
2bfa861e ff750c                   push dword ptr [ebp + 0xc]
2bfa8621 8bcb                     mov ecx, ebx
2bfa8623 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8626 e99f000000               jmp 0x2bfa86ca
2bfa862b 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa862e 0fbfc8                   movsx ecx, ax
2bfa8631 c1e810                   shr eax, 0x10
2bfa8634 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bfa8637 0fbfc8                   movsx ecx, ax
2bfa863a 51                       push ecx
2bfa863b 8bcb                     mov ecx, ebx
2bfa863d ff75e4                   push dword ptr [ebp - 0x1c]
2bfa8640 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8643 e982000000               jmp 0x2bfa86ca
2bfa8648 8bcb                     mov ecx, ebx
2bfa864a ff55f0                   call dword ptr [ebp - 0x10]
2bfa864d eb7b                     jmp 0x2bfa86ca
2bfa864f ff7510                   push dword ptr [ebp + 0x10]
2bfa8652 8bcb                     mov ecx, ebx
2bfa8654 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8657 eb74                     jmp 0x2bfa86cd
2bfa8659 ff7510                   push dword ptr [ebp + 0x10]
2bfa865c ff750c                   push dword ptr [ebp + 0xc]
2bfa865f 8bcb                     mov ecx, ebx
2bfa8661 ff55f0                   call dword ptr [ebp - 0x10]
2bfa8664 eb67                     jmp 0x2bfa86cd
2bfa8666 ff7510                   push dword ptr [ebp + 0x10]
2bfa8669 8bcb                     mov ecx, ebx
2bfa866b ff55f0                   call dword ptr [ebp - 0x10]
2bfa866e eb5a                     jmp 0x2bfa86ca
2bfa8670 ff7510                   push dword ptr [ebp + 0x10]
2bfa8673 ff750c                   push dword ptr [ebp + 0xc]
2bfa8676 8bcb                     mov ecx, ebx
2bfa8678 ff55f0                   call dword ptr [ebp - 0x10]
2bfa867b c745ec01000000           mov dword ptr [ebp - 0x14], 1
2bfa8682 eb49                     jmp 0x2bfa86cd
2bfa8684 ff7510                   push dword ptr [ebp + 0x10]
2bfa8687 8b450c                   mov eax, dword ptr [ebp + 0xc]
2bfa868a c1e810                   shr eax, 0x10
2bfa868d 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
2bfa8691 0fb7c8                   movzx ecx, ax
2bfa8694 51                       push ecx
2bfa8695 52                       push edx
2bfa8696 8bcb                     mov ecx, ebx
2bfa8698 ff55f0                   call dword ptr [ebp - 0x10]
2bfa869b eb30                     jmp 0x2bfa86cd
2bfa869d 8b4510                   mov eax, dword ptr [ebp + 0x10]
2bfa86a0 0fbfc8                   movsx ecx, ax
2bfa86a3 c1e810                   shr eax, 0x10
2bfa86a6 894de4                   mov dword ptr [ebp - 0x1c], ecx
2bfa86a9 0fbfc8                   movsx ecx, ax
2bfa86ac 51                       push ecx
2bfa86ad 8bcb                     mov ecx, ebx
2bfa86af ff75e4                   push dword ptr [ebp - 0x1c]
2bfa86b2 ff750c                   push dword ptr [ebp + 0xc]
2bfa86b5 ff55f0                   call dword ptr [ebp - 0x10]
2bfa86b8 eb13                     jmp 0x2bfa86cd
2bfa86ba 8b4614                   mov eax, dword ptr [esi + 0x14]
2bfa86bd 8bcb                     mov ecx, ebx
2bfa86bf ff7510                   push dword ptr [ebp + 0x10]
2bfa86c2 ff750c                   push dword ptr [ebp + 0xc]
2bfa86c5 8945f0                   mov dword ptr [ebp - 0x10], eax
2bfa86c8 ffd0                     call eax
2bfa86ca 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfa86cd 8b4514                   mov eax, dword ptr [ebp + 0x14]
2bfa86d0 85c0                     test eax, eax
2bfa86d2 7405                     je 0x2bfa86d9
2bfa86d4 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
2bfa86d7 8908                     mov dword ptr [eax], ecx
2bfa86d9 b801000000               mov eax, 1
2bfa86de e9dcfaffff               jmp 0x2bfa81bf

; FUNCTION 2bfaaa1b
2bfaaa1b b887aafa2b               mov eax, 0x2bfaaa87
2bfaaa20 e81b7effff               call 0x2bfa2840
2bfaaa25 56                       push esi
2bfaaa26 b9001afb2b               mov ecx, 0x2bfb1a00
2bfaaa2b 33f6                     xor esi, esi
2bfaaa2d 56                       push esi
2bfaaa2e e8a0beffff               call 0x2bfa68d3
2bfaaa33 b8ffffffff               mov eax, 0xffffffff
2bfaaa38 8975fc                   mov dword ptr [ebp - 4], esi
2bfaaa3b 89350c1afb2b             mov dword ptr [0x2bfb1a0c], esi
2bfaaa41 8935101afb2b             mov dword ptr [0x2bfb1a10], esi
2bfaaa47 c705001afb2b04d5fa2b     mov dword ptr [0x2bfb1a00], 0x2bfad504
2bfaaa51 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfaaa58 5e                       pop esi
2bfaaa59 8945fc                   mov dword ptr [ebp - 4], eax
2bfaaa5c c705001afb2be4d4fa2b     mov dword ptr [0x2bfb1a00], 0x2bfad4e4
2bfaaa66 c705941afb2b23f00000     mov dword ptr [0x2bfb1a94], 0xf023
2bfaaa70 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfaaa73 8be5                     mov esp, ebp
2bfaaa75 64a300000000             mov dword ptr fs:[0], eax
2bfaaa7b 5d                       pop ebp
2bfaaa7c c3                       ret 

; FUNCTION 2bfaaaa9
2bfaaaa9 b8d6aafa2b               mov eax, 0x2bfaaad6
2bfaaaae e88d7dffff               call 0x2bfa2840
2bfaaab3 c705001afb2be4d4fa2b     mov dword ptr [0x2bfb1a00], 0x2bfad4e4
2bfaaabd c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfaaac4 e817000000               call 0x2bfaaae0
2bfaaac9 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfaaacc 8be5                     mov esp, ebp
2bfaaace 64a300000000             mov dword ptr fs:[0], eax
2bfaaad4 5d                       pop ebp
2bfaaad5 c3                       ret 

; FUNCTION 2bfaab0f
2bfaab0f b87babfa2b               mov eax, 0x2bfaab7b
2bfaab14 e8277dffff               call 0x2bfa2840
2bfaab19 56                       push esi
2bfaab1a b9981afb2b               mov ecx, 0x2bfb1a98
2bfaab1f 33f6                     xor esi, esi
2bfaab21 56                       push esi
2bfaab22 e8acbdffff               call 0x2bfa68d3
2bfaab27 b8ffffffff               mov eax, 0xffffffff
2bfaab2c 8975fc                   mov dword ptr [ebp - 4], esi
2bfaab2f 8935a41afb2b             mov dword ptr [0x2bfb1aa4], esi
2bfaab35 8935a81afb2b             mov dword ptr [0x2bfb1aa8], esi
2bfaab3b c705981afb2b04d5fa2b     mov dword ptr [0x2bfb1a98], 0x2bfad504
2bfaab45 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfaab4c 5e                       pop esi
2bfaab4d 8945fc                   mov dword ptr [ebp - 4], eax
2bfaab50 c705981afb2b24d5fa2b     mov dword ptr [0x2bfb1a98], 0x2bfad524
2bfaab5a c7052c1bfb2b21f00000     mov dword ptr [0x2bfb1b2c], 0xf021
2bfaab64 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfaab67 8be5                     mov esp, ebp
2bfaab69 64a300000000             mov dword ptr fs:[0], eax
2bfaab6f 5d                       pop ebp
2bfaab70 c3                       ret 

; FUNCTION 2bfaab9d
2bfaab9d b8caabfa2b               mov eax, 0x2bfaabca
2bfaaba2 e8997cffff               call 0x2bfa2840
2bfaaba7 c705981afb2b24d5fa2b     mov dword ptr [0x2bfb1a98], 0x2bfad524
2bfaabb1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfaabb8 e817000000               call 0x2bfaabd4
2bfaabbd 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfaabc0 8be5                     mov esp, ebp
2bfaabc2 64a300000000             mov dword ptr fs:[0], eax
2bfaabc8 5d                       pop ebp
2bfaabc9 c3                       ret 

; FUNCTION 2bfab6cb
2bfab6cb 53                       push ebx
2bfab6cc 56                       push esi
2bfab6cd 57                       push edi
2bfab6ce 8bf9                     mov edi, ecx
2bfab6d0 ff152c55fb2b             call dword ptr [0x2bfb552c]
2bfab6d6 8bf0                     mov esi, eax
2bfab6d8 833f00                   cmp dword ptr [edi], 0
2bfab6db 7537                     jne 0x2bfab714
2bfab6dd 833d7c1bfb2b00           cmp dword ptr [0x2bfb1b7c], 0
2bfab6e4 7521                     jne 0x2bfab707
2bfab6e6 b9801bfb2b               mov ecx, 0x2bfb1b80
2bfab6eb 85c9                     test ecx, ecx
2bfab6ed 740e                     je 0x2bfab6fd
2bfab6ef 6a01                     push 1
2bfab6f1 e83efcffff               call 0x2bfab334
2bfab6f6 a37c1bfb2b               mov dword ptr [0x2bfb1b7c], eax
2bfab6fb eb0a                     jmp 0x2bfab707
2bfab6fd c7057c1bfb2b00000000     mov dword ptr [0x2bfb1b7c], 0
2bfab707 8b0d7c1bfb2b             mov ecx, dword ptr [0x2bfb1b7c]
2bfab70d e874fcffff               call 0x2bfab386
2bfab712 8907                     mov dword ptr [edi], eax
2bfab714 ff37                     push dword ptr [edi]
2bfab716 8b0d7c1bfb2b             mov ecx, dword ptr [0x2bfb1b7c]
2bfab71c e8c4fdffff               call 0x2bfab4e5
2bfab721 8bd8                     mov ebx, eax
2bfab723 85db                     test ebx, ebx
2bfab725 7514                     jne 0x2bfab73b
2bfab727 ff542410                 call dword ptr [esp + 0x10]
2bfab72b 50                       push eax
2bfab72c 8bd8                     mov ebx, eax
2bfab72e ff37                     push dword ptr [edi]
2bfab730 8b0d7c1bfb2b             mov ecx, dword ptr [0x2bfb1b7c]
2bfab736 e8f0fdffff               call 0x2bfab52b
2bfab73b 56                       push esi
2bfab73c ff153055fb2b             call dword ptr [0x2bfb5530]
2bfab742 8bc3                     mov eax, ebx
2bfab744 5f                       pop edi
2bfab745 5e                       pop esi
2bfab746 5b                       pop ebx
2bfab747 c20400                   ret 4

; FUNCTION 2bfab770
2bfab770 b86fb8fa2b               mov eax, 0x2bfab86f
2bfab775 e8c670ffff               call 0x2bfa2840
2bfab77a 83ec10                   sub esp, 0x10
2bfab77d 53                       push ebx
2bfab77e 56                       push esi
2bfab77f 57                       push edi
2bfab780 8bf1                     mov esi, ecx
2bfab782 8965f0                   mov dword ptr [ebp - 0x10], esp
2bfab785 ff152c55fb2b             call dword ptr [0x2bfb552c]
2bfab78b 833db81bfb2b00           cmp dword ptr [0x2bfb1bb8], 0
2bfab792 8945e8                   mov dword ptr [ebp - 0x18], eax
2bfab795 7538                     jne 0x2bfab7cf
2bfab797 ff152855fb2b             call dword ptr [0x2bfb5528]
2bfab79d a900000080               test eax, 0x80000000
2bfab7a2 7409                     je 0x2bfab7ad
2bfab7a4 3c04                     cmp al, 4
2bfab7a6 b801000000               mov eax, 1
2bfab7ab 7202                     jb 0x2bfab7af
2bfab7ad 33c0                     xor eax, eax
2bfab7af b9401bfb2b               mov ecx, 0x2bfb1b40
2bfab7b4 85c9                     test ecx, ecx
2bfab7b6 740d                     je 0x2bfab7c5
2bfab7b8 50                       push eax
2bfab7b9 e876fbffff               call 0x2bfab334
2bfab7be a3b81bfb2b               mov dword ptr [0x2bfb1bb8], eax
2bfab7c3 eb0a                     jmp 0x2bfab7cf
2bfab7c5 c705b81bfb2b00000000     mov dword ptr [0x2bfb1bb8], 0
2bfab7cf 33ff                     xor edi, edi
2bfab7d1 897dfc                   mov dword ptr [ebp - 4], edi
2bfab7d4 a1b81bfb2b               mov eax, dword ptr [0x2bfb1bb8]
2bfab7d9 83c020                   add eax, 0x20
2bfab7dc 50                       push eax
2bfab7dd ff154055fb2b             call dword ptr [0x2bfb5540]
2bfab7e3 393e                     cmp dword ptr [esi], edi
2bfab7e5 750d                     jne 0x2bfab7f4
2bfab7e7 8b0db81bfb2b             mov ecx, dword ptr [0x2bfb1bb8]
2bfab7ed e894fbffff               call 0x2bfab386
2bfab7f2 8906                     mov dword ptr [esi], eax
2bfab7f4 ff36                     push dword ptr [esi]
2bfab7f6 8b0db81bfb2b             mov ecx, dword ptr [0x2bfb1bb8]
2bfab7fc e8e4fcffff               call 0x2bfab4e5
2bfab801 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfab804 85c0                     test eax, eax
2bfab806 7514                     jne 0x2bfab81c
2bfab808 ff5508                   call dword ptr [ebp + 8]
2bfab80b 8945ec                   mov dword ptr [ebp - 0x14], eax
2bfab80e 50                       push eax
2bfab80f ff36                     push dword ptr [esi]
2bfab811 8b0db81bfb2b             mov ecx, dword ptr [0x2bfb1bb8]
2bfab817 e80ffdffff               call 0x2bfab52b
2bfab81c a1b81bfb2b               mov eax, dword ptr [0x2bfb1bb8]
2bfab821 83c020                   add eax, 0x20
2bfab824 50                       push eax
2bfab825 ff155055fb2b             call dword ptr [0x2bfb5550]
2bfab82b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfab832 ff75e8                   push dword ptr [ebp - 0x18]
2bfab835 ff153055fb2b             call dword ptr [0x2bfb5530]
2bfab83b 8b45ec                   mov eax, dword ptr [ebp - 0x14]
2bfab83e 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
2bfab841 64890d00000000           mov dword ptr fs:[0], ecx
2bfab848 5f                       pop edi
2bfab849 5e                       pop esi
2bfab84a 5b                       pop ebx
2bfab84b 8be5                     mov esp, ebp
2bfab84d 5d                       pop ebp
2bfab84e c20400                   ret 4

; FUNCTION 2bfab931
2bfab931 833d781dfb2b00           cmp dword ptr [0x2bfb1d78], 0
2bfab938 56                       push esi
2bfab939 57                       push edi
2bfab93a 7505                     jne 0x2bfab941
2bfab93c e879ffffff               call 0x2bfab8ba
2bfab941 833d981dfb2b00           cmp dword ptr [0x2bfb1d98], 0
2bfab948 0f85f7000000             jne 0x2bfaba45
2bfab94e 8b7c240c                 mov edi, dword ptr [esp + 0xc]
2bfab952 83ffff                   cmp edi, -1
2bfab955 7550                     jne 0x2bfab9a7
2bfab957 ff151855fb2b             call dword ptr [0x2bfb5518]
2bfab95d 3b059c1dfb2b             cmp eax, dword ptr [0x2bfb1d9c]
2bfab963 750b                     jne 0x2bfab970
2bfab965 ff055c1dfb2b             inc dword ptr [0x2bfb1d5c]
2bfab96b e9d5000000               jmp 0x2bfaba45
2bfab970 be801dfb2b               mov esi, 0x2bfb1d80
2bfab975 56                       push esi
2bfab976 ff154055fb2b             call dword ptr [0x2bfb5540]
2bfab97c 6aff                     push -1
2bfab97e a1581dfb2b               mov eax, dword ptr [0x2bfb1d58]
2bfab983 50                       push eax
2bfab984 ff151c55fb2b             call dword ptr [0x2bfb551c]
2bfab98a 56                       push esi
2bfab98b ff055c1dfb2b             inc dword ptr [0x2bfb1d5c]
2bfab991 ff155055fb2b             call dword ptr [0x2bfb5550]
2bfab997 ff151855fb2b             call dword ptr [0x2bfb5518]
2bfab99d a39c1dfb2b               mov dword ptr [0x2bfb1d9c], eax
2bfab9a2 e99e000000               jmp 0x2bfaba45
2bfab9a7 ff151855fb2b             call dword ptr [0x2bfb5518]
2bfab9ad 3b059c1dfb2b             cmp eax, dword ptr [0x2bfb1d9c]
2bfab9b3 7446                     je 0x2bfab9fb
2bfab9b5 68c01bfb2b               push 0x2bfb1bc0
2bfab9ba ff154055fb2b             call dword ptr [0x2bfb5540]
2bfab9c0 ff05a01dfb2b             inc dword ptr [0x2bfb1da0]
2bfab9c6 833da01dfb2b01           cmp dword ptr [0x2bfb1da0], 1
2bfab9cd 7521                     jne 0x2bfab9f0
2bfab9cf be801dfb2b               mov esi, 0x2bfb1d80
2bfab9d4 56                       push esi
2bfab9d5 ff154055fb2b             call dword ptr [0x2bfb5540]
2bfab9db 6aff                     push -1
2bfab9dd a1581dfb2b               mov eax, dword ptr [0x2bfb1d58]
2bfab9e2 50                       push eax
2bfab9e3 ff151c55fb2b             call dword ptr [0x2bfb551c]
2bfab9e9 56                       push esi
2bfab9ea ff155055fb2b             call dword ptr [0x2bfb5550]
2bfab9f0 68c01bfb2b               push 0x2bfb1bc0
2bfab9f5 ff155055fb2b             call dword ptr [0x2bfb5550]
2bfab9fb 8d34bda81dfb2b           lea esi, [edi*4 + 0x2bfb1da8]
2bfaba02 833e00                   cmp dword ptr [esi], 0
2bfaba05 752e                     jne 0x2bfaba35
2bfaba07 68601dfb2b               push 0x2bfb1d60
2bfaba0c ff154055fb2b             call dword ptr [0x2bfb5540]
2bfaba12 833e00                   cmp dword ptr [esi], 0
2bfaba15 7513                     jne 0x2bfaba2a
2bfaba17 8bc7                     mov eax, edi
2bfaba19 6bc018                   imul eax, eax, 0x18
2bfaba1c 05f01bfb2b               add eax, 0x2bfb1bf0
2bfaba21 50                       push eax
2bfaba22 ff15c454fb2b             call dword ptr [0x2bfb54c4]
2bfaba28 ff06                     inc dword ptr [esi]
2bfaba2a 68601dfb2b               push 0x2bfb1d60
2bfaba2f ff155055fb2b             call dword ptr [0x2bfb5550]
2bfaba35 6bff18                   imul edi, edi, 0x18
2bfaba38 81c7f01bfb2b             add edi, 0x2bfb1bf0
2bfaba3e 57                       push edi
2bfaba3f ff154055fb2b             call dword ptr [0x2bfb5540]
2bfaba45 5f                       pop edi
2bfaba46 5e                       pop esi
2bfaba47 c20400                   ret 4

; FUNCTION 2bfaba4a
2bfaba4a 56                       push esi
2bfaba4b 33f6                     xor esi, esi
2bfaba4d 3935981dfb2b             cmp dword ptr [0x2bfb1d98], esi
2bfaba53 757e                     jne 0x2bfabad3
2bfaba55 837c2408ff               cmp dword ptr [esp + 8], -1
2bfaba5a 752c                     jne 0x2bfaba88
2bfaba5c 68d81bfb2b               push 0x2bfb1bd8
2bfaba61 ff154055fb2b             call dword ptr [0x2bfb5540]
2bfaba67 ff0d5c1dfb2b             dec dword ptr [0x2bfb1d5c]
2bfaba6d 7512                     jne 0x2bfaba81
2bfaba6f a1581dfb2b               mov eax, dword ptr [0x2bfb1d58]
2bfaba74 89359c1dfb2b             mov dword ptr [0x2bfb1d9c], esi
2bfaba7a 50                       push eax
2bfaba7b ff151455fb2b             call dword ptr [0x2bfb5514]
2bfaba81 68d81bfb2b               push 0x2bfb1bd8
2bfaba86 eb45                     jmp 0x2bfabacd
2bfaba88 8b442408                 mov eax, dword ptr [esp + 8]
2bfaba8c 6bc018                   imul eax, eax, 0x18
2bfaba8f 05f01bfb2b               add eax, 0x2bfb1bf0
2bfaba94 50                       push eax
2bfaba95 ff155055fb2b             call dword ptr [0x2bfb5550]
2bfaba9b ff151855fb2b             call dword ptr [0x2bfb5518]
2bfabaa1 3b059c1dfb2b             cmp eax, dword ptr [0x2bfb1d9c]
2bfabaa7 742a                     je 0x2bfabad3
2bfabaa9 68c01bfb2b               push 0x2bfb1bc0
2bfabaae ff154055fb2b             call dword ptr [0x2bfb5540]
2bfabab4 ff0da01dfb2b             dec dword ptr [0x2bfb1da0]
2bfababa 750c                     jne 0x2bfabac8
2bfababc a1581dfb2b               mov eax, dword ptr [0x2bfb1d58]
2bfabac1 50                       push eax
2bfabac2 ff151455fb2b             call dword ptr [0x2bfb5514]
2bfabac8 68c01bfb2b               push 0x2bfb1bc0
2bfabacd ff155055fb2b             call dword ptr [0x2bfb5550]
2bfabad3 5e                       pop esi
2bfabad4 c20400                   ret 4

; FUNCTION 2bfabb7b
2bfabb7b 833d7037fb2b00           cmp dword ptr [0x2bfb3770], 0
2bfabb82 7426                     je 0x2bfabbaa
2bfabb84 6a02                     push 2
2bfabb86 ff159055fb2b             call dword ptr [0x2bfb5590]
2bfabb8c 40                       inc eax
2bfabb8d 6a03                     push 3
2bfabb8f a3f836fb2b               mov dword ptr [0x2bfb36f8], eax
2bfabb94 ff159055fb2b             call dword ptr [0x2bfb5590]
2bfabb9a c7058037fb2b01000000     mov dword ptr [0x2bfb3780], 1
2bfabba4 40                       inc eax
2bfabba5 a3fc36fb2b               mov dword ptr [0x2bfb36fc], eax
2bfabbaa c3                       ret 

; FUNCTION 2bfabbab
2bfabbab 6a02                     push 2
2bfabbad ff159055fb2b             call dword ptr [0x2bfb5590]
2bfabbb3 6a03                     push 3
2bfabbb5 a3f836fb2b               mov dword ptr [0x2bfb36f8], eax
2bfabbba ff159055fb2b             call dword ptr [0x2bfb5590]
2bfabbc0 c7058037fb2b00000000     mov dword ptr [0x2bfb3780], 0
2bfabbca a3fc36fb2b               mov dword ptr [0x2bfb36fc], eax
2bfabbcf c3                       ret 

; FUNCTION 2bfac083
2bfac083 b8efc0fa2b               mov eax, 0x2bfac0ef
2bfac088 e8b367ffff               call 0x2bfa2840
2bfac08d 56                       push esi
2bfac08e b9b837fb2b               mov ecx, 0x2bfb37b8
2bfac093 33f6                     xor esi, esi
2bfac095 56                       push esi
2bfac096 e838a8ffff               call 0x2bfa68d3
2bfac09b b8ffffffff               mov eax, 0xffffffff
2bfac0a0 8975fc                   mov dword ptr [ebp - 4], esi
2bfac0a3 8935c437fb2b             mov dword ptr [0x2bfb37c4], esi
2bfac0a9 8935c837fb2b             mov dword ptr [0x2bfb37c8], esi
2bfac0af c705b837fb2b04d5fa2b     mov dword ptr [0x2bfb37b8], 0x2bfad504
2bfac0b9 c745fc01000000           mov dword ptr [ebp - 4], 1
2bfac0c0 5e                       pop esi
2bfac0c1 8945fc                   mov dword ptr [ebp - 4], eax
2bfac0c4 c705b837fb2b44ddfa2b     mov dword ptr [0x2bfb37b8], 0x2bfadd44
2bfac0ce c7054c38fb2b22f00000     mov dword ptr [0x2bfb384c], 0xf022
2bfac0d8 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfac0db 8be5                     mov esp, ebp
2bfac0dd 64a300000000             mov dword ptr fs:[0], eax
2bfac0e3 5d                       pop ebp
2bfac0e4 c3                       ret 

; FUNCTION 2bfac111
2bfac111 b83ec1fa2b               mov eax, 0x2bfac13e
2bfac116 e82567ffff               call 0x2bfa2840
2bfac11b c705b837fb2b44ddfa2b     mov dword ptr [0x2bfb37b8], 0x2bfadd44
2bfac125 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfac12c e817000000               call 0x2bfac148
2bfac131 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfac134 8be5                     mov esp, ebp
2bfac136 64a300000000             mov dword ptr fs:[0], eax
2bfac13c 5d                       pop ebp
2bfac13d c3                       ret 

; FUNCTION 2bfac177
2bfac177 b8e3c1fa2b               mov eax, 0x2bfac1e3
2bfac17c e8bf66ffff               call 0x2bfa2840
2bfac181 56                       push esi
2bfac182 b96038fb2b               mov ecx, 0x2bfb3860
2bfac187 33f6                     xor esi, esi
2bfac189 56                       push esi
2bfac18a e844a7ffff               call 0x2bfa68d3
2bfac18f b8ffffffff               mov eax, 0xffffffff
2bfac194 8975fc                   mov dword ptr [ebp - 4], esi
2bfac197 89356c38fb2b             mov dword ptr [0x2bfb386c], esi
2bfac19d 89357038fb2b             mov dword ptr [0x2bfb3870], esi
2bfac1a3 c7056038fb2b04d5fa2b     mov dword ptr [0x2bfb3860], 0x2bfad504
2bfac1ad c745fc01000000           mov dword ptr [ebp - 4], 1
2bfac1b4 5e                       pop esi
2bfac1b5 8945fc                   mov dword ptr [ebp - 4], eax
2bfac1b8 c7056038fb2b64ddfa2b     mov dword ptr [0x2bfb3860], 0x2bfadd64
2bfac1c2 c705f438fb2b24f00000     mov dword ptr [0x2bfb38f4], 0xf024
2bfac1cc 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfac1cf 8be5                     mov esp, ebp
2bfac1d1 64a300000000             mov dword ptr fs:[0], eax
2bfac1d7 5d                       pop ebp
2bfac1d8 c3                       ret 

; FUNCTION 2bfac205
2bfac205 b832c2fa2b               mov eax, 0x2bfac232
2bfac20a e83166ffff               call 0x2bfa2840
2bfac20f c7056038fb2b64ddfa2b     mov dword ptr [0x2bfb3860], 0x2bfadd64
2bfac219 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
2bfac220 e817000000               call 0x2bfac23c
2bfac225 8b45f4                   mov eax, dword ptr [ebp - 0xc]
2bfac228 8be5                     mov esp, ebp
2bfac22a 64a300000000             mov dword ptr fs:[0], eax
2bfac230 5d                       pop ebp
2bfac231 c3                       ret 
