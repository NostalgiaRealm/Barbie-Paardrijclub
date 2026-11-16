; FUNCTION 70042530
70042530 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70042533 a1187d0670               mov eax, dword ptr [0x70067d18]
70042538 50                       push eax
70042539 ff15a8820670             call dword ptr [0x700682a8]
7004253f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70042546 b85a007788               mov eax, 0x8877005a
7004254b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004254e 5f                       pop edi
7004254f 64890d00000000           mov dword ptr fs:[0], ecx
70042556 5e                       pop esi
70042557 5b                       pop ebx
70042558 8be5                     mov esp, ebp
7004255a 5d                       pop ebp
7004255b c20c00                   ret 0xc

; FUNCTION 7004269c
7004269c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004269f a1187d0670               mov eax, dword ptr [0x70067d18]
700426a4 50                       push eax
700426a5 ff15a8820670             call dword ptr [0x700682a8]
700426ab c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700426b2 b805400080               mov eax, 0x80004005
700426b7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700426ba 5f                       pop edi
700426bb 64890d00000000           mov dword ptr fs:[0], ecx
700426c2 5e                       pop esi
700426c3 5b                       pop ebx
700426c4 8be5                     mov esp, ebp
700426c6 5d                       pop ebp
700426c7 c20c00                   ret 0xc

; FUNCTION 70042761
70042761 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70042764 a1187d0670               mov eax, dword ptr [0x70067d18]
70042769 50                       push eax
7004276a ff15a8820670             call dword ptr [0x700682a8]
70042770 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70042777 33c0                     xor eax, eax
70042779 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004277c 5f                       pop edi
7004277d 64890d00000000           mov dword ptr fs:[0], ecx
70042784 5e                       pop esi
70042785 5b                       pop ebx
70042786 8be5                     mov esp, ebp
70042788 5d                       pop ebp
70042789 c20400                   ret 4

; FUNCTION 7004283a
7004283a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004283d a1187d0670               mov eax, dword ptr [0x70067d18]
70042842 50                       push eax
70042843 ff15a8820670             call dword ptr [0x700682a8]
70042849 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70042850 33c0                     xor eax, eax
70042852 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70042855 5f                       pop edi
70042856 64890d00000000           mov dword ptr fs:[0], ecx
7004285d 5e                       pop esi
7004285e 5b                       pop ebx
7004285f 8be5                     mov esp, ebp
70042861 5d                       pop ebp
70042862 c20400                   ret 4

; FUNCTION 70042a1b
70042a1b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70042a1e a1187d0670               mov eax, dword ptr [0x70067d18]
70042a23 50                       push eax
70042a24 ff15a8820670             call dword ptr [0x700682a8]
70042a2a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70042a31 b857000780               mov eax, 0x80070057
70042a36 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70042a39 5f                       pop edi
70042a3a 64890d00000000           mov dword ptr fs:[0], ecx
70042a41 5e                       pop esi
70042a42 5b                       pop ebx
70042a43 8be5                     mov esp, ebp
70042a45 5d                       pop ebp
70042a46 c21000                   ret 0x10

; FUNCTION 70042bdf
70042bdf 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70042be2 a1187d0670               mov eax, dword ptr [0x70067d18]
70042be7 50                       push eax
70042be8 ff15a8820670             call dword ptr [0x700682a8]
70042bee c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70042bf5 b857000780               mov eax, 0x80070057
70042bfa 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70042bfd 5f                       pop edi
70042bfe 64890d00000000           mov dword ptr fs:[0], ecx
70042c05 5e                       pop esi
70042c06 5b                       pop ebx
70042c07 8be5                     mov esp, ebp
70042c09 5d                       pop ebp
70042c0a c21000                   ret 0x10

; FUNCTION 70042e7a
70042e7a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70042e7d a1187d0670               mov eax, dword ptr [0x70067d18]
70042e82 50                       push eax
70042e83 ff15a8820670             call dword ptr [0x700682a8]
70042e89 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70042e90 b857000780               mov eax, 0x80070057
70042e95 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70042e98 5f                       pop edi
70042e99 64890d00000000           mov dword ptr fs:[0], ecx
70042ea0 5e                       pop esi
70042ea1 5b                       pop ebx
70042ea2 8be5                     mov esp, ebp
70042ea4 5d                       pop ebp
70042ea5 c20c00                   ret 0xc

; FUNCTION 70045bd0
70045bd0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70045bd3 c745e457000780           mov dword ptr [ebp - 0x1c], 0x80070057
70045bda c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70045be1 a1187d0670               mov eax, dword ptr [0x70067d18]
70045be6 50                       push eax
70045be7 ff15a8820670             call dword ptr [0x700682a8]
70045bed a1207d0670               mov eax, dword ptr [0x70067d20]
70045bf2 50                       push eax
70045bf3 ff15a8820670             call dword ptr [0x700682a8]
70045bf9 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
70045bfc 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70045bff 5f                       pop edi
70045c00 64890d00000000           mov dword ptr fs:[0], ecx
70045c07 5e                       pop esi
70045c08 5b                       pop ebx
70045c09 8be5                     mov esp, ebp
70045c0b 5d                       pop ebp
70045c0c c21800                   ret 0x18

; FUNCTION 70045e4a
70045e4a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70045e4d a1187d0670               mov eax, dword ptr [0x70067d18]
70045e52 50                       push eax
70045e53 ff15a8820670             call dword ptr [0x700682a8]
70045e59 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70045e60 b857000780               mov eax, 0x80070057
70045e65 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70045e68 5f                       pop edi
70045e69 64890d00000000           mov dword ptr fs:[0], ecx
70045e70 5e                       pop esi
70045e71 5b                       pop ebx
70045e72 8be5                     mov esp, ebp
70045e74 5d                       pop ebp
70045e75 c20c00                   ret 0xc

; FUNCTION 7004680b
7004680b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004680e c745e457000780           mov dword ptr [ebp - 0x1c], 0x80070057
70046815 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004681c a1187d0670               mov eax, dword ptr [0x70067d18]
70046821 50                       push eax
70046822 ff15a8820670             call dword ptr [0x700682a8]
70046828 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
7004682b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004682e 64890d00000000           mov dword ptr fs:[0], ecx
70046835 5f                       pop edi
70046836 5e                       pop esi
70046837 5b                       pop ebx
70046838 8be5                     mov esp, ebp
7004683a 5d                       pop ebp
7004683b c20c00                   ret 0xc

; FUNCTION 70046e5e
70046e5e 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70046e61 a1187d0670               mov eax, dword ptr [0x70067d18]
70046e66 50                       push eax
70046e67 ff15a8820670             call dword ptr [0x700682a8]
70046e6d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70046e74 b857000780               mov eax, 0x80070057
70046e79 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70046e7c 5f                       pop edi
70046e7d 64890d00000000           mov dword ptr fs:[0], ecx
70046e84 5e                       pop esi
70046e85 5b                       pop ebx
70046e86 8be5                     mov esp, ebp
70046e88 5d                       pop ebp
70046e89 c21400                   ret 0x14

; FUNCTION 70046fef
70046fef 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70046ff2 c745e057000780           mov dword ptr [ebp - 0x20], 0x80070057
70046ff9 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70047000 a1187d0670               mov eax, dword ptr [0x70067d18]
70047005 50                       push eax
70047006 ff15a8820670             call dword ptr [0x700682a8]
7004700c 8b45e0                   mov eax, dword ptr [ebp - 0x20]
7004700f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70047012 64890d00000000           mov dword ptr fs:[0], ecx
70047019 5f                       pop edi
7004701a 5e                       pop esi
7004701b 5b                       pop ebx
7004701c 8be5                     mov esp, ebp
7004701e 5d                       pop ebp
7004701f c21400                   ret 0x14

; FUNCTION 70047815
70047815 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70047818 a1187d0670               mov eax, dword ptr [0x70067d18]
7004781d 50                       push eax
7004781e ff15a8820670             call dword ptr [0x700682a8]
70047824 a1207d0670               mov eax, dword ptr [0x70067d20]
70047829 50                       push eax
7004782a ff15a8820670             call dword ptr [0x700682a8]
70047830 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70047837 b857000780               mov eax, 0x80070057
7004783c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004783f 5f                       pop edi
70047840 64890d00000000           mov dword ptr fs:[0], ecx
70047847 5e                       pop esi
70047848 5b                       pop ebx
70047849 8be5                     mov esp, ebp
7004784b 5d                       pop ebp
7004784c c21800                   ret 0x18

; FUNCTION 70047c84
70047c84 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70047c87 a1187d0670               mov eax, dword ptr [0x70067d18]
70047c8c 50                       push eax
70047c8d ff15a8820670             call dword ptr [0x700682a8]
70047c93 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70047c9a b857000780               mov eax, 0x80070057
70047c9f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70047ca2 5f                       pop edi
70047ca3 64890d00000000           mov dword ptr fs:[0], ecx
70047caa 5e                       pop esi
70047cab 5b                       pop ebx
70047cac 8be5                     mov esp, ebp
70047cae 5d                       pop ebp
70047caf c21800                   ret 0x18

; FUNCTION 70047df0
70047df0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70047df3 a1187d0670               mov eax, dword ptr [0x70067d18]
70047df8 50                       push eax
70047df9 ff15a8820670             call dword ptr [0x700682a8]
70047dff c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70047e06 b857000780               mov eax, 0x80070057
70047e0b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70047e0e 5f                       pop edi
70047e0f 64890d00000000           mov dword ptr fs:[0], ecx
70047e16 5e                       pop esi
70047e17 5b                       pop ebx
70047e18 8be5                     mov esp, ebp
70047e1a 5d                       pop ebp
70047e1b c20800                   ret 8

; FUNCTION 70047fc8
70047fc8 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70047fcb a1187d0670               mov eax, dword ptr [0x70067d18]
70047fd0 50                       push eax
70047fd1 ff15a8820670             call dword ptr [0x700682a8]
70047fd7 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70047fde b857000780               mov eax, 0x80070057
70047fe3 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70047fe6 5f                       pop edi
70047fe7 64890d00000000           mov dword ptr fs:[0], ecx
70047fee 5e                       pop esi
70047fef 5b                       pop ebx
70047ff0 8be5                     mov esp, ebp
70047ff2 5d                       pop ebp
70047ff3 c21800                   ret 0x18

; FUNCTION 700482cd
700482cd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700482d0 a1187d0670               mov eax, dword ptr [0x70067d18]
700482d5 50                       push eax
700482d6 ff15a8820670             call dword ptr [0x700682a8]
700482dc c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700482e3 b857000780               mov eax, 0x80070057
700482e8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700482eb 5f                       pop edi
700482ec 64890d00000000           mov dword ptr fs:[0], ecx
700482f3 5e                       pop esi
700482f4 5b                       pop ebx
700482f5 8be5                     mov esp, ebp
700482f7 5d                       pop ebp
700482f8 c20c00                   ret 0xc

; FUNCTION 700483b4
700483b4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700483b7 a1187d0670               mov eax, dword ptr [0x70067d18]
700483bc 50                       push eax
700483bd ff15a8820670             call dword ptr [0x700682a8]
700483c3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700483ca 33c0                     xor eax, eax
700483cc 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700483cf 5f                       pop edi
700483d0 64890d00000000           mov dword ptr fs:[0], ecx
700483d7 5e                       pop esi
700483d8 5b                       pop ebx
700483d9 8be5                     mov esp, ebp
700483db 5d                       pop ebp
700483dc c20400                   ret 4

; FUNCTION 70048840
70048840 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70048843 a1207d0670               mov eax, dword ptr [0x70067d20]
70048848 50                       push eax
70048849 ff15a8820670             call dword ptr [0x700682a8]
7004884f a1187d0670               mov eax, dword ptr [0x70067d18]
70048854 50                       push eax
70048855 ff15a8820670             call dword ptr [0x700682a8]
7004885b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70048862 33c0                     xor eax, eax
70048864 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70048867 5f                       pop edi
70048868 64890d00000000           mov dword ptr fs:[0], ecx
7004886f 5e                       pop esi
70048870 5b                       pop ebx
70048871 8be5                     mov esp, ebp
70048873 5d                       pop ebp
70048874 c20400                   ret 4

; FUNCTION 7004963f
7004963f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70049642 a1207d0670               mov eax, dword ptr [0x70067d20]
70049647 50                       push eax
70049648 ff15a8820670             call dword ptr [0x700682a8]
7004964e a1187d0670               mov eax, dword ptr [0x70067d18]
70049653 50                       push eax
70049654 ff15a8820670             call dword ptr [0x700682a8]
7004965a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70049661 b857000780               mov eax, 0x80070057
70049666 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70049669 5f                       pop edi
7004966a 64890d00000000           mov dword ptr fs:[0], ecx
70049671 5e                       pop esi
70049672 5b                       pop ebx
70049673 8be5                     mov esp, ebp
70049675 5d                       pop ebp
70049676 c20400                   ret 4

; FUNCTION 7004a4f4
7004a4f4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004a4f7 a1187d0670               mov eax, dword ptr [0x70067d18]
7004a4fc 50                       push eax
7004a4fd ff15a8820670             call dword ptr [0x700682a8]
7004a503 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004a50a b857000780               mov eax, 0x80070057
7004a50f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004a512 5f                       pop edi
7004a513 64890d00000000           mov dword ptr fs:[0], ecx
7004a51a 5e                       pop esi
7004a51b 5b                       pop ebx
7004a51c 8be5                     mov esp, ebp
7004a51e 5d                       pop ebp
7004a51f c20c00                   ret 0xc

; FUNCTION 7004abc0
7004abc0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004abc3 a1207d0670               mov eax, dword ptr [0x70067d20]
7004abc8 50                       push eax
7004abc9 ff15a8820670             call dword ptr [0x700682a8]
7004abcf a1187d0670               mov eax, dword ptr [0x70067d18]
7004abd4 50                       push eax
7004abd5 ff15a8820670             call dword ptr [0x700682a8]
7004abdb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004abe2 b857000780               mov eax, 0x80070057
7004abe7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004abea 5f                       pop edi
7004abeb 64890d00000000           mov dword ptr fs:[0], ecx
7004abf2 5e                       pop esi
7004abf3 5b                       pop ebx
7004abf4 8be5                     mov esp, ebp
7004abf6 5d                       pop ebp
7004abf7 c20800                   ret 8

; FUNCTION 7004afc5
7004afc5 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004afc8 a1207d0670               mov eax, dword ptr [0x70067d20]
7004afcd 50                       push eax
7004afce ff15a8820670             call dword ptr [0x700682a8]
7004afd4 a1187d0670               mov eax, dword ptr [0x70067d18]
7004afd9 50                       push eax
7004afda ff15a8820670             call dword ptr [0x700682a8]
7004afe0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004afe7 b857000780               mov eax, 0x80070057
7004afec 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004afef 5f                       pop edi
7004aff0 64890d00000000           mov dword ptr fs:[0], ecx
7004aff7 5e                       pop esi
7004aff8 5b                       pop ebx
7004aff9 8be5                     mov esp, ebp
7004affb 5d                       pop ebp
7004affc c20800                   ret 8

; FUNCTION 7004b0e1
7004b0e1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004b0e4 a1187d0670               mov eax, dword ptr [0x70067d18]
7004b0e9 50                       push eax
7004b0ea ff15a8820670             call dword ptr [0x700682a8]
7004b0f0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004b0f7 b857000780               mov eax, 0x80070057
7004b0fc 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004b0ff 5f                       pop edi
7004b100 64890d00000000           mov dword ptr fs:[0], ecx
7004b107 5e                       pop esi
7004b108 5b                       pop ebx
7004b109 8be5                     mov esp, ebp
7004b10b 5d                       pop ebp
7004b10c c20800                   ret 8

; FUNCTION 7004b550
7004b550 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004b553 a1187d0670               mov eax, dword ptr [0x70067d18]
7004b558 50                       push eax
7004b559 ff15a8820670             call dword ptr [0x700682a8]
7004b55f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004b566 b857000780               mov eax, 0x80070057
7004b56b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004b56e 5f                       pop edi
7004b56f 64890d00000000           mov dword ptr fs:[0], ecx
7004b576 5e                       pop esi
7004b577 5b                       pop ebx
7004b578 8be5                     mov esp, ebp
7004b57a 5d                       pop ebp
7004b57b c20c00                   ret 0xc

; FUNCTION 7004b782
7004b782 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004b785 a1187d0670               mov eax, dword ptr [0x70067d18]
7004b78a 50                       push eax
7004b78b ff15a8820670             call dword ptr [0x700682a8]
7004b791 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004b798 b857000780               mov eax, 0x80070057
7004b79d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004b7a0 5f                       pop edi
7004b7a1 64890d00000000           mov dword ptr fs:[0], ecx
7004b7a8 5e                       pop esi
7004b7a9 5b                       pop ebx
7004b7aa 8be5                     mov esp, ebp
7004b7ac 5d                       pop ebp
7004b7ad c21000                   ret 0x10

; FUNCTION 7004d2be
7004d2be 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004d2c1 a1207d0670               mov eax, dword ptr [0x70067d20]
7004d2c6 50                       push eax
7004d2c7 ff15a8820670             call dword ptr [0x700682a8]
7004d2cd a1187d0670               mov eax, dword ptr [0x70067d18]
7004d2d2 50                       push eax
7004d2d3 ff15a8820670             call dword ptr [0x700682a8]
7004d2d9 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004d2e0 b857000780               mov eax, 0x80070057
7004d2e5 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004d2e8 5f                       pop edi
7004d2e9 64890d00000000           mov dword ptr fs:[0], ecx
7004d2f0 5e                       pop esi
7004d2f1 5b                       pop ebx
7004d2f2 8be5                     mov esp, ebp
7004d2f4 5d                       pop ebp
7004d2f5 c20c00                   ret 0xc

; FUNCTION 7004dbc6
7004dbc6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004dbc9 a1207d0670               mov eax, dword ptr [0x70067d20]
7004dbce 50                       push eax
7004dbcf ff15a8820670             call dword ptr [0x700682a8]
7004dbd5 a1187d0670               mov eax, dword ptr [0x70067d18]
7004dbda 50                       push eax
7004dbdb ff15a8820670             call dword ptr [0x700682a8]
7004dbe1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004dbe8 b857000780               mov eax, 0x80070057
7004dbed 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004dbf0 5f                       pop edi
7004dbf1 64890d00000000           mov dword ptr fs:[0], ecx
7004dbf8 5e                       pop esi
7004dbf9 5b                       pop ebx
7004dbfa 8be5                     mov esp, ebp
7004dbfc 5d                       pop ebp
7004dbfd c21800                   ret 0x18

; FUNCTION 7004ea36
7004ea36 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004ea39 a1207d0670               mov eax, dword ptr [0x70067d20]
7004ea3e 50                       push eax
7004ea3f ff15a8820670             call dword ptr [0x700682a8]
7004ea45 a1187d0670               mov eax, dword ptr [0x70067d18]
7004ea4a 50                       push eax
7004ea4b ff15a8820670             call dword ptr [0x700682a8]
7004ea51 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004ea58 b857000780               mov eax, 0x80070057
7004ea5d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004ea60 5f                       pop edi
7004ea61 64890d00000000           mov dword ptr fs:[0], ecx
7004ea68 5e                       pop esi
7004ea69 5b                       pop ebx
7004ea6a 8be5                     mov esp, ebp
7004ea6c 5d                       pop ebp
7004ea6d c21400                   ret 0x14

; FUNCTION 7004efc6
7004efc6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004efc9 c745e457000780           mov dword ptr [ebp - 0x1c], 0x80070057
7004efd0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004efd7 a1187d0670               mov eax, dword ptr [0x70067d18]
7004efdc 50                       push eax
7004efdd ff15a8820670             call dword ptr [0x700682a8]
7004efe3 a1207d0670               mov eax, dword ptr [0x70067d20]
7004efe8 50                       push eax
7004efe9 ff15a8820670             call dword ptr [0x700682a8]
7004efef 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
7004eff2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004eff5 64890d00000000           mov dword ptr fs:[0], ecx
7004effc 5f                       pop edi
7004effd 5e                       pop esi
7004effe 5b                       pop ebx
7004efff 8be5                     mov esp, ebp
7004f001 5d                       pop ebp
7004f002 c21400                   ret 0x14

; FUNCTION 7004f13c
7004f13c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7004f13f a1187d0670               mov eax, dword ptr [0x70067d18]
7004f144 50                       push eax
7004f145 ff15a8820670             call dword ptr [0x700682a8]
7004f14b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7004f152 b857000780               mov eax, 0x80070057
7004f157 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7004f15a 5f                       pop edi
7004f15b 64890d00000000           mov dword ptr fs:[0], ecx
7004f162 5e                       pop esi
7004f163 5b                       pop ebx
7004f164 8be5                     mov esp, ebp
7004f166 5d                       pop ebp
7004f167 c20c00                   ret 0xc

; FUNCTION 70050962
70050962 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70050965 c745e457000780           mov dword ptr [ebp - 0x1c], 0x80070057
7005096c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70050973 a1187d0670               mov eax, dword ptr [0x70067d18]
70050978 8b35a8820670             mov esi, dword ptr [0x700682a8]
7005097e 50                       push eax
7005097f ffd6                     call esi
70050981 8b0d207d0670             mov ecx, dword ptr [0x70067d20]
70050987 51                       push ecx
70050988 ffd6                     call esi
7005098a 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
7005098d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70050990 64890d00000000           mov dword ptr fs:[0], ecx
70050997 5f                       pop edi
70050998 5e                       pop esi
70050999 5b                       pop ebx
7005099a 8be5                     mov esp, ebp
7005099c 5d                       pop ebp
7005099d c21800                   ret 0x18

; FUNCTION 700545a1
700545a1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700545a4 a1187d0670               mov eax, dword ptr [0x70067d18]
700545a9 50                       push eax
700545aa ff15a8820670             call dword ptr [0x700682a8]
700545b0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700545b7 b857000780               mov eax, 0x80070057
700545bc 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700545bf 5f                       pop edi
700545c0 64890d00000000           mov dword ptr fs:[0], ecx
700545c7 5e                       pop esi
700545c8 5b                       pop ebx
700545c9 8be5                     mov esp, ebp
700545cb 5d                       pop ebp
700545cc c21400                   ret 0x14

; FUNCTION 70055fe0
70055fe0 83ec04                   sub esp, 4
70055fe3 53                       push ebx
70055fe4 56                       push esi
70055fe5 8b742414                 mov esi, dword ptr [esp + 0x14]
70055fe9 57                       push edi
70055fea 55                       push ebp
70055feb 33ed                     xor ebp, ebp
70055fed 3bf5                     cmp esi, ebp
70055fef 750a                     jne 0x70055ffb
70055ff1 33c0                     xor eax, eax
70055ff3 5d                       pop ebp
70055ff4 5f                       pop edi
70055ff5 5e                       pop esi
70055ff6 5b                       pop ebx
70055ff7 83c404                   add esp, 4
70055ffa c3                       ret 
70055ffb 6a1c                     push 0x1c
70055ffd e88e1b0000               call 0x70057b90
70056002 83c404                   add esp, 4
70056005 8bd8                     mov ebx, eax
70056007 85db                     test ebx, ebx
70056009 750d                     jne 0x70056018
7005600b b80e000780               mov eax, 0x8007000e
70056010 5d                       pop ebp
70056011 5f                       pop edi
70056012 5e                       pop esi
70056013 5b                       pop ebx
70056014 83c404                   add esp, 4
70056017 c3                       ret 
70056018 8b442420                 mov eax, dword ptr [esp + 0x20]
7005601c 50                       push eax
7005601d e86e1b0000               call 0x70057b90
70056022 89442414                 mov dword ptr [esp + 0x14], eax
70056026 83c404                   add esp, 4
70056029 85c0                     test eax, eax
7005602b 7439                     je 0x70056066
7005602d 8b442420                 mov eax, dword ptr [esp + 0x20]
70056031 8b7c2410                 mov edi, dword ptr [esp + 0x10]
70056035 8bc8                     mov ecx, eax
70056037 c1e902                   shr ecx, 2
7005603a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
7005603c 8bc8                     mov ecx, eax
7005603e 83e103                   and ecx, 3
70056041 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
70056043 8b742424                 mov esi, dword ptr [esp + 0x24]
70056047 85f6                     test esi, esi
70056049 746e                     je 0x700560b9
7005604b 83feff                   cmp esi, -1
7005604e 7469                     je 0x700560b9
70056050 8b442418                 mov eax, dword ptr [esp + 0x18]
70056054 8b4840                   mov ecx, dword ptr [eax + 0x40]
70056057 51                       push ecx
70056058 e8331b0000               call 0x70057b90
7005605d 83c404                   add esp, 4
70056060 8be8                     mov ebp, eax
70056062 85ed                     test ebp, ebp
70056064 753a                     jne 0x700560a0
70056066 be0e000780               mov esi, 0x8007000e
7005606b 85db                     test ebx, ebx
7005606d 7409                     je 0x70056078
7005606f 53                       push ebx
70056070 e88b1b0000               call 0x70057c00
70056075 83c404                   add esp, 4
70056078 8b442410                 mov eax, dword ptr [esp + 0x10]
7005607c 85c0                     test eax, eax
7005607e 7409                     je 0x70056089
70056080 50                       push eax
70056081 e87a1b0000               call 0x70057c00
70056086 83c404                   add esp, 4
70056089 85ed                     test ebp, ebp
7005608b 7409                     je 0x70056096
7005608d 55                       push ebp
7005608e e86d1b0000               call 0x70057c00
70056093 83c404                   add esp, 4
70056096 8bc6                     mov eax, esi
70056098 5d                       pop ebp
70056099 5f                       pop edi
7005609a 5e                       pop esi
7005609b 5b                       pop ebx
7005609c 83c404                   add esp, 4
7005609f c3                       ret 
700560a0 8b442418                 mov eax, dword ptr [esp + 0x18]
700560a4 8bfd                     mov edi, ebp
700560a6 8b4040                   mov eax, dword ptr [eax + 0x40]
700560a9 8bc8                     mov ecx, eax
700560ab c1e902                   shr ecx, 2
700560ae f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
700560b0 8bc8                     mov ecx, eax
700560b2 83e103                   and ecx, 3
700560b5 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
700560b7 eb02                     jmp 0x700560bb
700560b9 33ed                     xor ebp, ebp
700560bb 8b442410                 mov eax, dword ptr [esp + 0x10]
700560bf 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
700560c3 8b542428                 mov edx, dword ptr [esp + 0x28]
700560c7 8903                     mov dword ptr [ebx], eax
700560c9 8b442418                 mov eax, dword ptr [esp + 0x18]
700560cd 894b04                   mov dword ptr [ebx + 4], ecx
700560d0 896b08                   mov dword ptr [ebx + 8], ebp
700560d3 895318                   mov dword ptr [ebx + 0x18], edx
700560d6 8b4044                   mov eax, dword ptr [eax + 0x44]
700560d9 85c0                     test eax, eax
700560db 7509                     jne 0x700560e6
700560dd 8b442418                 mov eax, dword ptr [esp + 0x18]
700560e1 895844                   mov dword ptr [eax + 0x44], ebx
700560e4 eb16                     jmp 0x700560fc
700560e6 8b4814                   mov ecx, dword ptr [eax + 0x14]
700560e9 85c9                     test ecx, ecx
700560eb 740c                     je 0x700560f9
700560ed 33c9                     xor ecx, ecx
700560ef 8b4014                   mov eax, dword ptr [eax + 0x14]
700560f2 8b5014                   mov edx, dword ptr [eax + 0x14]
700560f5 85d2                     test edx, edx
700560f7 75f6                     jne 0x700560ef
700560f9 895814                   mov dword ptr [eax + 0x14], ebx
700560fc 8b442418                 mov eax, dword ptr [esp + 0x18]
70056100 5d                       pop ebp
70056101 5f                       pop edi
70056102 5e                       pop esi
70056103 8b4848                   mov ecx, dword ptr [eax + 0x48]
70056106 5b                       pop ebx
70056107 41                       inc ecx
70056108 894848                   mov dword ptr [eax + 0x48], ecx
7005610b 33c0                     xor eax, eax
7005610d 83c404                   add esp, 4
70056110 c3                       ret 

; FUNCTION 700564c0
700564c0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700564c3 a1187d0670               mov eax, dword ptr [0x70067d18]
700564c8 50                       push eax
700564c9 ff15a8820670             call dword ptr [0x700682a8]
700564cf c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700564d6 b85a007788               mov eax, 0x8877005a
700564db 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700564de 5f                       pop edi
700564df 64890d00000000           mov dword ptr fs:[0], ecx
700564e6 5e                       pop esi
700564e7 5b                       pop ebx
700564e8 8be5                     mov esp, ebp
700564ea 5d                       pop ebp
700564eb c21400                   ret 0x14

; FUNCTION 70056651
70056651 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70056654 a1187d0670               mov eax, dword ptr [0x70067d18]
70056659 50                       push eax
7005665a ff15a8820670             call dword ptr [0x700682a8]
70056660 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70056667 b85a007788               mov eax, 0x8877005a
7005666c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005666f 5f                       pop edi
70056670 64890d00000000           mov dword ptr fs:[0], ecx
70056677 5e                       pop esi
70056678 5b                       pop ebx
70056679 8be5                     mov esp, ebp
7005667b 5d                       pop ebp
7005667c c21400                   ret 0x14

; FUNCTION 7005679d
7005679d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700567a0 a1187d0670               mov eax, dword ptr [0x70067d18]
700567a5 50                       push eax
700567a6 ff15a8820670             call dword ptr [0x700682a8]
700567ac c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700567b3 b85a007788               mov eax, 0x8877005a
700567b8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700567bb 5f                       pop edi
700567bc 64890d00000000           mov dword ptr fs:[0], ecx
700567c3 5e                       pop esi
700567c4 5b                       pop ebx
700567c5 8be5                     mov esp, ebp
700567c7 5d                       pop ebp
700567c8 c20c00                   ret 0xc

; FUNCTION 700578a5
700578a5 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700578a8 a1187d0670               mov eax, dword ptr [0x70067d18]
700578ad 50                       push eax
700578ae ff15a8820670             call dword ptr [0x700682a8]
700578b4 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700578bb b85a007788               mov eax, 0x8877005a
700578c0 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700578c3 5f                       pop edi
700578c4 64890d00000000           mov dword ptr fs:[0], ecx
700578cb 5e                       pop esi
700578cc 5b                       pop ebx
700578cd 8be5                     mov esp, ebp
700578cf 5d                       pop ebp
700578d0 c21000                   ret 0x10

; FUNCTION 700579f3
700579f3 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700579f6 a1187d0670               mov eax, dword ptr [0x70067d18]
700579fb 50                       push eax
700579fc ff15a8820670             call dword ptr [0x700682a8]
70057a02 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70057a09 b85a007788               mov eax, 0x8877005a
70057a0e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70057a11 5f                       pop edi
70057a12 64890d00000000           mov dword ptr fs:[0], ecx
70057a19 5e                       pop esi
70057a1a 5b                       pop ebx
70057a1b 8be5                     mov esp, ebp
70057a1d 5d                       pop ebp
70057a1e c21000                   ret 0x10

; FUNCTION 7005aa50
7005aa50 8b442404                 mov eax, dword ptr [esp + 4]
7005aa54 a3bc780670               mov dword ptr [0x700678bc], eax
7005aa59 c3                       ret 

; FUNCTION 7005aa5a
7005aa5a ff25e0820670             jmp dword ptr [0x700682e0]

; FUNCTION 7005b621
7005b621 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005b624 a1247d0670               mov eax, dword ptr [0x70067d24]
7005b629 50                       push eax
7005b62a ff15a8820670             call dword ptr [0x700682a8]
7005b630 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005b637 b857000780               mov eax, 0x80070057
7005b63c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005b63f 5f                       pop edi
7005b640 64890d00000000           mov dword ptr fs:[0], ecx
7005b647 5e                       pop esi
7005b648 5b                       pop ebx
7005b649 8be5                     mov esp, ebp
7005b64b 5d                       pop ebp
7005b64c c3                       ret 

; FUNCTION 7005be1b
7005be1b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005be1e a1247d0670               mov eax, dword ptr [0x70067d24]
7005be23 50                       push eax
7005be24 ff15a8820670             call dword ptr [0x700682a8]
7005be2a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005be31 b857000780               mov eax, 0x80070057
7005be36 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005be39 5f                       pop edi
7005be3a 64890d00000000           mov dword ptr fs:[0], ecx
7005be41 5e                       pop esi
7005be42 5b                       pop ebx
7005be43 8be5                     mov esp, ebp
7005be45 5d                       pop ebp
7005be46 c21000                   ret 0x10

; FUNCTION 7005c415
7005c415 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005c418 a1187d0670               mov eax, dword ptr [0x70067d18]
7005c41d 50                       push eax
7005c41e ff15a8820670             call dword ptr [0x700682a8]
7005c424 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005c42b b857000780               mov eax, 0x80070057
7005c430 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005c433 5f                       pop edi
7005c434 64890d00000000           mov dword ptr fs:[0], ecx
7005c43b 5e                       pop esi
7005c43c 5b                       pop ebx
7005c43d 8be5                     mov esp, ebp
7005c43f 5d                       pop ebp
7005c440 c20c00                   ret 0xc

; FUNCTION 7005c66c
7005c66c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005c66f a1187d0670               mov eax, dword ptr [0x70067d18]
7005c674 50                       push eax
7005c675 ff15a8820670             call dword ptr [0x700682a8]
7005c67b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005c682 b857000780               mov eax, 0x80070057
7005c687 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005c68a 5f                       pop edi
7005c68b 64890d00000000           mov dword ptr fs:[0], ecx
7005c692 5e                       pop esi
7005c693 5b                       pop ebx
7005c694 8be5                     mov esp, ebp
7005c696 5d                       pop ebp
7005c697 c20c00                   ret 0xc

; FUNCTION 7005c858
7005c858 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005c85b a1247d0670               mov eax, dword ptr [0x70067d24]
7005c860 50                       push eax
7005c861 ff15a8820670             call dword ptr [0x700682a8]
7005c867 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005c86e b857000780               mov eax, 0x80070057
7005c873 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005c876 5f                       pop edi
7005c877 64890d00000000           mov dword ptr fs:[0], ecx
7005c87e 5e                       pop esi
7005c87f 5b                       pop ebx
7005c880 8be5                     mov esp, ebp
7005c882 5d                       pop ebp
7005c883 c21800                   ret 0x18

; FUNCTION 7005ca89
7005ca89 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005ca8c a1247d0670               mov eax, dword ptr [0x70067d24]
7005ca91 50                       push eax
7005ca92 ff15a8820670             call dword ptr [0x700682a8]
7005ca98 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005ca9f b857000780               mov eax, 0x80070057
7005caa4 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005caa7 5f                       pop edi
7005caa8 64890d00000000           mov dword ptr fs:[0], ecx
7005caaf 5e                       pop esi
7005cab0 5b                       pop ebx
7005cab1 8be5                     mov esp, ebp
7005cab3 5d                       pop ebp
7005cab4 c21c00                   ret 0x1c

; FUNCTION 7005ccb6
7005ccb6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005ccb9 a1247d0670               mov eax, dword ptr [0x70067d24]
7005ccbe 50                       push eax
7005ccbf ff15a8820670             call dword ptr [0x700682a8]
7005ccc5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005cccc b857000780               mov eax, 0x80070057
7005ccd1 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005ccd4 5f                       pop edi
7005ccd5 64890d00000000           mov dword ptr fs:[0], ecx
7005ccdc 5e                       pop esi
7005ccdd 5b                       pop ebx
7005ccde 8be5                     mov esp, ebp
7005cce0 5d                       pop ebp
7005cce1 c20c00                   ret 0xc

; FUNCTION 7005d2d6
7005d2d6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005d2d9 a1247d0670               mov eax, dword ptr [0x70067d24]
7005d2de 50                       push eax
7005d2df ff15a8820670             call dword ptr [0x700682a8]
7005d2e5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005d2ec b857000780               mov eax, 0x80070057
7005d2f1 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005d2f4 5f                       pop edi
7005d2f5 64890d00000000           mov dword ptr fs:[0], ecx
7005d2fc 5e                       pop esi
7005d2fd 5b                       pop ebx
7005d2fe 8be5                     mov esp, ebp
7005d300 5d                       pop ebp
7005d301 c20c00                   ret 0xc

; FUNCTION 7005d4d1
7005d4d1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005d4d4 a1247d0670               mov eax, dword ptr [0x70067d24]
7005d4d9 50                       push eax
7005d4da ff15a8820670             call dword ptr [0x700682a8]
7005d4e0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005d4e7 b857000780               mov eax, 0x80070057
7005d4ec 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005d4ef 5f                       pop edi
7005d4f0 64890d00000000           mov dword ptr fs:[0], ecx
7005d4f7 5e                       pop esi
7005d4f8 5b                       pop ebx
7005d4f9 8be5                     mov esp, ebp
7005d4fb 5d                       pop ebp
7005d4fc c20800                   ret 8

; FUNCTION 7005d8cd
7005d8cd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005d8d0 a1247d0670               mov eax, dword ptr [0x70067d24]
7005d8d5 50                       push eax
7005d8d6 ff15a8820670             call dword ptr [0x700682a8]
7005d8dc c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005d8e3 b857000780               mov eax, 0x80070057
7005d8e8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005d8eb 5f                       pop edi
7005d8ec 64890d00000000           mov dword ptr fs:[0], ecx
7005d8f3 5e                       pop esi
7005d8f4 5b                       pop ebx
7005d8f5 8be5                     mov esp, ebp
7005d8f7 5d                       pop ebp
7005d8f8 c21000                   ret 0x10

; FUNCTION 7005dc91
7005dc91 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005dc94 a1187d0670               mov eax, dword ptr [0x70067d18]
7005dc99 50                       push eax
7005dc9a ff15a8820670             call dword ptr [0x700682a8]
7005dca0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005dca7 b857000780               mov eax, 0x80070057
7005dcac 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005dcaf 5f                       pop edi
7005dcb0 64890d00000000           mov dword ptr fs:[0], ecx
7005dcb7 5e                       pop esi
7005dcb8 5b                       pop ebx
7005dcb9 8be5                     mov esp, ebp
7005dcbb 5d                       pop ebp
7005dcbc c21400                   ret 0x14

; FUNCTION 7005ddd2
7005ddd2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005ddd5 a1187d0670               mov eax, dword ptr [0x70067d18]
7005ddda 50                       push eax
7005dddb ff15a8820670             call dword ptr [0x700682a8]
7005dde1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005dde8 b857000780               mov eax, 0x80070057
7005dded 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005ddf0 5f                       pop edi
7005ddf1 64890d00000000           mov dword ptr fs:[0], ecx
7005ddf8 5e                       pop esi
7005ddf9 5b                       pop ebx
7005ddfa 8be5                     mov esp, ebp
7005ddfc 5d                       pop ebp
7005ddfd c21000                   ret 0x10

; FUNCTION 7005e00b
7005e00b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005e00e c745e457000780           mov dword ptr [ebp - 0x1c], 0x80070057
7005e015 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005e01c a1247d0670               mov eax, dword ptr [0x70067d24]
7005e021 50                       push eax
7005e022 ff15a8820670             call dword ptr [0x700682a8]
7005e028 a1187d0670               mov eax, dword ptr [0x70067d18]
7005e02d 50                       push eax
7005e02e ff15a8820670             call dword ptr [0x700682a8]
7005e034 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
7005e037 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005e03a 64890d00000000           mov dword ptr fs:[0], ecx
7005e041 5f                       pop edi
7005e042 5e                       pop esi
7005e043 5b                       pop ebx
7005e044 8be5                     mov esp, ebp
7005e046 5d                       pop ebp
7005e047 c20c00                   ret 0xc

; FUNCTION 7005e440
7005e440 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005e443 a1247d0670               mov eax, dword ptr [0x70067d24]
7005e448 50                       push eax
7005e449 ff15a8820670             call dword ptr [0x700682a8]
7005e44f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005e456 b857000780               mov eax, 0x80070057
7005e45b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005e45e 5f                       pop edi
7005e45f 64890d00000000           mov dword ptr fs:[0], ecx
7005e466 5e                       pop esi
7005e467 5b                       pop ebx
7005e468 8be5                     mov esp, ebp
7005e46a 5d                       pop ebp
7005e46b c20c00                   ret 0xc

; FUNCTION 7005e557
7005e557 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005e55a a1247d0670               mov eax, dword ptr [0x70067d24]
7005e55f 50                       push eax
7005e560 ff15a8820670             call dword ptr [0x700682a8]
7005e566 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005e56d 33c0                     xor eax, eax
7005e56f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005e572 5f                       pop edi
7005e573 64890d00000000           mov dword ptr fs:[0], ecx
7005e57a 5e                       pop esi
7005e57b 5b                       pop ebx
7005e57c 8be5                     mov esp, ebp
7005e57e 5d                       pop ebp
7005e57f c20400                   ret 4

; FUNCTION 7005f2f3
7005f2f3 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005f2f6 a1247d0670               mov eax, dword ptr [0x70067d24]
7005f2fb 50                       push eax
7005f2fc ff15a8820670             call dword ptr [0x700682a8]
7005f302 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005f309 b857000780               mov eax, 0x80070057
7005f30e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005f311 5f                       pop edi
7005f312 64890d00000000           mov dword ptr fs:[0], ecx
7005f319 5e                       pop esi
7005f31a 5b                       pop ebx
7005f31b 8be5                     mov esp, ebp
7005f31d 5d                       pop ebp
7005f31e c3                       ret 

; FUNCTION 7005f5b0
7005f5b0 83ec14                   sub esp, 0x14
7005f5b3 a1087d0670               mov eax, dword ptr [0x70067d08]
7005f5b8 53                       push ebx
7005f5b9 56                       push esi
7005f5ba 57                       push edi
7005f5bb 55                       push ebp
7005f5bc 50                       push eax
7005f5bd ff15b0820670             call dword ptr [0x700682b0]
7005f5c3 8b742428                 mov esi, dword ptr [esp + 0x28]
7005f5c7 8b4604                   mov eax, dword ptr [esi + 4]
7005f5ca a802                     test al, 2
7005f5cc 7523                     jne 0x7005f5f1
7005f5ce 56                       push esi
7005f5cf e8dcf7ffff               call 0x7005edb0
7005f5d4 83c404                   add esp, 4
7005f5d7 85c0                     test eax, eax
7005f5d9 7d16                     jge 0x7005f5f1
7005f5db a1087d0670               mov eax, dword ptr [0x70067d08]
7005f5e0 50                       push eax
7005f5e1 ff15a8820670             call dword ptr [0x700682a8]
7005f5e7 33c0                     xor eax, eax
7005f5e9 5d                       pop ebp
7005f5ea 5f                       pop edi
7005f5eb 5e                       pop esi
7005f5ec 5b                       pop ebx
7005f5ed 83c414                   add esp, 0x14
7005f5f0 c3                       ret 
7005f5f1 a1087d0670               mov eax, dword ptr [0x70067d08]
7005f5f6 8b3da8820670             mov edi, dword ptr [0x700682a8]
7005f5fc 50                       push eax
7005f5fd ffd7                     call edi
7005f5ff 8b4604                   mov eax, dword ptr [esi + 4]
7005f602 a801                     test al, 1
7005f604 7405                     je 0x7005f60b
7005f606 8b4644                   mov eax, dword ptr [esi + 0x44]
7005f609 eb03                     jmp 0x7005f60e
7005f60b 8b4654                   mov eax, dword ptr [esi + 0x54]
7005f60e 89442414                 mov dword ptr [esp + 0x14], eax
7005f612 8b4664                   mov eax, dword ptr [esi + 0x64]
7005f615 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
7005f619 89442418                 mov dword ptr [esp + 0x18], eax
7005f61d c744241cffffffff         mov dword ptr [esp + 0x1c], 0xffffffff
7005f625 85c9                     test ecx, ecx
7005f627 0f843f010000             je 0x7005f76c
7005f62d 85c0                     test eax, eax
7005f62f 0f8437010000             je 0x7005f76c
7005f635 8b4604                   mov eax, dword ptr [esi + 4]
7005f638 a801                     test al, 1
7005f63a 7515                     jne 0x7005f651
7005f63c 8b4650                   mov eax, dword ptr [esi + 0x50]
7005f63f 8b4810                   mov ecx, dword ptr [eax + 0x10]
7005f642 85c9                     test ecx, ecx
7005f644 740b                     je 0x7005f651
7005f646 8b442414                 mov eax, dword ptr [esp + 0x14]
7005f64a 50                       push eax
7005f64b ff15fc810670             call dword ptr [0x700681fc]
7005f651 8d442414                 lea eax, [esp + 0x14]
7005f655 6aff                     push -1
7005f657 6a00                     push 0
7005f659 50                       push eax
7005f65a 6a02                     push 2
7005f65c ff15cc820670             call dword ptr [0x700682cc]
7005f662 85c0                     test eax, eax
7005f664 7444                     je 0x7005f6aa
7005f666 83f8ff                   cmp eax, -1
7005f669 752d                     jne 0x7005f698
7005f66b ff1538820670             call dword ptr [0x70068238]
7005f671 83f806                   cmp eax, 6
7005f674 7522                     jne 0x7005f698
7005f676 8b442414                 mov eax, dword ptr [esp + 0x14]
7005f67a 50                       push eax
7005f67b e82050feff               call 0x700446a0
7005f680 83c404                   add esp, 4
7005f683 85c0                     test eax, eax
7005f685 7411                     je 0x7005f698
7005f687 8b442418                 mov eax, dword ptr [esp + 0x18]
7005f68b 50                       push eax
7005f68c e80f50feff               call 0x700446a0
7005f691 83c404                   add esp, 4
7005f694 85c0                     test eax, eax
7005f696 75b9                     jne 0x7005f651
7005f698 6a00                     push 0
7005f69a ff15c4820670             call dword ptr [0x700682c4]
7005f6aa 8d442410                 lea eax, [esp + 0x10]
7005f6ae 50                       push eax
7005f6af 6a00                     push 0
7005f6b1 6a00                     push 0
7005f6b3 56                       push esi
7005f6b4 e857fdffff               call 0x7005f410
7005f6b9 83c410                   add esp, 0x10
7005f6bc 6a14                     push 0x14
7005f6be e8cd84ffff               call 0x70057b90
7005f6c3 83c404                   add esp, 4
7005f6c6 8bd8                     mov ebx, eax
7005f6c8 8b442410                 mov eax, dword ptr [esp + 0x10]
7005f6cc 50                       push eax
7005f6cd e8be84ffff               call 0x70057b90
7005f6d2 83c404                   add esp, 4
7005f6d5 8be8                     mov ebp, eax
7005f6d7 85db                     test ebx, ebx
7005f6d9 7472                     je 0x7005f74d
7005f6db 85ed                     test ebp, ebp
7005f6dd 7461                     je 0x7005f740
7005f6df 8d442410                 lea eax, [esp + 0x10]
7005f6e3 8d4c2420                 lea ecx, [esp + 0x20]
7005f6e7 50                       push eax
7005f6e8 55                       push ebp
7005f6e9 51                       push ecx
7005f6ea 56                       push esi
7005f6eb e820fdffff               call 0x7005f410
7005f6f0 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
7005f6f4 83c410                   add esp, 0x10
7005f6f7 890b                     mov dword ptr [ebx], ecx
7005f6f9 8b542410                 mov edx, dword ptr [esp + 0x10]
7005f6fd 895304                   mov dword ptr [ebx + 4], edx
7005f700 896b08                   mov dword ptr [ebx + 8], ebp
7005f703 a11c7d0670               mov eax, dword ptr [0x70067d1c]
7005f708 50                       push eax
7005f709 ff15b0820670             call dword ptr [0x700682b0]
7005f70f 8b4e24                   mov ecx, dword ptr [esi + 0x24]
7005f712 8d4618                   lea eax, [esi + 0x18]
7005f715 894b0c                   mov dword ptr [ebx + 0xc], ecx
7005f718 8b4e24                   mov ecx, dword ptr [esi + 0x24]
7005f71b 895910                   mov dword ptr [ecx + 0x10], ebx
7005f71e 895e24                   mov dword ptr [esi + 0x24], ebx
7005f721 894310                   mov dword ptr [ebx + 0x10], eax
7005f724 ff462c                   inc dword ptr [esi + 0x2c]
7005f727 8b0d1c7d0670             mov ecx, dword ptr [0x70067d1c]
7005f72d 51                       push ecx
7005f72e ffd7                     call edi
7005f730 8b4660                   mov eax, dword ptr [esi + 0x60]
7005f733 85c0                     test eax, eax
7005f735 0f8416ffffff             je 0x7005f651
7005f73b e90affffff               jmp 0x7005f64a
7005f740 85db                     test ebx, ebx
7005f742 7409                     je 0x7005f74d
7005f744 53                       push ebx
7005f745 e8b684ffff               call 0x70057c00
7005f74a 83c404                   add esp, 4
7005f74d 85ed                     test ebp, ebp
7005f74f 7409                     je 0x7005f75a
7005f751 55                       push ebp
7005f752 e8a984ffff               call 0x70057c00
7005f757 83c404                   add esp, 4
7005f75a 6a00                     push 0
7005f75c ff15c4820670             call dword ptr [0x700682c4]
7005f76c 6a00                     push 0
7005f76e ff15c4820670             call dword ptr [0x700682c4]

; FUNCTION 7005fc6d
7005fc6d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005fc70 a1247d0670               mov eax, dword ptr [0x70067d24]
7005fc75 50                       push eax
7005fc76 ff15a8820670             call dword ptr [0x700682a8]
7005fc7c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005fc83 b857000780               mov eax, 0x80070057
7005fc88 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005fc8b 5f                       pop edi
7005fc8c 64890d00000000           mov dword ptr fs:[0], ecx
7005fc93 5e                       pop esi
7005fc94 5b                       pop ebx
7005fc95 8be5                     mov esp, ebp
7005fc97 5d                       pop ebp
7005fc98 c21000                   ret 0x10

; FUNCTION 7005fe1a
7005fe1a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7005fe1d a1247d0670               mov eax, dword ptr [0x70067d24]
7005fe22 50                       push eax
7005fe23 ff15a8820670             call dword ptr [0x700682a8]
7005fe29 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7005fe30 b857000780               mov eax, 0x80070057
7005fe35 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7005fe38 5f                       pop edi
7005fe39 64890d00000000           mov dword ptr fs:[0], ecx
7005fe40 5e                       pop esi
7005fe41 5b                       pop ebx
7005fe42 8be5                     mov esp, ebp
7005fe44 5d                       pop ebp
7005fe45 c21400                   ret 0x14

; FUNCTION 70060107
70060107 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7006010a a1247d0670               mov eax, dword ptr [0x70067d24]
7006010f 50                       push eax
70060110 ff15a8820670             call dword ptr [0x700682a8]
70060116 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7006011d b857000780               mov eax, 0x80070057
70060122 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70060125 5f                       pop edi
70060126 64890d00000000           mov dword ptr fs:[0], ecx
7006012d 5e                       pop esi
7006012e 5b                       pop ebx
7006012f 8be5                     mov esp, ebp
70060131 5d                       pop ebp
70060132 c21800                   ret 0x18

; FUNCTION 700606e0
700606e0 83ec10                   sub esp, 0x10
700606e3 53                       push ebx
700606e4 56                       push esi
700606e5 8b74241c                 mov esi, dword ptr [esp + 0x1c]
700606e9 57                       push edi
700606ea 8b3dcc820670             mov edi, dword ptr [0x700682cc]
700606f0 8b1d38820670             mov ebx, dword ptr [0x70068238]
700606f6 8b460c                   mov eax, dword ptr [esi + 0xc]
700606f9 8944240c                 mov dword ptr [esp + 0xc], eax
700606fd 8b4e14                   mov ecx, dword ptr [esi + 0x14]
70060700 c7442414ffffffff         mov dword ptr [esp + 0x14], 0xffffffff
70060708 894c2410                 mov dword ptr [esp + 0x10], ecx
7006070c 8d44240c                 lea eax, [esp + 0xc]
70060710 6aff                     push -1
70060712 6a00                     push 0
70060714 50                       push eax
70060715 6a02                     push 2
70060717 ffd7                     call edi
70060719 85c0                     test eax, eax
7006071b 742e                     je 0x7006074b
7006071d 83f8ff                   cmp eax, -1
70060720 755d                     jne 0x7006077f
70060722 ffd3                     call ebx
70060724 83f806                   cmp eax, 6
70060727 7522                     jne 0x7006074b
70060729 8b44240c                 mov eax, dword ptr [esp + 0xc]
7006072d 50                       push eax
7006072e e86d3ffeff               call 0x700446a0
70060733 83c404                   add esp, 4
70060736 85c0                     test eax, eax
70060738 7411                     je 0x7006074b
7006073a 8b442410                 mov eax, dword ptr [esp + 0x10]
7006073e 50                       push eax
7006073f e85c3ffeff               call 0x700446a0
70060744 83c404                   add esp, 4
70060747 85c0                     test eax, eax
70060749 75c1                     jne 0x7006070c
7006074b 8d442418                 lea eax, [esp + 0x18]
7006074f 6a04                     push 4
70060751 c744241c04000000         mov dword ptr [esp + 0x1c], 4
70060759 50                       push eax
7006075a 6a01                     push 1
7006075c 56                       push esi
7006075d e8deebffff               call 0x7005f340
70060762 83c410                   add esp, 0x10
70060765 8b4604                   mov eax, dword ptr [esi + 4]
70060768 83c808                   or eax, 8
7006076b 894604                   mov dword ptr [esi + 4], eax
7006076e 6a00                     push 0
70060770 ff15c4820670             call dword ptr [0x700682c4]
7006077f 6a00                     push 0
70060781 ff15c4820670             call dword ptr [0x700682c4]

; FUNCTION 70061507
70061507 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7006150a a1247d0670               mov eax, dword ptr [0x70067d24]
7006150f 50                       push eax
70061510 ff15a8820670             call dword ptr [0x700682a8]
70061516 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7006151d b857000780               mov eax, 0x80070057
70061522 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70061525 5f                       pop edi
70061526 64890d00000000           mov dword ptr fs:[0], ecx
7006152d 5e                       pop esi
7006152e 5b                       pop ebx
7006152f 8be5                     mov esp, ebp
70061531 5d                       pop ebp
70061532 c20400                   ret 4

; FUNCTION 7006162f
7006162f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70061632 a1247d0670               mov eax, dword ptr [0x70067d24]
70061637 50                       push eax
70061638 ff15a8820670             call dword ptr [0x700682a8]
7006163e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70061645 b857000780               mov eax, 0x80070057
7006164a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7006164d 5f                       pop edi
7006164e 64890d00000000           mov dword ptr fs:[0], ecx
70061655 5e                       pop esi
70061656 5b                       pop ebx
70061657 8be5                     mov esp, ebp
70061659 5d                       pop ebp
7006165a c21000                   ret 0x10

; FUNCTION 700618f4
700618f4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700618f7 a1247d0670               mov eax, dword ptr [0x70067d24]
700618fc 50                       push eax
700618fd ff15a8820670             call dword ptr [0x700682a8]
70061903 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7006190a b857000780               mov eax, 0x80070057
7006190f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70061912 5f                       pop edi
70061913 64890d00000000           mov dword ptr fs:[0], ecx
7006191a 5e                       pop esi
7006191b 5b                       pop ebx
7006191c 8be5                     mov esp, ebp
7006191e 5d                       pop ebp
7006191f c21000                   ret 0x10

; FUNCTION 70061a84
70061a84 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70061a87 a1247d0670               mov eax, dword ptr [0x70067d24]
70061a8c 50                       push eax
70061a8d ff15a8820670             call dword ptr [0x700682a8]
70061a93 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70061a9a b857000780               mov eax, 0x80070057
70061a9f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70061aa2 5f                       pop edi
70061aa3 64890d00000000           mov dword ptr fs:[0], ecx
70061aaa 5e                       pop esi
70061aab 5b                       pop ebx
70061aac 8be5                     mov esp, ebp
70061aae 5d                       pop ebp
70061aaf c21c00                   ret 0x1c

; FUNCTION 70061c30
70061c30 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70061c33 a1187d0670               mov eax, dword ptr [0x70067d18]
70061c38 50                       push eax
70061c39 ff15a8820670             call dword ptr [0x700682a8]
70061c3f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70061c46 b857000780               mov eax, 0x80070057
70061c4b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70061c4e 5f                       pop edi
70061c4f 64890d00000000           mov dword ptr fs:[0], ecx
70061c56 5e                       pop esi
70061c57 5b                       pop ebx
70061c58 8be5                     mov esp, ebp
70061c5a 5d                       pop ebp
70061c5b c20800                   ret 8

; FUNCTION 70061d6f
70061d6f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70061d72 a1187d0670               mov eax, dword ptr [0x70067d18]
70061d77 50                       push eax
70061d78 ff15a8820670             call dword ptr [0x700682a8]
70061d7e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70061d85 b857000780               mov eax, 0x80070057
70061d8a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70061d8d 5f                       pop edi
70061d8e 64890d00000000           mov dword ptr fs:[0], ecx
70061d95 5e                       pop esi
70061d96 5b                       pop ebx
70061d97 8be5                     mov esp, ebp
70061d99 5d                       pop ebp
70061d9a c21000                   ret 0x10

; FUNCTION 70061eb2
70061eb2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70061eb5 a1187d0670               mov eax, dword ptr [0x70067d18]
70061eba 50                       push eax
70061ebb ff15a8820670             call dword ptr [0x700682a8]
70061ec1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70061ec8 b857000780               mov eax, 0x80070057
70061ecd 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70061ed0 5f                       pop edi
70061ed1 64890d00000000           mov dword ptr fs:[0], ecx
70061ed8 5e                       pop esi
70061ed9 5b                       pop ebx
70061eda 8be5                     mov esp, ebp
70061edc 5d                       pop ebp
70061edd c21000                   ret 0x10

; FUNCTION 7006202d
7006202d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70062030 a1187d0670               mov eax, dword ptr [0x70067d18]
70062035 50                       push eax
70062036 ff15a8820670             call dword ptr [0x700682a8]
7006203c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70062043 b857000780               mov eax, 0x80070057
70062048 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7006204b 5f                       pop edi
7006204c 64890d00000000           mov dword ptr fs:[0], ecx
70062053 5e                       pop esi
70062054 5b                       pop ebx
70062055 8be5                     mov esp, ebp
70062057 5d                       pop ebp
70062058 c21800                   ret 0x18

; FUNCTION 7006219c
7006219c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
7006219f a1187d0670               mov eax, dword ptr [0x70067d18]
700621a4 50                       push eax
700621a5 ff15a8820670             call dword ptr [0x700682a8]
700621ab c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700621b2 b857000780               mov eax, 0x80070057
700621b7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700621ba 5f                       pop edi
700621bb 64890d00000000           mov dword ptr fs:[0], ecx
700621c2 5e                       pop esi
700621c3 5b                       pop ebx
700621c4 8be5                     mov esp, ebp
700621c6 5d                       pop ebp
700621c7 c21400                   ret 0x14

; FUNCTION 70062334
70062334 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70062337 a1187d0670               mov eax, dword ptr [0x70067d18]
7006233c 50                       push eax
7006233d ff15a8820670             call dword ptr [0x700682a8]
70062343 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7006234a b857000780               mov eax, 0x80070057
7006234f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70062352 5f                       pop edi
70062353 64890d00000000           mov dword ptr fs:[0], ecx
7006235a 5e                       pop esi
7006235b 5b                       pop ebx
7006235c 8be5                     mov esp, ebp
7006235e 5d                       pop ebp
7006235f c21400                   ret 0x14

; FUNCTION 700624d5
700624d5 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700624d8 a1187d0670               mov eax, dword ptr [0x70067d18]
700624dd 50                       push eax
700624de ff15a8820670             call dword ptr [0x700682a8]
700624e4 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700624eb b857000780               mov eax, 0x80070057
700624f0 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700624f3 5f                       pop edi
700624f4 64890d00000000           mov dword ptr fs:[0], ecx
700624fb 5e                       pop esi
700624fc 5b                       pop ebx
700624fd 8be5                     mov esp, ebp
700624ff 5d                       pop ebp
70062500 c21000                   ret 0x10

; FUNCTION 700629bc
700629bc 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700629bf a1247d0670               mov eax, dword ptr [0x70067d24]
700629c4 50                       push eax
700629c5 ff15a8820670             call dword ptr [0x700682a8]
700629cb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700629d2 b857000780               mov eax, 0x80070057
700629d7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700629da 5f                       pop edi
700629db 64890d00000000           mov dword ptr fs:[0], ecx
700629e2 5e                       pop esi
700629e3 5b                       pop ebx
700629e4 8be5                     mov esp, ebp
700629e6 5d                       pop ebp
700629e7 c21000                   ret 0x10

; FUNCTION 70062d96
70062d96 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70062d99 a1247d0670               mov eax, dword ptr [0x70067d24]
70062d9e 50                       push eax
70062d9f ff15a8820670             call dword ptr [0x700682a8]
70062da5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70062dac b857000780               mov eax, 0x80070057
70062db1 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70062db4 5f                       pop edi
70062db5 64890d00000000           mov dword ptr fs:[0], ecx
70062dbc 5e                       pop esi
70062dbd 5b                       pop ebx
70062dbe 8be5                     mov esp, ebp
70062dc0 5d                       pop ebp
70062dc1 c20c00                   ret 0xc

; FUNCTION 70063131
70063131 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70063134 a1247d0670               mov eax, dword ptr [0x70067d24]
70063139 50                       push eax
7006313a ff15a8820670             call dword ptr [0x700682a8]
70063140 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70063147 b857000780               mov eax, 0x80070057
7006314c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7006314f 5f                       pop edi
70063150 64890d00000000           mov dword ptr fs:[0], ecx
70063157 5e                       pop esi
70063158 5b                       pop ebx
70063159 8be5                     mov esp, ebp
7006315b 5d                       pop ebp
7006315c c20800                   ret 8

; FUNCTION 700633fc
700633fc 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700633ff a1247d0670               mov eax, dword ptr [0x70067d24]
70063404 50                       push eax
70063405 ff15a8820670             call dword ptr [0x700682a8]
7006340b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70063412 b857000780               mov eax, 0x80070057
70063417 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7006341a 5f                       pop edi
7006341b 64890d00000000           mov dword ptr fs:[0], ecx
70063422 5e                       pop esi
70063423 5b                       pop ebx
70063424 8be5                     mov esp, ebp
70063426 5d                       pop ebp
70063427 c20800                   ret 8

; FUNCTION 700635b6
700635b6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700635b9 a1247d0670               mov eax, dword ptr [0x70067d24]
700635be 50                       push eax
700635bf ff15a8820670             call dword ptr [0x700682a8]
700635c5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700635cc b857000780               mov eax, 0x80070057
700635d1 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700635d4 5f                       pop edi
700635d5 64890d00000000           mov dword ptr fs:[0], ecx
700635dc 5e                       pop esi
700635dd 5b                       pop ebx
700635de 8be5                     mov esp, ebp
700635e0 5d                       pop ebp
700635e1 c20800                   ret 8

; FUNCTION 700637d8
700637d8 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700637db a1247d0670               mov eax, dword ptr [0x70067d24]
700637e0 50                       push eax
700637e1 ff15a8820670             call dword ptr [0x700682a8]
700637e7 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700637ee b857000780               mov eax, 0x80070057
700637f3 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700637f6 5f                       pop edi
700637f7 64890d00000000           mov dword ptr fs:[0], ecx
700637fe 5e                       pop esi
700637ff 5b                       pop ebx
70063800 8be5                     mov esp, ebp
70063802 5d                       pop ebp
70063803 c20800                   ret 8

; FUNCTION 70063a27
70063a27 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70063a2a a1247d0670               mov eax, dword ptr [0x70067d24]
70063a2f 50                       push eax
70063a30 ff15a8820670             call dword ptr [0x700682a8]
70063a36 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70063a3d b857000780               mov eax, 0x80070057
70063a42 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70063a45 5f                       pop edi
70063a46 64890d00000000           mov dword ptr fs:[0], ecx
70063a4d 5e                       pop esi
70063a4e 5b                       pop ebx
70063a4f 8be5                     mov esp, ebp
70063a51 5d                       pop ebp
70063a52 c20800                   ret 8

; FUNCTION 70063cc7
70063cc7 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70063cca a1247d0670               mov eax, dword ptr [0x70067d24]
70063ccf 50                       push eax
70063cd0 ff15a8820670             call dword ptr [0x700682a8]
70063cd6 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70063cdd b857000780               mov eax, 0x80070057
70063ce2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70063ce5 5f                       pop edi
70063ce6 64890d00000000           mov dword ptr fs:[0], ecx
70063ced 5e                       pop esi
70063cee 5b                       pop ebx
70063cef 8be5                     mov esp, ebp
70063cf1 5d                       pop ebp
70063cf2 c20800                   ret 8

; FUNCTION 7006406f
7006406f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70064072 a1247d0670               mov eax, dword ptr [0x70067d24]
70064077 50                       push eax
70064078 ff15a8820670             call dword ptr [0x700682a8]
7006407e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70064085 b857000780               mov eax, 0x80070057
7006408a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7006408d 5f                       pop edi
7006408e 64890d00000000           mov dword ptr fs:[0], ecx
70064095 5e                       pop esi
70064096 5b                       pop ebx
70064097 8be5                     mov esp, ebp
70064099 5d                       pop ebp
7006409a c20800                   ret 8

; FUNCTION 700642f6
700642f6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700642f9 a1247d0670               mov eax, dword ptr [0x70067d24]
700642fe 50                       push eax
700642ff ff15a8820670             call dword ptr [0x700682a8]
70064305 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
7006430c b857000780               mov eax, 0x80070057
70064311 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70064314 5f                       pop edi
70064315 64890d00000000           mov dword ptr fs:[0], ecx
7006431c 5e                       pop esi
7006431d 5b                       pop ebx
7006431e 8be5                     mov esp, ebp
70064320 5d                       pop ebp
70064321 c20800                   ret 8

; FUNCTION 700645bd
700645bd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700645c0 a1247d0670               mov eax, dword ptr [0x70067d24]
700645c5 50                       push eax
700645c6 ff15a8820670             call dword ptr [0x700682a8]
700645cc c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700645d3 b857000780               mov eax, 0x80070057
700645d8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700645db 5f                       pop edi
700645dc 64890d00000000           mov dword ptr fs:[0], ecx
700645e3 5e                       pop esi
700645e4 5b                       pop ebx
700645e5 8be5                     mov esp, ebp
700645e7 5d                       pop ebp
700645e8 c20800                   ret 8

; FUNCTION 70064820
70064820 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70064823 a1247d0670               mov eax, dword ptr [0x70067d24]
70064828 50                       push eax
70064829 ff15a8820670             call dword ptr [0x700682a8]
7006482f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70064836 b857000780               mov eax, 0x80070057
7006483b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
7006483e 5f                       pop edi
7006483f 64890d00000000           mov dword ptr fs:[0], ecx
70064846 5e                       pop esi
70064847 5b                       pop ebx
70064848 8be5                     mov esp, ebp
7006484a 5d                       pop ebp
7006484b c20800                   ret 8

; FUNCTION 70064a80
70064a80 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70064a83 a1247d0670               mov eax, dword ptr [0x70067d24]
70064a88 50                       push eax
70064a89 ff15a8820670             call dword ptr [0x700682a8]
70064a8f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70064a96 b857000780               mov eax, 0x80070057
70064a9b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70064a9e 5f                       pop edi
70064a9f 64890d00000000           mov dword ptr fs:[0], ecx
70064aa6 5e                       pop esi
70064aa7 5b                       pop ebx
70064aa8 8be5                     mov esp, ebp
70064aaa 5d                       pop ebp
70064aab c20800                   ret 8

; FUNCTION 70064b58
70064b58 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70064b5b a1247d0670               mov eax, dword ptr [0x70067d24]
70064b60 50                       push eax
70064b61 ff15a8820670             call dword ptr [0x700682a8]
70064b67 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70064b6e b857000780               mov eax, 0x80070057
70064b73 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70064b76 5f                       pop edi
70064b77 64890d00000000           mov dword ptr fs:[0], ecx
70064b7e 5e                       pop esi
70064b7f 5b                       pop ebx
70064b80 8be5                     mov esp, ebp
70064b82 5d                       pop ebp
70064b83 c20800                   ret 8

; FUNCTION 70064c20
70064c20 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
70064c24 83ec14                   sub esp, 0x14
70064c27 53                       push ebx
70064c28 8b410c                   mov eax, dword ptr [ecx + 0xc]
70064c2b 56                       push esi
70064c2c 85c0                     test eax, eax
70064c2e 57                       push edi
70064c2f 7514                     jne 0x70064c45
70064c31 8b5110                   mov edx, dword ptr [ecx + 0x10]
70064c34 85d2                     test edx, edx
70064c36 750d                     jne 0x70064c45
70064c38 8b7c242c                 mov edi, dword ptr [esp + 0x2c]
70064c3c c7470c00000000           mov dword ptr [edi + 0xc], 0
70064c43 eb2b                     jmp 0x70064c70
70064c45 8d742410                 lea esi, [esp + 0x10]
70064c49 33d2                     xor edx, edx
70064c4b 8916                     mov dword ptr [esi], edx
70064c4d 895604                   mov dword ptr [esi + 4], edx
70064c50 8b7c242c                 mov edi, dword ptr [esp + 0x2c]
70064c54 895608                   mov dword ptr [esi + 8], edx
70064c57 89560c                   mov dword ptr [esi + 0xc], edx
70064c5a c744241010000000         mov dword ptr [esp + 0x10], 0x10
70064c62 89442418                 mov dword ptr [esp + 0x18], eax
70064c66 8b4110                   mov eax, dword ptr [ecx + 0x10]
70064c69 8944241c                 mov dword ptr [esp + 0x1c], eax
70064c6d 89770c                   mov dword ptr [edi + 0xc], esi
70064c70 8d44240c                 lea eax, [esp + 0xc]
70064c74 6a00                     push 0
70064c76 50                       push eax
70064c77 57                       push edi
70064c78 e813bbffff               call 0x70060790
70064c7d 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
70064c81 83c40c                   add esp, 0xc
70064c84 83c304                   add ebx, 4
70064c87 53                       push ebx
70064c88 e8032fffff               call 0x70057b90
70064c8d 83c404                   add esp, 4
70064c90 8bf0                     mov esi, eax
70064c92 85f6                     test esi, esi
70064c94 750c                     jne 0x70064ca2
70064c96 b80e000780               mov eax, 0x8007000e
70064c9b 5f                       pop edi
70064c9c 5e                       pop esi
70064c9d 5b                       pop ebx
70064c9e 83c414                   add esp, 0x14
70064ca1 c3                       ret 
70064ca2 8d460c                   lea eax, [esi + 0xc]
70064ca5 6a00                     push 0
70064ca7 50                       push eax
70064ca8 c706706c6179             mov dword ptr [esi], 0x79616c70
70064cae c746042a000700           mov dword ptr [esi + 4], 0x7002a
70064cb5 c746080c000000           mov dword ptr [esi + 8], 0xc
70064cbc 57                       push edi
70064cbd e86ebbffff               call 0x70060830
70064cc2 83c40c                   add esp, 0xc
70064cc5 8bf8                     mov edi, eax
70064cc7 85ff                     test edi, edi
70064cc9 7d12                     jge 0x70064cdd
70064ccb 56                       push esi
70064ccc e82f2fffff               call 0x70057c00
70064cd1 83c404                   add esp, 4
70064cd4 8bc7                     mov eax, edi
70064cd6 5f                       pop edi
70064cd7 5e                       pop esi
70064cd8 5b                       pop ebx
70064cd9 83c414                   add esp, 0x14
70064cdc c3                       ret 
70064cdd 8b442428                 mov eax, dword ptr [esp + 0x28]
70064ce1 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
70064ce5 5f                       pop edi
70064ce6 90                       nop 
70064ce7 8918                     mov dword ptr [eax], ebx
70064ce9 33c0                     xor eax, eax
70064ceb 8931                     mov dword ptr [ecx], esi
70064ced 5e                       pop esi
70064cee 5b                       pop ebx
70064cef 83c414                   add esp, 0x14
70064cf2 c3                       ret 

; FUNCTION 70064f70
70064f70 8b65e8                   mov esp, dword ptr [ebp - 0x18]
70064f73 a1247d0670               mov eax, dword ptr [0x70067d24]
70064f78 50                       push eax
70064f79 ff15a8820670             call dword ptr [0x700682a8]
70064f7f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
70064f86 b857000780               mov eax, 0x80070057
70064f8b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
70064f8e 5f                       pop edi
70064f8f 64890d00000000           mov dword ptr fs:[0], ecx
70064f96 5e                       pop esi
70064f97 5b                       pop ebx
70064f98 8be5                     mov esp, ebp
70064f9a 5d                       pop ebp
70064f9b c20800                   ret 8

; FUNCTION 700658c9
700658c9 8b65e8                   mov esp, dword ptr [ebp - 0x18]
700658cc a1247d0670               mov eax, dword ptr [0x70067d24]
700658d1 50                       push eax
700658d2 ff15a8820670             call dword ptr [0x700682a8]
700658d8 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
700658df b857000780               mov eax, 0x80070057
700658e4 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
700658e7 5f                       pop edi
700658e8 64890d00000000           mov dword ptr fs:[0], ecx
700658ef 5e                       pop esi
700658f0 5b                       pop ebx
700658f1 8be5                     mov esp, ebp
700658f3 5d                       pop ebp
700658f4 c21400                   ret 0x14

; FUNCTION 700658f8
700658f8 ff25d0820670             jmp dword ptr [0x700682d0]
