
/* ==== FUN_00402ab7 @ 00402ab7 ==== 
 * signature: undefined __stdcall FUN_00402ab7(void)
 * body: 00402ab7-00402abf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402ab7(void)

{
  int iVar1;
  
  DAT_0040f53c = 0;
  _DAT_0040f4a8 = 0;
  DAT_0040f4b4 = 0;
  iVar1 = -2;
  do {
    DAT_0040f4b4 = (DAT_0040f4b4 << 5 ^ (ushort)*(byte *)(iVar1 + 2 + DAT_0040f5c0)) & 0x7fff;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0);
  FUN_00405110();
  return;
}


