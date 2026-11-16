
/* ==== FUN_beaf6590 @ beaf6590 ==== 
 * signature: int __stdcall FUN_beaf6590(int * param_1, uint param_2, uint param_3, int * param_4, DWORD * param_5, int * param_6, DWORD * param_7, uint param_8)
 * body: beaf6590-beaf6a00
 */

int FUN_beaf6590(int *param_1,uint param_2,uint param_3,int *param_4,DWORD *param_5,int *param_6,
                DWORD *param_7,uint param_8)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_28;
  int local_20;
  DWORD local_18;
  int local_10;
  int local_8;
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return -0x7ff8ffa9;
  }
  iVar2 = param_1[1];
  iVar5 = *(int *)(iVar2 + 0x1c);
  if ((iVar2 == 0) || (param_1[2] == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_1[0xd] & 2U) != 0) {
    return -0x7787ff6a;
  }
  if ((param_8 & 0xfffffffc) != 0) {
    return -0x7ff8ffa9;
  }
  if (((param_8 & 2) == 0) && ((param_3 == 0 || (*(uint *)(iVar2 + 0xc) < param_3)))) {
    return -0x7ff8ffa9;
  }
  if (((param_8 & 1) == 0) && (*(uint *)(iVar2 + 0xc) <= param_2)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_5 == (DWORD *)0x0) {
    return -0x7ff8ffa9;
  }
  local_10 = 0;
  local_18 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if ((param_6 != (int *)0x0) && (param_7 != (DWORD *)0x0)) {
    *param_6 = 0;
    *param_7 = 0;
  }
  FUN_beafaa20();
  if ((*(int **)(iVar5 + 0x38) != param_1) && ((param_1[0xc] == 0 || (4 < (uint)param_1[0xc])))) {
    FUN_beafaa40();
    return -0x7787ffba;
  }
  if (((param_1[0x6a] & 1U) != 0) && ((uint)param_1[0xc] < 4)) {
    FUN_beafaa40();
    return -0x7787ffba;
  }
  if ((*(int *)(iVar2 + 0x10) == 0) ||
     (uVar1 = *(ushort *)(*(int *)(iVar2 + 0x10) + 0xc), uVar1 == 0)) {
    uVar6 = 4;
  }
  else {
    uVar6 = (uint)uVar1;
  }
  if ((param_8 & 1) != 0) {
    iVar4 = (**(code **)(*param_1 + 0x10))(param_1,local_4,&local_8);
    if (iVar4 != 0) {
      FUN_beafaa40();
      return iVar4;
    }
    if (((*(uint *)(iVar5 + 8) & 0x10) != 0) && (*(int *)(iVar5 + 0x40) == iVar2)) {
      FUN_beafaa40();
      return -0x7787ffce;
    }
    param_2 = local_8 + uVar6;
  }
  if ((param_8 & 2) != 0) {
    param_3 = *(uint *)(param_1[1] + 0xc);
  }
  if (1 < uVar6) {
    param_2 = param_2 - param_2 % uVar6;
  }
  iVar4 = (*(int *)(iVar2 + 0xc) - param_3) - param_2;
  if ((param_6 == (int *)0x0) || (param_7 == (DWORD *)0x0)) {
    local_20 = param_1[8];
    if (local_20 == 0) {
      local_20 = *(int *)(iVar2 + 8);
    }
    local_20 = local_20 + param_2;
    if (iVar4 < 0) {
      local_28 = *(int *)(iVar2 + 0xc) - param_2;
    }
    else {
      local_28 = param_3;
    }
  }
  else {
    local_20 = param_1[8];
    if (local_20 == 0) {
      local_20 = *(int *)(iVar2 + 8);
    }
    local_20 = local_20 + param_2;
    if (iVar4 < 0) {
      local_28 = *(int *)(iVar2 + 0xc) - param_2;
      local_10 = param_1[8];
      if (local_10 == 0) {
        local_10 = *(int *)(iVar2 + 8);
      }
      local_18 = param_3 - local_28;
    }
    else {
      local_28 = param_3;
    }
  }
  iVar4 = FUN_beb06950(iVar2,param_2,local_28);
  if (iVar4 != 0) {
    FUN_beafaa40();
    return -0x7787ffce;
  }
  if (local_18 != 0) {
    iVar4 = FUN_beb06950(iVar2,0,local_18);
    if (iVar4 != 0) {
      FUN_beb069e0(iVar2,param_2);
      FUN_beafaa40();
      return -0x7787ffce;
    }
  }
  iVar4 = param_1[0xb];
  bVar3 = false;
  param_1[0xb] = iVar4 + 1;
  if ((param_1[8] != 0) && (iVar4 + 1 == 1)) {
    iVar4 = FUN_beb05890();
    if (iVar4 == 0) {
      param_1[0xb] = param_1[0xb] + -1;
      FUN_beb069e0(iVar2,param_2);
      FUN_beb069e0(iVar2,0);
      FUN_beafaa40();
      return -0x7ff8fff2;
    }
    bVar3 = true;
  }
  if (((*(uint *)(iVar2 + 0x20) & 4) != 0) &&
     (((uVar6 = param_1[0x6a] & 1, uVar6 != 0 && ((*(uint *)(iVar5 + 0x1c) & 8) == 0)) ||
      ((uVar6 == 0 && ((*(uint *)(iVar5 + 0x1c) & 0x10) == 0)))))) {
    if (uVar6 == 0) {
      iVar5 = FUN_beb05d60();
    }
    else {
      iVar5 = FUN_beaf64a0((int)param_1,param_2,param_3);
    }
    if (iVar5 != 0) {
      if (bVar3) {
        FUN_beb05940();
      }
      param_1[0xb] = param_1[0xb] + -1;
      FUN_beb069e0(iVar2,param_2);
      FUN_beb069e0(iVar2,0);
      FUN_beafaa40();
      return iVar5;
    }
  }
  *param_4 = local_20;
  *param_5 = local_28;
  if ((param_6 != (int *)0x0) && (param_7 != (DWORD *)0x0)) {
    *param_6 = local_10;
    *param_7 = local_18;
  }
  FUN_beafaa40();
  return 0;
}


