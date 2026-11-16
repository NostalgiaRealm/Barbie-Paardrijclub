
/* ==== FUN_5444ab50 @ 5444ab50 ==== 
 * signature: undefined4 __cdecl FUN_5444ab50(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ab50-5444aba7
 */

undefined4 __cdecl FUN_5444ab50(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (int)(param_4 & param_2 | param_3 & param_1) >> 10;
  bVar1 = *(byte *)((uVar2 >> 1) + DAT_5445ece8);
  if ((uVar2 & 1) == 0) {
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = bVar1 >> 4;
  }
  DAT_5445ecdc = (DAT_5445ece0 == bVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + (uint)bVar1 * 4);
}


