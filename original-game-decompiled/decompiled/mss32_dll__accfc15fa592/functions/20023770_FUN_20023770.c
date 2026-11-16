
/* ==== FUN_20023770 @ 20023770 ==== 
 * signature: undefined4 __stdcall FUN_20023770(void)
 * body: 20023770-20023796
 */

undefined4 FUN_20023770(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar1 = *DAT_2003e5c0;
  uVar2 = (uint)DAT_2003e5c0 >> 8;
  DAT_2003e6d0 = (int)DAT_2003e5c0 - DAT_2003e6c8;
  DAT_2003e5c0 = DAT_2003e5c0 + 1;
  return CONCAT31((int3)uVar2,uVar1);
}


