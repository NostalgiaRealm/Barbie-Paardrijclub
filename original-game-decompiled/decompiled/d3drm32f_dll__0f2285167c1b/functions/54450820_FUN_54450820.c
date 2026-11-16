
/* ==== FUN_54450820 @ 54450820 ==== 
 * signature: undefined4 __cdecl FUN_54450820(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54450820-54450854
 */

undefined4 __cdecl FUN_54450820(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5445ed3c = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_3 & param_1 | param_2 & param_4) >> 10) + DAT_5445ed48) * 4);
}


