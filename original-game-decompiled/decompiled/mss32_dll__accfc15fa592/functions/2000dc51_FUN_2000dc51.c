
/* ==== FUN_2000dc51 @ 2000dc51 ==== 
 * signature: undefined __fastcall FUN_2000dc51(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 2000dc51-2000dc5f
 */

void __fastcall
FUN_2000dc51(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    (**(code **)(*piVar1 + 0x4c))(piVar1,param_2,param_3,param_4,param_5);
  }
  return;
}


