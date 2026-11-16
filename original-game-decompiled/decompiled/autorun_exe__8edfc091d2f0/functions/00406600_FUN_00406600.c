
/* ==== FUN_00406600 @ 00406600 ==== 
 * signature: undefined4 __stdcall FUN_00406600(void)
 * body: 00406600-004067b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00406600(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  uVar2 = (undefined1)((uint)_DAT_0040f4c0 >> 8);
  if (DAT_0040f4bc < 0x10) {
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = uVar2;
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
    *puVar1 = (char)((uint)_DAT_0040f4c0 >> 0x18);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)((uint)_DAT_0040f4c0 >> 0x10);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
  }
  else {
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = uVar2;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (undefined1)DAT_0040f4c0;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
  }
  _DAT_0040f4c0 = 0;
  DAT_0040f4bc = 0x20;
  return 0;
}


