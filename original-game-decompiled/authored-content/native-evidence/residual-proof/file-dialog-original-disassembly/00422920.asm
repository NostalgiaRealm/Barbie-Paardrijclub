00422920 6aff                     push -1
00422922 687eac7e00               push 0x7eac7e
00422927 64a100000000             mov eax, dword ptr fs:[0]
0042292d 50                       push eax
0042292e 64892500000000           mov dword ptr fs:[0], esp
00422935 81ec68050000             sub esp, 0x568
0042293b 53                       push ebx
0042293c 55                       push ebp
0042293d 56                       push esi
0042293e 57                       push edi
0042293f 6868010000               push 0x168
00422944 e8a2b03b00               call 0x7dd9eb
00422949 8bf0                     mov esi, eax
0042294b 83c404                   add esp, 4
0042294e 89742410                 mov dword ptr [esp + 0x10], esi
00422952 33ed                     xor ebp, ebp
00422954 bb01000000               mov ebx, 1
00422959 3bf5                     cmp esi, ebp
0042295b 89ac2480050000           mov dword ptr [esp + 0x580], ebp
00422962 744d                     je 0x4229b1
00422964 8bce                     mov ecx, esi
00422966 e8c5350400               call 0x465f30
0042296b c7063c107f00             mov dword ptr [esi], 0x7f103c
00422971 c7461034107f00           mov dword ptr [esi + 0x10], 0x7f1034
00422978 c7461c24107f00           mov dword ptr [esi + 0x1c], 0x7f1024
0042297f c7466c1c107f00           mov dword ptr [esi + 0x6c], 0x7f101c
00422986 c786c80000000c107f00     mov dword ptr [esi + 0xc8], 0x7f100c
00422990 c786d400000000107f00     mov dword ptr [esi + 0xd4], 0x7f1000
0042299a c786e4000000f80f7f00     mov dword ptr [esi + 0xe4], 0x7f0ff8
004229a4 66899ec4000000           mov word ptr [esi + 0xc4], bx
004229ab 66895e7c                 mov word ptr [esi + 0x7c], bx
004229af eb02                     jmp 0x4229b3
004229b1 33f6                     xor esi, esi
004229b3 83cfff                   or edi, 0xffffffff
004229b6 6a14                     push 0x14
004229b8 89bc2484050000           mov dword ptr [esp + 0x584], edi
004229bf e827b03b00               call 0x7dd9eb
004229c4 83c404                   add esp, 4
004229c7 89442410                 mov dword ptr [esp + 0x10], eax
004229cb 3bc5                     cmp eax, ebp
004229cd 899c2480050000           mov dword ptr [esp + 0x580], ebx
004229d4 7409                     je 0x4229df
004229d6 8bc8                     mov ecx, eax
004229d8 e893f3feff               call 0x411d70
004229dd eb02                     jmp 0x4229e1
004229df 33c0                     xor eax, eax
004229e1 8b10                     mov edx, dword ptr [eax]
004229e3 8bc8                     mov ecx, eax
004229e5 89bc2480050000           mov dword ptr [esp + 0x580], edi
004229ec ff5204                   call dword ptr [edx + 4]
004229ef 898624010000             mov dword ptr [esi + 0x124], eax
004229f5 8b06                     mov eax, dword ptr [esi]
004229f7 8bce                     mov ecx, esi
004229f9 66899e34010000           mov word ptr [esi + 0x134], bx
00422a00 66899ec4000000           mov word ptr [esi + 0xc4], bx
00422a07 66895e7c                 mov word ptr [esi + 0x7c], bx
00422a0b 66899e36010000           mov word ptr [esi + 0x136], bx
00422a12 66c7863a010000b400       mov word ptr [esi + 0x13a], 0xb4
00422a1b ff90b4000000             call dword ptr [eax + 0xb4]
00422a21 8b16                     mov edx, dword ptr [esi]
00422a23 6a0c                     push 0xc
00422a25 8bce                     mov ecx, esi
00422a27 66895e7c                 mov word ptr [esi + 0x7c], bx
00422a2b ff92bc000000             call dword ptr [edx + 0xbc]
00422a31 896c2430                 mov dword ptr [esp + 0x30], ebp
00422a35 66896c2434               mov word ptr [esp + 0x34], bp
00422a3a 8bbc248c050000           mov edi, dword ptr [esp + 0x58c]
00422a41 8d4c2430                 lea ecx, [esp + 0x30]
00422a45 c784248005000002000000   mov dword ptr [esp + 0x580], 2
00422a50 8d871c010000             lea eax, [edi + 0x11c]
00422a56 50                       push eax
00422a57 e894f5fdff               call 0x401ff0
00422a5c 83ec08                   sub esp, 8
00422a5f 8d542438                 lea edx, [esp + 0x38]
00422a63 8bcc                     mov ecx, esp
00422a65 89642418                 mov dword ptr [esp + 0x18], esp
00422a69 52                       push edx
00422a6a 8929                     mov dword ptr [ecx], ebp
00422a6c 66896904                 mov word ptr [ecx + 4], bp
00422a70 e87bf5fdff               call 0x401ff0
00422a75 8b06                     mov eax, dword ptr [esi]
00422a77 8bce                     mov ecx, esi
00422a79 ff9098000000             call dword ptr [eax + 0x98]
00422a7f 8b17                     mov edx, dword ptr [edi]
00422a81 8d442418                 lea eax, [esp + 0x18]
00422a85 8d4c2410                 lea ecx, [esp + 0x10]
00422a89 50                       push eax
00422a8a 51                       push ecx
00422a8b 8bcf                     mov ecx, edi
00422a8d ff525c                   call dword ptr [edx + 0x5c]
00422a90 668b542418               mov dx, word ptr [esp + 0x18]
00422a95 8b06                     mov eax, dword ptr [esi]
00422a97 8bce                     mov ecx, esi
00422a99 6689aefc000000           mov word ptr [esi + 0xfc], bp
00422aa0 668996fe000000           mov word ptr [esi + 0xfe], dx
00422aa7 66895e7c                 mov word ptr [esi + 0x7c], bx
00422aab 66899e36010000           mov word ptr [esi + 0x136], bx
00422ab2 66c7863a010000b400       mov word ptr [esi + 0x13a], 0xb4
00422abb ff90b4000000             call dword ptr [eax + 0xb4]
00422ac1 8bac2488050000           mov ebp, dword ptr [esp + 0x588]
00422ac8 66895e7c                 mov word ptr [esi + 0x7c], bx
00422acc 66899e48010000           mov word ptr [esi + 0x148], bx
00422ad3 8bcd                     mov ecx, ebp
00422ad5 8b5500                   mov edx, dword ptr [ebp]
00422ad8 ff527c                   call dword ptr [edx + 0x7c]
00422adb 53                       push ebx
00422adc 8d4c2448                 lea ecx, [esp + 0x48]
00422ae0 89442440                 mov dword ptr [esp + 0x40], eax
00422ae4 e837ce0300               call 0x45f920
00422ae9 68ff000000               push 0xff
00422aee 8d4c2424                 lea ecx, [esp + 0x24]
00422af2 c684248405000003         mov byte ptr [esp + 0x584], 3
00422afa e851730400               call 0x469e50
00422aff 68ff000000               push 0xff
00422b04 8d4c2424                 lea ecx, [esp + 0x24]
00422b08 e863730400               call 0x469e70
00422b0d 68ff000000               push 0xff
00422b12 8d4c2424                 lea ecx, [esp + 0x24]
00422b16 e885730400               call 0x469ea0
00422b1b 6a58                     push 0x58
00422b1d e8c9ae3b00               call 0x7dd9eb
00422b22 83c404                   add esp, 4
00422b25 89442410                 mov dword ptr [esp + 0x10], eax
00422b29 c684248005000004         mov byte ptr [esp + 0x580], 4
00422b31 85c0                     test eax, eax
00422b33 740e                     je 0x422b43
00422b35 53                       push ebx
00422b36 8bc8                     mov ecx, eax
00422b38 e8c3e70400               call 0x471300
00422b3d 8944241c                 mov dword ptr [esp + 0x1c], eax
00422b41 eb08                     jmp 0x422b4b
00422b43 c744241c00000000         mov dword ptr [esp + 0x1c], 0
00422b4b 6a58                     push 0x58
00422b4d c684248405000003         mov byte ptr [esp + 0x584], 3
00422b55 e891ae3b00               call 0x7dd9eb
00422b5a 83c404                   add esp, 4
00422b5d 89442410                 mov dword ptr [esp + 0x10], eax
00422b61 85c0                     test eax, eax
00422b63 c684248005000005         mov byte ptr [esp + 0x580], 5
00422b6b 740e                     je 0x422b7b
00422b6d 53                       push ebx
00422b6e 8bc8                     mov ecx, eax
00422b70 e88be70400               call 0x471300
00422b75 89442418                 mov dword ptr [esp + 0x18], eax
00422b79 eb08                     jmp 0x422b83
00422b7b c744241800000000         mov dword ptr [esp + 0x18], 0
00422b83 8b4500                   mov eax, dword ptr [ebp]
00422b86 8d4c2438                 lea ecx, [esp + 0x38]
00422b8a 8d542428                 lea edx, [esp + 0x28]
00422b8e 51                       push ecx
00422b8f 52                       push edx
00422b90 8bcd                     mov ecx, ebp
00422b92 c684248805000003         mov byte ptr [esp + 0x588], 3
00422b9a ff505c                   call dword ptr [eax + 0x5c]
00422b9d 8b442438                 mov eax, dword ptr [esp + 0x38]
00422ba1 8b5500                   mov edx, dword ptr [ebp]
00422ba4 89442414                 mov dword ptr [esp + 0x14], eax
00422ba8 8d44242c                 lea eax, [esp + 0x2c]
00422bac 8d4c2440                 lea ecx, [esp + 0x40]
00422bb0 50                       push eax
00422bb1 51                       push ecx
00422bb2 8bcd                     mov ecx, ebp
00422bb4 ff525c                   call dword ptr [edx + 0x5c]
00422bb7 8b542440                 mov edx, dword ptr [esp + 0x40]
00422bbb 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00422bbf 8d4c2420                 lea ecx, [esp + 0x20]
00422bc3 6a20                     push 0x20
00422bc5 8b18                     mov ebx, dword ptr [eax]
00422bc7 51                       push ecx
00422bc8 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
00422bcc 89542418                 mov dword ptr [esp + 0x18], edx
00422bd0 8b11                     mov edx, dword ptr [ecx]
00422bd2 ff5228                   call dword ptr [edx + 0x28]
00422bd5 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
00422bd9 50                       push eax
00422bda 8b442420                 mov eax, dword ptr [esp + 0x20]
00422bde 50                       push eax
00422bdf 51                       push ecx
00422be0 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
00422be4 ff530c                   call dword ptr [ebx + 0xc]
00422be7 8b5500                   mov edx, dword ptr [ebp]
00422bea 8d44242c                 lea eax, [esp + 0x2c]
00422bee 8d4c2414                 lea ecx, [esp + 0x14]
00422bf2 50                       push eax
00422bf3 51                       push ecx
00422bf4 8bcd                     mov ecx, ebp
00422bf6 ff525c                   call dword ptr [edx + 0x5c]
00422bf9 8b17                     mov edx, dword ptr [edi]
00422bfb 8d442428                 lea eax, [esp + 0x28]
00422bff 8d4c2410                 lea ecx, [esp + 0x10]
00422c03 50                       push eax
00422c04 51                       push ecx
00422c05 8bcf                     mov ecx, edi
00422c07 ff525c                   call dword ptr [edx + 0x5c]
00422c0a 8b442410                 mov eax, dword ptr [esp + 0x10]
00422c0e 99                       cdq 
00422c0f d94508                   fld dword ptr [ebp + 8]
00422c12 2bc2                     sub eax, edx
00422c14 d94708                   fld dword ptr [edi + 8]
00422c17 8bc8                     mov ecx, eax
00422c19 8b442414                 mov eax, dword ptr [esp + 0x14]
00422c1d 99                       cdq 
00422c1e d8e1                     fsub st(1)
00422c20 2bc2                     sub eax, edx
00422c22 8bd8                     mov ebx, eax
00422c24 d1f9                     sar ecx, 1
00422c26 d1fb                     sar ebx, 1
00422c28 2bd9                     sub ebx, ecx
00422c2a e8f1b13b00               call 0x7dde20
00422c2f 8b17                     mov edx, dword ptr [edi]
00422c31 8be8                     mov ebp, eax
00422c33 8d442410                 lea eax, [esp + 0x10]
00422c37 8d4c242c                 lea ecx, [esp + 0x2c]
00422c3b 50                       push eax
00422c3c 51                       push ecx
00422c3d 8bcf                     mov ecx, edi
00422c3f ddd8                     fstp st(0)
00422c41 ff525c                   call dword ptr [edx + 0x5c]
00422c44 8b17                     mov edx, dword ptr [edi]
00422c46 8d442428                 lea eax, [esp + 0x28]
00422c4a 8d4c2414                 lea ecx, [esp + 0x14]
00422c4e 50                       push eax
00422c4f 51                       push ecx
00422c50 8bcf                     mov ecx, edi
00422c52 ff525c                   call dword ptr [edx + 0x5c]
00422c55 8b7c2418                 mov edi, dword ptr [esp + 0x18]
00422c59 8b17                     mov edx, dword ptr [edi]
00422c5b 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00422c5f 8d442420                 lea eax, [esp + 0x20]
00422c63 6a20                     push 0x20
00422c65 50                       push eax
00422c66 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00422c6a 6a00                     push 0
00422c6c 51                       push ecx
00422c6d 50                       push eax
00422c6e 8bcf                     mov ecx, edi
00422c70 ff520c                   call dword ptr [edx + 0xc]
00422c73 8b17                     mov edx, dword ptr [edi]
00422c75 8d442420                 lea eax, [esp + 0x20]
00422c79 6a00                     push 0
00422c7b 50                       push eax
00422c7c 8bcf                     mov ecx, edi
00422c7e ff5224                   call dword ptr [edx + 0x24]
00422c81 8b16                     mov edx, dword ptr [esi]
00422c83 6a00                     push 0
00422c85 6a00                     push 0
00422c87 57                       push edi
00422c88 8bce                     mov ecx, esi
00422c8a ff9294000000             call dword ptr [edx + 0x94]
00422c90 8b07                     mov eax, dword ptr [edi]
00422c92 6a00                     push 0
00422c94 0fbfcd                   movsx ecx, bp
00422c97 0fbfd3                   movsx edx, bx
00422c9a 8b5c2420                 mov ebx, dword ptr [esp + 0x20]
00422c9e 51                       push ecx
00422c9f 52                       push edx
00422ca0 53                       push ebx
00422ca1 8bcf                     mov ecx, edi
00422ca3 ff5014                   call dword ptr [eax + 0x14]
00422ca6 53                       push ebx
00422ca7 8d4c2448                 lea ecx, [esp + 0x48]
00422cab e830d10300               call 0x45fde0
00422cb0 85f6                     test esi, esi
00422cb2 7408                     je 0x422cbc
00422cb4 8b06                     mov eax, dword ptr [esi]
00422cb6 6a01                     push 1
00422cb8 8bce                     mov ecx, esi
00422cba ff10                     call dword ptr [eax]
00422cbc 85ff                     test edi, edi
00422cbe 7409                     je 0x422cc9
00422cc0 8b17                     mov edx, dword ptr [edi]
00422cc2 6a01                     push 1
00422cc4 8bcf                     mov ecx, edi
00422cc6 ff5204                   call dword ptr [edx + 4]
00422cc9 a16ca38000               mov eax, dword ptr [0x80a36c]
00422cce 83c9ff                   or ecx, 0xffffffff
00422cd1 8d5c2478                 lea ebx, [esp + 0x78]
00422cd5 8d9070020000             lea edx, [eax + 0x270]
00422cdb 33c0                     xor eax, eax
00422cdd 8bfa                     mov edi, edx
00422cdf f2ae                     repne scasb al, byte ptr es:[edi]
00422ce1 f7d1                     not ecx
00422ce3 2bf9                     sub edi, ecx
00422ce5 8bc1                     mov eax, ecx
00422ce7 8bf7                     mov esi, edi
00422ce9 8bfb                     mov edi, ebx
00422ceb c1e902                   shr ecx, 2
00422cee f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00422cf0 8bc8                     mov ecx, eax
00422cf2 33c0                     xor eax, eax
00422cf4 83e103                   and ecx, 3
00422cf7 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00422cf9 8bfa                     mov edi, edx
00422cfb 83c9ff                   or ecx, 0xffffffff
00422cfe f2ae                     repne scasb al, byte ptr es:[edi]
00422d00 f7d1                     not ecx
00422d02 49                       dec ecx
00422d03 8bd1                     mov edx, ecx
00422d05 83fa44                   cmp edx, 0x44
00422d08 7d22                     jge 0x422d2c
00422d0a be44000000               mov esi, 0x44
00422d0f 8d7c1478                 lea edi, [esp + edx + 0x78]
00422d13 2bf2                     sub esi, edx
00422d15 b820202020               mov eax, 0x20202020
00422d1a 8bce                     mov ecx, esi
00422d1c 8bd9                     mov ebx, ecx
00422d1e c1e902                   shr ecx, 2
00422d21 f3ab                     rep stosd dword ptr es:[edi], eax
00422d23 8bcb                     mov ecx, ebx
00422d25 83e103                   and ecx, 3
00422d28 03d6                     add edx, esi
00422d2a f3aa                     rep stosb byte ptr es:[edi], al
00422d2c 8d4c2478                 lea ecx, [esp + 0x78]
00422d30 c644147800               mov byte ptr [esp + edx + 0x78], 0
00422d35 51                       push ecx
00422d36 8d94247c010000           lea edx, [esp + 0x17c]
00422d3d 6834348000               push 0x803434
00422d42 52                       push edx
00422d43 e856b33b00               call 0x7de09e
00422d48 a16ca38000               mov eax, dword ptr [0x80a36c]
00422d4d 8b3dfc027f00             mov edi, dword ptr [0x7f02fc]
00422d53 83c40c                   add esp, 0xc
00422d56 8db0dc010000             lea esi, [eax + 0x1dc]
00422d5c a1c0a28000               mov eax, dword ptr [0x80a2c0]
00422d61 6a40                     push 0x40
00422d63 56                       push esi
00422d64 6a0d                     push 0xd
00422d66 50                       push eax
00422d67 ffd7                     call edi
00422d69 56                       push esi
00422d6a 8d8c247c030000           lea ecx, [esp + 0x37c]
00422d71 681c348000               push 0x80341c
00422d76 51                       push ecx
00422d77 e822b33b00               call 0x7de09e
00422d7c a16ca38000               mov eax, dword ptr [0x80a36c]
00422d81 8b15c0a28000             mov edx, dword ptr [0x80a2c0]
00422d87 83c40c                   add esp, 0xc
00422d8a 8db0dc010000             lea esi, [eax + 0x1dc]
00422d90 6a40                     push 0x40
00422d92 56                       push esi
00422d93 6a0d                     push 0xd
00422d95 52                       push edx
00422d96 ffd7                     call edi
00422d98 8d442478                 lea eax, [esp + 0x78]
00422d9c 8d8c2478010000           lea ecx, [esp + 0x178]
00422da3 50                       push eax
00422da4 56                       push esi
00422da5 68f4338000               push 0x8033f4
00422daa 51                       push ecx
00422dab e8eeb23b00               call 0x7de09e
00422db0 a16ca38000               mov eax, dword ptr [0x80a36c]
00422db5 8b15c0a28000             mov edx, dword ptr [0x80a2c0]
00422dbb 83c410                   add esp, 0x10
00422dbe 8db09c010000             lea esi, [eax + 0x19c]
00422dc4 6a40                     push 0x40
00422dc6 56                       push esi
00422dc7 6a05                     push 5
00422dc9 52                       push edx
00422dca ffd7                     call edi
00422dcc 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
00422dd2 8d842478010000           lea eax, [esp + 0x178]
00422dd9 8d942478030000           lea edx, [esp + 0x378]
00422de0 50                       push eax
00422de1 52                       push edx
00422de2 6a02                     push 2
00422de4 56                       push esi
00422de5 6a01                     push 1
00422de7 6a01                     push 1
00422de9 8d44245c                 lea eax, [esp + 0x5c]
00422ded 6a01                     push 1
00422def 50                       push eax
00422df0 8bf9                     mov edi, ecx
00422df2 e889bd0200               call 0x44eb80
00422df7 50                       push eax
00422df8 8bcf                     mov ecx, edi
00422dfa e891b80200               call 0x44e690
00422dff 8d4c2474                 lea ecx, [esp + 0x74]
00422e03 c684248005000002         mov byte ptr [esp + 0x580], 2
00422e0b e8b0cb0300               call 0x45f9c0
00422e10 8d4c2474                 lea ecx, [esp + 0x74]
00422e14 e8974e0500               call 0x477cb0
00422e19 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
00422e1d c7842480050000ffffffff   mov dword ptr [esp + 0x580], 0xffffffff
00422e28 51                       push ecx
00422e29 e8b2ab3b00               call 0x7dd9e0
00422e2e 8b8c247c050000           mov ecx, dword ptr [esp + 0x57c]
00422e35 83c404                   add esp, 4
00422e38 64890d00000000           mov dword ptr fs:[0], ecx
00422e3f 5f                       pop edi
00422e40 5e                       pop esi
00422e41 5d                       pop ebp
00422e42 5b                       pop ebx
00422e43 81c474050000             add esp, 0x574
00422e49 c3                       ret 
