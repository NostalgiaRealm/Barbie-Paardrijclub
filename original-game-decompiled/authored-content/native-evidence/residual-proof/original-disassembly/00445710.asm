00445710 56                       push esi
00445711 57                       push edi
00445712 8bf9                     mov edi, ecx
00445714 33f6                     xor esi, esi
00445716 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
0044571c 6a00                     push 0
0044571e 6a01                     push 1
00445720 8b8168020000             mov eax, dword ptr [ecx + 0x268]
00445726 03c6                     add eax, esi
00445728 8b1485d86a8000           mov edx, dword ptr [eax*4 + 0x806ad8]
0044572f 52                       push edx
00445730 e82b690000               call 0x44c060
00445735 83c602                   add esi, 2
00445738 83fe0a                   cmp esi, 0xa
0044573b 7ed9                     jle 0x445716
0044573d 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
00445743 6a00                     push 0
00445745 6a01                     push 1
00445747 6874378000               push 0x803774
0044574c e80f690000               call 0x44c060
00445751 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
00445757 6a00                     push 0
00445759 6a01                     push 1
0044575b 6894378000               push 0x803794
00445760 e8fb680000               call 0x44c060
00445765 8b8fb8010000             mov ecx, dword ptr [edi + 0x1b8]
0044576b 6a00                     push 0
0044576d 6a01                     push 1
0044576f 688c378000               push 0x80378c
00445774 e8e7680000               call 0x44c060
00445779 5f                       pop edi
0044577a 5e                       pop esi
0044577b c3                       ret 
