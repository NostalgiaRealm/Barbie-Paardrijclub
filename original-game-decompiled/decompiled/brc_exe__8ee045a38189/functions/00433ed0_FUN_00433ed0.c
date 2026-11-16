
/* ==== FUN_00433ed0 @ 00433ed0 ==== 
 * signature: undefined __fastcall FUN_00433ed0(int param_1)
 * body: 00433ed0-00434141
 */

void __fastcall FUN_00433ed0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00437260(param_1);
  switch(*(undefined4 *)(param_1 + 0x7ec)) {
  case 0:
    iVar3 = *(int *)(param_1 + 0x400) * 0x28;
    if (uVar2 < *(uint *)(&DAT_007f3b90 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(5);
      return;
    }
    if (uVar2 < *(uint *)(&DAT_007f3ba0 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(6);
      return;
    }
    if (uVar2 < *(uint *)(&DAT_007f3ba4 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(7);
      return;
    }
    iVar1 = **(int **)(*(int *)(param_1 + 0x1b8) + 0x188);
    if (*(uint *)(&DAT_007f3b8c + iVar3) <= uVar2) {
      (**(code **)(iVar1 + 0x14))(9);
      return;
    }
    (**(code **)(iVar1 + 0x14))(8);
    return;
  case 1:
    (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0xf);
    return;
  case 2:
    iVar3 = *(int *)(param_1 + 0x400) * 0x28;
    if (uVar2 < *(uint *)(&DAT_007f3b88 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0x13);
      return;
    }
    iVar1 = **(int **)(*(int *)(param_1 + 0x1b8) + 0x188);
    if (*(uint *)(&DAT_007f3b8c + iVar3) <= uVar2) {
      (**(code **)(iVar1 + 0x14))(0x15);
      return;
    }
    (**(code **)(iVar1 + 0x14))(0x14);
    return;
  case 3:
    iVar3 = *(int *)(param_1 + 0x400) * 0x28;
    if (uVar2 < *(uint *)(&DAT_007f3b84 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0x10);
      return;
    }
    if (uVar2 < *(uint *)(&DAT_007f3b8c + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0x12);
      return;
    }
    break;
  case 4:
    iVar3 = *(int *)(param_1 + 0x400) * 0x28;
    if (uVar2 < *(uint *)(&DAT_007f3b80 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(10);
      return;
    }
    if (uVar2 < *(uint *)(&DAT_007f3b8c + iVar3)) {
      iVar3 = **(int **)(*(int *)(param_1 + 0x1b8) + 0x188);
    }
    else {
      if (uVar2 < *(uint *)(&DAT_007f3b94 + iVar3)) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0xd);
        return;
      }
      iVar3 = **(int **)(*(int *)(param_1 + 0x1b8) + 0x188);
      if (uVar2 < 0x447) {
        (**(code **)(iVar3 + 0x14))(0xe);
        return;
      }
    }
    (**(code **)(iVar3 + 0x14))(0xb);
    return;
  case 5:
    iVar3 = *(int *)(param_1 + 0x400) * 0x28;
    if (uVar2 < *(uint *)(&DAT_007f3b80 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0);
      return;
    }
    if (uVar2 < *(uint *)(&DAT_007f3b84 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(1);
      return;
    }
    if (uVar2 < *(uint *)(&DAT_007f3b88 + iVar3)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(2);
      return;
    }
    iVar1 = **(int **)(*(int *)(param_1 + 0x1b8) + 0x188);
    if (*(uint *)(&DAT_007f3b8c + iVar3) <= uVar2) {
      (**(code **)(iVar1 + 0x14))(4);
      return;
    }
    (**(code **)(iVar1 + 0x14))(3);
    return;
  case 6:
    (**(code **)(**(int **)(*(int *)(param_1 + 0x1b8) + 0x188) + 0x14))(0xc);
  }
  return;
}


