
/* ==== FUN_004272e0 @ 004272e0 ==== 
 * signature: undefined __fastcall FUN_004272e0(int param_1)
 * body: 004272e0-00427314
 */

void __fastcall FUN_004272e0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  return;
}


