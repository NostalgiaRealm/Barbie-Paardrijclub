
/* ==== FUN_00473ef0 @ 00473ef0 ==== 
 * signature: float10 __fastcall FUN_00473ef0(int param_1)
 * body: 00473ef0-00473f04
 */

float10 __fastcall FUN_00473ef0(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xd4) + 0x10) +
           (float10)*(float *)(param_1 + 0x54);
  }
  return (float10)*(float *)(param_1 + 0x54);
}


