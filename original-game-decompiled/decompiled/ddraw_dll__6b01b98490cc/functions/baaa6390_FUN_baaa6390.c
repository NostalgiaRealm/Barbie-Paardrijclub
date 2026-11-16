
/* ==== FUN_baaa6390 @ baaa6390 ==== 
 * signature: undefined4 __stdcall FUN_baaa6390(int param_1, uint * param_2, uint * param_3)
 * body: baaa6390-baaa65d6
 */

undefined4 FUN_baaa6390(int param_1,uint *param_2,uint *param_3)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *unaff_FS_OFFSET;
  uint local_1b8 [91];
  int local_4c [3];
  int local_40;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8240;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe3c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_24 = *(int *)(param_1 + 4);
  local_20 = *(int *)(local_24 + 4);
  if (param_2 == (uint *)0x0) {
    if (param_3 == (uint *)0x0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x80070057;
      goto LAB_baaa65f8;
    }
  }
  else {
    uVar6 = *param_2;
    if (((uVar6 != 0xac) && (uVar6 != 0x13c)) && (uVar6 != 0x16c)) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x80070057;
      goto LAB_baaa65f8;
    }
  }
  if (((param_3 == (uint *)0x0) || (uVar6 = *param_3, uVar6 == 0xac)) ||
     ((uVar6 == 0x13c || (uVar6 == 0x16c)))) {
    local_8 = 0xffffffff;
    iVar5 = 0;
    if (param_2 != (uint *)0x0) {
      FUN_baaa6610(local_1b8,local_20,0);
      uVar6 = *param_2;
      puVar7 = local_1b8;
      puVar9 = param_2;
      for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar9 = (char)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      iVar8 = 0;
      *param_2 = uVar6;
      param_2[0x21] = param_2[0x21] & 0xff7fffff;
      uVar6 = 0;
      if (0 < *(int *)(local_20 + 0x3ec)) {
        do {
          iVar5 = iVar5 + 0x18;
          iVar8 = iVar8 + 1;
          iVar3 = VidMemAmountFree(*(uint **)(*(int *)(local_20 + 0x3f0) + -4 + iVar5));
          uVar6 = uVar6 + iVar3;
        } while (iVar8 < *(int *)(local_20 + 0x3ec));
      }
      pcVar1 = *(code **)(*(int *)(local_24 + 0x40) + 0x29c);
      if (pcVar1 != (code *)0x0) {
        local_4c[1] = 0;
        local_4c[0] = local_20;
        if (pcVar1 == FUN_baac7370) {
          iVar5 = FUN_baac7370(local_4c);
        }
        else {
          Ordinal_97(DAT_baadab40);
          iVar5 = (*pcVar1)(local_4c);
          Ordinal_98(DAT_baadab40);
        }
        if (iVar5 == 1) {
          uVar6 = uVar6 + local_40;
          param_2[0xf] = param_2[0xf] + local_4c[2];
        }
      }
      param_2[0x10] = uVar6;
    }
    if (param_3 != (uint *)0x0) {
      FUN_baaa6610(local_1b8,local_20,1);
      uVar6 = *param_3;
      puVar7 = local_1b8;
      puVar9 = param_3;
      for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar9 = (char)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      *param_3 = uVar6;
      param_3[0x10] = 0;
      param_3[0x21] = param_3[0x21] & 0xff7fffff;
    }
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80070057;
  }
LAB_baaa65f8:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


