
/* ==== FUN_54441c30 @ 54441c30 ==== 
 * signature: undefined __fastcall FUN_54441c30(int param_1)
 * body: 54441c30-54441c71
 */

void __fastcall FUN_54441c30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  while (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2[0x1b] == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_54442020((int)piVar2);
        (**(code **)RLDDIFree_exref)(piVar2);
      }
    }
    else {
      FUN_54442330(piVar2);
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  return;
}


