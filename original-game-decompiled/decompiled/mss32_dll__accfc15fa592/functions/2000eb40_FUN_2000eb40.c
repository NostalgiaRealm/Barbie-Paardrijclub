
/* ==== FUN_2000eb40 @ 2000eb40 ==== 
 * signature: undefined __fastcall FUN_2000eb40(int param_1, int param_2)
 * body: 2000eb40-2000eb7b
 */

void __fastcall FUN_2000eb40(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    *(int *)(param_1 + 0x910) = param_2;
    *(int *)(param_1 + 0x90c) = param_2 / *(int *)(param_1 + 0x908);
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
  }
  return;
}


