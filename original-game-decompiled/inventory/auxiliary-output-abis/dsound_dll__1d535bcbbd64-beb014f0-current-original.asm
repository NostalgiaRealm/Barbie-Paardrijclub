beb014f0 83ec0c                   sub esp, 0xc
beb014f3 53                       push ebx
beb014f4 56                       push esi
beb014f5 c744240c00000000         mov dword ptr [esp + 0xc], 0
beb014fd c744240800000000         mov dword ptr [esp + 8], 0
beb01505 57                       push edi
beb01506 55                       push ebp
beb01507 8b7c2424                 mov edi, dword ptr [esp + 0x24]
beb0150b 8b6c2428                 mov ebp, dword ptr [esp + 0x28]
beb0150f 81cd80000000             or ebp, 0x80
beb01515 8b742420                 mov esi, dword ptr [esp + 0x20]
beb01519 8b5f10                   mov ebx, dword ptr [edi + 0x10]
beb0151c 8b470c                   mov eax, dword ptr [edi + 0xc]
beb0151f 8b4e1c                   mov ecx, dword ptr [esi + 0x1c]
beb01522 89442418                 mov dword ptr [esp + 0x18], eax
beb01526 c7474000000000           mov dword ptr [edi + 0x40], 0
beb0152d f6c104                   test cl, 4
beb01530 7422                     je 0xbeb01554
beb01532 50                       push eax
beb01533 e8e8790000               call 0xbeb08f20
beb01538 89442418                 mov dword ptr [esp + 0x18], eax
beb0153c 83c404                   add esp, 4
beb0153f 85c0                     test eax, eax
beb01541 7511                     jne 0xbeb01554
beb01543 bb0e000780               mov ebx, 0x8007000e
beb01548 8b44242c                 mov eax, dword ptr [esp + 0x2c]
beb0154c c70000000000             mov dword ptr [eax], 0
beb01552 eb7b                     jmp 0xbeb015cf
beb01554 8b4624                   mov eax, dword ptr [esi + 0x24]
beb01557 85c0                     test eax, eax
beb01559 741e                     je 0xbeb01579
beb0155b 6a01                     push 1
beb0155d 8b4e28                   mov ecx, dword ptr [esi + 0x28]
beb01560 034c241c                 add ecx, dword ptr [esp + 0x1c]
beb01564 51                       push ecx
beb01565 50                       push eax
beb01566 e861a00000               call 0xbeb0b5cc
beb0156b 894740                   mov dword ptr [edi + 0x40], eax
beb0156e 85c0                     test eax, eax
beb01570 7507                     jne 0xbeb01579
beb01572 bb0a007888               mov ebx, 0x8878000a
beb01577 eb56                     jmp 0xbeb015cf
beb01579 8d442410                 lea eax, [esp + 0x10]
beb0157d 8d4c2414                 lea ecx, [esp + 0x14]
beb01581 8d542418                 lea edx, [esp + 0x18]
beb01585 50                       push eax
beb01586 51                       push ecx
beb01587 8b4740                   mov eax, dword ptr [edi + 0x40]
beb0158a 52                       push edx
beb0158b 8b4e4c                   mov ecx, dword ptr [esi + 0x4c]
beb0158e 50                       push eax
beb0158f 8bc5                     mov eax, ebp
beb01591 25f1030000               and eax, 0x3f1
beb01596 50                       push eax
beb01597 53                       push ebx
beb01598 51                       push ecx
beb01599 e8d2460000               call 0xbeb05c70
beb0159e 83c41c                   add esp, 0x1c
beb015a1 8bd8                     mov ebx, eax
beb015a3 85db                     test ebx, ebx
beb015a5 740a                     je 0xbeb015b1
beb015a7 c744241000000000         mov dword ptr [esp + 0x10], 0
beb015af eb1e                     jmp 0xbeb015cf
beb015b1 8b442410                 mov eax, dword ptr [esp + 0x10]
beb015b5 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
beb015b9 8b542418                 mov edx, dword ptr [esp + 0x18]
beb015bd 89473c                   mov dword ptr [edi + 0x3c], eax
beb015c0 8b4720                   mov eax, dword ptr [edi + 0x20]
beb015c3 894f08                   mov dword ptr [edi + 8], ecx
beb015c6 83c804                   or eax, 4
beb015c9 89570c                   mov dword ptr [edi + 0xc], edx
beb015cc 894720                   mov dword ptr [edi + 0x20], eax
beb015cf 85db                     test ebx, ebx
beb015d1 750a                     jne 0xbeb015dd
beb015d3 8bc3                     mov eax, ebx
beb015d5 5d                       pop ebp
beb015d6 5f                       pop edi
beb015d7 5e                       pop esi
beb015d8 5b                       pop ebx
beb015d9 83c40c                   add esp, 0xc
beb015dc c3                       ret 
beb015dd 8b442410                 mov eax, dword ptr [esp + 0x10]
beb015e1 85c0                     test eax, eax
beb015e3 7411                     je 0xbeb015f6
beb015e5 50                       push eax
beb015e6 e825470000               call 0xbeb05d10
beb015eb c744241400000000         mov dword ptr [esp + 0x14], 0
beb015f3 83c404                   add esp, 4
beb015f6 8b4740                   mov eax, dword ptr [edi + 0x40]
beb015f9 85c0                     test eax, eax
beb015fb 7411                     je 0xbeb0160e
beb015fd 50                       push eax
beb015fe 8b4624                   mov eax, dword ptr [esi + 0x24]
beb01601 50                       push eax
beb01602 e8a19f0000               call 0xbeb0b5a8
beb01607 c7474000000000           mov dword ptr [edi + 0x40], 0
beb0160e 8b461c                   mov eax, dword ptr [esi + 0x1c]
beb01611 a804                     test al, 4
beb01613 7419                     je 0xbeb0162e
beb01615 f7c501000000             test ebp, 1
beb0161b 7511                     jne 0xbeb0162e
beb0161d 8b442414                 mov eax, dword ptr [esp + 0x14]
beb01621 85c0                     test eax, eax
beb01623 7409                     je 0xbeb0162e
beb01625 50                       push eax
beb01626 e815790000               call 0xbeb08f40
beb0162b 83c404                   add esp, 4
beb0162e 8bc3                     mov eax, ebx
beb01630 5d                       pop ebp
beb01631 5f                       pop edi
beb01632 5e                       pop esi
beb01633 5b                       pop ebx
beb01634 83c40c                   add esp, 0xc
beb01637 c3                       ret 
