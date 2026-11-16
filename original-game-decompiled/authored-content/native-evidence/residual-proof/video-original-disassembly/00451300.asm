00451300 6aff                     push -1
00451302 6892be7e00               push 0x7ebe92
00451307 64a100000000             mov eax, dword ptr fs:[0]
0045130d 50                       push eax
0045130e 64892500000000           mov dword ptr fs:[0], esp
00451315 51                       push ecx
00451316 53                       push ebx
00451317 56                       push esi
00451318 8bf1                     mov esi, ecx
0045131a 57                       push edi
0045131b 8974240c                 mov dword ptr [esp + 0xc], esi
0045131f e80c290200               call 0x473c30
00451324 8d9ef4000000             lea ebx, [esi + 0xf4]
0045132a 33ff                     xor edi, edi
0045132c 8bcb                     mov ecx, ebx
0045132e 897c2418                 mov dword ptr [esp + 0x18], edi
00451332 e8f9b10000               call 0x45c530
00451337 89be00010000             mov dword ptr [esi + 0x100], edi
0045133d 6689be04010000           mov word ptr [esi + 0x104], di
00451344 89be08010000             mov dword ptr [esi + 0x108], edi
0045134a 89be0c010000             mov dword ptr [esi + 0x10c], edi
00451350 89be10010000             mov dword ptr [esi + 0x110], edi
00451356 8b442428                 mov eax, dword ptr [esp + 0x28]
0045135a 8d8ec4000000             lea ecx, [esi + 0xc4]
00451360 6a01                     push 1
00451362 c644241c03               mov byte ptr [esp + 0x1c], 3
00451367 898614010000             mov dword ptr [esi + 0x114], eax
0045136d c70638477f00             mov dword ptr [esi], 0x7f4738
00451373 c7461030477f00           mov dword ptr [esi + 0x10], 0x7f4730
0045137a c7461c20477f00           mov dword ptr [esi + 0x1c], 0x7f4720
00451381 c7466c18477f00           mov dword ptr [esi + 0x6c], 0x7f4718
00451388 c701e8467f00             mov dword ptr [ecx], 0x7f46e8
0045138e c703d8467f00             mov dword ptr [ebx], 0x7f46d8
00451394 89be18010000             mov dword ptr [esi + 0x118], edi
0045139a 6689be48010000           mov word ptr [esi + 0x148], di
004513a1 e8fac40200               call 0x47d8a0
004513a6 89be1c010000             mov dword ptr [esi + 0x11c], edi
004513ac 89be28010000             mov dword ptr [esi + 0x128], edi
004513b2 89be20010000             mov dword ptr [esi + 0x120], edi
004513b8 6689be44010000           mov word ptr [esi + 0x144], di
004513bf 6689be46010000           mov word ptr [esi + 0x146], di
004513c6 89be3c010000             mov dword ptr [esi + 0x13c], edi
004513cc 89be40010000             mov dword ptr [esi + 0x140], edi
004513d2 89be2c010000             mov dword ptr [esi + 0x12c], edi
004513d8 89be30010000             mov dword ptr [esi + 0x130], edi
004513de 89be34010000             mov dword ptr [esi + 0x134], edi
004513e4 e897b30100               call 0x46c780
004513e9 8b10                     mov edx, dword ptr [eax]
004513eb 8bc8                     mov ecx, eax
004513ed ff522c                   call dword ptr [edx + 0x2c]
004513f0 0fbfc0                   movsx eax, ax
004513f3 898638010000             mov dword ptr [esi + 0x138], eax
004513f9 8b8614010000             mov eax, dword ptr [esi + 0x114]
004513ff 3bc7                     cmp eax, edi
00451401 c7862401000001000000     mov dword ptr [esi + 0x124], 1
0045140b 7412                     je 0x45141f
0045140d 8b8894000000             mov ecx, dword ptr [eax + 0x94]
00451413 8b91a8000000             mov edx, dword ptr [ecx + 0xa8]
00451419 89964c010000             mov dword ptr [esi + 0x14c], edx
0045141f 8b442430                 mov eax, dword ptr [esp + 0x30]
00451423 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
00451427 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0045142b 50                       push eax
0045142c 8b442424                 mov eax, dword ptr [esp + 0x24]
00451430 51                       push ecx
00451431 52                       push edx
00451432 50                       push eax
00451433 8bce                     mov ecx, esi
00451435 e846010000               call 0x451580
0045143a 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0045143e 8bc6                     mov eax, esi
00451440 5f                       pop edi
00451441 5e                       pop esi
00451442 64890d00000000           mov dword ptr fs:[0], ecx
00451449 5b                       pop ebx
0045144a 83c410                   add esp, 0x10
0045144d c21400                   ret 0x14
