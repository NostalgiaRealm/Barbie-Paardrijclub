
/* ==== FUN_0047c9b0 @ 0047c9b0 ==== 
 * signature: undefined __fastcall FUN_0047c9b0(int param_1)
 * body: 0047c9b0-0047c9f9
 */

void __fastcall FUN_0047c9b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined2 *)(param_1 + 0x38) = 1;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 4))(1);
  }
  piVar2 = FUN_0046c780();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
  iVar1 = *piVar2;
  *(int **)(param_1 + 0x2c) = piVar2;
  (**(code **)(iVar1 + 0xc))(1,1,0,0,0);
  return;
}


