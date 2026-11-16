
/* ==== FUN_20023768 @ 20023768 ==== 
 * signature: undefined4 __stdcall FUN_20023768(void)
 * body: 20023768-2002376f
 */

undefined4 FUN_20023768(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar1 = *DAT_2003e5c0;
  uVar2 = (uint)DAT_2003e5c0 >> 8;
  DAT_2003e6d0 = (int)DAT_2003e5c0 - DAT_2003e6c8;
  DAT_2003e5c0 = DAT_2003e5c0 + 1;
  return CONCAT31((int3)uVar2,uVar1);
}


