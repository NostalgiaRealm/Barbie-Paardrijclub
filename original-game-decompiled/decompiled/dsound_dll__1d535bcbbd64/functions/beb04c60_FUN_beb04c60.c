
/* ==== FUN_beb04c60 @ beb04c60 ==== 
 * signature: undefined4 __stdcall FUN_beb04c60(int param_1)
 * body: beb04c60-beb04d49
 */

undefined4 FUN_beb04c60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_beafaa20();
    puVar2 = (undefined4 *)(param_1 + 100);
    puVar3 = (undefined4 *)(param_1 + 8);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xa8);
    if ((*(int *)(param_1 + 0xb8) == 0) || (iVar1 = 1, *(int *)(param_1 + 0xb0) != 0)) {
      iVar1 = 0;
    }
    FUN_beb03c40(param_1,1,*(int *)(param_1 + 0xb0),*(int *)(param_1 + 0xb4),iVar1);
    if ((*(int *)(param_1 + 0xb8) == 0) || (iVar1 = 1, *(int *)(param_1 + 0xb0) != 0)) {
      iVar1 = 0;
    }
    FUN_beb03b20(param_1,1,*(int *)(param_1 + 0xb0),*(int *)(param_1 + 0xb4),iVar1);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


