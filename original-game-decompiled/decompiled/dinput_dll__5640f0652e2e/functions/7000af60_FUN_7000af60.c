
/* ==== FUN_7000af60 @ 7000af60 ==== 
 * signature: undefined4 __stdcall FUN_7000af60(int param_1, int param_2)
 * body: 7000af60-7000af86
 */

undefined4 FUN_7000af60(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x2c) != 0x18) && (param_2 * 0x18 != *(int *)(param_1 + 0x2c))) {
    return 0x80070057;
  }
  return 0;
}


