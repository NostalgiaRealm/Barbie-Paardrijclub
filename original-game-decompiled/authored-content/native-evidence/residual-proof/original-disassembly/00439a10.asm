00439a10 56                       push esi
00439a11 8bf1                     mov esi, ecx
00439a13 6683beb803000000         cmp word ptr [esi + 0x3b8], 0
00439a1b 754b                     jne 0x439a68
00439a1d 8b8600040000             mov eax, dword ptr [esi + 0x400]
00439a23 8b96b4030000             mov edx, dword ptr [esi + 0x3b4]
00439a29 8d0480                   lea eax, [eax + eax*4]
00439a2c 03c2                     add eax, edx
00439a2e 8d0480                   lea eax, [eax + eax*4]
00439a31 8d8446bc040000           lea eax, [esi + eax*2 + 0x4bc]
00439a38 85c0                     test eax, eax
00439a3a 7423                     je 0x439a5f
00439a3c 8b0df81e7f00             mov ecx, dword ptr [0x7f1ef8]
00439a42 6a00                     push 0
00439a44 6a00                     push 0
00439a46 6aff                     push -1
00439a48 51                       push ecx
00439a49 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00439a4f 6a00                     push 0
00439a51 6a00                     push 0
00439a53 6a00                     push 0
00439a55 6a00                     push 0
00439a57 6aff                     push -1
00439a59 50                       push eax
00439a5a e841280100               call 0x44c2a0
00439a5f 66c786b80300000100       mov word ptr [esi + 0x3b8], 1
00439a68 5e                       pop esi
00439a69 c3                       ret 
