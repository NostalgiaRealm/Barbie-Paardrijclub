
/* ==== FUN_00409a20 @ 00409a20 ==== 
 * signature: undefined __fastcall FUN_00409a20(int param_1)
 * body: 00409a20-00409a56
 */

void __fastcall FUN_00409a20(int param_1)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 0xc) = 1;
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x48) != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc4) + 4))();
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(1);
      return;
    }
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(0,1);
  }
  return;
}


