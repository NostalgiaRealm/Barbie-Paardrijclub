
/* ==== FUN_54441c50 @ 54441c50 ==== 
 * signature: undefined __fastcall FUN_54441c50(int param_1)
 * body: 54441c50-54441c91
 */

void __fastcall FUN_54441c50(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  while (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2[0x1b] == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_54442040((int)piVar2);
        (**(code **)RLDDIFree_exref)(piVar2);
      }
    }
    else {
      FUN_54442350(piVar2);
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  return;
}


