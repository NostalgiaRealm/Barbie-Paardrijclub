
/* ==== FUN_5003d330 @ 5003d330 ==== 
 * signature: int * __stdcall FUN_5003d330(int param_1)
 * body: 5003d330-5003d374
 */

int * FUN_5003d330(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar2 != 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(local_4 + 0x2c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}


