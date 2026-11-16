
/* ==== FUN_0040c8d0 @ 0040c8d0 ==== 
 * signature: undefined __fastcall FUN_0040c8d0(int param_1)
 * body: 0040c8d0-0040c8f6
 */

void __fastcall FUN_0040c8d0(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x30))(0);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  return;
}


