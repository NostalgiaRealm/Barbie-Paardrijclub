; FUNCTION 011043f0
011043f0 51                       push ecx
011043f1 3d00100000               cmp eax, 0x1000
011043f6 8d4c2408                 lea ecx, [esp + 8]
011043fa 7214                     jb 0x1104410
011043fc 81e900100000             sub ecx, 0x1000
01104402 2d00100000               sub eax, 0x1000
01104407 8501                     test dword ptr [ecx], eax
01104409 3d00100000               cmp eax, 0x1000
0110440e 73ec                     jae 0x11043fc
01104410 2bc8                     sub ecx, eax
01104412 8bc4                     mov eax, esp
01104414 8501                     test dword ptr [ecx], eax
01104416 8be1                     mov esp, ecx
01104418 8b08                     mov ecx, dword ptr [eax]
0110441a 8b4004                   mov eax, dword ptr [eax + 4]
0110441d 50                       push eax
0110441e c3                       ret 
