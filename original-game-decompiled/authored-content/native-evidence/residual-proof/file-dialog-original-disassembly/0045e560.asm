0045e560 56                       push esi
0045e561 8bf1                     mov esi, ecx
0045e563 e818000000               call 0x45e580
0045e568 f644240801               test byte ptr [esp + 8], 1
0045e56d 7409                     je 0x45e578
0045e56f 56                       push esi
0045e570 e86bf43700               call 0x7dd9e0
0045e575 83c404                   add esp, 4
0045e578 8bc6                     mov eax, esi
0045e57a 5e                       pop esi
0045e57b c20400                   ret 4
