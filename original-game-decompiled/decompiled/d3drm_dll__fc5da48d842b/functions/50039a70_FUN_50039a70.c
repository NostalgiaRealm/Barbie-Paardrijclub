
/* ==== FUN_50039a70 @ 50039a70 ==== 
 * signature: uint __stdcall FUN_50039a70(int * param_1, int * param_2, int * param_3)
 * body: 50039a70-50039b05
 */

uint FUN_50039a70(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  if (param_1 == (int *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  uVar1 = FUN_500397f0(param_1,0,0,param_2);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_4,local_8,&PTR_DAT_5004f838);
    if (uVar1 != 0) {
      FUN_50035f10(local_8);
      uVar1 = FUN_50013490();
      return uVar1;
    }
    *(undefined4 *)(local_4 + 0x48) = 3;
    uVar1 = 0;
    *param_3 = local_8;
  }
  return uVar1;
}


