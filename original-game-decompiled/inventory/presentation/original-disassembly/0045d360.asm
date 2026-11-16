; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0045d360; retained body ranges 0045d360-0045d443
; range 0045d360-0045d443
0045d360 83ec0c                   sub esp, 0xc
0045d363 53                       push ebx
0045d364 8bd9                     mov ebx, ecx
0045d366 895c2404                 mov dword ptr [esp + 4], ebx
0045d36a 8b4364                   mov eax, dword ptr [ebx + 0x64]
0045d36d 85c0                     test eax, eax
0045d36f 0f84ca000000             je 0x45d43f
0045d375 57                       push edi
0045d376 56                       push esi
0045d377 55                       push ebp
0045d378 8b4360                   mov eax, dword ptr [ebx + 0x60]
0045d37b 8b7004                   mov esi, dword ptr [eax + 4]
0045d37e 66837e0c00               cmp word ptr [esi + 0xc], 0
0045d383 7405                     je 0x45d38a
0045d385 8d4610                   lea eax, [esi + 0x10]
0045d388 eb02                     jmp 0x45d38c
0045d38a 33c0                     xor eax, eax
0045d38c 668b10                   mov dx, word ptr [eax]
0045d38f 8b4e08                   mov ecx, dword ptr [esi + 8]
0045d392 6689542414               mov word ptr [esp + 0x14], dx
0045d397 668b5004                 mov dx, word ptr [eax + 4]
0045d39b 6689542416               mov word ptr [esp + 0x16], dx
0045d3a0 668b5008                 mov dx, word ptr [eax + 8]
0045d3a4 668b400c                 mov ax, word ptr [eax + 0xc]
0045d3a8 6689542418               mov word ptr [esp + 0x18], dx
0045d3ad 8b11                     mov edx, dword ptr [ecx]
0045d3af 668944241a               mov word ptr [esp + 0x1a], ax
0045d3b4 8b4620                   mov eax, dword ptr [esi + 0x20]
0045d3b7 50                       push eax
0045d3b8 8d442418                 lea eax, [esp + 0x18]
0045d3bc 50                       push eax
0045d3bd ff5244                   call dword ptr [edx + 0x44]
0045d3c0 8b4e08                   mov ecx, dword ptr [esi + 8]
0045d3c3 66c741380000             mov word ptr [ecx + 0x38], 0
0045d3c9 66837e2400               cmp word ptr [esi + 0x24], 0
0045d3ce 743f                     je 0x45d40f
0045d3d0 8b5620                   mov edx, dword ptr [esi + 0x20]
0045d3d3 85d2                     test edx, edx
0045d3d5 7438                     je 0x45d40f
0045d3d7 8b7a04                   mov edi, dword ptr [edx + 4]
0045d3da 8b0f                     mov ecx, dword ptr [edi]
0045d3dc 3bcf                     cmp ecx, edi
0045d3de 742f                     je 0x45d40f
0045d3e0 8bc1                     mov eax, ecx
0045d3e2 8b09                     mov ecx, dword ptr [ecx]
0045d3e4 8b5804                   mov ebx, dword ptr [eax + 4]
0045d3e7 8b28                     mov ebp, dword ptr [eax]
0045d3e9 892b                     mov dword ptr [ebx], ebp
0045d3eb 8b18                     mov ebx, dword ptr [eax]
0045d3ed 8b6804                   mov ebp, dword ptr [eax + 4]
0045d3f0 896b04                   mov dword ptr [ebx + 4], ebp
0045d3f3 8b1dd4a48000             mov ebx, dword ptr [0x80a4d4]
0045d3f9 8918                     mov dword ptr [eax], ebx
0045d3fb a3d4a48000               mov dword ptr [0x80a4d4], eax
0045d400 8b5a08                   mov ebx, dword ptr [edx + 8]
0045d403 4b                       dec ebx
0045d404 3bcf                     cmp ecx, edi
0045d406 895a08                   mov dword ptr [edx + 8], ebx
0045d409 75d5                     jne 0x45d3e0
0045d40b 8b5c2410                 mov ebx, dword ptr [esp + 0x10]
0045d40f 8b5604                   mov edx, dword ptr [esi + 4]
0045d412 8b06                     mov eax, dword ptr [esi]
0045d414 8902                     mov dword ptr [edx], eax
0045d416 8b0e                     mov ecx, dword ptr [esi]
0045d418 8b5604                   mov edx, dword ptr [esi + 4]
0045d41b 895104                   mov dword ptr [ecx + 4], edx
0045d41e a1b8a48000               mov eax, dword ptr [0x80a4b8]
0045d423 8906                     mov dword ptr [esi], eax
0045d425 8935b8a48000             mov dword ptr [0x80a4b8], esi
0045d42b 8b4b64                   mov ecx, dword ptr [ebx + 0x64]
0045d42e 49                       dec ecx
0045d42f 8bc1                     mov eax, ecx
0045d431 894b64                   mov dword ptr [ebx + 0x64], ecx
0045d434 85c0                     test eax, eax
0045d436 0f853cffffff             jne 0x45d378
0045d43c 5d                       pop ebp
0045d43d 5e                       pop esi
0045d43e 5f                       pop edi
0045d43f 5b                       pop ebx
0045d440 83c40c                   add esp, 0xc
0045d443 c3                       ret 
