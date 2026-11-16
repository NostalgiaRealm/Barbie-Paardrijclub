
/* ==== FUN_2000e790 @ 2000e790 ==== 
 * signature: undefined __fastcall FUN_2000e790(int param_1)
 * body: 2000e790-2000e7b1
 */

void __fastcall FUN_2000e790(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


