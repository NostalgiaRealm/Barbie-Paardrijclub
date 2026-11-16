
/* ==== FUN_20012c30 @ 20012c30 ==== 
 * signature: int __stdcall FUN_20012c30(int param_1)
 * body: 20012c30-20012c5d
 */

int FUN_20012c30(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0x14);
  if (0 < iVar3) {
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 8);
    do {
      if ((*piVar2 == 4) || (*piVar2 == 0x10)) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 0x20b;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}


