
/* ==== FUN_0047d860 @ 0047d860 ==== 
 * signature: int __fastcall FUN_0047d860(int param_1)
 * body: 0047d860-0047d892
 */

int __fastcall FUN_0047d860(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffff8U) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x14) * 8);
    iVar2 = 0;
    piVar3 = (int *)*piVar1;
    if (piVar3 != piVar1) {
      do {
        if (piVar3[2] == *(int *)(param_1 + 0x10)) {
          return iVar2;
        }
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + 1;
      } while (piVar3 != piVar1);
    }
  }
  return 0;
}


