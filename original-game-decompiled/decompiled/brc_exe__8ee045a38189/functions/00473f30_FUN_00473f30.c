
/* ==== FUN_00473f30 @ 00473f30 ==== 
 * signature: float10 __fastcall FUN_00473f30(int param_1)
 * body: 00473f30-00473f44
 */

float10 __fastcall FUN_00473f30(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xd4) + 0xc) + (float10)*(float *)(param_1 + 8);
  }
  return (float10)*(float *)(param_1 + 8);
}


