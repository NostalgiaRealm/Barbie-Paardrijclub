
/* ==== FUN_54450810 @ 54450810 ==== 
 * signature: undefined4 __cdecl FUN_54450810(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54450810-54450844
 */

undefined4 __cdecl FUN_54450810(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5449bd3c = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_2 & param_4 | param_1 & param_3) >> 10) + DAT_5449bd48) * 4);
}


