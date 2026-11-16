
/* ==== FUN_50038340 @ 50038340 ==== 
 * signature: uint __stdcall FUN_50038340(int param_1, int param_2)
 * body: 50038340-500383ad
 */

uint FUN_50038340(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50038340,&DAT_5004f474);
    return uVar1;
  }
  if (param_2 < 1) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  *(int *)(local_4 + 0xfe) = param_2;
  return 0;
}


