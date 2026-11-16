
/* ==== FUN_2000ec70 @ 2000ec70 ==== 
 * signature: int __stdcall FUN_2000ec70(int param_1)
 * body: 2000ec70-2000ec9d
 */

int FUN_2000ec70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0x38);
  if (0 < iVar3) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 8);
    do {
      if ((*piVar2 == 4) || (*piVar2 == 0x10)) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 0x247;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}


