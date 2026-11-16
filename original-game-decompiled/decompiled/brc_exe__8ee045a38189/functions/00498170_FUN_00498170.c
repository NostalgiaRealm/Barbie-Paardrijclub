
/* ==== FUN_00498170 @ 00498170 ==== 
 * signature: undefined __fastcall FUN_00498170(int param_1)
 * body: 00498170-0049818d
 */

void __fastcall FUN_00498170(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}


