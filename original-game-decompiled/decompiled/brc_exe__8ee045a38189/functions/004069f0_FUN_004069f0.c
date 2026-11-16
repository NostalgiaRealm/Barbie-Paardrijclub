
/* ==== FUN_004069f0 @ 004069f0 ==== 
 * signature: undefined __fastcall FUN_004069f0(int param_1)
 * body: 004069f0-00406a2d
 */

void __fastcall FUN_004069f0(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 8) == 0) {
    *(undefined2 *)(param_1 + 8) = 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0xc4);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x48) != 0) {
    (**(code **)(iVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(1);
    return;
  }
  (**(code **)(iVar1 + 4))(0,1);
  return;
}


