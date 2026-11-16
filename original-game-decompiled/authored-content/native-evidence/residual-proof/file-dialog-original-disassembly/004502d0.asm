004502d0 56                       push esi
004502d1 8bf1                     mov esi, ecx
004502d3 e818000000               call 0x4502f0
004502d8 f644240801               test byte ptr [esp + 8], 1
004502dd 7409                     je 0x4502e8
004502df 56                       push esi
004502e0 e8fbd63800               call 0x7dd9e0
004502e5 83c404                   add esp, 4
004502e8 8bc6                     mov eax, esi
004502ea 5e                       pop esi
004502eb c20400                   ret 4
