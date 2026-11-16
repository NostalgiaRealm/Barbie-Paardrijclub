004394e0 6aff                     push -1
004394e2 687eb47e00               push 0x7eb47e
004394e7 64a100000000             mov eax, dword ptr fs:[0]
004394ed 50                       push eax
004394ee 64892500000000           mov dword ptr fs:[0], esp
004394f5 81ec88000000             sub esp, 0x88
004394fb 53                       push ebx
004394fc 8bd9                     mov ebx, ecx
004394fe 6830010000               push 0x130
00439503 e8e3443a00               call 0x7dd9eb
00439508 83c404                   add esp, 4
0043950b 89442404                 mov dword ptr [esp + 4], eax
0043950f 85c0                     test eax, eax
00439511 c784249400000000000000   mov dword ptr [esp + 0x94], 0
0043951c 7412                     je 0x439530
0043951e 8b0d74478000             mov ecx, dword ptr [0x804774]
00439524 6a01                     push 1
00439526 51                       push ecx
00439527 8bc8                     mov ecx, eax
00439529 e86216feff               call 0x41ab90
0043952e eb02                     jmp 0x439532
00439530 33c0                     xor eax, eax
00439532 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
00439538 898320030000             mov dword ptr [ebx + 0x320], eax
0043953e 56                       push esi
0043953f 57                       push edi
00439540 8a4a0c                   mov cl, byte ptr [edx + 0xc]
00439543 8dbbcc010000             lea edi, [ebx + 0x1cc]
00439549 88480c                   mov byte ptr [eax + 0xc], cl
0043954c 8b9320030000             mov edx, dword ptr [ebx + 0x320]
00439552 83c9ff                   or ecx, 0xffffffff
00439555 33c0                     xor eax, eax
00439557 66c782000100000000       mov word ptr [edx + 0x100], 0
00439560 8d542410                 lea edx, [esp + 0x10]
00439564 f2ae                     repne scasb al, byte ptr es:[edi]
00439566 f7d1                     not ecx
00439568 2bf9                     sub edi, ecx
0043956a c784249c000000ffffffff   mov dword ptr [esp + 0x9c], 0xffffffff
00439575 8bc1                     mov eax, ecx
00439577 8bf7                     mov esi, edi
00439579 c1e902                   shr ecx, 2
0043957c 8bfa                     mov edi, edx
0043957e 8d542410                 lea edx, [esp + 0x10]
00439582 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439584 8bc8                     mov ecx, eax
00439586 33c0                     xor eax, eax
00439588 83e103                   and ecx, 3
0043958b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043958d 8b8b00040000             mov ecx, dword ptr [ebx + 0x400]
00439593 8b3c8d504f8000           mov edi, dword ptr [ecx*4 + 0x804f50]
0043959a 83c9ff                   or ecx, 0xffffffff
0043959d f2ae                     repne scasb al, byte ptr es:[edi]
0043959f f7d1                     not ecx
004395a1 2bf9                     sub edi, ecx
004395a3 8bf7                     mov esi, edi
004395a5 8bfa                     mov edi, edx
004395a7 8bd1                     mov edx, ecx
004395a9 83c9ff                   or ecx, 0xffffffff
004395ac f2ae                     repne scasb al, byte ptr es:[edi]
004395ae 8bca                     mov ecx, edx
004395b0 4f                       dec edi
004395b1 c1e902                   shr ecx, 2
004395b4 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004395b6 8bca                     mov ecx, edx
004395b8 8d542410                 lea edx, [esp + 0x10]
004395bc 83e103                   and ecx, 3
004395bf f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004395c1 bf644e8000               mov edi, 0x804e64
004395c6 83c9ff                   or ecx, 0xffffffff
004395c9 f2ae                     repne scasb al, byte ptr es:[edi]
004395cb f7d1                     not ecx
004395cd 2bf9                     sub edi, ecx
004395cf 8bf7                     mov esi, edi
004395d1 8bfa                     mov edi, edx
004395d3 8bd1                     mov edx, ecx
004395d5 83c9ff                   or ecx, 0xffffffff
004395d8 f2ae                     repne scasb al, byte ptr es:[edi]
004395da 8bca                     mov ecx, edx
004395dc 4f                       dec edi
004395dd c1e902                   shr ecx, 2
004395e0 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004395e2 8bca                     mov ecx, edx
004395e4 8d542410                 lea edx, [esp + 0x10]
004395e8 83e103                   and ecx, 3
004395eb f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004395ed 8bbc24a4000000           mov edi, dword ptr [esp + 0xa4]
004395f4 83c9ff                   or ecx, 0xffffffff
004395f7 f2ae                     repne scasb al, byte ptr es:[edi]
004395f9 f7d1                     not ecx
004395fb 2bf9                     sub edi, ecx
004395fd 8bf7                     mov esi, edi
004395ff 8bfa                     mov edi, edx
00439601 8bd1                     mov edx, ecx
00439603 83c9ff                   or ecx, 0xffffffff
00439606 f2ae                     repne scasb al, byte ptr es:[edi]
00439608 8bca                     mov ecx, edx
0043960a 4f                       dec edi
0043960b c1e902                   shr ecx, 2
0043960e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439610 8bca                     mov ecx, edx
00439612 83e103                   and ecx, 3
00439615 663905eaa08000           cmp word ptr [0x80a0ea], ax
0043961c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043961e 742c                     je 0x43964c
00439620 bf2c588000               mov edi, 0x80582c
00439625 83c9ff                   or ecx, 0xffffffff
00439628 f2ae                     repne scasb al, byte ptr es:[edi]
0043962a f7d1                     not ecx
0043962c 2bf9                     sub edi, ecx
0043962e 8d542410                 lea edx, [esp + 0x10]
00439632 8bf7                     mov esi, edi
00439634 8bfa                     mov edi, edx
00439636 8bd1                     mov edx, ecx
00439638 83c9ff                   or ecx, 0xffffffff
0043963b f2ae                     repne scasb al, byte ptr es:[edi]
0043963d 8bca                     mov ecx, edx
0043963f 4f                       dec edi
00439640 c1e902                   shr ecx, 2
00439643 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439645 8bca                     mov ecx, edx
00439647 83e103                   and ecx, 3
0043964a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043964c bf24588000               mov edi, 0x805824
00439651 83c9ff                   or ecx, 0xffffffff
00439654 33c0                     xor eax, eax
00439656 8d542410                 lea edx, [esp + 0x10]
0043965a f2ae                     repne scasb al, byte ptr es:[edi]
0043965c f7d1                     not ecx
0043965e 2bf9                     sub edi, ecx
00439660 8bf7                     mov esi, edi
00439662 8bfa                     mov edi, edx
00439664 8bd1                     mov edx, ecx
00439666 83c9ff                   or ecx, 0xffffffff
00439669 f2ae                     repne scasb al, byte ptr es:[edi]
0043966b 8bca                     mov ecx, edx
0043966d 4f                       dec edi
0043966e c1e902                   shr ecx, 2
00439671 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00439673 8bca                     mov ecx, edx
00439675 83e103                   and ecx, 3
00439678 663905eca08000           cmp word ptr [0x80a0ec], ax
0043967f f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00439681 742d                     je 0x4396b0
00439683 8b8320030000             mov eax, dword ptr [ebx + 0x320]
00439689 66c780200100005802       mov word ptr [eax + 0x120], 0x258
00439692 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
00439698 66c781220100002c01       mov word ptr [ecx + 0x122], 0x12c
004396a1 8b9320030000             mov edx, dword ptr [ebx + 0x320]
004396a7 66c782240100000100       mov word ptr [edx + 0x124], 1
004396b0 8b8320030000             mov eax, dword ptr [ebx + 0x320]
004396b6 8d542410                 lea edx, [esp + 0x10]
004396ba 6a00                     push 0
004396bc 52                       push edx
004396bd 8d4814                   lea ecx, [eax + 0x14]
004396c0 8b4014                   mov eax, dword ptr [eax + 0x14]
004396c3 ff90a4000000             call dword ptr [eax + 0xa4]
004396c9 8b3510027f00             mov esi, dword ptr [0x7f0210]
004396cf 68d0028000               push 0x8002d0
004396d4 6685c0                   test ax, ax
004396d7 751e                     jne 0x4396f7
004396d9 ffd6                     call esi
004396db 6868078000               push 0x800768
004396e0 ffd6                     call esi
004396e2 8d442410                 lea eax, [esp + 0x10]
004396e6 50                       push eax
004396e7 ffd6                     call esi
004396e9 6868078000               push 0x800768
004396ee ffd6                     call esi
004396f0 68d0028000               push 0x8002d0
004396f5 eb07                     jmp 0x4396fe
004396f7 ffd6                     call esi
004396f9 8d4c2410                 lea ecx, [esp + 0x10]
004396fd 51                       push ecx
004396fe ffd6                     call esi
00439700 68d0028000               push 0x8002d0
00439705 ffd6                     call esi
00439707 8b9320030000             mov edx, dword ptr [ebx + 0x320]
0043970d 66c782100100000000       mov word ptr [edx + 0x110], 0
00439716 8b8300040000             mov eax, dword ptr [ebx + 0x400]
0043971c 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
00439722 8b948310040000           mov edx, dword ptr [ebx + eax*4 + 0x410]
00439729 89912c010000             mov dword ptr [ecx + 0x12c], edx
0043972f 8b8320030000             mov eax, dword ptr [ebx + 0x320]
00439735 66c7802a0100000100       mov word ptr [eax + 0x12a], 1
0043973e 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
00439744 8b8344030000             mov eax, dword ptr [ebx + 0x344]
0043974a 8b11                     mov edx, dword ptr [ecx]
0043974c 50                       push eax
0043974d ff5210                   call dword ptr [edx + 0x10]
00439750 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
00439756 898354030000             mov dword ptr [ebx + 0x354], eax
0043975c 8b834c030000             mov eax, dword ptr [ebx + 0x34c]
00439762 8b11                     mov edx, dword ptr [ecx]
00439764 50                       push eax
00439765 ff5210                   call dword ptr [edx + 0x10]
00439768 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
0043976e 89835c030000             mov dword ptr [ebx + 0x35c], eax
00439774 8b8348030000             mov eax, dword ptr [ebx + 0x348]
0043977a 8b11                     mov edx, dword ptr [ecx]
0043977c 50                       push eax
0043977d ff5210                   call dword ptr [edx + 0x10]
00439780 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
00439786 898358030000             mov dword ptr [ebx + 0x358], eax
0043978c 8b8350030000             mov eax, dword ptr [ebx + 0x350]
00439792 8b11                     mov edx, dword ptr [ecx]
00439794 50                       push eax
00439795 ff5210                   call dword ptr [edx + 0x10]
00439798 898360030000             mov dword ptr [ebx + 0x360], eax
0043979e 66833deea0800000         cmp word ptr [0x80a0ee], 0
004397a6 5f                       pop edi
004397a7 5e                       pop esi
004397a8 7540                     jne 0x4397ea
004397aa 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
004397b0 668b9328030000           mov dx, word ptr [ebx + 0x328]
004397b7 6689911c010000           mov word ptr [ecx + 0x11c], dx
004397be 668b8328030000           mov ax, word ptr [ebx + 0x328]
004397c5 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
004397cb 662d2800                 sub ax, 0x28
004397cf 8d0440                   lea eax, [eax + eax*2]
004397d2 66894112                 mov word ptr [ecx + 0x12], ax
004397d6 8b9320030000             mov edx, dword ptr [ebx + 0x320]
004397dc 668b832a030000           mov ax, word ptr [ebx + 0x32a]
004397e3 6689821e010000           mov word ptr [edx + 0x11e], ax
004397ea 6a01                     push 1
004397ec 6a01                     push 1
004397ee 8bcb                     mov ecx, ebx
004397f0 e8fbdaffff               call 0x4372f0
004397f5 8b8320030000             mov eax, dword ptr [ebx + 0x320]
004397fb 53                       push ebx
004397fc 8b5014                   mov edx, dword ptr [eax + 0x14]
004397ff 8d4814                   lea ecx, [eax + 0x14]
00439802 ff5258                   call dword ptr [edx + 0x58]
00439805 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
0043980b 680000c842               push 0x42c80000
00439810 83c114                   add ecx, 0x14
00439813 6a00                     push 0
00439815 6a00                     push 0
00439817 8b01                     mov eax, dword ptr [ecx]
00439819 ff5004                   call dword ptr [eax + 4]
0043981c 8b8b20030000             mov ecx, dword ptr [ebx + 0x320]
00439822 898b24030000             mov dword ptr [ebx + 0x324], ecx
00439828 8b8c248c000000           mov ecx, dword ptr [esp + 0x8c]
0043982f 5b                       pop ebx
00439830 64890d00000000           mov dword ptr fs:[0], ecx
00439837 81c494000000             add esp, 0x94
0043983d c20400                   ret 4
