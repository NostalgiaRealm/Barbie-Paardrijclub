
/* ==== FUN_0044bce0 @ 0044bce0 ==== 
 * signature: undefined __register FUN_0044bce0(int param_1, int param_2, int param_3)
 * body: 0044bce0-0044bd2a
 */

void FUN_0044bce0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (param_2 < iVar1) {
      FUN_0044a1dc(param_1,param_2);
      iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
      if (param_3 != *(int *)(iVar1 + 0xc)) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
        *(int *)(iVar1 + 0xc) = param_3;
      }
    }
  }
  return;
}


