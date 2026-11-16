
/* ==== FUN_50037520 @ 50037520 ==== 
 * signature: float10 __stdcall FUN_50037520(int param_1)
 * body: 50037520-50037559
 */

float10 FUN_50037520(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return (float10)-1.0;
  }
  return (float10)*(float *)(local_4 + 0xce);
}


