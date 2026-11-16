; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0045ca90; retained body ranges 0045ca90-0045caf5
; range 0045ca90-0045caf5
0045ca90 6aff                     push -1
0045ca92 685bc47e00               push 0x7ec45b
0045ca97 64a100000000             mov eax, dword ptr fs:[0]
0045ca9d 50                       push eax
0045ca9e 64892500000000           mov dword ptr fs:[0], esp
0045caa5 51                       push ecx
0045caa6 56                       push esi
0045caa7 8bf1                     mov esi, ecx
0045caa9 6a38                     push 0x38
0045caab e83b0f3800               call 0x7dd9eb
0045cab0 83c404                   add esp, 4
0045cab3 89442404                 mov dword ptr [esp + 4], eax
0045cab7 85c0                     test eax, eax
0045cab9 c744241000000000         mov dword ptr [esp + 0x10], 0
0045cac1 741f                     je 0x45cae2
0045cac3 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0045cac7 51                       push ecx
0045cac8 56                       push esi
0045cac9 8bc8                     mov ecx, eax
0045cacb e8a0840300               call 0x494f70
0045cad0 8b4c2408                 mov ecx, dword ptr [esp + 8]
0045cad4 64890d00000000           mov dword ptr fs:[0], ecx
0045cadb 5e                       pop esi
0045cadc 83c410                   add esp, 0x10
0045cadf c20400                   ret 4
0045cae2 8b4c2408                 mov ecx, dword ptr [esp + 8]
0045cae6 33c0                     xor eax, eax
0045cae8 64890d00000000           mov dword ptr fs:[0], ecx
0045caef 5e                       pop esi
0045caf0 83c410                   add esp, 0x10
0045caf3 c20400                   ret 4
