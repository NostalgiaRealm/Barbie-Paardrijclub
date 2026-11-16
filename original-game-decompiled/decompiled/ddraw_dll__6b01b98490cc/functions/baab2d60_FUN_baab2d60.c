
/* ==== FUN_baab2d60 @ baab2d60 ==== 
 * signature: int __stdcall FUN_baab2d60(int param_1, int param_2, uint param_3, uint param_4, undefined4 * param_5)
 * body: baab2d60-baab2fb5
 */

int FUN_baab2d60(int param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  undefined4 *local_58;
  int local_54;
  code *local_50;
  undefined4 local_28;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad83e8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff8c;
  EnterCriticalSection(lpCriticalSection);
  Ordinal_97(DAT_baadab40);
  local_8 = 0;
  if (param_2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
    uVar4 = *(uint *)(iVar1 + 4);
    if ((uVar4 & 0x800) == 0) {
      uVar3 = 4;
      if ((uVar4 & 0x400) == 0) {
        uVar3 = (-(uint)((uVar4 & 2) == 0) & 0xf0) + 0x10;
      }
    }
    else {
      uVar3 = 2;
    }
    if ((param_4 == 0) || (uVar3 < param_4)) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_54 = -0x7ff8ffa9;
    }
    else if (param_3 < uVar3) {
      if (uVar3 < param_3 + param_4) {
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_54 = -0x7ff8ffa9;
      }
      else {
        iVar6 = 1;
        if ((uVar4 & 0x1000) == 0) {
          iVar6 = 4;
        }
        iVar2 = *(int *)(iVar1 + 8);
        local_68 = *(undefined4 *)(iVar2 + 4);
        local_20 = param_4 * iVar6;
        puVar7 = param_5;
        puVar8 = (undefined4 *)(param_3 * iVar6 + *(int *)(iVar1 + 0x10));
        for (uVar4 = local_20 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar4 = local_20 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        local_8 = 0xffffffff;
        iVar6 = *(int *)(iVar2 + 0x40);
        if ((*(code **)(iVar6 + 0xfc) == (code *)0x0) || ((*(uint *)(iVar1 + 4) & 0x80) != 0)) {
          local_50 = *(code **)(iVar6 + 0x17c);
          pcVar5 = local_50;
        }
        else {
          local_50 = *(code **)(iVar6 + 0x7c);
          pcVar5 = *(code **)(iVar6 + 0xfc);
        }
        local_28 = local_68;
        if (local_50 == (code *)0x0) {
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_54 = -0x7fffbfff;
        }
        else {
          local_60 = param_3;
          local_5c = param_4;
          local_58 = param_5;
          local_64 = iVar1;
          iVar6 = (*pcVar5)(&local_68);
          if (iVar6 == 1) {
            if (local_54 != 0) {
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              goto LAB_baab2fe2;
            }
            FUN_baab7120(iVar1);
          }
          iVar6 = *(int *)(iVar1 + 0x1c);
          if ((iVar6 != 0) && (*(int *)(iVar1 + 0x1c) = iVar6 + 1, iVar6 + 1 == 0)) {
            *(int *)(iVar1 + 0x1c) = iVar6 + 2;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_54 = 0;
        }
      }
    }
    else {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_54 = -0x7ff8ffa9;
    }
  }
  else {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_54 = -0x7ff8ffa9;
  }
LAB_baab2fe2:
  *unaff_FS_OFFSET = local_14;
  return local_54;
}


