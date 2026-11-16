
/* ==== FUN_544508b0 @ 544508b0 ==== 
 * signature: undefined4 __cdecl FUN_544508b0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 544508b0-544508f4
 */

undefined4 __cdecl FUN_544508b0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(((int)(param_4 & param_2 | param_3 & param_1) >> 10) + DAT_5445ed48);
  DAT_5445ed3c = (DAT_5445ed40 == uVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + uVar1 * 4);
}


