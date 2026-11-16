
/* ==== FUN_7000af00 @ 7000af00 ==== 
 * signature: uint __stdcall FUN_7000af00(int param_1)
 * body: 7000af00-7000af1c
 */

uint FUN_7000af00(int param_1)

{
  return (*(int *)(param_1 + 0x2c) == 4) - 1 & 0x80070057;
}


