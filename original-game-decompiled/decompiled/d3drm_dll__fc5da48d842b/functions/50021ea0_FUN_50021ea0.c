
/* ==== FUN_50021ea0 @ 50021ea0 ==== 
 * signature: undefined4 __stdcall FUN_50021ea0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 50021ea0-500220b5
 */

undefined4 FUN_50021ea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 *local_18;
  float *local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar2 = FUN_50013530(&local_10,param_1,&PTR_DAT_5004f6f0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  pfVar1 = *(float **)(local_10 + 0x2c);
  iVar3 = FUN_50021c40((int)pfVar1,(int)pfVar1[6] + 1);
  if (iVar3 != 0) {
    return DAT_50051afc;
  }
  if (pfVar1[0x11] == 0.0) {
    uVar2 = FUN_50010e20((int *)&local_18,0x24);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    uVar2 = FUN_50010e20((int *)&local_14,0xc);
    if (uVar2 != 0) {
      FUN_50010ea0((int)local_18);
      return DAT_50051afc;
    }
  }
  else {
    iVar3 = FUN_50016f00((int)pfVar1[0x11],1,1,0);
    if (iVar3 != 0) {
      return DAT_50051afc;
    }
    local_18 = (undefined4 *)
               (*(int *)((int)pfVar1[0x11] + 0xac) * 0x24 + *(int *)((int)pfVar1[0x11] + 0xb4));
    *(int *)((int)pfVar1[0x11] + 0xac) = *(int *)((int)pfVar1[0x11] + 0xac) + 1;
    local_14 = (float *)(*(int *)((int)pfVar1[0x11] + 0xcc) +
                        *(int *)((int)pfVar1[0x11] + 0xc4) * 0xc);
    *(int *)((int)pfVar1[0x11] + 0xc4) = *(int *)((int)pfVar1[0x11] + 0xc4) + 1;
    *(uint *)((int)pfVar1[0x11] + 0x98) = *(uint *)((int)pfVar1[0x11] + 0x98) | 1;
  }
  puVar5 = local_18;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  *local_14 = 0.0;
  local_14[1] = 0.0;
  local_14[2] = 0.0;
  *local_18 = param_2;
  local_18[1] = param_3;
  local_18[2] = param_4;
  *local_14 = *pfVar1;
  local_14[1] = pfVar1[1];
  local_14[2] = pfVar1[2];
  *(undefined4 **)((int)pfVar1[8] + -4 + (int)pfVar1[6] * 4) = local_18;
  *(float **)((int)pfVar1[9] + -4 + (int)pfVar1[6] * 4) = local_14;
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  fVar6 = D3DRMVectorModulus(&local_c);
  if (fVar6 == (float10)0.0) {
    FUN_50021d60(pfVar1);
    if (0 < (int)pfVar1[6]) {
      iVar4 = 0;
      do {
        **(float **)((int)pfVar1[9] + iVar4) = *pfVar1;
        iVar4 = iVar4 + 4;
        iVar3 = iVar3 + 1;
        *(float *)(*(int *)((int)pfVar1[9] + -4 + iVar4) + 4) = pfVar1[1];
        *(float *)(*(int *)((int)pfVar1[9] + -4 + iVar4) + 8) = pfVar1[2];
      } while (iVar3 < (int)pfVar1[6]);
    }
  }
  FUN_500220c0((int)pfVar1);
  return 0;
}


