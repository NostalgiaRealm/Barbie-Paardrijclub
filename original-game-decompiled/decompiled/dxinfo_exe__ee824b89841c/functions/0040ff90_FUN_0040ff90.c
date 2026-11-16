
/* ==== FUN_0040ff90 @ 0040ff90 ==== 
 * signature: int __stdcall FUN_0040ff90(int * param_1)
 * body: 0040ff90-0040ffe7
 */

int FUN_0040ff90(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_0044058c != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_0044058c);
    if (iVar2 != 0) {
      iVar2 = (*DAT_0044058c)(param_1);
      return iVar2;
    }
  }
  return 0;
}


