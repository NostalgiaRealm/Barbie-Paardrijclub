
/* ==== FUN_50032450 @ 50032450 ==== 
 * signature: float10 __stdcall FUN_50032450(int param_1)
 * body: 50032450-50032486
 */

float10 FUN_50032450(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004fa78);
  if (uVar1 != 0) {
    return (float10)0.0;
  }
  return (float10)*(float *)(local_4 + 0x44);
}


