00404d90 6aff                     push -1
00404d92 6858987e00               push 0x7e9858
00404d97 64a100000000             mov eax, dword ptr fs:[0]
00404d9d 50                       push eax
00404d9e 64892500000000           mov dword ptr fs:[0], esp
00404da5 83ec38                   sub esp, 0x38
00404da8 53                       push ebx
00404da9 55                       push ebp
00404daa 8b2dfc988000             mov ebp, dword ptr [0x8098fc]
00404db0 56                       push esi
00404db1 57                       push edi
00404db2 33db                     xor ebx, ebx
00404db4 8d4501                   lea eax, [ebp + 1]
00404db7 8d4c2410                 lea ecx, [esp + 0x10]
00404dbb 50                       push eax
00404dbc 895c2414                 mov dword ptr [esp + 0x14], ebx
00404dc0 66895c2418               mov word ptr [esp + 0x18], bx
00404dc5 e856a20500               call 0x45f020
00404dca 8b3df8988000             mov edi, dword ptr [0x8098f8]
00404dd0 3bfb                     cmp edi, ebx
00404dd2 7505                     jne 0x404dd9
00404dd4 bfd4988000               mov edi, 0x8098d4
00404dd9 83c9ff                   or ecx, 0xffffffff
00404ddc 33c0                     xor eax, eax
00404dde f2ae                     repne scasb al, byte ptr es:[edi]
00404de0 f7d1                     not ecx
00404de2 2bf9                     sub edi, ecx
00404de4 8bd1                     mov edx, ecx
00404de6 8bf7                     mov esi, edi
00404de8 8b7c2410                 mov edi, dword ptr [esp + 0x10]
00404dec c1e902                   shr ecx, 2
00404def f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00404df1 8bca                     mov ecx, edx
00404df3 83e103                   and ecx, 3
00404df6 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00404df8 66896c2414               mov word ptr [esp + 0x14], bp
00404dfd 8b442458                 mov eax, dword ptr [esp + 0x58]
00404e01 8d4c2410                 lea ecx, [esp + 0x10]
00404e05 50                       push eax
00404e06 895c2454                 mov dword ptr [esp + 0x54], ebx
00404e0a e8e1a20500               call 0x45f0f0
00404e0f 686c6c756e               push 0x6e756c6c
00404e14 686c6c756e               push 0x6e756c6c
00404e19 83ec08                   sub esp, 8
00404e1c 8d542420                 lea edx, [esp + 0x20]
00404e20 8bcc                     mov ecx, esp
00404e22 89642468                 mov dword ptr [esp + 0x68], esp
00404e26 52                       push edx
00404e27 e854d1ffff               call 0x401f80
00404e2c 8d4c2428                 lea ecx, [esp + 0x28]
00404e30 e8cba40500               call 0x45f300
00404e35 8d4c2428                 lea ecx, [esp + 0x28]
00404e39 c644245001               mov byte ptr [esp + 0x50], 1
00404e3e e8bd960500               call 0x45e500
00404e43 8d442418                 lea eax, [esp + 0x18]
00404e47 8d4c2428                 lea ecx, [esp + 0x28]
00404e4b 50                       push eax
00404e4c c644245402               mov byte ptr [esp + 0x54], 2
00404e51 e88aa10500               call 0x45efe0
00404e56 8d4c2428                 lea ecx, [esp + 0x28]
00404e5a e8619c0500               call 0x45eac0
00404e5f 6685c0                   test ax, ax
00404e62 7409                     je 0x404e6d
00404e64 8d4c2428                 lea ecx, [esp + 0x28]
00404e68 e8039f0500               call 0x45ed70
00404e6d 8d4c2428                 lea ecx, [esp + 0x28]
00404e71 c644245001               mov byte ptr [esp + 0x50], 1
00404e76 e805970500               call 0x45e580
00404e7b 8d4c2418                 lea ecx, [esp + 0x18]
00404e7f 885c2450                 mov byte ptr [esp + 0x50], bl
00404e83 e8d8a50500               call 0x45f460
00404e88 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00404e8c c7442450ffffffff         mov dword ptr [esp + 0x50], 0xffffffff
00404e94 51                       push ecx
00404e95 e8468b3d00               call 0x7dd9e0
00404e9a 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
00404e9e 83c404                   add esp, 4
00404ea1 64890d00000000           mov dword ptr fs:[0], ecx
00404ea8 5f                       pop edi
00404ea9 5e                       pop esi
00404eaa 5d                       pop ebp
00404eab 5b                       pop ebx
00404eac 83c444                   add esp, 0x44
00404eaf c3                       ret 
