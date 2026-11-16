0045f460 c701884c7f00             mov dword ptr [ecx], 0x7f4c88
0045f466 8b4904                   mov ecx, dword ptr [ecx + 4]
0045f469 85c9                     test ecx, ecx
0045f46b 7406                     je 0x45f473
0045f46d 8b01                     mov eax, dword ptr [ecx]
0045f46f 6a01                     push 1
0045f471 ff10                     call dword ptr [eax]
0045f473 c3                       ret 
