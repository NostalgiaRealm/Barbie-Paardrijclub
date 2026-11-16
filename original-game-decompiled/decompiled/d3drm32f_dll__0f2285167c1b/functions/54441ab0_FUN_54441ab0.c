
/* ==== FUN_54441ab0 @ 54441ab0 ==== 
 * signature: undefined __cdecl FUN_54441ab0(int param_1)
 * body: 54441ab0-54441af3
 */

void __cdecl FUN_54441ab0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)RLDDIFree_exref)(*(int *)(param_1 + 0x24));
  }
  iVar2 = *(int *)(param_1 + 0x2be0);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    (**(code **)RLDDIFree_exref)(iVar2);
    iVar2 = iVar1;
  }
  FUN_54441b00(param_1);
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}


