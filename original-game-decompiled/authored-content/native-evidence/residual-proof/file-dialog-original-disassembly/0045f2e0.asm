0045f2e0 56                       push esi
0045f2e1 8bf1                     mov esi, ecx
0045f2e3 e878010000               call 0x45f460
0045f2e8 f644240801               test byte ptr [esp + 8], 1
0045f2ed 7409                     je 0x45f2f8
0045f2ef 56                       push esi
0045f2f0 e8ebe63700               call 0x7dd9e0
0045f2f5 83c404                   add esp, 4
0045f2f8 8bc6                     mov eax, esi
0045f2fa 5e                       pop esi
0045f2fb c20400                   ret 4
