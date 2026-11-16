
/* ==== FUN_500362d0 @ 500362d0 ==== 
 * signature: undefined4 __stdcall FUN_500362d0(int param_1, int param_2)
 * body: 500362d0-5003642d
 */

undefined4 FUN_500362d0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (*(int *)(local_4 + 0x60) == param_2) {
    return 0;
  }
  *(int *)(local_4 + 0x60) = param_2;
  uVar1 = *(uint *)(local_4 + 0x288);
  if (uVar1 == 0) {
    uVar1 = *(uint *)(local_4 + 0x354);
  }
  iVar2 = 0;
  switch(param_2) {
  case 0:
    iVar3 = 1;
    break;
  case 1:
    goto switchD_5003633a_caseD_1;
  case 2:
    if ((uVar1 & 4) == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 3;
      iVar2 = 1;
    }
    break;
  case 3:
    if ((uVar1 & 8) != 0) {
      iVar3 = 4;
      iVar2 = 1;
      break;
    }
    goto joined_r0x500363e4;
  case 4:
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 4) == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 3;
        iVar2 = 1;
      }
    }
    else {
      iVar3 = 5;
      iVar2 = 1;
    }
    break;
  case 5:
    if ((uVar1 & 0x20) != 0) {
      iVar3 = 6;
      iVar2 = 1;
      break;
    }
    if ((uVar1 & 0x10) != 0) {
      iVar3 = 5;
      iVar2 = 1;
      break;
    }
    if ((uVar1 & 8) != 0) {
      iVar3 = 4;
      iVar2 = 1;
      break;
    }
joined_r0x500363e4:
    if ((uVar1 & 4) == 0) {
switchD_5003633a_caseD_1:
      iVar3 = 2 - (uint)((uVar1 & 2) == 0);
    }
    else {
      iVar3 = 3;
      iVar2 = 1;
    }
    break;
  default:
    return 0x88760316;
  }
  if (*(int *)(local_4 + 0x68) != iVar2) {
    FUN_500284f0(local_4);
  }
  *(int *)(local_4 + 100) = iVar3;
  *(int *)(local_4 + 0x68) = iVar2;
  *(int *)(local_4 + 0x2c) = *(int *)(local_4 + 0x2c) + 1;
  return 0;
}


