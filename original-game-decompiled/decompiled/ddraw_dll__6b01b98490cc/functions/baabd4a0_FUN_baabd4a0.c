
/* ==== FUN_baabd4a0 @ baabd4a0 ==== 
 * signature: undefined4 __stdcall FUN_baabd4a0(int param_1, uint * param_2, int param_3)
 * body: baabd4a0-baabd62c
 */

undefined4 FUN_baabd4a0(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar4;
  BOOL BVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad86a8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (param_3 != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
    goto LAB_baabd64e;
  }
  if (param_2 != (uint *)0x0) {
    if (param_2[2] == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x8876006e;
      goto LAB_baabd64e;
    }
    puVar2 = *(undefined4 **)(iVar1 + 0x14);
    if ((puVar2 == (undefined4 *)0x0) || ((undefined *)*puVar2 != &DAT_baada900)) {
      if ((0x1f < *param_2) && (param_2[1] == 1)) {
        BVar5 = IsBadReadPtr(param_2,(param_2[2] + 2) * 0x10);
        if (BVar5 == 0) goto LAB_baabd576;
      }
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x8876006e;
      goto LAB_baabd64e;
    }
  }
LAB_baabd576:
  iVar1 = *(int *)(iVar1 + 4);
  local_8 = 0xffffffff;
  if (*(int *)(iVar1 + 0x14) == 0) {
    if (param_2 == (uint *)0x0) {
      FUN_baac8b80(*(LPVOID *)(iVar1 + 0x18));
      *(undefined4 *)(iVar1 + 0x18) = 0;
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0;
    }
    else {
      uVar3 = param_2[2];
      puVar6 = (uint *)FUN_baac8b60((uVar3 + 2) * 0x10);
      if (puVar6 == (uint *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x8007000e;
      }
      else {
        puVar8 = puVar6;
        for (iVar7 = (uVar3 + 2 & 0xfffffff) << 2; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *param_2;
          param_2 = param_2 + 1;
          puVar8 = puVar8 + 1;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(char *)puVar8 = (char)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        FUN_baac8b80(*(LPVOID *)(iVar1 + 0x18));
        *(uint **)(iVar1 + 0x18) = puVar6;
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x88760237;
  }
LAB_baabd64e:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


