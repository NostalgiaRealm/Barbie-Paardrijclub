
/* ==== FUN_2bfa4bc0 @ 2bfa4bc0 ==== 
 * signature: int __stdcall FUN_2bfa4bc0(int * param_1)
 * body: 2bfa4bc0-2bfa4c17
 */

int FUN_2bfa4bc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_2bfa4fc0();
    return 1;
  }
  if (DAT_2bfb3a88 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_2bfb3a88);
    if (iVar2 != 0) {
      iVar2 = (*DAT_2bfb3a88)(param_1);
      return iVar2;
    }
  }
  return 0;
}


