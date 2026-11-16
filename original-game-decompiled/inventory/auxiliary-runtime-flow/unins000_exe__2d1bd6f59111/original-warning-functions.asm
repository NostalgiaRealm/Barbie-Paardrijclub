; FUNCTION 00418fa0
00418fa0 60                       pushal 
00418fa1 be00204100               mov esi, 0x412000
00418fa6 8dbe00f0feff             lea edi, [esi - 0x11000]
00418fac 57                       push edi
00418fad 83cdff                   or ebp, 0xffffffff
00418fb0 eb10                     jmp 0x418fc2
00418fb8 8a06                     mov al, byte ptr [esi]
00418fba 46                       inc esi
00418fbb 8807                     mov byte ptr [edi], al
00418fbd 47                       inc edi
00418fbe 01db                     add ebx, ebx
00418fc0 7507                     jne 0x418fc9
00418fc2 8b1e                     mov ebx, dword ptr [esi]
00418fc4 83eefc                   sub esi, -4
00418fc7 11db                     adc ebx, ebx
00418fc9 72ed                     jb 0x418fb8
00418fcb b801000000               mov eax, 1
00418fd0 01db                     add ebx, ebx
00418fd2 7507                     jne 0x418fdb
00418fd4 8b1e                     mov ebx, dword ptr [esi]
00418fd6 83eefc                   sub esi, -4
00418fd9 11db                     adc ebx, ebx
00418fdb 11c0                     adc eax, eax
00418fdd 01db                     add ebx, ebx
00418fdf 73ef                     jae 0x418fd0
00418fe1 7509                     jne 0x418fec
00418fe3 8b1e                     mov ebx, dword ptr [esi]
00418fe5 83eefc                   sub esi, -4
00418fe8 11db                     adc ebx, ebx
00418fea 73e4                     jae 0x418fd0
00418fec 31c9                     xor ecx, ecx
00418fee 83e803                   sub eax, 3
00418ff1 720d                     jb 0x419000
00418ff3 c1e008                   shl eax, 8
00418ff6 8a06                     mov al, byte ptr [esi]
00418ff8 46                       inc esi
00418ff9 83f0ff                   xor eax, 0xffffffff
00418ffc 7474                     je 0x419072
00418ffe 89c5                     mov ebp, eax
00419000 01db                     add ebx, ebx
00419002 7507                     jne 0x41900b
00419004 8b1e                     mov ebx, dword ptr [esi]
00419006 83eefc                   sub esi, -4
00419009 11db                     adc ebx, ebx
0041900b 11c9                     adc ecx, ecx
0041900d 01db                     add ebx, ebx
0041900f 7507                     jne 0x419018
00419011 8b1e                     mov ebx, dword ptr [esi]
00419013 83eefc                   sub esi, -4
00419016 11db                     adc ebx, ebx
00419018 11c9                     adc ecx, ecx
0041901a 7520                     jne 0x41903c
0041901c 41                       inc ecx
0041901d 01db                     add ebx, ebx
0041901f 7507                     jne 0x419028
00419021 8b1e                     mov ebx, dword ptr [esi]
00419023 83eefc                   sub esi, -4
00419026 11db                     adc ebx, ebx
00419028 11c9                     adc ecx, ecx
0041902a 01db                     add ebx, ebx
0041902c 73ef                     jae 0x41901d
0041902e 7509                     jne 0x419039
00419030 8b1e                     mov ebx, dword ptr [esi]
00419032 83eefc                   sub esi, -4
00419035 11db                     adc ebx, ebx
00419037 73e4                     jae 0x41901d
00419039 83c102                   add ecx, 2
0041903c 81fd00f3ffff             cmp ebp, 0xfffff300
00419042 83d101                   adc ecx, 1
00419045 8d142f                   lea edx, [edi + ebp]
00419048 83fdfc                   cmp ebp, -4
0041904b 760f                     jbe 0x41905c
0041904d 8a02                     mov al, byte ptr [edx]
0041904f 42                       inc edx
00419050 8807                     mov byte ptr [edi], al
00419052 47                       inc edi
00419053 49                       dec ecx
00419054 75f7                     jne 0x41904d
00419056 e963ffffff               jmp 0x418fbe
0041905c 8b02                     mov eax, dword ptr [edx]
0041905e 83c204                   add edx, 4
00419061 8907                     mov dword ptr [edi], eax
00419063 83c704                   add edi, 4
00419066 83e904                   sub ecx, 4
00419069 77f1                     ja 0x41905c
0041906b 01cf                     add edi, ecx
0041906d e94cffffff               jmp 0x418fbe
00419072 5e                       pop esi
00419073 89f7                     mov edi, esi
00419075 b9d0060000               mov ecx, 0x6d0
0041907a 8a07                     mov al, byte ptr [edi]
0041907c 47                       inc edi
0041907d 2ce8                     sub al, 0xe8
0041907f 3c01                     cmp al, 1
00419081 77f7                     ja 0x41907a
00419083 803f06                   cmp byte ptr [edi], 6
00419086 75f2                     jne 0x41907a
00419088 8b07                     mov eax, dword ptr [edi]
0041908a 8a5f04                   mov bl, byte ptr [edi + 4]
0041908d 66c1e808                 shr ax, 8
00419091 c1c010                   rol eax, 0x10
00419094 86c4                     xchg ah, al
00419096 29f8                     sub eax, edi
00419098 80ebe8                   sub bl, 0xe8
0041909b 01f0                     add eax, esi
0041909d 8907                     mov dword ptr [edi], eax
0041909f 83c705                   add edi, 5
004190a2 89d8                     mov eax, ebx
004190a4 e2d9                     loop 0x41907f
004190a6 8dbe00600100             lea edi, [esi + 0x16000]
004190ac 8b07                     mov eax, dword ptr [edi]
004190ae 09c0                     or eax, eax
004190b0 743c                     je 0x4190ee
004190b2 8b5f04                   mov ebx, dword ptr [edi + 4]
004190b5 8d843074ac0100           lea eax, [eax + esi + 0x1ac74]
004190bc 01f3                     add ebx, esi
004190be 50                       push eax
004190bf 83c708                   add edi, 8
004190c2 ff9628ad0100             call dword ptr [esi + 0x1ad28]
004190c8 95                       xchg ebp, eax
004190c9 8a07                     mov al, byte ptr [edi]
004190cb 47                       inc edi
004190cc 08c0                     or al, al
004190ce 74dc                     je 0x4190ac
004190d0 89f9                     mov ecx, edi
004190d2 57                       push edi
004190d3 48                       dec eax
004190d4 f2ae                     repne scasb al, byte ptr es:[edi]
004190d6 55                       push ebp
004190d7 ff962cad0100             call dword ptr [esi + 0x1ad2c]
004190dd 09c0                     or eax, eax
004190df 7407                     je 0x4190e8
004190e1 8903                     mov dword ptr [ebx], eax
004190e3 83c304                   add ebx, 4
004190e6 ebe1                     jmp 0x4190c9
004190e8 ff9630ad0100             call dword ptr [esi + 0x1ad30]
004190ee 61                       popal 
004190ef e92434ffff               jmp 0x40c518
