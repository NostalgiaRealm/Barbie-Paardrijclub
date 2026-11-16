; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047c5f0; retained body ranges 0047c5f0-0047c6b0
; range 0047c5f0-0047c6b0
0047c5f0 6aff                     push -1
0047c5f2 6862dc7e00               push 0x7edc62
0047c5f7 64a100000000             mov eax, dword ptr fs:[0]
0047c5fd 50                       push eax
0047c5fe 64892500000000           mov dword ptr fs:[0], esp
0047c605 83ec08                   sub esp, 8
0047c608 8b442418                 mov eax, dword ptr [esp + 0x18]
0047c60c 56                       push esi
0047c60d 57                       push edi
0047c60e 33ff                     xor edi, edi
0047c610 8bf1                     mov esi, ecx
0047c612 3bc7                     cmp eax, edi
0047c614 8974240c                 mov dword ptr [esp + 0xc], esi
0047c618 897c2408                 mov dword ptr [esp + 8], edi
0047c61c 741b                     je 0x47c639
0047c61e 8d4e40                   lea ecx, [esi + 0x40]
0047c621 c74604405c7f00           mov dword ptr [esi + 4], 0x7f5c40
0047c628 e853b6ffff               call 0x477c80
0047c62d c744240801000000         mov dword ptr [esp + 8], 1
0047c635 897c2418                 mov dword ptr [esp + 0x18], edi
0047c639 57                       push edi
0047c63a 8bce                     mov ecx, esi
0047c63c e8df32feff               call 0x45f920
0047c641 8b4604                   mov eax, dword ptr [esi + 4]
0047c644 c706f05b7f00             mov dword ptr [esi], 0x7f5bf0
0047c64a c744241801000000         mov dword ptr [esp + 0x18], 1
0047c652 8b4804                   mov ecx, dword ptr [eax + 4]
0047c655 c7443104e05b7f00         mov dword ptr [ecx + esi + 4], 0x7f5be0
0047c65d 8b5604                   mov edx, dword ptr [esi + 4]
0047c660 8b4204                   mov eax, dword ptr [edx + 4]
0047c663 8d48c4                   lea ecx, [eax - 0x3c]
0047c666 890c06                   mov dword ptr [esi + eax], ecx
0047c669 e81201ffff               call 0x46c780
0047c66e 8b10                     mov edx, dword ptr [eax]
0047c670 8bc8                     mov ecx, eax
0047c672 ff5234                   call dword ptr [edx + 0x34]
0047c675 8b10                     mov edx, dword ptr [eax]
0047c677 57                       push edi
0047c678 57                       push edi
0047c679 57                       push edi
0047c67a 6a01                     push 1
0047c67c 6a01                     push 1
0047c67e 8bc8                     mov ecx, eax
0047c680 89462c                   mov dword ptr [esi + 0x2c], eax
0047c683 ff520c                   call dword ptr [edx + 0xc]
0047c686 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0047c68a 66897e30                 mov word ptr [esi + 0x30], di
0047c68e 66897e32                 mov word ptr [esi + 0x32], di
0047c692 66897e34                 mov word ptr [esi + 0x34], di
0047c696 66897e36                 mov word ptr [esi + 0x36], di
0047c69a 66c746380100             mov word ptr [esi + 0x38], 1
0047c6a0 8bc6                     mov eax, esi
0047c6a2 5f                       pop edi
0047c6a3 64890d00000000           mov dword ptr fs:[0], ecx
0047c6aa 5e                       pop esi
0047c6ab 83c414                   add esp, 0x14
0047c6ae c20400                   ret 4
