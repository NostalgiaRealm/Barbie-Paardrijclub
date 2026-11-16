
/* ==== FUN_00417da0 @ 00417da0 ==== 
 * signature: undefined4 __fastcall FUN_00417da0(int param_1)
 * body: 00417da0-00417e03
 */

undefined4 __fastcall FUN_00417da0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  
  if (*(int *)(param_1 + 0x14) == **(int **)(param_1 + 0xc)) {
    return (uint)*(int **)(param_1 + 0xc) & 0xffff0000;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  *(int *)(param_1 + 0x14) = iVar1;
  (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0xc4) + 4))(*(undefined4 *)(iVar1 + 8),1);
  piVar2 = *(int **)(param_1 + 0x38);
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) < 4) {
    uVar3 = 0;
    if (piVar2[0x12] != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
      return CONCAT22(extraout_var,1);
    }
  }
  else {
    (**(code **)(*piVar2 + 0x30))(1);
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,1);
}


