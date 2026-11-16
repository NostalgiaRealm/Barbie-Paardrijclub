
/* ==== FUN_baacc0b0 @ baacc0b0 ==== 
 * signature: undefined4 __cdecl FUN_baacc0b0(int * param_1, uint param_2)
 * body: baacc0b0-baacc36a
 */

undefined4 __cdecl FUN_baacc0b0(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_10;
  int *local_c;
  uint local_8;
  int local_4;
  
  uVar1 = param_1[0xb];
  uVar7 = param_2 >> 3;
  if ((uVar1 & 0xfcf9ff) != 0) {
    return 0x80004005;
  }
  if (((uVar1 & 0x20000) != 0) && (param_1[0xf] != 0xcc0020)) {
    return 0x80004005;
  }
  piVar2 = (int *)param_1[1];
  piVar3 = (int *)param_1[6];
  if (((piVar2 == piVar3) &&
      (((param_1[2] < param_1[9] && (param_1[7] < param_1[4])) && (param_1[3] < param_1[10])))) &&
     (param_1[8] < param_1[5])) {
    return 0x80004005;
  }
  if (*(int *)(*piVar2 + 0x28) == 0) {
    return 0x80004005;
  }
  local_38 = (param_1[4] - param_1[2]) * uVar7;
  local_34 = param_1[5] - param_1[3];
  local_3c = *(int *)(piVar2[1] + 0x18);
  local_c = param_1;
  bVar8 = (uVar1 & 0x2000400) != 0;
  if (bVar8) {
    local_20 = 0;
  }
  else {
    local_28 = (param_1[9] - param_1[7]) * uVar7;
    local_24 = param_1[10] - param_1[8];
    local_2c = *(int *)(piVar3[1] + 0x18);
    local_20 = FUN_baac93e0(piVar3,param_1 + 7);
    if (local_20 == 0) {
      return 0x80004005;
    }
    local_20 = local_20 + param_1[7] * uVar7 + param_1[8] * local_2c;
  }
  local_30 = FUN_baac93e0((int *)param_1[1],param_1 + 2);
  if (local_30 == 0) {
    if (!bVar8) {
      FUN_baac9500((int *)param_1[6]);
    }
    return 0x80004005;
  }
  local_30 = local_30 + param_1[2] * uVar7 + param_1[3] * local_3c;
  if ((param_1[0xb] & 0x2000400U) == 0) {
    iVar6 = 0;
    if ((param_1[0xb] & 0x10000U) != 0) {
      local_1c = param_1[0x24];
      if (param_2 == 0x20) {
        iVar6 = *(int *)(*param_1 + 0x5dc);
        local_8 = 0xffffff;
        if ((*(int *)(iVar6 + 0x10) == 3) && (*(short *)(iVar6 + 0xe) == 0x20)) {
          local_8 = *(uint *)(iVar6 + 0x28) | *(uint *)(iVar6 + 0x2c) | *(uint *)(iVar6 + 0x30);
        }
        local_1c = local_1c & local_8;
      }
      uVar1 = *(uint *)(param_1[6] + 0x20);
      if ((((uVar1 & 0x800) == 0) || ((uVar1 & 0x40000) != 0)) ||
         ((param_1[7] != 0 ||
          (((param_1[8] != 0 ||
            (iVar4 = *(int *)(param_1[6] + 4), (uint)*(ushort *)(iVar4 + 0x1e) != param_1[9])) ||
           ((uint)*(ushort *)(iVar4 + 0x1c) != param_1[10])))))) {
        iVar6 = 3;
      }
      else {
        iVar6 = 6;
        local_4 = *(int *)(iVar4 + -4) + 0x1c;
      }
    }
    if ((local_28 != local_38) || (local_24 != local_34)) {
      if (local_28 * 2 == local_38) {
        iVar6 = iVar6 + 2;
      }
      else {
        iVar6 = iVar6 + 1;
      }
    }
  }
  else {
    iVar6 = 0xf;
    local_10 = param_1[0x21];
  }
  uVar5 = (**(code **)(*(int *)(*(int *)param_1[1] + 0x28) + iVar6 * 8))
                    (&local_3c,*(undefined4 *)(*(int *)(*(int *)param_1[1] + 0x28) + 4 + iVar6 * 8))
  ;
  if (local_20 != 0) {
    FUN_baac9500((int *)param_1[6]);
  }
  if (local_30 != 0) {
    FUN_baac9500((int *)param_1[1]);
  }
  return uVar5;
}


