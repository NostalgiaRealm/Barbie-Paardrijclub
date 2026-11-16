
/* ==== FUN_0044b320 @ 0044b320 ==== 
 * signature: undefined __fastcall FUN_0044b320(int param_1)
 * body: 0044b320-0044b38a
 */

void __fastcall FUN_0044b320(int param_1)

{
  short sVar1;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_0080a300 == 0) {
    local_8 = 0;
    local_6 = 0;
    local_4 = 0;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x14) + 0x24))(&local_8,0);
    if (*(int **)(param_1 + 0xec) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(1);
    }
    sVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x14) + 0x78))();
    if (sVar1 != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x14) + 0x7c))(1);
    }
  }
  return;
}


