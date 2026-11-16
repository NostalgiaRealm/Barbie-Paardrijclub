
/* ==== FUN_5444aad0 @ 5444aad0 ==== 
 * signature: undefined4 __cdecl FUN_5444aad0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444aad0-5444ab14
 */

undefined4 __cdecl FUN_5444aad0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(((int)(param_4 & param_2 | param_3 & param_1) >> 10) + DAT_5449cce8);
  DAT_5449ccdc = (DAT_5449cce0 == uVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + uVar1 * 4);
}


