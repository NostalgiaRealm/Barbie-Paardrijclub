
/* ==== FUN_5003d4a0 @ 5003d4a0 ==== 
 * signature: uint __stdcall FUN_5003d4a0(int param_1, int param_2)
 * body: 5003d4a0-5003d500
 */

uint FUN_5003d4a0(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5003d4a0,&DAT_5004f914);
    return uVar1;
  }
  if (*(int *)(local_4 + 0x2c0) != param_2) {
    *(int *)(local_4 + 0x2c0) = param_2;
  }
  return 0;
}


