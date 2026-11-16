
/* ==== FUN_2000d750 @ 2000d750 ==== 
 * signature: undefined __fastcall FUN_2000d750(int param_1)
 * body: 2000d750-2000d76f
 */

void __fastcall FUN_2000d750(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    (**(code **)(*piVar1 + 0x48))(piVar1);
  }
  return;
}


