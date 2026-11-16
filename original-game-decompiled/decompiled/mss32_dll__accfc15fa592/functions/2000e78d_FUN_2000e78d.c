
/* ==== FUN_2000e78d @ 2000e78d ==== 
 * signature: undefined __fastcall FUN_2000e78d(int param_1)
 * body: 2000e78d-2000e78f
 */

void __fastcall FUN_2000e78d(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


