
/* ==== FUN_50037620 @ 50037620 ==== 
 * signature: float10 __stdcall FUN_50037620(int param_1)
 * body: 50037620-50037671
 */

float10 FUN_50037620(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return (float10)-1.0;
  }
  return ((((float10)*(float *)(local_4 + 0x106) - (float10)*(float *)(local_4 + 0x10e)) -
          (float10)*(float *)(local_4 + 0x102)) + (float10)*(float *)(local_4 + 0x10a)) *
         (float10)0.25;
}


