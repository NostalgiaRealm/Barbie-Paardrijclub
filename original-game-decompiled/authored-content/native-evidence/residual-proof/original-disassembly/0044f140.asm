0044f140 8bc1                     mov eax, ecx
0044f142 83caff                   or edx, 0xffffffff
0044f145 33c9                     xor ecx, ecx
0044f147 89480c                   mov dword ptr [eax + 0xc], ecx
0044f14a 66894810                 mov word ptr [eax + 0x10], cx
0044f14e c70068457f00             mov dword ptr [eax], 0x7f4568
0044f154 66894804                 mov word ptr [eax + 4], cx
0044f158 894818                   mov dword ptr [eax + 0x18], ecx
0044f15b 89481c                   mov dword ptr [eax + 0x1c], ecx
0044f15e 894820                   mov dword ptr [eax + 0x20], ecx
0044f161 c7402401000000           mov dword ptr [eax + 0x24], 1
0044f168 894828                   mov dword ptr [eax + 0x28], ecx
0044f16b 89482c                   mov dword ptr [eax + 0x2c], ecx
0044f16e 66895008                 mov word ptr [eax + 8], dx
0044f172 66895006                 mov word ptr [eax + 6], dx
0044f176 6689480a                 mov word ptr [eax + 0xa], cx
0044f17a 8b0d6ca38000             mov ecx, dword ptr [0x80a36c]
0044f180 8b5148                   mov edx, dword ptr [ecx + 0x48]
0044f183 895014                   mov dword ptr [eax + 0x14], edx
0044f186 c3                       ret 
