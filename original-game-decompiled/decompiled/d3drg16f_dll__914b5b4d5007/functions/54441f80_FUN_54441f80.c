
/* ==== FUN_54441f80 @ 54441f80 ==== 
 * signature: undefined __cdecl FUN_54441f80(int param_1)
 * body: 54441f80-54441fcd
 */

void __cdecl FUN_54441f80(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)RLDDIFree_exref)(*(int *)(param_1 + 0x24));
  }
  iVar2 = *(int *)(param_1 + 0x60a4);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    (**(code **)RLDDIFree_exref)(iVar2);
    iVar2 = iVar1;
  }
  if (*(int **)(param_1 + 0x60ac) != (int *)0x0) {
    FUN_54446dd0(*(int **)(param_1 + 0x60ac));
  }
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}


