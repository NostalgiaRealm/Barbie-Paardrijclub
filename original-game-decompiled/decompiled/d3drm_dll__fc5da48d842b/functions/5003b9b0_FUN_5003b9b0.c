
/* ==== FUN_5003b9b0 @ 5003b9b0 ==== 
 * signature: uint __stdcall FUN_5003b9b0(int param_1, float * param_2, undefined4 * param_3)
 * body: 5003b9b0-5003bc64
 */

uint FUN_5003b9b0(int param_1,float *param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18 [6];
  
  local_24 = 1;
  if (param_2 == (float *)0x0) {
    uVar2 = FUN_500134b0(0x88760316);
    return uVar2;
  }
  uVar2 = FUN_50013530(&local_28,param_1,&PTR_PTR_5004e668);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if ((*(uint *)(local_28 + 0x90) & 8) != 0) {
    *param_2 = *(float *)(local_28 + 0x2c);
    param_2[1] = *(float *)(local_28 + 0x30);
    param_2[2] = *(float *)(local_28 + 0x34);
    param_2[3] = *(float *)(local_28 + 0x80);
    param_2[4] = *(float *)(local_28 + 0x84);
    param_2[5] = *(float *)(local_28 + 0x88);
    *param_3 = 1;
    return 0;
  }
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  iVar4 = 0;
  *param_2 = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  if (0 < *(int *)(local_28 + 0x254)) {
    local_1c = 0;
    do {
      iVar3 = *(int *)(*(int *)(local_28 + 0x25c) + local_1c);
      ppuVar1 = *(undefined ***)(iVar3 + 0x18);
      if (ppuVar1 == &PTR_PTR_5004e760) {
        FUN_50019ec0(iVar3,local_18);
        if (local_24 == 0) {
LAB_5003bb97:
          FUN_5003bc70(param_2,local_18);
        }
        else {
          local_24 = 0;
          pfVar5 = local_18;
          pfVar6 = param_2;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar6 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar6 = pfVar6 + 1;
          }
        }
LAB_5003bba5:
        *param_3 = 1;
      }
      else {
        if (ppuVar1 == &PTR_PTR_5004ded0) {
          FUN_5001c3e0(iVar3,local_18);
          if (local_24 == 0) goto LAB_5003bb97;
          local_24 = 0;
          pfVar5 = local_18;
          pfVar6 = param_2;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar6 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar6 = pfVar6 + 1;
          }
          goto LAB_5003bba5;
        }
        if (ppuVar1 == &PTR_PTR_5004e668) {
          local_20 = 0;
          FUN_5003b9b0(local_28,local_18,&local_20);
          if (local_20 != 0) {
            if (local_24 == 0) goto LAB_5003bb97;
            local_24 = 0;
            pfVar5 = local_18;
            pfVar6 = param_2;
            for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar6 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar6 = pfVar6 + 1;
            }
            goto LAB_5003bba5;
          }
        }
        else if (ppuVar1 == &PTR_PTR_5004fc28) {
          FUN_5003f380(iVar3,local_18);
          if (local_24 == 0) goto LAB_5003bb97;
          local_24 = 0;
          pfVar5 = local_18;
          pfVar6 = param_2;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar6 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar6 = pfVar6 + 1;
          }
          goto LAB_5003bba5;
        }
      }
      iVar4 = iVar4 + 1;
      local_1c = local_1c + 4;
    } while (iVar4 < *(int *)(local_28 + 0x254));
  }
  for (iVar4 = *(int *)(local_28 + 0xa0); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x98)) {
    local_20 = 0;
    FUN_5003b9b0(iVar4,local_18,&local_20);
    FUN_50014c60(iVar4);
    if (local_20 != 0) {
      FUN_5003bcf0(local_18,iVar4 + 0xac);
      if (local_24 == 0) {
        FUN_5003bc70(param_2,local_18);
      }
      else {
        local_24 = 0;
        pfVar5 = local_18;
        pfVar6 = param_2;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar6 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        }
      }
      *param_3 = 1;
    }
  }
  return 0;
}


