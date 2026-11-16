
/* ==== FUN_70008240 @ 70008240 ==== 
 * signature: int __stdcall FUN_70008240(int * param_1, int param_2)
 * body: 70008240-70008283
 */

int FUN_70008240(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  iVar2 = param_1[1];
  if (0 < iVar2) {
    piVar1 = (int *)*param_1;
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_2) {
        iVar2 = iVar2 + -1;
        param_1[1] = iVar2;
        piVar1[iVar3] = piVar1[iVar2];
        return iVar2;
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return -0x7fffbffb;
}


