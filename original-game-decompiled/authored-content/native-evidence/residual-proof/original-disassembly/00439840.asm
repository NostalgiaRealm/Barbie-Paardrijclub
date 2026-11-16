00439840 83ec0c                   sub esp, 0xc
00439843 53                       push ebx
00439844 55                       push ebp
00439845 8d99bc040000             lea ebx, [ecx + 0x4bc]
0043984b 56                       push esi
0043984c 57                       push edi
0043984d 894c2418                 mov dword ptr [esp + 0x18], ecx
00439851 c744241024417f00         mov dword ptr [esp + 0x10], 0x7f4124
00439859 895c2414                 mov dword ptr [esp + 0x14], ebx
0043985d ba80508000               mov edx, 0x805080
00439862 8b442410                 mov eax, dword ptr [esp + 0x10]
00439866 83c204                   add edx, 4
00439869 8b08                     mov ecx, dword ptr [eax]
0043986b 33c0                     xor eax, eax
0043986d 8b3c8db0508000           mov edi, dword ptr [ecx*4 + 0x8050b0]
00439874 83c9ff                   or ecx, 0xffffffff
00439877 f2ae                     repne scasb al, byte ptr es:[edi]
00439879 f7d1                     not ecx
0043987b 2bf9                     sub edi, ecx
0043987d 8bc1                     mov eax, ecx
0043987f 8bf7                     mov esi, edi
00439881 8bfb                     mov edi, ebx
00439883 c1e902                   shr ecx, 2
00439886 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439888 8bc8                     mov ecx, eax
0043988a 33c0                     xor eax, eax
0043988c 83e103                   and ecx, 3
0043988f f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439891 8b7afc                   mov edi, dword ptr [edx - 4]
00439894 83c9ff                   or ecx, 0xffffffff
00439897 f2ae                     repne scasb al, byte ptr es:[edi]
00439899 f7d1                     not ecx
0043989b 2bf9                     sub edi, ecx
0043989d 8bf7                     mov esi, edi
0043989f 8be9                     mov ebp, ecx
004398a1 8bfb                     mov edi, ebx
004398a3 83c9ff                   or ecx, 0xffffffff
004398a6 f2ae                     repne scasb al, byte ptr es:[edi]
004398a8 8bcd                     mov ecx, ebp
004398aa 4f                       dec edi
004398ab c1e902                   shr ecx, 2
004398ae f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004398b0 8bcd                     mov ecx, ebp
004398b2 83c30a                   add ebx, 0xa
004398b5 83e103                   and ecx, 3
004398b8 81fa94508000             cmp edx, 0x805094
004398be f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004398c0 7ca0                     jl 0x439862
004398c2 8b7c2418                 mov edi, dword ptr [esp + 0x18]
004398c6 8b742414                 mov esi, dword ptr [esp + 0x14]
004398ca 50                       push eax
004398cb 6a01                     push 1
004398cd 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
004398d3 56                       push esi
004398d4 e887270100               call 0x44c060
004398d9 6a00                     push 0
004398db 8d4e0a                   lea ecx, [esi + 0xa]
004398de 6a01                     push 1
004398e0 51                       push ecx
004398e1 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
004398e7 e874270100               call 0x44c060
004398ec 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
004398f2 6a00                     push 0
004398f4 8d5614                   lea edx, [esi + 0x14]
004398f7 6a01                     push 1
004398f9 52                       push edx
004398fa e861270100               call 0x44c060
004398ff 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
00439905 6a00                     push 0
00439907 8d461e                   lea eax, [esi + 0x1e]
0043990a 6a01                     push 1
0043990c 50                       push eax
0043990d e84e270100               call 0x44c060
00439912 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
00439918 6a00                     push 0
0043991a 83c628                   add esi, 0x28
0043991d 6a01                     push 1
0043991f 56                       push esi
00439920 e83b270100               call 0x44c060
00439925 8b442410                 mov eax, dword ptr [esp + 0x10]
00439929 895c2414                 mov dword ptr [esp + 0x14], ebx
0043992d 83c004                   add eax, 4
00439930 3d40417f00               cmp eax, 0x7f4140
00439935 89442410                 mov dword ptr [esp + 0x10], eax
00439939 0f8e1effffff             jle 0x43985d
0043993f 5f                       pop edi
00439940 5e                       pop esi
00439941 5d                       pop ebp
00439942 5b                       pop ebx
00439943 83c40c                   add esp, 0xc
00439946 c3                       ret 
