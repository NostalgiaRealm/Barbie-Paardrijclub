
/* ==== FUN_70007700 @ 70007700 ==== 
 * signature: LONG __stdcall FUN_70007700(int * param_1)
 * body: 70007700-7000776a
 */

LONG FUN_70007700(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  
  iVar1 = FUN_70008390(param_1,4);
  if ((iVar1 < 0) || ((byte *)*param_1 != DirectInputData_70007518)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 1;
  }
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  LVar2 = InterlockedDecrement(piVar3 + -3);
  if (0 < LVar2) {
    InterlockedDecrement(piVar3 + -4);
    return piVar3[-3];
  }
  if (LVar2 == 0) {
    (**(code **)(*piVar3 + -0x10))(piVar3);
    FUN_70007660(piVar3);
    return 0;
  }
  return 0;
}


