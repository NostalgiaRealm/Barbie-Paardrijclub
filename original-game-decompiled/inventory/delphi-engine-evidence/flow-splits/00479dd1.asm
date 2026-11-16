; Original bytes decoded from independently identified real instruction boundary00479dd1; lookahead is context, not a function extent.
00479dd1 8bec                 mov ebp, esp
00479dd3 6a00                 push 0
00479dd5 53                   push ebx
00479dd6 56                   push esi
00479dd7 57                   push edi
00479dd8 8bd8                 mov ebx, eax
00479dda 33c0                 xor eax, eax
00479ddc 55                   push ebp
00479ddd 68249e4700           push 0x479e24
00479de2 64ff30               push dword ptr fs:[eax]
00479de5 648920               mov dword ptr fs:[eax], esp
00479de8 6a10                 push 0x10
00479dea 8d55fc               lea edx, [ebp - 4]
00479ded 8bc3                 mov eax, ebx
