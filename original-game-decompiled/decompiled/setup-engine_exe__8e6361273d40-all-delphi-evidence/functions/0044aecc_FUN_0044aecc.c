
/* ==== FUN_0044aecc @ 0044aecc ==== 
 * signature: undefined4 __register FUN_0044aecc(int param_1, int param_2)
 * body: 0044aecc-0044af05
 */

undefined4 FUN_0044aecc(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (param_2 < iVar1) {
      FUN_0044a1dc(param_1,param_2);
      iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
      return *(undefined4 *)(iVar1 + 0xc);
    }
  }
  return 0;
}


