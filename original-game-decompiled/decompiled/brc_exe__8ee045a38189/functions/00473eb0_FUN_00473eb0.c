
/* ==== FUN_00473eb0 @ 00473eb0 ==== 
 * signature: float10 __fastcall FUN_00473eb0(int param_1)
 * body: 00473eb0-00473ec4
 */

float10 __fastcall FUN_00473eb0(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xd4) + 8) + (float10)*(float *)(param_1 + 0x4c);
  }
  return (float10)*(float *)(param_1 + 0x4c);
}


