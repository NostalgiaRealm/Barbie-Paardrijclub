0044cd20 55                       push ebp
0044cd21 8bec                     mov ebp, esp
0044cd23 6aff                     push -1
0044cd25 6817bc7e00               push 0x7ebc17
0044cd2a 64a100000000             mov eax, dword ptr fs:[0]
0044cd30 50                       push eax
0044cd31 64892500000000           mov dword ptr fs:[0], esp
0044cd38 51                       push ecx
0044cd39 83ec4c                   sub esp, 0x4c
0044cd3c 53                       push ebx
0044cd3d 8bd9                     mov ebx, ecx
0044cd3f 56                       push esi
0044cd40 57                       push edi
0044cd41 8d7310                   lea esi, [ebx + 0x10]
0044cd44 33c0                     xor eax, eax
0044cd46 8965f0                   mov dword ptr [ebp - 0x10], esp
0044cd49 895dec                   mov dword ptr [ebp - 0x14], ebx
0044cd4c 8906                     mov dword ptr [esi], eax
0044cd4e 66894604                 mov word ptr [esi + 4], ax
0044cd52 8b7d08                   mov edi, dword ptr [ebp + 8]
0044cd55 686c6c756e               push 0x6e756c6c
0044cd5a 686c6c756e               push 0x6e756c6c
0044cd5f 8945fc                   mov dword ptr [ebp - 4], eax
0044cd62 83ec08                   sub esp, 8
0044cd65 8bcc                     mov ecx, esp
0044cd67 8965e8                   mov dword ptr [ebp - 0x18], esp
0044cd6a 57                       push edi
0044cd6b e83065fcff               call 0x4132a0
0044cd70 8d4dd8                   lea ecx, [ebp - 0x28]
0044cd73 e888250100               call 0x45f300
0044cd78 83c9ff                   or ecx, 0xffffffff
0044cd7b 33c0                     xor eax, eax
0044cd7d f2ae                     repne scasb al, byte ptr es:[edi]
0044cd7f f7d1                     not ecx
0044cd81 49                       dec ecx
0044cd82 c645fc01                 mov byte ptr [ebp - 4], 1
0044cd86 894de8                   mov dword ptr [ebp - 0x18], ecx
0044cd89 41                       inc ecx
0044cd8a 51                       push ecx
0044cd8b 8bce                     mov ecx, esi
0044cd8d e88e220100               call 0x45f020
0044cd92 8b7d08                   mov edi, dword ptr [ebp + 8]
0044cd95 83c9ff                   or ecx, 0xffffffff
0044cd98 33c0                     xor eax, eax
0044cd9a 6a20                     push 0x20
0044cd9c f2ae                     repne scasb al, byte ptr es:[edi]
0044cd9e f7d1                     not ecx
0044cda0 2bf9                     sub edi, ecx
0044cda2 c645fc02                 mov byte ptr [ebp - 4], 2
0044cda6 8bc1                     mov eax, ecx
0044cda8 8bf7                     mov esi, edi
0044cdaa 8b7b10                   mov edi, dword ptr [ebx + 0x10]
0044cdad c1e902                   shr ecx, 2
0044cdb0 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044cdb2 8bc8                     mov ecx, eax
0044cdb4 83e103                   and ecx, 3
0044cdb7 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044cdb9 668b4de8                 mov cx, word ptr [ebp - 0x18]
0044cdbd 33ff                     xor edi, edi
0044cdbf 66894b14                 mov word ptr [ebx + 0x14], cx
0044cdc3 893b                     mov dword ptr [ebx], edi
0044cdc5 897b04                   mov dword ptr [ebx + 4], edi
0044cdc8 897b08                   mov dword ptr [ebx + 8], edi
0044cdcb 897b0c                   mov dword ptr [ebx + 0xc], edi
0044cdce e8180c3900               call 0x7dd9eb
0044cdd3 8bf0                     mov esi, eax
0044cdd5 83c404                   add esp, 4
0044cdd8 897508                   mov dword ptr [ebp + 8], esi
0044cddb 3bf7                     cmp esi, edi
0044cddd c645fc03                 mov byte ptr [ebp - 4], 3
0044cde1 7411                     je 0x44cdf4
0044cde3 8bce                     mov ecx, esi
0044cde5 e816170100               call 0x45e500
0044cdea c70628457f00             mov dword ptr [esi], 0x7f4528
0044cdf0 8bce                     mov ecx, esi
0044cdf2 eb02                     jmp 0x44cdf6
0044cdf4 33c9                     xor ecx, ecx
0044cdf6 8b11                     mov edx, dword ptr [ecx]
0044cdf8 8d45d8                   lea eax, [ebp - 0x28]
0044cdfb 50                       push eax
0044cdfc c645fc02                 mov byte ptr [ebp - 4], 2
0044ce00 894b04                   mov dword ptr [ebx + 4], ecx
0044ce03 ff521c                   call dword ptr [edx + 0x1c]
0044ce06 8b7510                   mov esi, dword ptr [ebp + 0x10]
0044ce09 8b4b04                   mov ecx, dword ptr [ebx + 4]
0044ce0c 8bc6                     mov eax, esi
0044ce0e f7d8                     neg eax
0044ce10 8b11                     mov edx, dword ptr [ecx]
0044ce12 1bc0                     sbb eax, eax
0044ce14 25000000f8               and eax, 0xf8000000
0044ce19 0500000010               add eax, 0x10000000
0044ce1e 50                       push eax
0044ce1f 57                       push edi
0044ce20 57                       push edi
0044ce21 6a01                     push 1
0044ce23 ff5234                   call dword ptr [edx + 0x34]
0044ce26 3bf7                     cmp esi, edi
0044ce28 0f84ad000000             je 0x44cedb
0044ce2e 6a1c                     push 0x1c
0044ce30 e8b60b3900               call 0x7dd9eb
0044ce35 8bc8                     mov ecx, eax
0044ce37 83c404                   add esp, 4
0044ce3a 894d08                   mov dword ptr [ebp + 8], ecx
0044ce3d 3bcf                     cmp ecx, edi
0044ce3f c645fc04                 mov byte ptr [ebp - 4], 4
0044ce43 7407                     je 0x44ce4c
0044ce45 e886010300               call 0x47cfd0
0044ce4a eb02                     jmp 0x44ce4e
0044ce4c 33c0                     xor eax, eax
0044ce4e 8b4b04                   mov ecx, dword ptr [ebx + 4]
0044ce51 894308                   mov dword ptr [ebx + 8], eax
0044ce54 8d45b8                   lea eax, [ebp - 0x48]
0044ce57 6a0c                     push 0xc
0044ce59 8b11                     mov edx, dword ptr [ecx]
0044ce5b 50                       push eax
0044ce5c c645fc02                 mov byte ptr [ebp - 4], 2
0044ce60 ff5204                   call dword ptr [edx + 4]
0044ce63 8d4db8                   lea ecx, [ebp - 0x48]
0044ce66 c645c100                 mov byte ptr [ebp - 0x3f], 0
0044ce6a 51                       push ecx
0044ce6b e8e5163900               call 0x7de555
0044ce70 8b4b08                   mov ecx, dword ptr [ebx + 8]
0044ce73 83c404                   add esp, 4
0044ce76 8bf0                     mov esi, eax
0044ce78 8b11                     mov edx, dword ptr [ecx]
0044ce7a 56                       push esi
0044ce7b ff5218                   call dword ptr [edx + 0x18]
0044ce7e 8b4308                   mov eax, dword ptr [ebx + 8]
0044ce81 8d4808                   lea ecx, [eax + 8]
0044ce84 8b4008                   mov eax, dword ptr [eax + 8]
0044ce87 ff500c                   call dword ptr [eax + 0xc]
0044ce8a 8b4b04                   mov ecx, dword ptr [ebx + 4]
0044ce8d 56                       push esi
0044ce8e 50                       push eax
0044ce8f 8b11                     mov edx, dword ptr [ecx]
0044ce91 ff5204                   call dword ptr [edx + 4]
0044ce94 8b4308                   mov eax, dword ptr [ebx + 8]
0044ce97 8d4808                   lea ecx, [eax + 8]
0044ce9a 8b4008                   mov eax, dword ptr [eax + 8]
0044ce9d ff5010                   call dword ptr [eax + 0x10]
0044cea0 8b4b08                   mov ecx, dword ptr [ebx + 8]
0044cea3 57                       push edi
0044cea4 57                       push edi
0044cea5 8b11                     mov edx, dword ptr [ecx]
0044cea7 ff520c                   call dword ptr [edx + 0xc]
0044ceaa 6a70                     push 0x70
0044ceac e83a0b3900               call 0x7dd9eb
0044ceb1 8bc8                     mov ecx, eax
0044ceb3 83c404                   add esp, 4
0044ceb6 894d08                   mov dword ptr [ebp + 8], ecx
0044ceb9 3bcf                     cmp ecx, edi
0044cebb c645fc05                 mov byte ptr [ebp - 4], 5
0044cebf 744e                     je 0x44cf0f
0044cec1 8b4308                   mov eax, dword ptr [ebx + 8]
0044cec4 50                       push eax
0044cec5 e886680000               call 0x453750
0044ceca 89430c                   mov dword ptr [ebx + 0xc], eax
0044cecd 8b485c                   mov ecx, dword ptr [eax + 0x5c]
0044ced0 66c741140100             mov word ptr [ecx + 0x14], 1
0044ced6 e9f8000000               jmp 0x44cfd3
0044cedb 6a70                     push 0x70
0044cedd 897b08                   mov dword ptr [ebx + 8], edi
0044cee0 e8060b3900               call 0x7dd9eb
0044cee5 8bc8                     mov ecx, eax
0044cee7 83c404                   add esp, 4
0044ceea 894d08                   mov dword ptr [ebp + 8], ecx
0044ceed 3bcf                     cmp ecx, edi
0044ceef c645fc06                 mov byte ptr [ebp - 4], 6
0044cef3 741a                     je 0x44cf0f
0044cef5 8b5304                   mov edx, dword ptr [ebx + 4]
0044cef8 52                       push edx
0044cef9 e852680000               call 0x453750
0044cefe 89430c                   mov dword ptr [ebx + 0xc], eax
0044cf01 8b485c                   mov ecx, dword ptr [eax + 0x5c]
0044cf04 66c741140100             mov word ptr [ecx + 0x14], 1
0044cf0a e9c4000000               jmp 0x44cfd3
0044cf0f 33c0                     xor eax, eax
0044cf11 89430c                   mov dword ptr [ebx + 0xc], eax
0044cf14 8b485c                   mov ecx, dword ptr [eax + 0x5c]
0044cf17 66c741140100             mov word ptr [ecx + 0x14], 1
0044cf1d e9b1000000               jmp 0x44cfd3
