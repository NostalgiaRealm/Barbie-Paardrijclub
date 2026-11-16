10002120 8d442408           lea eax, [esp + 8]
10002124 8b542404           mov edx, dword ptr [esp + 4]
10002128 50                 push eax
10002129 52                 push edx
1000212a 6a10               push 0x10
1000212c 8d81b8710000       lea eax, [ecx + 0x71b8]
10002132 50                 push eax
10002133 8b89a4710000       mov ecx, dword ptr [ecx + 0x71a4]
10002139 51                 push ecx
1000213a e851370000         call 0x10005890
1000213f 83c414             add esp, 0x14
10002142 83f801             cmp eax, 1
10002145 1bc0               sbb eax, eax
10002147 f7d8               neg eax
10002149 c20800             ret 8
