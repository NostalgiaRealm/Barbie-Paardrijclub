
/* ==== FUN_500375e0 @ 500375e0 ==== 
 * signature: float10 __stdcall FUN_500375e0(int param_1)
 * body: 500375e0-50037619
 */

float10 FUN_500375e0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return (float10)-1.0;
  }
  return (float10)*(float *)(local_4 + 0xfe);
}


