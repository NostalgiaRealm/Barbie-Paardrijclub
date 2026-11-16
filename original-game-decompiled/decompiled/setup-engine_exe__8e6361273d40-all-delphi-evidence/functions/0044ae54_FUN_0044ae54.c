
/* ==== FUN_0044ae54 @ 0044ae54 ==== 
 * signature: undefined1 __register FUN_0044ae54(int param_1, int param_2)
 * body: 0044ae54-0044ae8d
 */

undefined1 FUN_0044ae54(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (param_2 < iVar1) {
      FUN_0044a1dc(param_1,param_2);
      iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
      return *(undefined1 *)(iVar1 + 4);
    }
  }
  return 1;
}


