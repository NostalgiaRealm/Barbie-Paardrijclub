0041d250 56                       push esi
0041d251 8bf1                     mov esi, ecx
0041d253 57                       push edi
0041d254 6a0d                     push 0xd
0041d256 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0041d25c e8aff40200               call 0x44c710
0041d261 85c0                     test eax, eax
0041d263 7409                     je 0x41d26e
0041d265 8b10                     mov edx, dword ptr [eax]
0041d267 6a18                     push 0x18
0041d269 8bc8                     mov ecx, eax
0041d26b ff5210                   call dword ptr [edx + 0x10]
0041d26e 8b8678010000             mov eax, dword ptr [esi + 0x178]
0041d274 85c0                     test eax, eax
0041d276 7430                     je 0x41d2a8
0041d278 8b8e90000000             mov ecx, dword ptr [esi + 0x90]
0041d27e 50                       push eax
0041d27f e8bcf40200               call 0x44c740
0041d284 85c0                     test eax, eax
0041d286 7420                     je 0x41d2a8
0041d288 8b8678010000             mov eax, dword ptr [esi + 0x178]
0041d28e 8b8e90000000             mov ecx, dword ptr [esi + 0x90]
0041d294 6a40                     push 0x40
0041d296 6a20                     push 0x20
0041d298 50                       push eax
0041d299 e8a2f40200               call 0x44c740
0041d29e 8b481c                   mov ecx, dword ptr [eax + 0x1c]
0041d2a1 51                       push ecx
0041d2a2 ff155c037f00             call dword ptr [0x7f035c]
0041d2a8 8b7c240c                 mov edi, dword ptr [esp + 0xc]
0041d2ac 6a00                     push 0
0041d2ae 6a00                     push 0
0041d2b0 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0041d2b6 6aff                     push -1
0041d2b8 6a70                     push 0x70
0041d2ba 6a00                     push 0
0041d2bc 6a01                     push 1
0041d2be 6a00                     push 0
0041d2c0 6a01                     push 1
0041d2c2 6a0e                     push 0xe
0041d2c4 57                       push edi
0041d2c5 e8d6ef0200               call 0x44c2a0
0041d2ca 8bc7                     mov eax, edi
0041d2cc 66c7867c0100000100       mov word ptr [esi + 0x17c], 1
0041d2d5 5f                       pop edi
0041d2d6 5e                       pop esi
0041d2d7 c20400                   ret 4
