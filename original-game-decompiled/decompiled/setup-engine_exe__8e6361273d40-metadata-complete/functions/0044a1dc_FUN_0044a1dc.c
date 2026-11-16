
/* ==== FUN_0044a1dc @ 0044a1dc ==== 
 * signature: undefined __register FUN_0044a1dc(int param_1, int param_2)
 * body: 0044a1dc-0044a238
 */

void FUN_0044a1dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (param_2 < iVar1) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_00402bb4(0x448e34,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        *(undefined1 *)(iVar1 + 4) = 1;
        (**(code **)(**(int **)(param_1 + 0xfc) + 0x20))(*(int **)(param_1 + 0xfc),param_2,iVar1);
        FUN_0040b8b8(*(int **)(param_1 + 0x168),iVar1);
      }
    }
  }
  return;
}


