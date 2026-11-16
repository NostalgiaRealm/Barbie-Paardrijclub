
/* ==== FUN_5003d510 @ 5003d510 ==== 
 * signature: undefined4 __stdcall FUN_5003d510(int param_1, int * param_2)
 * body: 5003d510-5003d570
 */

undefined4 FUN_5003d510(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  piVar1 = *(int **)(local_4 + 0x2c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(local_4 + 0x2c8) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}


