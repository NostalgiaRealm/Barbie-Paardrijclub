0045f5b0 6aff                     push -1
0045f5b2 6898c77e00               push 0x7ec798
0045f5b7 64a100000000             mov eax, dword ptr fs:[0]
0045f5bd 50                       push eax
0045f5be 64892500000000           mov dword ptr fs:[0], esp
0045f5c5 81ec0c010000             sub esp, 0x10c
0045f5cb 53                       push ebx
0045f5cc 55                       push ebp
0045f5cd 56                       push esi
0045f5ce 57                       push edi
0045f5cf 894c2418                 mov dword ptr [esp + 0x18], ecx
0045f5d3 8bac242c010000           mov ebp, dword ptr [esp + 0x12c]
0045f5da b867666666               mov eax, 0x66666667
0045f5df 33ff                     xor edi, edi
0045f5e1 33db                     xor ebx, ebx
0045f5e3 8b7500                   mov esi, dword ptr [ebp]
0045f5e6 8b4d04                   mov ecx, dword ptr [ebp + 4]
0045f5e9 2bce                     sub ecx, esi
0045f5eb c784242401000002000000   mov dword ptr [esp + 0x124], 2
0045f5f6 f7e9                     imul ecx
0045f5f8 c1fa03                   sar edx, 3
0045f5fb 8bc2                     mov eax, edx
0045f5fd 897c2414                 mov dword ptr [esp + 0x14], edi
0045f601 c1e81f                   shr eax, 0x1f
0045f604 03d0                     add edx, eax
0045f606 0f84c2000000             je 0x45f6ce
0045f60c 8d14bf                   lea edx, [edi + edi*4]
0045f60f c1e202                   shl edx, 2
0045f612 8b741604                 mov esi, dword ptr [esi + edx + 4]
0045f616 85f6                     test esi, esi
0045f618 8bfe                     mov edi, esi
0045f61a 7505                     jne 0x45f621
0045f61c bfd4988000               mov edi, 0x8098d4
0045f621 0fbff3                   movsx esi, bx
0045f624 83c9ff                   or ecx, 0xffffffff
0045f627 33c0                     xor eax, eax
0045f629 81c608a78000             add esi, 0x80a708
0045f62f f2ae                     repne scasb al, byte ptr es:[edi]
0045f631 f7d1                     not ecx
0045f633 2bf9                     sub edi, ecx
0045f635 89742410                 mov dword ptr [esp + 0x10], esi
0045f639 8bc1                     mov eax, ecx
0045f63b 8bf7                     mov esi, edi
0045f63d 8b7c2410                 mov edi, dword ptr [esp + 0x10]
0045f641 c1e902                   shr ecx, 2
0045f644 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f646 8bc8                     mov ecx, eax
0045f648 83e103                   and ecx, 3
0045f64b f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f64d 8b4d00                   mov ecx, dword ptr [ebp]
0045f650 8d0411                   lea eax, [ecx + edx]
0045f653 668b4c1108               mov cx, word ptr [ecx + edx + 8]
0045f658 8b400c                   mov eax, dword ptr [eax + 0xc]
0045f65b 85c0                     test eax, eax
0045f65d 8d5c0b01                 lea ebx, [ebx + ecx + 1]
0045f661 7505                     jne 0x45f668
0045f663 b8d4988000               mov eax, 0x8098d4
0045f668 0fbff3                   movsx esi, bx
0045f66b 8bf8                     mov edi, eax
0045f66d 83c9ff                   or ecx, 0xffffffff
0045f670 33c0                     xor eax, eax
0045f672 81c608a78000             add esi, 0x80a708
0045f678 f2ae                     repne scasb al, byte ptr es:[edi]
0045f67a f7d1                     not ecx
0045f67c 2bf9                     sub edi, ecx
0045f67e 89742410                 mov dword ptr [esp + 0x10], esi
0045f682 8bc1                     mov eax, ecx
0045f684 8bf7                     mov esi, edi
0045f686 8b7c2410                 mov edi, dword ptr [esp + 0x10]
0045f68a c1e902                   shr ecx, 2
0045f68d f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f68f 8bc8                     mov ecx, eax
0045f691 8b442414                 mov eax, dword ptr [esp + 0x14]
0045f695 83e103                   and ecx, 3
0045f698 40                       inc eax
0045f699 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f69b 8b7500                   mov esi, dword ptr [ebp]
0045f69e 8b4d04                   mov ecx, dword ptr [ebp + 4]
0045f6a1 89442414                 mov dword ptr [esp + 0x14], eax
0045f6a5 2bce                     sub ecx, esi
0045f6a7 668b541610               mov dx, word ptr [esi + edx + 0x10]
0045f6ac 0fbff8                   movsx edi, ax
0045f6af b867666666               mov eax, 0x66666667
0045f6b4 8d5c1301                 lea ebx, [ebx + edx + 1]
0045f6b8 f7e9                     imul ecx
0045f6ba c1fa03                   sar edx, 3
0045f6bd 8bca                     mov ecx, edx
0045f6bf c1e91f                   shr ecx, 0x1f
0045f6c2 03d1                     add edx, ecx
0045f6c4 3bfa                     cmp edi, edx
0045f6c6 0f8240ffffff             jb 0x45f60c
0045f6cc 33ff                     xor edi, edi
0045f6ce 8b15a0538200             mov edx, dword ptr [0x8253a0]
0045f6d4 6639bc2438010000         cmp word ptr [esp + 0x138], di
0045f6dc 0fbfc3                   movsx eax, bx
0045f6df c70508a980004c000000     mov dword ptr [0x80a908], 0x4c
0045f6e9 89150ca98000             mov dword ptr [0x80a90c], edx
0045f6ef c68008a7800000           mov byte ptr [eax + 0x80a708], 0
0045f6f6 c68009a7800000           mov byte ptr [eax + 0x80a709], 0
0045f6fd c70524a9800008a58000     mov dword ptr [0x80a924], 0x80a508
0045f707 c70528a9800000020000     mov dword ptr [0x80a928], 0x200
0045f711 c70514a9800008a78000     mov dword ptr [0x80a914], 0x80a708
0045f71b c70520a9800001000000     mov dword ptr [0x80a920], 1
0045f725 893d2ca98000             mov dword ptr [0x80a92c], edi
0045f72b 893d30a98000             mov dword ptr [0x80a930], edi
0045f731 893d34a98000             mov dword ptr [0x80a934], edi
0045f737 7441                     je 0x45f77a
0045f739 8b9c2434010000           mov ebx, dword ptr [esp + 0x134]
0045f740 3bdf                     cmp ebx, edi
0045f742 8bfb                     mov edi, ebx
0045f744 7505                     jne 0x45f74b
0045f746 bfd4988000               mov edi, 0x8098d4
0045f74b 83c9ff                   or ecx, 0xffffffff
0045f74e 33c0                     xor eax, eax
0045f750 f2ae                     repne scasb al, byte ptr es:[edi]
0045f752 f7d1                     not ecx
0045f754 2bf9                     sub edi, ecx
0045f756 8d54241c                 lea edx, [esp + 0x1c]
0045f75a 8bc1                     mov eax, ecx
0045f75c 8bf7                     mov esi, edi
0045f75e 8bfa                     mov edi, edx
0045f760 c1e902                   shr ecx, 2
0045f763 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f765 8bc8                     mov ecx, eax
0045f767 83e103                   and ecx, 3
0045f76a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f76c 8d4c241c                 lea ecx, [esp + 0x1c]
0045f770 33ff                     xor edi, edi
0045f772 890d38a98000             mov dword ptr [0x80a938], ecx
0045f778 eb0d                     jmp 0x45f787
0045f77a 8b9c2434010000           mov ebx, dword ptr [esp + 0x134]
0045f781 893d38a98000             mov dword ptr [0x80a938], edi
0045f787 6639bc2430010000         cmp word ptr [esp + 0x130], di
0045f78f 7568                     jne 0x45f7f9
0045f791 6808a98000               push 0x80a908
0045f796 c7053ca9800004180000     mov dword ptr [0x80a93c], 0x1804
0045f7a0 e84f9d3800               call 0x7e94f4
0045f7a5 85c0                     test eax, eax
0045f7a7 0f85b0000000             jne 0x45f85d
0045f7ad 53                       push ebx
0045f7ae c684242801000001         mov byte ptr [esp + 0x128], 1
0045f7b6 e825e23700               call 0x7dd9e0
0045f7bb 8b942440010000           mov edx, dword ptr [esp + 0x140]
0045f7c2 83c404                   add esp, 4
0045f7c5 c684242401000000         mov byte ptr [esp + 0x124], 0
0045f7cd 52                       push edx
0045f7ce e80de23700               call 0x7dd9e0
0045f7d3 8b842448010000           mov eax, dword ptr [esp + 0x148]
0045f7da 83c404                   add esp, 4
0045f7dd c7842424010000ffffffff   mov dword ptr [esp + 0x124], 0xffffffff
0045f7e8 50                       push eax
0045f7e9 e8f2e13700               call 0x7dd9e0
0045f7ee 83c404                   add esp, 4
0045f7f1 6633c0                   xor ax, ax
0045f7f4 e900010000               jmp 0x45f8f9
0045f7f9 6808a98000               push 0x80a908
0045f7fe c7053ca9800006000000     mov dword ptr [0x80a93c], 6
0045f808 e8e19c3800               call 0x7e94ee
0045f80d 85c0                     test eax, eax
0045f80f 754c                     jne 0x45f85d
0045f811 53                       push ebx
0045f812 c684242801000001         mov byte ptr [esp + 0x128], 1
0045f81a e8c1e13700               call 0x7dd9e0
0045f81f 8b8c2440010000           mov ecx, dword ptr [esp + 0x140]
0045f826 83c404                   add esp, 4
0045f829 c684242401000000         mov byte ptr [esp + 0x124], 0
0045f831 51                       push ecx
0045f832 e8a9e13700               call 0x7dd9e0
0045f837 8b942448010000           mov edx, dword ptr [esp + 0x148]
0045f83e 83c404                   add esp, 4
0045f841 c7842424010000ffffffff   mov dword ptr [esp + 0x124], 0xffffffff
0045f84c 52                       push edx
0045f84d e88ee13700               call 0x7dd9e0
0045f852 83c404                   add esp, 4
0045f855 6633c0                   xor ax, ax
0045f858 e99c000000               jmp 0x45f8f9
0045f85d 8b442418                 mov eax, dword ptr [esp + 0x18]
0045f861 bf08a58000               mov edi, 0x80a508
0045f866 83c9ff                   or ecx, 0xffffffff
0045f869 8b6804                   mov ebp, dword ptr [eax + 4]
0045f86c 33c0                     xor eax, eax
0045f86e 83c508                   add ebp, 8
0045f871 f2ae                     repne scasb al, byte ptr es:[edi]
0045f873 f7d1                     not ecx
0045f875 49                       dec ecx
0045f876 8bd9                     mov ebx, ecx
0045f878 8d4b01                   lea ecx, [ebx + 1]
0045f87b 51                       push ecx
0045f87c 8bcd                     mov ecx, ebp
0045f87e e89df7ffff               call 0x45f020
0045f883 bf08a58000               mov edi, 0x80a508
0045f888 83c9ff                   or ecx, 0xffffffff
0045f88b 33c0                     xor eax, eax
0045f88d c684242401000001         mov byte ptr [esp + 0x124], 1
0045f895 f2ae                     repne scasb al, byte ptr es:[edi]
0045f897 f7d1                     not ecx
0045f899 2bf9                     sub edi, ecx
0045f89b 8b842434010000           mov eax, dword ptr [esp + 0x134]
0045f8a2 8bd1                     mov edx, ecx
0045f8a4 8bf7                     mov esi, edi
0045f8a6 8b7d00                   mov edi, dword ptr [ebp]
0045f8a9 50                       push eax
0045f8aa c1e902                   shr ecx, 2
0045f8ad f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f8af 8bca                     mov ecx, edx
0045f8b1 83e103                   and ecx, 3
0045f8b4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f8b6 66895d04                 mov word ptr [ebp + 4], bx
0045f8ba e821e13700               call 0x7dd9e0
0045f8bf 8b8c2440010000           mov ecx, dword ptr [esp + 0x140]
0045f8c6 83c404                   add esp, 4
0045f8c9 c684242401000000         mov byte ptr [esp + 0x124], 0
0045f8d1 51                       push ecx
0045f8d2 e809e13700               call 0x7dd9e0
0045f8d7 8b942448010000           mov edx, dword ptr [esp + 0x148]
0045f8de 83c404                   add esp, 4
0045f8e1 c7842424010000ffffffff   mov dword ptr [esp + 0x124], 0xffffffff
0045f8ec 52                       push edx
0045f8ed e8eee03700               call 0x7dd9e0
0045f8f2 83c404                   add esp, 4
0045f8f5 66b80100                 mov ax, 1
0045f8f9 8b8c241c010000           mov ecx, dword ptr [esp + 0x11c]
0045f900 5f                       pop edi
0045f901 5e                       pop esi
0045f902 5d                       pop ebp
0045f903 64890d00000000           mov dword ptr fs:[0], ecx
0045f90a 5b                       pop ebx
0045f90b 81c418010000             add esp, 0x118
0045f911 c22000                   ret 0x20
