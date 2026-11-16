; FUNCTION 00419ca0
00419ca0 60                       pushal 
00419ca1 be00304100               mov esi, 0x413000
00419ca6 8dbe00e0feff             lea edi, [esi - 0x12000]
00419cac 57                       push edi
00419cad 83cdff                   or ebp, 0xffffffff
00419cb0 eb10                     jmp 0x419cc2
00419cb8 8a06                     mov al, byte ptr [esi]
00419cba 46                       inc esi
00419cbb 8807                     mov byte ptr [edi], al
00419cbd 47                       inc edi
00419cbe 01db                     add ebx, ebx
00419cc0 7507                     jne 0x419cc9
00419cc2 8b1e                     mov ebx, dword ptr [esi]
00419cc4 83eefc                   sub esi, -4
00419cc7 11db                     adc ebx, ebx
00419cc9 72ed                     jb 0x419cb8
00419ccb b801000000               mov eax, 1
00419cd0 01db                     add ebx, ebx
00419cd2 7507                     jne 0x419cdb
00419cd4 8b1e                     mov ebx, dword ptr [esi]
00419cd6 83eefc                   sub esi, -4
00419cd9 11db                     adc ebx, ebx
00419cdb 11c0                     adc eax, eax
00419cdd 01db                     add ebx, ebx
00419cdf 73ef                     jae 0x419cd0
00419ce1 7509                     jne 0x419cec
00419ce3 8b1e                     mov ebx, dword ptr [esi]
00419ce5 83eefc                   sub esi, -4
00419ce8 11db                     adc ebx, ebx
00419cea 73e4                     jae 0x419cd0
00419cec 31c9                     xor ecx, ecx
00419cee 83e803                   sub eax, 3
00419cf1 720d                     jb 0x419d00
00419cf3 c1e008                   shl eax, 8
00419cf6 8a06                     mov al, byte ptr [esi]
00419cf8 46                       inc esi
00419cf9 83f0ff                   xor eax, 0xffffffff
00419cfc 7474                     je 0x419d72
00419cfe 89c5                     mov ebp, eax
00419d00 01db                     add ebx, ebx
00419d02 7507                     jne 0x419d0b
00419d04 8b1e                     mov ebx, dword ptr [esi]
00419d06 83eefc                   sub esi, -4
00419d09 11db                     adc ebx, ebx
00419d0b 11c9                     adc ecx, ecx
00419d0d 01db                     add ebx, ebx
00419d0f 7507                     jne 0x419d18
00419d11 8b1e                     mov ebx, dword ptr [esi]
00419d13 83eefc                   sub esi, -4
00419d16 11db                     adc ebx, ebx
00419d18 11c9                     adc ecx, ecx
00419d1a 7520                     jne 0x419d3c
00419d1c 41                       inc ecx
00419d1d 01db                     add ebx, ebx
00419d1f 7507                     jne 0x419d28
00419d21 8b1e                     mov ebx, dword ptr [esi]
00419d23 83eefc                   sub esi, -4
00419d26 11db                     adc ebx, ebx
00419d28 11c9                     adc ecx, ecx
00419d2a 01db                     add ebx, ebx
00419d2c 73ef                     jae 0x419d1d
00419d2e 7509                     jne 0x419d39
00419d30 8b1e                     mov ebx, dword ptr [esi]
00419d32 83eefc                   sub esi, -4
00419d35 11db                     adc ebx, ebx
00419d37 73e4                     jae 0x419d1d
00419d39 83c102                   add ecx, 2
00419d3c 81fd00f3ffff             cmp ebp, 0xfffff300
00419d42 83d101                   adc ecx, 1
00419d45 8d142f                   lea edx, [edi + ebp]
00419d48 83fdfc                   cmp ebp, -4
00419d4b 760f                     jbe 0x419d5c
00419d4d 8a02                     mov al, byte ptr [edx]
00419d4f 42                       inc edx
00419d50 8807                     mov byte ptr [edi], al
00419d52 47                       inc edi
00419d53 49                       dec ecx
00419d54 75f7                     jne 0x419d4d
00419d56 e963ffffff               jmp 0x419cbe
00419d5c 8b02                     mov eax, dword ptr [edx]
00419d5e 83c204                   add edx, 4
00419d61 8907                     mov dword ptr [edi], eax
00419d63 83c704                   add edi, 4
00419d66 83e904                   sub ecx, 4
00419d69 77f1                     ja 0x419d5c
00419d6b 01cf                     add edi, ecx
00419d6d e94cffffff               jmp 0x419cbe
00419d72 5e                       pop esi
00419d73 89f7                     mov edi, esi
00419d75 b998040000               mov ecx, 0x498
00419d7a 8a07                     mov al, byte ptr [edi]
00419d7c 47                       inc edi
00419d7d 2ce8                     sub al, 0xe8
00419d7f 3c01                     cmp al, 1
00419d81 77f7                     ja 0x419d7a
00419d83 803f00                   cmp byte ptr [edi], 0
00419d86 75f2                     jne 0x419d7a
00419d88 8b07                     mov eax, dword ptr [edi]
00419d8a 8a5f04                   mov bl, byte ptr [edi + 4]
00419d8d 66c1e808                 shr ax, 8
00419d91 c1c010                   rol eax, 0x10
00419d94 86c4                     xchg ah, al
00419d96 29f8                     sub eax, edi
00419d98 80ebe8                   sub bl, 0xe8
00419d9b 01f0                     add eax, esi
00419d9d 8907                     mov dword ptr [edi], eax
00419d9f 83c705                   add edi, 5
00419da2 89d8                     mov eax, ebx
00419da4 e2d9                     loop 0x419d7f
00419da6 8dbe00700100             lea edi, [esi + 0x17000]
00419dac 8b07                     mov eax, dword ptr [edi]
00419dae 09c0                     or eax, eax
00419db0 743c                     je 0x419dee
00419db2 8b5f04                   mov ebx, dword ptr [edi + 4]
00419db5 8d8430bcab0100           lea eax, [eax + esi + 0x1abbc]
00419dbc 01f3                     add ebx, esi
00419dbe 50                       push eax
00419dbf 83c708                   add edi, 8
00419dc2 ff9634ac0100             call dword ptr [esi + 0x1ac34]
00419dc8 95                       xchg ebp, eax
00419dc9 8a07                     mov al, byte ptr [edi]
00419dcb 47                       inc edi
00419dcc 08c0                     or al, al
00419dce 74dc                     je 0x419dac
00419dd0 89f9                     mov ecx, edi
00419dd2 57                       push edi
00419dd3 48                       dec eax
00419dd4 f2ae                     repne scasb al, byte ptr es:[edi]
00419dd6 55                       push ebp
00419dd7 ff9638ac0100             call dword ptr [esi + 0x1ac38]
00419ddd 09c0                     or eax, eax
00419ddf 7407                     je 0x419de8
00419de1 8903                     mov dword ptr [ebx], eax
00419de3 83c304                   add ebx, 4
00419de6 ebe1                     jmp 0x419dc9
00419de8 ff963cac0100             call dword ptr [esi + 0x1ac3c]
00419dee 61                       popal 
00419def e95c28ffff               jmp 0x40c650
