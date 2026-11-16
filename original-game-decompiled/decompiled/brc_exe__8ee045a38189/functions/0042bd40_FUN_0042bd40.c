
/* ==== FUN_0042bd40 @ 0042bd40 ==== 
 * signature: undefined __fastcall FUN_0042bd40(int param_1)
 * body: 0042bd40-0042bdba
 */

void __fastcall FUN_0042bd40(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x254);
  *(undefined2 *)(param_1 + 0x240) = 1;
  *(undefined4 *)(param_1 + 0x250) = 1;
  *(undefined4 *)(param_1 + 600) = 0;
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0x38))(1);
  FUN_0042c120(param_1);
  piVar1 = *(int **)(param_1 + 0x21c);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  iVar2 = *(int *)(param_1 + 0x21c);
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  return;
}


