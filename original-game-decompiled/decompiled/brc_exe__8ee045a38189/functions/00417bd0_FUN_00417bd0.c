
/* ==== FUN_00417bd0 @ 00417bd0 ==== 
 * signature: undefined4 __fastcall FUN_00417bd0(int param_1)
 * body: 00417bd0-00417c28
 */

undefined4 __fastcall FUN_00417bd0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    piVar1 = FUN_0041d020(*(void **)(param_1 + 0x24),s_award_prints_008027a0,(char *)0x0);
    *(int **)(param_1 + 0x2c) = piVar1;
    (**(code **)(*piVar1 + 0x30))(1);
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x2c) + 0xc4) + 4))
            (*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xd8),1);
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(1);
  return *(undefined4 *)(param_1 + 0x2c);
}


