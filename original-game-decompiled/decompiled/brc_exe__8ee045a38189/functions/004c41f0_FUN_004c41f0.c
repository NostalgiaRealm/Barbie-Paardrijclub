
/* ==== FUN_004c41f0 @ 004c41f0 ==== 
 * signature: undefined __fastcall FUN_004c41f0(int param_1)
 * body: 004c41f0-004c4224
 */

void __fastcall FUN_004c41f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_004743d0(param_1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}


