
/* ==== FUN_20012ea0 @ 20012ea0 ==== 
 * signature: int __stdcall FUN_20012ea0(int param_1, int param_2)
 * body: 20012ea0-20012ed6
 */

int FUN_20012ea0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
  piVar3 = (int *)(param_1 + 0x65c);
  iVar2 = 0x10;
  do {
    if (*piVar3 - param_2 == -1) {
      iVar1 = iVar1 + 1;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}


