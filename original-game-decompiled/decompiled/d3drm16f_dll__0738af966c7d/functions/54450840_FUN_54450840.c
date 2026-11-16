
/* ==== FUN_54450840 @ 54450840 ==== 
 * signature: undefined4 __cdecl FUN_54450840(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54450840-54450874
 */

undefined4 __cdecl FUN_54450840(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5449cd3c = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_2 & param_4 | param_1 & param_3) >> 10) + DAT_5449cd48) * 4);
}


