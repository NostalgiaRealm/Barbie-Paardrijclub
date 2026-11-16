700232f0 83ec08                   sub esp, 8
700232f3 8d442404                 lea eax, [esp + 4]
700232f7 53                       push ebx
700232f8 8d542404                 lea edx, [esp + 4]
700232fc 56                       push esi
700232fd 8b742414                 mov esi, dword ptr [esp + 0x14]
70023301 6a01                     push 1
70023303 c7442410f4000000         mov dword ptr [esp + 0x10], 0xf4
7002330b 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
7002330e 50                       push eax
7002330f 8b19                     mov ebx, dword ptr [ecx]
70023311 52                       push edx
70023312 51                       push ecx
70023313 ff5330                   call dword ptr [ebx + 0x30]
70023316 85c0                     test eax, eax
70023318 0f8c9c000000             jl 0x700233ba
7002331e 8b44240c                 mov eax, dword ptr [esp + 0xc]
70023322 3df4000000               cmp eax, 0xf4
70023327 0f858d000000             jne 0x700233ba
7002332d 8b442408                 mov eax, dword ptr [esp + 8]
70023331 8b4840                   mov ecx, dword ptr [eax + 0x40]
70023334 83f906                   cmp ecx, 6
70023337 8d4e04                   lea ecx, [esi + 4]
7002333a 8b4604                   mov eax, dword ptr [esi + 4]
7002333d 7512                     jne 0x70023351
7002333f c7402000000000           mov dword ptr [eax + 0x20], 0
70023346 8b01                     mov eax, dword ptr [ecx]
70023348 c7400800040000           mov dword ptr [eax + 8], 0x400
7002334f eb46                     jmp 0x70023397
70023351 8b5004                   mov edx, dword ptr [eax + 4]
70023354 83ca20                   or edx, 0x20
70023357 895004                   mov dword ptr [eax + 4], edx
7002335a 8b01                     mov eax, dword ptr [ecx]
7002335c 8b5e08                   mov ebx, dword ptr [esi + 8]
7002335f f6c301                   test bl, 1
70023362 741e                     je 0x70023382
70023364 c7402014000000           mov dword ptr [eax + 0x20], 0x14
7002336b 8b01                     mov eax, dword ptr [ecx]
7002336d c74008ffff0f00           mov dword ptr [eax + 8], 0xfffff
70023374 8b542408                 mov edx, dword ptr [esp + 8]
70023378 8b01                     mov eax, dword ptr [ecx]
7002337a 8b5a38                   mov ebx, dword ptr [edx + 0x38]
7002337d 895810                   mov dword ptr [eax + 0x10], ebx
70023380 eb15                     jmp 0x70023397
70023382 c7402000000000           mov dword ptr [eax + 0x20], 0
70023389 33d2                     xor edx, edx
7002338b 8b01                     mov eax, dword ptr [ecx]
7002338d 668b1528620270           mov dx, word ptr [0x70026228]
70023394 895008                   mov dword ptr [eax + 8], edx
70023397 8b442408                 mov eax, dword ptr [esp + 8]
7002339b 8b11                     mov edx, dword ptr [ecx]
7002339d 8b5854                   mov ebx, dword ptr [eax + 0x54]
700233a0 895a18                   mov dword ptr [edx + 0x18], ebx
700233a3 5e                       pop esi
700233a4 8b01                     mov eax, dword ptr [ecx]
700233a6 5b                       pop ebx
700233a7 8b4818                   mov ecx, dword ptr [eax + 0x18]
700233aa 8d0c89                   lea ecx, [ecx + ecx*4]
700233ad 03c9                     add ecx, ecx
700233af 894824                   mov dword ptr [eax + 0x24], ecx
700233b2 33c0                     xor eax, eax
700233b4 83c408                   add esp, 8
700233b7 c20400                   ret 4
700233ba b805400080               mov eax, 0x80004005
700233bf 5e                       pop esi
700233c0 5b                       pop ebx
700233c1 83c408                   add esp, 8
700233c4 c20400                   ret 4
