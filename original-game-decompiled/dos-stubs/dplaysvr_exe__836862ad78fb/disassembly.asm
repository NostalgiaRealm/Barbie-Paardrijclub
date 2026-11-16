; Input original/disc/DirectX/dplaysvr.exe; SHA256 836862ad78fb9a0eaf6c91aa85890abf92257e256533e55ec7088c7820f3b357
; Addresses are DOS image segment offsets; file offsets are also retained.
0000:0000 file:00000040 0e                 push cs
0000:0001 file:00000041 1f                 pop ds
0000:0002 file:00000042 ba0e00             mov dx, 0xe
0000:0005 file:00000045 b409               mov ah, 9
0000:0007 file:00000047 cd21               int 0x21
0000:0009 file:00000049 b8014c             mov ax, 0x4c01
0000:000c file:0000004c cd21               int 0x21
; DOS AH=09 message at0000:000e: 'This program cannot be run in DOS mode.\r\r\n'
; INT21 with AX=4c01 terminates with status1. Following bytes are message/alignment/linker metadata, not a reachable continuation.
