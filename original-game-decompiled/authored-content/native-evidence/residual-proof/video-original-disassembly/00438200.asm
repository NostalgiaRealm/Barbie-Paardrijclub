00438200 6aff                     push -1
00438202 682eb47e00               push 0x7eb42e
00438207 64a100000000             mov eax, dword ptr fs:[0]
0043820d 50                       push eax
0043820e 64892500000000           mov dword ptr fs:[0], esp
00438215 81ec8c000000             sub esp, 0x8c
0043821b 53                       push ebx
0043821c 55                       push ebp
0043821d 56                       push esi
0043821e 57                       push edi
0043821f 8bd9                     mov ebx, ecx
00438221 e8ea5b0200               call 0x45de10
00438226 89442414                 mov dword ptr [esp + 0x14], eax
0043822a 8b83bc030000             mov eax, dword ptr [ebx + 0x3bc]
00438230 33f6                     xor esi, esi
00438232 6689b342030000           mov word ptr [ebx + 0x342], si
00438239 3bc6                     cmp eax, esi
0043823b 6689b340030000           mov word ptr [ebx + 0x340], si
00438242 6689b33e030000           mov word ptr [ebx + 0x33e], si
00438249 6689b33c030000           mov word ptr [ebx + 0x33c], si
00438250 7411                     je 0x438263
00438252 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438258 56                       push esi
00438259 68bc4b8000               push 0x804bbc
0043825e e85d440100               call 0x44c6c0
00438263 39b3c0030000             cmp dword ptr [ebx + 0x3c0], esi
00438269 7411                     je 0x43827c
0043826b 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438271 56                       push esi
00438272 6894358000               push 0x803594
00438277 e844440100               call 0x44c6c0
0043827c 8dbbcc010000             lea edi, [ebx + 0x1cc]
00438282 83c9ff                   or ecx, 0xffffffff
00438285 33c0                     xor eax, eax
00438287 89b3c0030000             mov dword ptr [ebx + 0x3c0], esi
0043828d 89b3bc030000             mov dword ptr [ebx + 0x3bc], esi
00438293 8d542418                 lea edx, [esp + 0x18]
00438297 f2ae                     repne scasb al, byte ptr es:[edi]
00438299 f7d1                     not ecx
0043829b 2bf9                     sub edi, ecx
0043829d 6808588000               push 0x805808
004382a2 8bc1                     mov eax, ecx
004382a4 8bf7                     mov esi, edi
004382a6 8bfa                     mov edi, edx
004382a8 c1e902                   shr ecx, 2
004382ab f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004382ad 0fbf15eaa08000           movsx edx, word ptr [0x80a0ea]
004382b4 8bc8                     mov ecx, eax
004382b6 83e103                   and ecx, 3
004382b9 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004382bb 8b8b00040000             mov ecx, dword ptr [ebx + 0x400]
004382c1 8d044a                   lea eax, [edx + ecx*2]
004382c4 83c9ff                   or ecx, 0xffffffff
004382c7 8d54241c                 lea edx, [esp + 0x1c]
004382cb 8b3c85704f8000           mov edi, dword ptr [eax*4 + 0x804f70]
004382d2 33c0                     xor eax, eax
004382d4 f2ae                     repne scasb al, byte ptr es:[edi]
004382d6 f7d1                     not ecx
004382d8 2bf9                     sub edi, ecx
004382da 8bf7                     mov esi, edi
004382dc 8be9                     mov ebp, ecx
004382de 8bfa                     mov edi, edx
004382e0 83c9ff                   or ecx, 0xffffffff
004382e3 f2ae                     repne scasb al, byte ptr es:[edi]
004382e5 8bcd                     mov ecx, ebp
004382e7 4f                       dec edi
004382e8 c1e902                   shr ecx, 2
004382eb f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004382ed 8bcd                     mov ecx, ebp
004382ef 8b2d10027f00             mov ebp, dword ptr [0x7f0210]
004382f5 83e103                   and ecx, 3
004382f8 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004382fa ffd5                     call ebp
004382fc 8d442418                 lea eax, [esp + 0x18]
00438300 50                       push eax
00438301 ffd5                     call ebp
00438303 68d0028000               push 0x8002d0
00438308 ffd5                     call ebp
0043830a 8d4c2418                 lea ecx, [esp + 0x18]
0043830e 51                       push ecx
0043830f 6808198000               push 0x801908
00438314 6800198000               push 0x801900
00438319 68d4988000               push 0x8098d4
0043831e 6872090000               push 0x972
00438323 6898578000               push 0x805798
00438328 6a03                     push 3
0043832a e80114feff               call 0x419730
0043832f 8b93b8010000             mov edx, dword ptr [ebx + 0x1b8]
00438335 83c41c                   add esp, 0x1c
00438338 83bad00300000b           cmp dword ptr [edx + 0x3d0], 0xb
0043833f 750c                     jne 0x43834d
00438341 33ff                     xor edi, edi
00438343 8bcb                     mov ecx, ebx
00438345 57                       push edi
00438346 e8d5800000               call 0x440420
0043834b eb02                     jmp 0x43834f
0043834d 33ff                     xor edi, edi
0043834f 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00438355 39bc8310040000           cmp dword ptr [ebx + eax*4 + 0x410], edi
0043835c 7531                     jne 0x43838f
0043835e 8b0485b04f8000           mov eax, dword ptr [eax*4 + 0x804fb0]
00438365 8bcb                     mov ecx, ebx
00438367 50                       push eax
00438368 e81392ffff               call 0x431580
0043836d 8b8b00040000             mov ecx, dword ptr [ebx + 0x400]
00438373 89848b10040000           mov dword ptr [ebx + ecx*4 + 0x410], eax
0043837a 8b9300040000             mov edx, dword ptr [ebx + 0x400]
00438380 8bcb                     mov ecx, ebx
00438382 8b849310040000           mov eax, dword ptr [ebx + edx*4 + 0x410]
00438389 50                       push eax
0043838a e88193ffff               call 0x431710
0043838f 6830010000               push 0x130
00438394 e852563a00               call 0x7dd9eb
00438399 83c404                   add esp, 4
0043839c 89442410                 mov dword ptr [esp + 0x10], eax
004383a0 3bc7                     cmp eax, edi
004383a2 89bc24a4000000           mov dword ptr [esp + 0xa4], edi
004383a9 7412                     je 0x4383bd
004383ab 8b0d74478000             mov ecx, dword ptr [0x804774]
004383b1 6a01                     push 1
004383b3 51                       push ecx
004383b4 8bc8                     mov ecx, eax
004383b6 e8d527feff               call 0x41ab90
004383bb eb02                     jmp 0x4383bf
004383bd 33c0                     xor eax, eax
004383bf 8983d4020000             mov dword ptr [ebx + 0x2d4], eax
004383c5 c6400cfe                 mov byte ptr [eax + 0xc], 0xfe
004383c9 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
004383cf c78424a4000000ffffffff   mov dword ptr [esp + 0xa4], 0xffffffff
004383da 6689ba10010000           mov word ptr [edx + 0x110], di
004383e1 8b8300040000             mov eax, dword ptr [ebx + 0x400]
004383e7 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
004383ed 8b948310040000           mov edx, dword ptr [ebx + eax*4 + 0x410]
004383f4 89912c010000             mov dword ptr [ecx + 0x12c], edx
004383fa 8b83d4020000             mov eax, dword ptr [ebx + 0x2d4]
00438400 b901000000               mov ecx, 1
00438405 6689882a010000           mov word ptr [eax + 0x12a], cx
0043840c 66393deea08000           cmp word ptr [0x80a0ee], di
00438413 7540                     jne 0x438455
00438415 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
0043841b 668b8328030000           mov ax, word ptr [ebx + 0x328]
00438422 6689821c010000           mov word ptr [edx + 0x11c], ax
00438429 668b8328030000           mov ax, word ptr [ebx + 0x328]
00438430 662d2800                 sub ax, 0x28
00438434 8d1440                   lea edx, [eax + eax*2]
00438437 8b83d4020000             mov eax, dword ptr [ebx + 0x2d4]
0043843d 66895012                 mov word ptr [eax + 0x12], dx
00438441 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
00438447 668b832a030000           mov ax, word ptr [ebx + 0x32a]
0043844e 6689821e010000           mov word ptr [edx + 0x11e], ax
00438455 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
0043845b c7442410e0010000         mov dword ptr [esp + 0x10], 0x1e0
00438463 6689ba00010000           mov word ptr [edx + 0x100], di
0043846a 66393deca08000           cmp word ptr [0x80a0ec], di
00438471 7448                     je 0x4384bb
00438473 8b83d4020000             mov eax, dword ptr [ebx + 0x2d4]
00438479 c744241086010000         mov dword ptr [esp + 0x10], 0x186
00438481 66c780200100005802       mov word ptr [eax + 0x120], 0x258
0043848a 8b93d4020000             mov edx, dword ptr [ebx + 0x2d4]
00438490 66c782220100002c01       mov word ptr [edx + 0x122], 0x12c
00438499 8b83d4020000             mov eax, dword ptr [ebx + 0x2d4]
0043849f 66898824010000           mov word ptr [eax + 0x124], cx
004384a6 66898bd0030000           mov word ptr [ebx + 0x3d0], cx
004384ad 6689bb9c040000           mov word ptr [ebx + 0x49c], di
004384b4 66890deaa08000           mov word ptr [0x80a0ea], cx
004384bb 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
004384c1 8d442418                 lea eax, [esp + 0x18]
004384c5 83c114                   add ecx, 0x14
004384c8 57                       push edi
004384c9 50                       push eax
004384ca 8b11                     mov edx, dword ptr [ecx]
004384cc ff92a4000000             call dword ptr [edx + 0xa4]
004384d2 6685c0                   test ax, ax
004384d5 753d                     jne 0x438514
004384d7 68d0028000               push 0x8002d0
004384dc ffd5                     call ebp
004384de 6868078000               push 0x800768
004384e3 ffd5                     call ebp
004384e5 0fbf15eaa08000           movsx edx, word ptr [0x80a0ea]
004384ec 8b8b00040000             mov ecx, dword ptr [ebx + 0x400]
004384f2 8d044a                   lea eax, [edx + ecx*2]
004384f5 8b0c85704f8000           mov ecx, dword ptr [eax*4 + 0x804f70]
004384fc 51                       push ecx
004384fd ffd5                     call ebp
004384ff 6868078000               push 0x800768
00438504 ffd5                     call ebp
00438506 68d0028000               push 0x8002d0
0043850b ffd5                     call ebp
0043850d 68d0028000               push 0x8002d0
00438512 ffd5                     call ebp
00438514 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
0043851a 53                       push ebx
0043851b 83c114                   add ecx, 0x14
0043851e 8b11                     mov edx, dword ptr [ecx]
00438520 ff5258                   call dword ptr [edx + 0x58]
00438523 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00438529 680000c842               push 0x42c80000
0043852e 83c114                   add ecx, 0x14
00438531 57                       push edi
00438532 57                       push edi
00438533 8b01                     mov eax, dword ptr [ecx]
00438535 ff5004                   call dword ptr [eax + 4]
00438538 39bb00040000             cmp dword ptr [ebx + 0x400], edi
0043853e 0f8592000000             jne 0x4385d6
00438544 6639bbd0030000           cmp word ptr [ebx + 0x3d0], di
0043854b 0f8585000000             jne 0x4385d6
00438551 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438557 6639b9f4030000           cmp word ptr [ecx + 0x3f4], di
0043855e 7576                     jne 0x4385d6
00438560 8dbbcc010000             lea edi, [ebx + 0x1cc]
00438566 83c9ff                   or ecx, 0xffffffff
00438569 33c0                     xor eax, eax
0043856b 8d542418                 lea edx, [esp + 0x18]
0043856f f2ae                     repne scasb al, byte ptr es:[edi]
00438571 f7d1                     not ecx
00438573 2bf9                     sub edi, ecx
00438575 8bc1                     mov eax, ecx
00438577 8bf7                     mov esi, edi
00438579 8bfa                     mov edi, edx
0043857b 8d542418                 lea edx, [esp + 0x18]
0043857f c1e902                   shr ecx, 2
00438582 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438584 8bc8                     mov ecx, eax
00438586 33c0                     xor eax, eax
00438588 83e103                   and ecx, 3
0043858b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043858d bffc578000               mov edi, 0x8057fc
00438592 83c9ff                   or ecx, 0xffffffff
00438595 f2ae                     repne scasb al, byte ptr es:[edi]
00438597 f7d1                     not ecx
00438599 2bf9                     sub edi, ecx
0043859b 8bf7                     mov esi, edi
0043859d 8bfa                     mov edi, edx
0043859f 8bd1                     mov edx, ecx
004385a1 83c9ff                   or ecx, 0xffffffff
004385a4 f2ae                     repne scasb al, byte ptr es:[edi]
004385a6 8bca                     mov ecx, edx
004385a8 4f                       dec edi
004385a9 c1e902                   shr ecx, 2
004385ac f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
004385ae 8bca                     mov ecx, edx
004385b0 8d542418                 lea edx, [esp + 0x18]
004385b4 83e103                   and ecx, 3
004385b7 52                       push edx
004385b8 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
004385ba 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
004385c0 8b01                     mov eax, dword ptr [ecx]
004385c2 ff5004                   call dword ptr [eax + 4]
004385c5 8983d4030000             mov dword ptr [ebx + 0x3d4], eax
004385cb c740185a000000           mov dword ptr [eax + 0x18], 0x5a
004385d2 33ff                     xor edi, edi
004385d4 eb06                     jmp 0x4385dc
004385d6 89bbd4030000             mov dword ptr [ebx + 0x3d4], edi
004385dc 6639bb9c040000           cmp word ptr [ebx + 0x49c], di
004385e3 89bb78060000             mov dword ptr [ebx + 0x678], edi
004385e9 89bb74060000             mov dword ptr [ebx + 0x674], edi
004385ef 89bb70060000             mov dword ptr [ebx + 0x670], edi
004385f5 6689bb7c060000           mov word ptr [ebx + 0x67c], di
004385fc 7407                     je 0x438605
004385fe 8bcb                     mov ecx, ebx
00438600 e8bb140000               call 0x439ac0
00438605 89bb50030000             mov dword ptr [ebx + 0x350], edi
0043860b 89bb4c030000             mov dword ptr [ebx + 0x34c], edi
00438611 89bb44030000             mov dword ptr [ebx + 0x344], edi
00438617 89bb48030000             mov dword ptr [ebx + 0x348], edi
0043861d 66393d78478000           cmp word ptr [0x804778], di
00438624 0f84ae030000             je 0x4389d8
0043862a 8dbb50020000             lea edi, [ebx + 0x250]
00438630 83c9ff                   or ecx, 0xffffffff
00438633 33c0                     xor eax, eax
00438635 8d542418                 lea edx, [esp + 0x18]
00438639 f2ae                     repne scasb al, byte ptr es:[edi]
0043863b f7d1                     not ecx
0043863d 2bf9                     sub edi, ecx
0043863f 8bc1                     mov eax, ecx
00438641 8bf7                     mov esi, edi
00438643 8bfa                     mov edi, edx
00438645 c1e902                   shr ecx, 2
00438648 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0043864a 8bc8                     mov ecx, eax
0043864c 0fbf05eca08000           movsx eax, word ptr [0x80a0ec]
00438653 83e103                   and ecx, 3
00438656 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438658 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
0043865e 8b9180020000             mov edx, dword ptr [ecx + 0x280]
00438664 8d0c50                   lea ecx, [eax + edx*2]
00438667 33c0                     xor eax, eax
00438669 8d542418                 lea edx, [esp + 0x18]
0043866d 8b3c8de04f8000           mov edi, dword ptr [ecx*4 + 0x804fe0]
00438674 83c9ff                   or ecx, 0xffffffff
00438677 f2ae                     repne scasb al, byte ptr es:[edi]
00438679 f7d1                     not ecx
0043867b 2bf9                     sub edi, ecx
0043867d 8bf7                     mov esi, edi
0043867f 8bfa                     mov edi, edx
00438681 8bd1                     mov edx, ecx
00438683 83c9ff                   or ecx, 0xffffffff
00438686 f2ae                     repne scasb al, byte ptr es:[edi]
00438688 8bca                     mov ecx, edx
0043868a 4f                       dec edi
0043868b c1e902                   shr ecx, 2
0043868e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438690 8bca                     mov ecx, edx
00438692 8d542418                 lea edx, [esp + 0x18]
00438696 83e103                   and ecx, 3
00438699 52                       push edx
0043869a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043869c 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
004386a2 8b01                     mov eax, dword ptr [ecx]
004386a4 ff5004                   call dword ptr [eax + 4]
004386a7 85c0                     test eax, eax
004386a9 898348030000             mov dword ptr [ebx + 0x348], eax
004386af 7543                     jne 0x4386f4
004386b1 68d0028000               push 0x8002d0
004386b6 ffd5                     call ebp
004386b8 6868078000               push 0x800768
004386bd ffd5                     call ebp
004386bf 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
004386c5 0fbf15eca08000           movsx edx, word ptr [0x80a0ec]
004386cc 8b8880020000             mov ecx, dword ptr [eax + 0x280]
004386d2 8d044a                   lea eax, [edx + ecx*2]
004386d5 8b0c85e04f8000           mov ecx, dword ptr [eax*4 + 0x804fe0]
004386dc 51                       push ecx
004386dd ffd5                     call ebp
004386df 6868078000               push 0x800768
004386e4 ffd5                     call ebp
004386e6 68d0028000               push 0x8002d0
004386eb ffd5                     call ebp
004386ed 68d0028000               push 0x8002d0
004386f2 ffd5                     call ebp
004386f4 8b9348030000             mov edx, dword ptr [ebx + 0x348]
004386fa 8dbb50020000             lea edi, [ebx + 0x250]
00438700 c74214c7000000           mov dword ptr [edx + 0x14], 0xc7
00438707 8b8348030000             mov eax, dword ptr [ebx + 0x348]
0043870d 8b542410                 mov edx, dword ptr [esp + 0x10]
00438711 8b08                     mov ecx, dword ptr [eax]
00438713 8b7108                   mov esi, dword ptr [ecx + 8]
00438716 83c9ff                   or ecx, 0xffffffff
00438719 2bd6                     sub edx, esi
0043871b 895018                   mov dword ptr [eax + 0x18], edx
0043871e 33c0                     xor eax, eax
00438720 f2ae                     repne scasb al, byte ptr es:[edi]
00438722 f7d1                     not ecx
00438724 2bf9                     sub edi, ecx
00438726 8d542418                 lea edx, [esp + 0x18]
0043872a 8bc1                     mov eax, ecx
0043872c 8bf7                     mov esi, edi
0043872e 8bfa                     mov edi, edx
00438730 c1e902                   shr ecx, 2
00438733 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438735 8bc8                     mov ecx, eax
00438737 0fbf05eca08000           movsx eax, word ptr [0x80a0ec]
0043873e 83e103                   and ecx, 3
00438741 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438743 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438749 8b9180020000             mov edx, dword ptr [ecx + 0x280]
0043874f 8d0c50                   lea ecx, [eax + edx*2]
00438752 33c0                     xor eax, eax
00438754 8d542418                 lea edx, [esp + 0x18]
00438758 8b3c8d00508000           mov edi, dword ptr [ecx*4 + 0x805000]
0043875f 83c9ff                   or ecx, 0xffffffff
00438762 f2ae                     repne scasb al, byte ptr es:[edi]
00438764 f7d1                     not ecx
00438766 2bf9                     sub edi, ecx
00438768 8bf7                     mov esi, edi
0043876a 8bfa                     mov edi, edx
0043876c 8bd1                     mov edx, ecx
0043876e 83c9ff                   or ecx, 0xffffffff
00438771 f2ae                     repne scasb al, byte ptr es:[edi]
00438773 8bca                     mov ecx, edx
00438775 4f                       dec edi
00438776 c1e902                   shr ecx, 2
00438779 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0043877b 8bca                     mov ecx, edx
0043877d 8d542418                 lea edx, [esp + 0x18]
00438781 83e103                   and ecx, 3
00438784 52                       push edx
00438785 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438787 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
0043878d 8b01                     mov eax, dword ptr [ecx]
0043878f ff5004                   call dword ptr [eax + 4]
00438792 85c0                     test eax, eax
00438794 898344030000             mov dword ptr [ebx + 0x344], eax
0043879a 7543                     jne 0x4387df
0043879c 68d0028000               push 0x8002d0
004387a1 ffd5                     call ebp
004387a3 6868078000               push 0x800768
004387a8 ffd5                     call ebp
004387aa 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
004387b0 0fbf15eca08000           movsx edx, word ptr [0x80a0ec]
004387b7 8b8880020000             mov ecx, dword ptr [eax + 0x280]
004387bd 8d044a                   lea eax, [edx + ecx*2]
004387c0 8b0c8500508000           mov ecx, dword ptr [eax*4 + 0x805000]
004387c7 51                       push ecx
004387c8 ffd5                     call ebp
004387ca 6868078000               push 0x800768
004387cf ffd5                     call ebp
004387d1 68d0028000               push 0x8002d0
004387d6 ffd5                     call ebp
004387d8 68d0028000               push 0x8002d0
004387dd ffd5                     call ebp
004387df 8b9344030000             mov edx, dword ptr [ebx + 0x344]
004387e5 8dbb50020000             lea edi, [ebx + 0x250]
004387eb c742149f000000           mov dword ptr [edx + 0x14], 0x9f
004387f2 8b8344030000             mov eax, dword ptr [ebx + 0x344]
004387f8 8b542410                 mov edx, dword ptr [esp + 0x10]
004387fc 8b08                     mov ecx, dword ptr [eax]
004387fe 8b7108                   mov esi, dword ptr [ecx + 8]
00438801 83c9ff                   or ecx, 0xffffffff
00438804 2bd6                     sub edx, esi
00438806 895018                   mov dword ptr [eax + 0x18], edx
00438809 33c0                     xor eax, eax
0043880b f2ae                     repne scasb al, byte ptr es:[edi]
0043880d f7d1                     not ecx
0043880f 2bf9                     sub edi, ecx
00438811 8d542418                 lea edx, [esp + 0x18]
00438815 8bc1                     mov eax, ecx
00438817 8bf7                     mov esi, edi
00438819 8bfa                     mov edi, edx
0043881b c1e902                   shr ecx, 2
0043881e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438820 8bc8                     mov ecx, eax
00438822 0fbf05eca08000           movsx eax, word ptr [0x80a0ec]
00438829 83e103                   and ecx, 3
0043882c f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043882e 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438834 8b9180020000             mov edx, dword ptr [ecx + 0x280]
0043883a 8d0c50                   lea ecx, [eax + edx*2]
0043883d 33c0                     xor eax, eax
0043883f 8d542418                 lea edx, [esp + 0x18]
00438843 8b3c8d20508000           mov edi, dword ptr [ecx*4 + 0x805020]
0043884a 83c9ff                   or ecx, 0xffffffff
0043884d f2ae                     repne scasb al, byte ptr es:[edi]
0043884f f7d1                     not ecx
00438851 2bf9                     sub edi, ecx
00438853 8bf7                     mov esi, edi
00438855 8bfa                     mov edi, edx
00438857 8bd1                     mov edx, ecx
00438859 83c9ff                   or ecx, 0xffffffff
0043885c f2ae                     repne scasb al, byte ptr es:[edi]
0043885e 8bca                     mov ecx, edx
00438860 4f                       dec edi
00438861 c1e902                   shr ecx, 2
00438864 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438866 8bca                     mov ecx, edx
00438868 8d542418                 lea edx, [esp + 0x18]
0043886c 83e103                   and ecx, 3
0043886f 52                       push edx
00438870 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438872 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00438878 8b01                     mov eax, dword ptr [ecx]
0043887a ff5004                   call dword ptr [eax + 4]
0043887d 85c0                     test eax, eax
0043887f 89834c030000             mov dword ptr [ebx + 0x34c], eax
00438885 7543                     jne 0x4388ca
00438887 68d0028000               push 0x8002d0
0043888c ffd5                     call ebp
0043888e 6868078000               push 0x800768
00438893 ffd5                     call ebp
00438895 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
0043889b 0fbf15eca08000           movsx edx, word ptr [0x80a0ec]
004388a2 8b8880020000             mov ecx, dword ptr [eax + 0x280]
004388a8 8d044a                   lea eax, [edx + ecx*2]
004388ab 8b0c8520508000           mov ecx, dword ptr [eax*4 + 0x805020]
004388b2 51                       push ecx
004388b3 ffd5                     call ebp
004388b5 6868078000               push 0x800768
004388ba ffd5                     call ebp
004388bc 68d0028000               push 0x8002d0
004388c1 ffd5                     call ebp
004388c3 68d0028000               push 0x8002d0
004388c8 ffd5                     call ebp
004388ca 8b934c030000             mov edx, dword ptr [ebx + 0x34c]
004388d0 8dbb50020000             lea edi, [ebx + 0x250]
004388d6 c74214d6000000           mov dword ptr [edx + 0x14], 0xd6
004388dd 8b834c030000             mov eax, dword ptr [ebx + 0x34c]
004388e3 8b542410                 mov edx, dword ptr [esp + 0x10]
004388e7 8b08                     mov ecx, dword ptr [eax]
004388e9 8b7108                   mov esi, dword ptr [ecx + 8]
004388ec 83c9ff                   or ecx, 0xffffffff
004388ef 2bd6                     sub edx, esi
004388f1 895018                   mov dword ptr [eax + 0x18], edx
004388f4 33c0                     xor eax, eax
004388f6 f2ae                     repne scasb al, byte ptr es:[edi]
004388f8 f7d1                     not ecx
004388fa 2bf9                     sub edi, ecx
004388fc 8d542418                 lea edx, [esp + 0x18]
00438900 8bc1                     mov eax, ecx
00438902 8bf7                     mov esi, edi
00438904 8bfa                     mov edi, edx
00438906 c1e902                   shr ecx, 2
00438909 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0043890b 8bc8                     mov ecx, eax
0043890d 0fbf05eca08000           movsx eax, word ptr [0x80a0ec]
00438914 83e103                   and ecx, 3
00438917 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
00438919 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
0043891f 8b9180020000             mov edx, dword ptr [ecx + 0x280]
00438925 8d0c50                   lea ecx, [eax + edx*2]
00438928 33c0                     xor eax, eax
0043892a 8d542418                 lea edx, [esp + 0x18]
0043892e 8b3c8d40508000           mov edi, dword ptr [ecx*4 + 0x805040]
00438935 83c9ff                   or ecx, 0xffffffff
00438938 f2ae                     repne scasb al, byte ptr es:[edi]
0043893a f7d1                     not ecx
0043893c 2bf9                     sub edi, ecx
0043893e 8bf7                     mov esi, edi
00438940 8bfa                     mov edi, edx
00438942 8bd1                     mov edx, ecx
00438944 83c9ff                   or ecx, 0xffffffff
00438947 f2ae                     repne scasb al, byte ptr es:[edi]
00438949 8bca                     mov ecx, edx
0043894b 4f                       dec edi
0043894c c1e902                   shr ecx, 2
0043894f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
00438951 8bca                     mov ecx, edx
00438953 8d542418                 lea edx, [esp + 0x18]
00438957 83e103                   and ecx, 3
0043895a 52                       push edx
0043895b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0043895d 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00438963 8b01                     mov eax, dword ptr [ecx]
00438965 ff5004                   call dword ptr [eax + 4]
00438968 85c0                     test eax, eax
0043896a 898350030000             mov dword ptr [ebx + 0x350], eax
00438970 7543                     jne 0x4389b5
00438972 68d0028000               push 0x8002d0
00438977 ffd5                     call ebp
00438979 6868078000               push 0x800768
0043897e ffd5                     call ebp
00438980 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
00438986 0fbf15eca08000           movsx edx, word ptr [0x80a0ec]
0043898d 8b8880020000             mov ecx, dword ptr [eax + 0x280]
00438993 8d044a                   lea eax, [edx + ecx*2]
00438996 8b0c8540508000           mov ecx, dword ptr [eax*4 + 0x805040]
0043899d 51                       push ecx
0043899e ffd5                     call ebp
004389a0 6868078000               push 0x800768
004389a5 ffd5                     call ebp
004389a7 68d0028000               push 0x8002d0
004389ac ffd5                     call ebp
004389ae 68d0028000               push 0x8002d0
004389b3 ffd5                     call ebp
004389b5 8b9350030000             mov edx, dword ptr [ebx + 0x350]
004389bb 8b442410                 mov eax, dword ptr [esp + 0x10]
004389bf c74214b9000000           mov dword ptr [edx + 0x14], 0xb9
004389c6 8b8b50030000             mov ecx, dword ptr [ebx + 0x350]
004389cc 8b11                     mov edx, dword ptr [ecx]
004389ce 8b7208                   mov esi, dword ptr [edx + 8]
004389d1 2bc6                     sub eax, esi
004389d3 33ff                     xor edi, edi
004389d5 894118                   mov dword ptr [ecx + 0x18], eax
004389d8 89bb20030000             mov dword ptr [ebx + 0x320], edi
004389de 66393d80478000           cmp word ptr [0x804780], di
004389e5 7527                     jne 0x438a0e
004389e7 8bcb                     mov ecx, ebx
004389e9 e8420a0000               call 0x439430
004389ee 8b8300040000             mov eax, dword ptr [ebx + 0x400]
004389f4 83f804                   cmp eax, 4
004389f7 740e                     je 0x438a07
004389f9 83f805                   cmp eax, 5
004389fc 7409                     je 0x438a07
004389fe 3bc7                     cmp eax, edi
00438a00 7405                     je 0x438a07
00438a02 83f803                   cmp eax, 3
00438a05 7507                     jne 0x438a0e
00438a07 8bcb                     mov ecx, ebx
00438a09 e8b2020000               call 0x438cc0
00438a0e 8b83d4020000             mov eax, dword ptr [ebx + 0x2d4]
00438a14 89bbe8030000             mov dword ptr [ebx + 0x3e8], edi
00438a1a 6a01                     push 1
00438a1c 6689b8fe000000           mov word ptr [eax + 0xfe], di
00438a23 8b8bd4020000             mov ecx, dword ptr [ebx + 0x2d4]
00438a29 8b93e0030000             mov edx, dword ptr [ebx + 0x3e0]
00438a2f 898b24030000             mov dword ptr [ebx + 0x324], ecx
00438a35 52                       push edx
00438a36 8bcb                     mov ecx, ebx
00438a38 e8b3e8ffff               call 0x4372f0
00438a3d c783e403000019000000     mov dword ptr [ebx + 0x3e4], 0x19
00438a47 6689bb6c060000           mov word ptr [ebx + 0x66c], di
00438a4e 6689bb3a030000           mov word ptr [ebx + 0x33a], di
00438a55 66393d7c478000           cmp word ptr [0x80477c], di
00438a5c 747b                     je 0x438ad9
00438a5e 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438a64 8b93b0030000             mov edx, dword ptr [ebx + 0x3b0]
00438a6a 83b9d003000004           cmp dword ptr [ecx + 0x3d0], 4
00438a71 7508                     jne 0x438a7b
00438a73 89bbb0030000             mov dword ptr [ebx + 0x3b0], edi
00438a79 eb13                     jmp 0x438a8e
00438a7b 8b8300040000             mov eax, dword ptr [ebx + 0x400]
00438a81 8b0485843f7f00           mov eax, dword ptr [eax*4 + 0x7f3f84]
00438a88 8983b0030000             mov dword ptr [ebx + 0x3b0], eax
00438a8e 8b83b0030000             mov eax, dword ptr [ebx + 0x3b0]
00438a94 3bd0                     cmp edx, eax
00438a96 7441                     je 0x438ad9
00438a98 8b348594508000           mov esi, dword ptr [eax*4 + 0x805094]
00438a9f 8b83b8040000             mov eax, dword ptr [ebx + 0x4b8]
00438aa5 3bc7                     cmp eax, edi
00438aa7 740c                     je 0x438ab5
00438aa9 50                       push eax
00438aaa e8613a0100               call 0x44c510
00438aaf 89bbb8040000             mov dword ptr [ebx + 0x4b8], edi
00438ab5 89b3b8040000             mov dword ptr [ebx + 0x4b8], esi
00438abb 8b0df01e7f00             mov ecx, dword ptr [0x7f1ef0]
00438ac1 57                       push edi
00438ac2 57                       push edi
00438ac3 6aff                     push -1
00438ac5 51                       push ecx
00438ac6 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438acc 6a01                     push 1
00438ace 57                       push edi
00438acf 57                       push edi
00438ad0 57                       push edi
00438ad1 6aff                     push -1
00438ad3 56                       push esi
00438ad4 e8c7370100               call 0x44c2a0
00438ad9 66393d7a478000           cmp word ptr [0x80477a], di
00438ae0 0f8453010000             je 0x438c39
00438ae6 8b83b8010000             mov eax, dword ptr [ebx + 0x1b8]
00438aec 8b93ac030000             mov edx, dword ptr [ebx + 0x3ac]
00438af2 8b88d0030000             mov ecx, dword ptr [eax + 0x3d0]
00438af8 83f911                   cmp ecx, 0x11
00438afb 7438                     je 0x438b35
00438afd 83f910                   cmp ecx, 0x10
00438b00 7509                     jne 0x438b0b
00438b02 6639b8c0030000           cmp word ptr [eax + 0x3c0], di
00438b09 752a                     jne 0x438b35
00438b0b 66393de4a08000           cmp word ptr [0x80a0e4], di
00438b12 740c                     je 0x438b20
00438b14 c783ac03000004000000     mov dword ptr [ebx + 0x3ac], 4
00438b1e eb1f                     jmp 0x438b3f
00438b20 8b8b00040000             mov ecx, dword ptr [ebx + 0x400]
00438b26 8b0c8d643f7f00           mov ecx, dword ptr [ecx*4 + 0x7f3f64]
00438b2d 898bac030000             mov dword ptr [ebx + 0x3ac], ecx
00438b33 eb0a                     jmp 0x438b3f
00438b35 c783ac03000001000000     mov dword ptr [ebx + 0x3ac], 1
00438b3f 8b8bac030000             mov ecx, dword ptr [ebx + 0x3ac]
00438b45 3bd1                     cmp edx, ecx
00438b47 0f84f3000000             je 0x438c40
00438b4d 49                       dec ecx
00438b4e 83f903                   cmp ecx, 3
00438b51 0f87e2000000             ja 0x438c39
00438b57 ff248db08c4300           jmp dword ptr [ecx*4 + 0x438cb0]
00438b5e 6639b804040000           cmp word ptr [eax + 0x404], di
00438b65 0f85d5000000             jne 0x438c40
00438b6b 39bb74010000             cmp dword ptr [ebx + 0x174], edi
00438b71 7407                     je 0x438b7a
00438b73 8bcb                     mov ecx, ebx
00438b75 e8d64bfeff               call 0x41d750
00438b7a 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438b80 68f0578000               push 0x8057f0
00438b85 c78374010000f0578000     mov dword ptr [ebx + 0x174], 0x8057f0
00438b8f e83cabfdff               call 0x4136d0
00438b94 e9a7000000               jmp 0x438c40
00438b99 6639b804040000           cmp word ptr [eax + 0x404], di
00438ba0 0f859a000000             jne 0x438c40
00438ba6 39bb74010000             cmp dword ptr [ebx + 0x174], edi
00438bac 7407                     je 0x438bb5
00438bae 8bcb                     mov ecx, ebx
00438bb0 e89b4bfeff               call 0x41d750
00438bb5 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438bbb 68741f8000               push 0x801f74
00438bc0 c78374010000741f8000     mov dword ptr [ebx + 0x174], 0x801f74
00438bca e801abfdff               call 0x4136d0
00438bcf eb6f                     jmp 0x438c40
00438bd1 6639b804040000           cmp word ptr [eax + 0x404], di
00438bd8 7566                     jne 0x438c40
00438bda 39bb74010000             cmp dword ptr [ebx + 0x174], edi
00438be0 7407                     je 0x438be9
00438be2 8bcb                     mov ecx, ebx
00438be4 e8674bfeff               call 0x41d750
00438be9 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438bef 68e0578000               push 0x8057e0
00438bf4 c78374010000e0578000     mov dword ptr [ebx + 0x174], 0x8057e0
00438bfe e8cdaafdff               call 0x4136d0
00438c03 eb3b                     jmp 0x438c40
00438c05 6639b804040000           cmp word ptr [eax + 0x404], di
00438c0c 7532                     jne 0x438c40
00438c0e 39bb74010000             cmp dword ptr [ebx + 0x174], edi
00438c14 7407                     je 0x438c1d
00438c16 8bcb                     mov ecx, ebx
00438c18 e8334bfeff               call 0x41d750
00438c1d 8b8bb8010000             mov ecx, dword ptr [ebx + 0x1b8]
00438c23 68981f8000               push 0x801f98
00438c28 c78374010000981f8000     mov dword ptr [ebx + 0x174], 0x801f98
00438c32 e899aafdff               call 0x4136d0
00438c37 eb07                     jmp 0x438c40
00438c39 8bcb                     mov ecx, ebx
00438c3b e8104bfeff               call 0x41d750
00438c40 e8cb510200               call 0x45de10
00438c45 8b542414                 mov edx, dword ptr [esp + 0x14]
00438c49 2bc2                     sub eax, edx
00438c4b 8d542418                 lea edx, [esp + 0x18]
00438c4f 50                       push eax
00438c50 68c0578000               push 0x8057c0
00438c55 52                       push edx
00438c56 e843543a00               call 0x7de09e
00438c5b 83c40c                   add esp, 0xc
00438c5e 8d442418                 lea eax, [esp + 0x18]
00438c62 50                       push eax
00438c63 ffd5                     call ebp
00438c65 68d0028000               push 0x8002d0
00438c6a ffd5                     call ebp
00438c6c 8d4c2418                 lea ecx, [esp + 0x18]
00438c70 51                       push ecx
00438c71 6808198000               push 0x801908
00438c76 6800198000               push 0x801900
00438c7b 68d4988000               push 0x8098d4
00438c80 68490a0000               push 0xa49
00438c85 6898578000               push 0x805798
00438c8a 6a03                     push 3
00438c8c e89f0afeff               call 0x419730
00438c91 8b8c24b8000000           mov ecx, dword ptr [esp + 0xb8]
00438c98 83c41c                   add esp, 0x1c
00438c9b 64890d00000000           mov dword ptr fs:[0], ecx
00438ca2 5f                       pop edi
00438ca3 5e                       pop esi
00438ca4 5d                       pop ebp
00438ca5 5b                       pop ebx
00438ca6 81c498000000             add esp, 0x98
00438cac c3                       ret 
