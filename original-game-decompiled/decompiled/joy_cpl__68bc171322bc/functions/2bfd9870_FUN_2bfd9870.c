
/* ==== FUN_2bfd9870 @ 2bfd9870 ==== 
 * signature: int __stdcall FUN_2bfd9870(int * param_1)
 * body: 2bfd9870-2bfd98c7
 */

int FUN_2bfd9870(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_2bfd9c80();
    return 1;
  }
  if (DAT_2bfea198 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_2bfea198);
    if (iVar2 != 0) {
      iVar2 = (*DAT_2bfea198)(param_1);
      return iVar2;
    }
  }
  return 0;
}


