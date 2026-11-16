
/* ==== FUN_beb02c90 @ beb02c90 ==== 
 * signature: int __stdcall FUN_beb02c90(int param_1)
 * body: beb02c90-beb02cce
 */

int FUN_beb02c90(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_beafaa20();
    iVar2 = *(int *)(param_1 + 0x48) + -1;
    iVar1 = **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x48) = iVar2;
    (**(code **)(iVar1 + 8))(*(int **)(param_1 + 4));
    FUN_beafaa40();
    return iVar2;
  }
  return -0x7ff8ffa9;
}


