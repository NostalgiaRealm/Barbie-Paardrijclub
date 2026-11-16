
/* ==== FUN_70007770 @ 70007770 ==== 
 * signature: undefined __stdcall FUN_70007770(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 70007770-700077b3
 */

void FUN_70007770(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_70008490(param_1);
  if (-1 < iVar2) {
    iVar2 = FUN_70008390(param_2,0x10);
    if (-1 < iVar2) {
      iVar2 = FUN_70008500(param_3);
      if (-1 < iVar2) {
        puVar1 = *(undefined4 **)((int)param_1 + (-8 - *(int *)(*param_1 + -4)));
        (**(code **)*puVar1)(puVar1,param_2,param_3);
      }
    }
  }
  return;
}


