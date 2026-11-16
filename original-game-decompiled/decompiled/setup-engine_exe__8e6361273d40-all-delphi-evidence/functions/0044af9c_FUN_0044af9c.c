
/* ==== FUN_0044af9c @ 0044af9c ==== 
 * signature: undefined __register FUN_0044af9c(int param_1, int param_2, int * param_3)
 * body: 0044af9c-0044afe4
 */

void FUN_0044af9c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if ((-1 < param_2) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(), param_2 < iVar1)) {
    FUN_0044a1dc(param_1,param_2);
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
    FUN_00403518(param_3,*(int *)(iVar1 + 0x14));
    return;
  }
  FUN_00403484(param_3);
  return;
}


