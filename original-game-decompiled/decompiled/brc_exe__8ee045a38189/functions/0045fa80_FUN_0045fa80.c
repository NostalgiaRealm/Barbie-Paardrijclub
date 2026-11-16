
/* ==== FUN_0045fa80 @ 0045fa80 ==== 
 * signature: undefined __fastcall FUN_0045fa80(int * param_1)
 * body: 0045fa80-0045faba
 */

void __fastcall FUN_0045fa80(int *param_1)

{
  undefined2 uVar1;
  
  if ((int *)param_1[9] == (int *)0x0) {
    *(undefined2 *)((int)param_1 + 0x2a) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    (**(code **)(*param_1 + 4))();
    return;
  }
  uVar1 = (**(code **)(*(int *)param_1[9] + 0x28))();
  *(undefined2 *)(param_1 + 10) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1[9] + 0x2c))();
  *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
  (**(code **)(*param_1 + 4))();
  return;
}


