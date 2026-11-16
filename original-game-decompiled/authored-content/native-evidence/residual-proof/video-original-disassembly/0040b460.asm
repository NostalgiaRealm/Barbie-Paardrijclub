0040b460 53                       push ebx
0040b461 8b5c240c                 mov ebx, dword ptr [esp + 0xc]
0040b465 56                       push esi
0040b466 8bf1                     mov esi, ecx
0040b468 57                       push edi
0040b469 8b7c2410                 mov edi, dword ptr [esp + 0x10]
0040b46d 3bbed8010000             cmp edi, dword ptr [esi + 0x1d8]
0040b473 7514                     jne 0x40b489
0040b475 83fb05                   cmp ebx, 5
0040b478 750f                     jne 0x40b489
0040b47a 6683bec401000000         cmp word ptr [esi + 0x1c4], 0
0040b482 7505                     jne 0x40b489
0040b484 e8a7020000               call 0x40b730
0040b489 53                       push ebx
0040b48a 57                       push edi
0040b48b 8bce                     mov ecx, esi
0040b48d e81e0d0100               call 0x41c1b0
0040b492 5f                       pop edi
0040b493 5e                       pop esi
0040b494 5b                       pop ebx
0040b495 c20800                   ret 8
