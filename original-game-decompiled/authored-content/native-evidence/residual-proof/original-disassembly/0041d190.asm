0041d190 56                       push esi
0041d191 8bf1                     mov esi, ecx
0041d193 57                       push edi
0041d194 6a0d                     push 0xd
0041d196 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0041d19c e86ff50200               call 0x44c710
0041d1a1 85c0                     test eax, eax
0041d1a3 7409                     je 0x41d1ae
0041d1a5 8b10                     mov edx, dword ptr [eax]
0041d1a7 6a18                     push 0x18
0041d1a9 8bc8                     mov ecx, eax
0041d1ab ff5210                   call dword ptr [edx + 0x10]
0041d1ae 8b8678010000             mov eax, dword ptr [esi + 0x178]
0041d1b4 85c0                     test eax, eax
0041d1b6 7430                     je 0x41d1e8
0041d1b8 8b8e90000000             mov ecx, dword ptr [esi + 0x90]
0041d1be 50                       push eax
0041d1bf e87cf50200               call 0x44c740
0041d1c4 85c0                     test eax, eax
0041d1c6 7420                     je 0x41d1e8
0041d1c8 8b8678010000             mov eax, dword ptr [esi + 0x178]
0041d1ce 8b8e90000000             mov ecx, dword ptr [esi + 0x90]
0041d1d4 6a40                     push 0x40
0041d1d6 6a20                     push 0x20
0041d1d8 50                       push eax
0041d1d9 e862f50200               call 0x44c740
0041d1de 8b481c                   mov ecx, dword ptr [eax + 0x1c]
0041d1e1 51                       push ecx
0041d1e2 ff155c037f00             call dword ptr [0x7f035c]
0041d1e8 8b7c240c                 mov edi, dword ptr [esp + 0xc]
0041d1ec 6a00                     push 0
0041d1ee 6a00                     push 0
0041d1f0 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
0041d1f6 6aff                     push -1
0041d1f8 6a70                     push 0x70
0041d1fa 6a00                     push 0
0041d1fc 6a01                     push 1
0041d1fe 6a01                     push 1
0041d200 6a00                     push 0
0041d202 6a0e                     push 0xe
0041d204 57                       push edi
0041d205 e896f00200               call 0x44c2a0
0041d20a 6a01                     push 1
0041d20c 8bce                     mov ecx, esi
0041d20e 66c7867c0100000100       mov word ptr [esi + 0x17c], 1
0041d217 e814020000               call 0x41d430
0041d21c 8bc7                     mov eax, edi
0041d21e 5f                       pop edi
0041d21f 5e                       pop esi
0041d220 c20400                   ret 4
