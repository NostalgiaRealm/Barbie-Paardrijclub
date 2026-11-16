; Input extracted/installer-unpacked/setup-engine.exe; SHA256 8e6361273d4023693458b7d722633f243ad16f1efc0ee2c7e02f17a54794bb0a
; Addresses are DOS image segment offsets; file offsets are also retained.
0000:0000 file:00000040 ba1000             mov dx, 0x10
0000:0003 file:00000043 0e                 push cs
0000:0004 file:00000044 1f                 pop ds
0000:0005 file:00000045 b409               mov ah, 9
0000:0007 file:00000047 cd21               int 0x21
0000:0009 file:00000049 b8014c             mov ax, 0x4c01
0000:000c file:0000004c cd21               int 0x21
; DOS AH=09 message at0000:0010: 'This program must be run under Win32\r\n'
; INT21 with AX=4c01 terminates with status1. Following bytes are message/alignment/linker metadata, not a reachable continuation.
