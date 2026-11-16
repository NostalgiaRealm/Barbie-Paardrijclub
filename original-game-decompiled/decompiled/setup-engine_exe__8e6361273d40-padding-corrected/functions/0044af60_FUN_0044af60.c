
/* ==== FUN_0044af60 @ 0044af60 ==== 
 * signature: undefined1 __register FUN_0044af60(int param_1, int param_2)
 * body: 0044af60-0044af99
 */

undefined1 FUN_0044af60(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (param_2 < iVar1) {
      FUN_0044a1dc(param_1,param_2);
      iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
      return *(undefined1 *)(iVar1 + 0x10);
    }
  }
  return 0;
}


