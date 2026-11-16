
/* ==== FUN_00498190 @ 00498190 ==== 
 * signature: undefined __fastcall FUN_00498190(int param_1)
 * body: 00498190-004981ac
 */

void __fastcall FUN_00498190(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}


