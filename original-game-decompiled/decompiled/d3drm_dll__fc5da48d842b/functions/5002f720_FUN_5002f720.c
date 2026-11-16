
/* ==== FUN_5002f720 @ 5002f720 ==== 
 * signature: float10 __stdcall FUN_5002f720(int param_1)
 * body: 5002f720-5002f756
 */

float10 FUN_5002f720(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f950);
  if (uVar1 != 0) {
    return (float10)-1.0;
  }
  return (float10)*(float *)(local_4 + 0x74);
}


