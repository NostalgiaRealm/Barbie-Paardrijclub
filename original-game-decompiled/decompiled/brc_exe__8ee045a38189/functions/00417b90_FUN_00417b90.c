
/* ==== FUN_00417b90 @ 00417b90 ==== 
 * signature: undefined __fastcall FUN_00417b90(int param_1)
 * body: 00417b90-00417bc3
 */

void __fastcall FUN_00417b90(int param_1)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  iVar1 = **(int **)(param_1 + 0xc);
  *(int *)(param_1 + 0x14) = iVar1;
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0xc4) + 4))(*(undefined4 *)(iVar1 + 8),1);
  }
  return;
}


