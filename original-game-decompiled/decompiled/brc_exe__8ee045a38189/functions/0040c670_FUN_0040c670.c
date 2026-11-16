
/* ==== FUN_0040c670 @ 0040c670 ==== 
 * signature: undefined __fastcall FUN_0040c670(int param_1)
 * body: 0040c670-0040c78d
 */

void __fastcall FUN_0040c670(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x30))(0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(0);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x30))(0);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x30))(0);
  (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 4))(0,1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1b8) + 0x318) != 0) &&
     (piVar1 = *(int **)(param_1 + 0x20), piVar1[0x12] != 0)) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1b8);
  iVar3 = *(int *)(iVar2 + 0x38c);
  *(int *)(iVar2 + 0x38c) = iVar3 + 1;
  if (iVar3 == 0) {
    FUN_0041d190(*(void **)(param_1 + 4),s_db04138_008011e4);
    FUN_0041d230(*(void **)(param_1 + 4),s_db9009_008011dc);
    FUN_0041d230(*(void **)(param_1 + 4),s_db9008_008011d4);
    FUN_0041d230(*(void **)(param_1 + 4),s_db04139_00801144);
    return;
  }
  FUN_0041d190(*(void **)(param_1 + 4),s_db04139_00801144);
  return;
}


