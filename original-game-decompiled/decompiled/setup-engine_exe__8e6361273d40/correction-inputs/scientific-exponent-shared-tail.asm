00409861  e88fffffff           call 0x4097f5
00409866  e881ffffff           call 0x4097ec
0040986b  8a259be44700         mov ah, byte ptr [0x47e49b]
00409871  66ab                 stosw word ptr es:[edi], ax
00409873  8b4d0c               mov ecx, dword ptr [ebp + 0xc]
00409876  49                   dec ecx
00409877  e870ffffff           call 0x4097ec
0040987c  aa                   stosb byte ptr es:[edi], al
0040987d  e2f8                 loop 0x409877
0040987f  b42b                 mov ah, 0x2b
00409881  8b4d08               mov ecx, dword ptr [ebp + 8]
00409884  83f904               cmp ecx, 4
00409887  7202                 jb 0x40988b
00409889  33c9                 xor ecx, ecx
0040988b  b045                 mov al, 0x45
0040988d  8a5de7               mov bl, byte ptr [ebp - 0x19]
00409890  0fbf55e4             movsx edx, word ptr [ebp - 0x1c]
00409894  4a                   dec edx
00409895  aa                   stosb byte ptr es:[edi], al
00409896  0adb                 or bl, bl
00409898  7504                 jne 0x40989e
0040989a  33d2                 xor edx, edx
0040989c  eb0a                 jmp 0x4098a8
0040989e  0bd2                 or edx, edx
004098a0  7d06                 jge 0x4098a8
004098a2  b02d                 mov al, 0x2d
004098a4  f7da                 neg edx
004098a6  eb06                 jmp 0x4098ae
004098a8  0ae4                 or ah, ah
004098aa  7403                 je 0x4098af
004098ac  8ac4                 mov al, ah
004098ae  aa                   stosb byte ptr es:[edi], al
004098af  92                   xchg edx, eax
004098b0  50                   push eax
004098b1  8bdc                 mov ebx, esp
004098b3  33d2                 xor edx, edx
004098b5  f7351c974000         div dword ptr [0x40971c]
004098bb  80c230               add dl, 0x30
004098be  8813                 mov byte ptr [ebx], dl
004098c0  43                   inc ebx
004098c1  49                   dec ecx
004098c2  0bc0                 or eax, eax
004098c4  75ed                 jne 0x4098b3
004098c6  0bc9                 or ecx, ecx
004098c8  7fe9                 jg 0x4098b3
004098ca  4b                   dec ebx
004098cb  8a03                 mov al, byte ptr [ebx]
004098cd  aa                   stosb byte ptr es:[edi], al
004098ce  3bdc                 cmp ebx, esp
004098d0  75f8                 jne 0x4098ca
004098d2  58                   pop eax
004098d3  c3                   ret 
