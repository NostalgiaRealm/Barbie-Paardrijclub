
/* ==== FUN_baab3000 @ baab3000 ==== 
 * signature: undefined4 __stdcall FUN_baab3000(int param_1, int param_2, uint param_3, uint param_4, undefined4 * param_5)
 * body: baab3000-baab3144
 */

undefined4 FUN_baab3000(int param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad83f8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
    uVar5 = *(uint *)(iVar1 + 4);
    if ((uVar5 & 0x800) == 0) {
      uVar3 = 4;
      if ((uVar5 & 0x400) == 0) {
        uVar3 = (-(uint)((uVar5 & 2) == 0) & 0xf0) + 0x10;
      }
    }
    else {
      uVar3 = 2;
    }
    if ((param_4 == 0) || (uVar3 < param_4)) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x80070057;
    }
    else if (param_3 < uVar3) {
      if (uVar3 < param_4 + param_3) {
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0x80070057;
      }
      else {
        iVar4 = 1;
        if ((uVar5 & 0x1000) == 0) {
          iVar4 = 4;
        }
        puVar6 = (undefined4 *)(param_3 * iVar4 + *(int *)(iVar1 + 0x10));
        for (uVar5 = iVar4 * param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_5 = *puVar6;
          puVar6 = puVar6 + 1;
          param_5 = param_5 + 1;
        }
        for (uVar5 = iVar4 * param_4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)param_5 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          param_5 = (undefined4 *)((int)param_5 + 1);
        }
        local_8 = 0xffffffff;
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


