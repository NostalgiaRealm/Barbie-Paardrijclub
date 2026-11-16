
/* ==== FUN_004067c0 @ 004067c0 ==== 
 * signature: undefined4 __cdecl FUN_004067c0(int param_1, short param_2)
 * body: 004067c0-0040697e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004067c0(int param_1,short param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  DAT_0040f4b8 = DAT_0040f4b8 + iVar3;
  if (DAT_0040f4bc < iVar3) {
    if (0x20 - DAT_0040f4bc < 0x20) {
      _DAT_0040f4c0 = _DAT_0040f4c0 | param_1 << ((byte)(0x20 - DAT_0040f4bc) & 0x1f);
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(_DAT_0040f4c0 >> 8);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)_DAT_0040f4c0;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(_DAT_0040f4c0 >> 0x18);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(_DAT_0040f4c0 >> 0x10);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    _DAT_0040f4c0 = param_1 >> ((byte)DAT_0040f4bc & 0x1f);
    DAT_0040f4bc = 0x20 - (short)(param_2 - (short)DAT_0040f4bc);
  }
  else {
    cVar2 = (char)DAT_0040f4bc;
    DAT_0040f4bc = DAT_0040f4bc - iVar3;
    _DAT_0040f4c0 = _DAT_0040f4c0 | param_1 << (0x20U - cVar2 & 0x1f);
  }
  return 0;
}


