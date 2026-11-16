00456f00 8b442408                 mov eax, dword ptr [esp + 8]
00456f04 8b542404                 mov edx, dword ptr [esp + 4]
00456f08 8b4938                   mov ecx, dword ptr [ecx + 0x38]
00456f0b 50                       push eax
00456f0c 52                       push edx
00456f0d e82e4c0000               call 0x45bb40
00456f12 c20800                   ret 8
