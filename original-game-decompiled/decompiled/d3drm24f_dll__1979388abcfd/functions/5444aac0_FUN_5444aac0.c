
/* ==== FUN_5444aac0 @ 5444aac0 ==== 
 * signature: undefined4 __cdecl FUN_5444aac0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444aac0-5444ab04
 */

undefined4 __cdecl FUN_5444aac0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(((int)(param_4 & param_2 | param_3 & param_1) >> 10) + DAT_5445ece8);
  DAT_5445ecdc = (DAT_5445ece0 == uVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + uVar1 * 4);
}


