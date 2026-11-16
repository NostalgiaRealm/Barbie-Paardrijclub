
/* ==== FUN_544427a0 @ 544427a0 ==== 
 * signature: undefined __fastcall FUN_544427a0(int param_1)
 * body: 544427a0-544427be
 */

void __fastcall FUN_544427a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_54442490(param_1);
    (**(code **)RLDDIFree_exref)(param_1);
  }
  return;
}


