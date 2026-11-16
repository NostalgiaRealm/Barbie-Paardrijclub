
/* ==== FUN_700076a0 @ 700076a0 ==== 
 * signature: LONG __stdcall FUN_700076a0(int * param_1)
 * body: 700076a0-700076f1
 */

LONG FUN_700076a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_70008390(param_1,4);
  if ((iVar1 < 0) || ((byte *)*param_1 != DirectInputData_70007518)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 1;
  }
  if (piVar2 != (int *)0x0) {
    if (piVar2[-3] != 0) {
      FUN_70007640((int)piVar2);
      InterlockedIncrement(piVar2 + -3);
      return piVar2[-3];
    }
    return 0;
  }
  return 0;
}


