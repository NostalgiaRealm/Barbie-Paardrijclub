0041d230 56                       push esi
0041d231 8bf1                     mov esi, ecx
0041d233 6828018000               push 0x800128
0041d238 e813000000               call 0x41d250
0041d23d 8b442408                 mov eax, dword ptr [esp + 8]
0041d241 8bce                     mov ecx, esi
0041d243 50                       push eax
0041d244 e807000000               call 0x41d250
0041d249 5e                       pop esi
0041d24a c20400                   ret 4
