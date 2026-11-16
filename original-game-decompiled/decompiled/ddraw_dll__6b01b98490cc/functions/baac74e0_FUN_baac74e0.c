
/* ==== FUN_baac74e0 @ baac74e0 ==== 
 * signature: undefined __stdcall FUN_baac74e0(uint * param_1)
 * body: baac74e0-baac773e
 */

void FUN_baac74e0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_28;
  uint local_24;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = param_1[6];
  uVar2 = *param_1;
  *param_1 = *(uint *)(uVar2 + 0x180);
  if (uVar1 != 0) {
    uVar3 = FUN_baac8b20(uVar1);
    param_1[6] = uVar3;
    if ((*(uint *)(uVar1 + 0x1c) & 0x40) == 0) {
      local_c = *(uint *)(uVar1 + 4);
      iVar4 = FUN_baac8b20(local_c);
      *(int *)(uVar1 + 4) = iVar4;
      *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) | 0x40;
    }
    else {
      local_c = 0xffffffff;
    }
  }
  uVar3 = param_1[1];
  uVar5 = FUN_baac8b20(uVar3);
  param_1[1] = uVar5;
  if ((*(uint *)(uVar3 + 0x1c) & 0x40) == 0) {
    local_8 = *(uint *)(uVar3 + 4);
    iVar4 = FUN_baac8b20(local_8);
    *(int *)(uVar3 + 4) = iVar4;
    *(uint *)(uVar3 + 0x1c) = *(uint *)(uVar3 + 0x1c) | 0x40;
  }
  else {
    local_8 = 0xffffffff;
  }
  uVar5 = param_1[0xb];
  uVar7 = uVar2;
  if ((uVar5 & 0x80a00108) != 0) {
    if ((uVar5 & 0x80000000) != 0) {
      uVar7 = param_1[0x21];
      uVar6 = FUN_baac8b20(uVar7);
      param_1[0x21] = uVar6;
      if ((*(uint *)(uVar7 + 0x1c) & 0x40) == 0) {
        local_18 = *(uint *)(uVar7 + 4);
        iVar4 = FUN_baac8b20(local_18);
        *(int *)(uVar7 + 4) = iVar4;
        *(uint *)(uVar7 + 0x1c) = *(uint *)(uVar7 + 0x1c) | 0x40;
      }
      else {
        local_18 = 0xffffffff;
      }
    }
    if ((uVar5 & 0x800000) != 0) {
      local_28 = param_1[0x19];
      uVar6 = FUN_baac8b20(local_28);
      param_1[0x19] = uVar6;
      if ((*(uint *)(local_28 + 0x1c) & 0x40) == 0) {
        local_14 = *(uint *)(local_28 + 4);
        iVar4 = FUN_baac8b20(local_14);
        *(int *)(local_28 + 4) = iVar4;
        *(uint *)(local_28 + 0x1c) = *(uint *)(local_28 + 0x1c) | 0x40;
      }
      else {
        local_14 = 0xffffffff;
      }
    }
    if ((uVar5 & 0x200000) != 0) {
      local_24 = param_1[0x17];
      uVar6 = FUN_baac8b20(local_24);
      param_1[0x17] = uVar6;
      if ((*(uint *)(local_24 + 0x1c) & 0x40) == 0) {
        local_10 = *(uint *)(local_24 + 4);
        iVar4 = FUN_baac8b20(local_10);
        *(int *)(local_24 + 4) = iVar4;
        *(uint *)(local_24 + 0x1c) = *(uint *)(local_24 + 0x1c) | 0x40;
      }
      else {
        local_10 = 0xffffffff;
      }
    }
  }
  thunk_FUN_baac89d6();
  if ((uVar5 & 0x80a00108) != 0) {
    if (((uVar5 & 0x80000000) != 0) && (param_1[0x21] = uVar7, local_18 != 0xffffffff)) {
      *(uint *)(uVar7 + 4) = local_18;
      *(uint *)(uVar7 + 0x1c) = *(uint *)(uVar7 + 0x1c) & 0xffffffbf;
    }
    if (((uVar5 & 0x800000) != 0) && (param_1[0x19] = local_28, local_14 != 0xffffffff)) {
      *(uint *)(local_28 + 4) = local_14;
      *(uint *)(local_28 + 0x1c) = *(uint *)(local_28 + 0x1c) & 0xffffffbf;
    }
    if (((uVar5 & 0x200000) != 0) && (param_1[0x17] = local_24, local_10 != 0xffffffff)) {
      *(uint *)(local_24 + 4) = local_10;
      *(uint *)(local_24 + 0x1c) = *(uint *)(local_24 + 0x1c) & 0xffffffbf;
    }
  }
  if ((uVar1 != 0) && (local_c != 0xffffffff)) {
    *(uint *)(uVar1 + 4) = local_c;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) & 0xffffffbf;
  }
  if (local_8 != 0xffffffff) {
    *(uint *)(uVar3 + 4) = local_8;
    *(uint *)(uVar3 + 0x1c) = *(uint *)(uVar3 + 0x1c) & 0xffffffbf;
  }
  param_1[6] = uVar1;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}


