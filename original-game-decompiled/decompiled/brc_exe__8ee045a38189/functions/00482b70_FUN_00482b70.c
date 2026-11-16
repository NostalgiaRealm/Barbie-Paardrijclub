
/* ==== FUN_00482b70 @ 00482b70 ==== 
 * signature: int __fastcall FUN_00482b70(int param_1)
 * body: 00482b70-00482b96
 */

int __fastcall FUN_00482b70(int param_1)

{
  short sVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    return (int)*(short *)(param_1 + 0x40);
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
  sVar1 = *(short *)(iVar2 + 2);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
  return (int)sVar1;
}


