
/* ==== FUN_2bf6c600 @ 2bf6c600 ==== 
 * signature: int __cdecl FUN_2bf6c600(byte * param_1, byte * param_2)
 * body: 2bf6c600-2bf6c6a1
 */

int __cdecl FUN_2bf6c600(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int _C_00;
  int _C;
  
  if (DAT_2bf7b628 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_2bf6c64e;
        bVar4 = *param_2;
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_2bf6c64e:
    _C = (int)cVar5;
  }
  else {
    __lock(0x15);
    _C = 0xff;
    _C_00 = 0;
    do {
      do {
        if ((char)_C == '\0') goto LAB_2bf6c68f;
        bVar4 = *param_2;
        _C = CONCAT31((int3)((uint)_C >> 8),bVar4);
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        _C_00 = CONCAT31((int3)((uint)_C_00 >> 8),bVar3);
        param_1 = param_1 + 1;
      } while (bVar4 == bVar3);
      _C_00 = FID_conflict__tolower(_C_00);
      _C = FID_conflict__tolower(_C);
    } while ((byte)_C_00 == (byte)_C);
    uVar1 = (uint)((byte)_C_00 < (byte)_C);
    _C = (1 - uVar1) - (uint)(uVar1 != 0);
LAB_2bf6c68f:
    FUN_2bf6bfd0(0x15);
  }
  return _C;
}


