
/* ==== FUN_00482bd0 @ 00482bd0 ==== 
 * signature: undefined2 __fastcall FUN_00482bd0(int param_1)
 * body: 00482bd0-00482bf7
 */

undefined2 __fastcall FUN_00482bd0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    return *(undefined2 *)(param_1 + 0x44);
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
  uVar1 = *(undefined2 *)(iVar2 + 6);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
  return uVar1;
}


