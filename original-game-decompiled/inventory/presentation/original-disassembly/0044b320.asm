; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0044b320; retained body ranges 0044b320-0044b38a
; range 0044b320-0044b38a
0044b320 a100a38000               mov eax, dword ptr [0x80a300]
0044b325 83ec08                   sub esp, 8
0044b328 85c0                     test eax, eax
0044b32a 56                       push esi
0044b32b 8bf1                     mov esi, ecx
0044b32d 7557                     jne 0x44b386
0044b32f 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044b332 8d542404                 lea edx, [esp + 4]
0044b336 6a00                     push 0
0044b338 52                       push edx
0044b339 8d4814                   lea ecx, [eax + 0x14]
0044b33c 66c744240c0000           mov word ptr [esp + 0xc], 0
0044b343 66c744240e0000           mov word ptr [esp + 0xe], 0
0044b34a 66c74424100000           mov word ptr [esp + 0x10], 0
0044b351 8b01                     mov eax, dword ptr [ecx]
0044b353 ff5024                   call dword ptr [eax + 0x24]
0044b356 8b8eec000000             mov ecx, dword ptr [esi + 0xec]
0044b35c 85c9                     test ecx, ecx
0044b35e 7407                     je 0x44b367
0044b360 8b01                     mov eax, dword ptr [ecx]
0044b362 6a01                     push 1
0044b364 ff5010                   call dword ptr [eax + 0x10]
0044b367 8b463c                   mov eax, dword ptr [esi + 0x3c]
0044b36a 8b5014                   mov edx, dword ptr [eax + 0x14]
0044b36d 8d4814                   lea ecx, [eax + 0x14]
0044b370 ff5278                   call dword ptr [edx + 0x78]
0044b373 6685c0                   test ax, ax
0044b376 740e                     je 0x44b386
0044b378 8b763c                   mov esi, dword ptr [esi + 0x3c]
0044b37b 6a01                     push 1
0044b37d 8b4614                   mov eax, dword ptr [esi + 0x14]
0044b380 8d4e14                   lea ecx, [esi + 0x14]
0044b383 ff507c                   call dword ptr [eax + 0x7c]
0044b386 5e                       pop esi
0044b387 83c408                   add esp, 8
0044b38a c3                       ret 
