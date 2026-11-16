
/* ==== FUN_5444aa70 @ 5444aa70 ==== 
 * signature: undefined4 __cdecl FUN_5444aa70(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444aa70-5444aaa4
 */

undefined4 __cdecl FUN_5444aa70(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5449bcdc = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_2 & param_4 | param_1 & param_3) >> 10) + DAT_5449bce8) * 4);
}


