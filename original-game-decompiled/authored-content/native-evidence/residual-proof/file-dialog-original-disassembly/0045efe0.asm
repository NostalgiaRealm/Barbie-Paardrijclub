0045efe0 8b542404                 mov edx, dword ptr [esp + 4]
0045efe4 8b410c                   mov eax, dword ptr [ecx + 0xc]
0045efe7 83c10c                   add ecx, 0xc
0045efea 52                       push edx
0045efeb ff5004                   call dword ptr [eax + 4]
0045efee c20400                   ret 4
