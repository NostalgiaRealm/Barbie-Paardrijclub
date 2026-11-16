
/* ==== FUN_004ad480 @ 004ad480 ==== 
 * signature: undefined4 __fastcall FUN_004ad480(int param_1)
 * body: 004ad480-004ad48f
 */

undefined4 __fastcall FUN_004ad480(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x28))();
    return uVar1;
  }
  return 0;
}


