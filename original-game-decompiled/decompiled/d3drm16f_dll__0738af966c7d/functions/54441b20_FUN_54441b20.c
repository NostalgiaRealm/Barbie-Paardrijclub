
/* ==== FUN_54441b20 @ 54441b20 ==== 
 * signature: undefined __cdecl FUN_54441b20(int param_1)
 * body: 54441b20-54441b76
 */

void __cdecl FUN_54441b20(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20b4);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)0x0) goto LAB_54441b43;
    do {
      FUN_54441ba0(piVar1);
      (**(code **)RLDDIFree_exref)(piVar1);
LAB_54441b43:
      piVar1 = *(int **)(param_1 + 0x20b4);
    } while (piVar1 != (int *)0x0);
  }
  iVar2 = *(int *)(param_1 + 0x20b8);
  if (iVar2 != 0) {
    if (iVar2 == 0) goto LAB_54441b6a;
    do {
      FUN_54442040(iVar2);
      (**(code **)RLDDIFree_exref)(iVar2);
LAB_54441b6a:
      iVar2 = *(int *)(param_1 + 0x20b8);
    } while (iVar2 != 0);
  }
  return;
}


