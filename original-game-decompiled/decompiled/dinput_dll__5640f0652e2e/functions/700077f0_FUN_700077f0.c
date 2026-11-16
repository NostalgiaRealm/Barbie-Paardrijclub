
/* ==== FUN_700077f0 @ 700077f0 ==== 
 * signature: undefined4 __stdcall FUN_700077f0(int * param_1)
 * body: 700077f0-70007819
 */

undefined4 FUN_700077f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_70008490(param_1);
  if (-1 < iVar2) {
    piVar1 = *(int **)((int)param_1 + (-8 - *(int *)(*param_1 + -4)));
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1);
    return uVar3;
  }
  return 0;
}


