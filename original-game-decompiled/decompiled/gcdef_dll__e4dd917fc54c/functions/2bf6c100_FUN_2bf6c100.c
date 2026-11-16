
/* ==== FUN_2bf6c100 @ 2bf6c100 ==== 
 * signature: int __stdcall FUN_2bf6c100(int * param_1)
 * body: 2bf6c100-2bf6c157
 */

int FUN_2bf6c100(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_2bf6c4d0();
    return 1;
  }
  if (DAT_2bf7dc20 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_2bf7dc20);
    if (iVar2 != 0) {
      iVar2 = (*DAT_2bf7dc20)(param_1);
      return iVar2;
    }
  }
  return 0;
}


