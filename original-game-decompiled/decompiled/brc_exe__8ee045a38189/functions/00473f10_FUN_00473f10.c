
/* ==== FUN_00473f10 @ 00473f10 ==== 
 * signature: float10 __fastcall FUN_00473f10(int param_1)
 * body: 00473f10-00473f24
 */

float10 __fastcall FUN_00473f10(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xd4) + 8) + (float10)*(float *)(param_1 + 4);
  }
  return (float10)*(float *)(param_1 + 4);
}


