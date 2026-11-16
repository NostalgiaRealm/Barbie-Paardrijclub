
/* ==== FUN_5003a320 @ 5003a320 ==== 
 * signature: uint __stdcall FUN_5003a320(int param_1, int * param_2, int param_3, int * param_4)
 * body: 5003a320-5003a3b4
 */

uint FUN_5003a320(int param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int local_4;
  
  if (param_2 == (int *)0x0) {
    uVar1 = FUN_500134b0(0x88760315);
    return uVar1;
  }
  if (param_3 == 0) {
    uVar1 = FUN_500134b0(0x88760315);
    return uVar1;
  }
  uVar1 = FUN_5003a2b0(param_1,param_2,param_3);
  uVar2 = FUN_50013530(&local_4,*param_4,&PTR_DAT_5004f838);
  if (uVar2 != 0) {
    FUN_50035f10(*param_4);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0x48) = 2;
  return uVar1;
}


