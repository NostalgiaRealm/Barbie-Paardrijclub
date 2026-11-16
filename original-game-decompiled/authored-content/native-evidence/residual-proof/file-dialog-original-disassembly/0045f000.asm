0045f000 8bc1                     mov eax, ecx
0045f002 8b4c2404                 mov ecx, dword ptr [esp + 4]
0045f006 83c00c                   add eax, 0xc
0045f009 50                       push eax
0045f00a 8b11                     mov edx, dword ptr [ecx]
0045f00c ff5204                   call dword ptr [edx + 4]
0045f00f c20400                   ret 4
