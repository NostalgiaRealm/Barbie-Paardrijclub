
/* ==== FUN_00473ed0 @ 00473ed0 ==== 
 * signature: float10 __fastcall FUN_00473ed0(int param_1)
 * body: 00473ed0-00473ee4
 */

float10 __fastcall FUN_00473ed0(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xd4) + 0xc) + (float10)*(float *)(param_1 + 0x50)
    ;
  }
  return (float10)*(float *)(param_1 + 0x50);
}


