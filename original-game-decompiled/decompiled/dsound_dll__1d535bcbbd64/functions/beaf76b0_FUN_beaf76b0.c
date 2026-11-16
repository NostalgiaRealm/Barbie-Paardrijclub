
/* ==== FUN_beaf76b0 @ beaf76b0 ==== 
 * signature: undefined4 __stdcall FUN_beaf76b0(int * param_1)
 * body: beaf76b0-beaf7879
 */

undefined4 FUN_beaf76b0(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar4;
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_1[0xd] & 2U) == 0) {
    return 0;
  }
  FUN_beafaa20();
  if (*(int *)(DAT_beb0d000 + 0xc) != 0) {
    FUN_beafaa40();
    return 0x88780096;
  }
  if ((param_1[0x6a] & 1U) == 0) {
    uVar4 = 1;
    for (iVar2 = *(int *)(DAT_beb0d000 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      bVar3 = FUN_beb08630(*(int *)(iVar2 + 0x1c));
      if ((CONCAT31(extraout_var_00,bVar3) != 0) && (uVar4 < *(uint *)(iVar2 + 0x20))) {
        uVar4 = *(uint *)(iVar2 + 0x20);
      }
    }
    if (uVar4 < 4) {
      uVar4 = *(uint *)(iVar1 + 0x20);
      param_1[0xd] = param_1[0xd] & 0xfffffffd;
      if ((uVar4 & 0x80) != 0) {
        (**(code **)(*param_1 + 0x34))(param_1,*(undefined4 *)(iVar1 + 0x54));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffff7f;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x100) != 0) {
        (**(code **)(*param_1 + 0x3c))(param_1,*(undefined4 *)(iVar1 + 0x58));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffeff;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x200) != 0) {
        (**(code **)(*param_1 + 0x40))(param_1,*(undefined4 *)(iVar1 + 0x5c));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffdff;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x400) != 0) {
        (**(code **)(*param_1 + 0x44))(param_1,*(undefined4 *)(iVar1 + 0x60));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffbff;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x1000) != 0) {
        (**(code **)(*param_1 + 0x38))(param_1,*(undefined4 *)(iVar1 + 100));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffefff;
        FUN_beb08f40(*(LPVOID *)(iVar1 + 100));
        *(undefined4 *)(iVar1 + 100) = 0;
      }
      FUN_beafaa40();
      return 0;
    }
    FUN_beafaa40();
    return 0x88780096;
  }
  if ((uint)param_1[0xc] < 4) {
    FUN_beafaa40();
    return 0x88780046;
  }
  bVar3 = FUN_beb08630(*(int *)(param_1[10] + 0x1c));
  if (CONCAT31(extraout_var,bVar3) != 0) {
    param_1[0xd] = param_1[0xd] & 0xfffffffd;
    FUN_beafaa40();
    return 0;
  }
  FUN_beafaa40();
  return 0x88780096;
}


