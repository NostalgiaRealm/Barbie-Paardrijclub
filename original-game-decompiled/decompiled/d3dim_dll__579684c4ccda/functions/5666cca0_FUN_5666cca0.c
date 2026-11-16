
/* ==== FUN_5666cca0 @ 5666cca0 ==== 
 * signature: int __stdcall FUN_5666cca0(int param_1, uint param_2, RECT * param_3, uint param_4)
 * body: 5666cca0-5666ce9b
 */

int FUN_5666cca0(int param_1,uint param_2,RECT *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  BOOL BVar4;
  undefined4 *unaff_FS_OFFSET;
  RECT local_40;
  uint local_28;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680730;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    goto LAB_5666cebd;
  }
  local_8 = 0xffffffff;
  local_24 = param_4 & 3;
  if (local_24 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7ff8ffa9;
    goto LAB_5666cebd;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x40) == *(int *)(param_1 + 0x2c)) {
LAB_5666cd78:
    if (*(uint *)(param_1 + 0x74) < param_2) {
      iVar3 = FUN_5666d350((int *)(param_1 + 0x78),param_2 << 4);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(int *)(param_1 + 0x78) = 0;
        iVar3 = -0x7ff8fff2;
        goto LAB_5666ce8c;
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x550) - *(int *)(param_1 + 0x14) == 0x554) {
      local_40.left = *(LONG *)(param_1 + 0x34);
      local_40.top = *(LONG *)(param_1 + 0x38);
      local_40.right = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x34);
      local_40.bottom = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x38);
    }
    else {
      local_40.left = 0;
      local_40.top = 0;
      local_40.right = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
      local_40.bottom = *(int *)(*(int *)(param_1 + 0x14) + 0x50);
    }
    iVar3 = 0;
    local_20 = 0;
    if (param_2 != 0) {
      local_28 = param_2;
      do {
        BVar4 = IntersectRect((LPRECT)(*(int *)(param_1 + 0x78) + iVar3),&local_40,param_3);
        if (BVar4 != 0) {
          iVar3 = iVar3 + 0x10;
          local_20 = local_20 + 1;
        }
        param_3 = param_3 + 1;
        local_28 = local_28 - 1;
      } while (local_28 != 0);
    }
    *(int *)(param_1 + 0x74) = local_20;
    if (local_24 == 1) {
      iVar3 = 0x2b;
    }
    else if (local_24 == 2) {
      iVar3 = 0x2c;
    }
    else {
      iVar3 = 0x2d;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28);
    *(int *)(*(int *)(param_1 + 0x14) + 0x28) = param_1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c) + iVar3 * 8;
    iVar3 = (**(code **)(iVar1 + 4))
                      (*(undefined4 *)(iVar1 + 8),iVar3,*(undefined4 *)(param_1 + 0x74),
                       *(undefined4 *)(param_1 + 0x78));
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = uVar2;
  }
  else {
    iVar3 = FUN_5666c050(param_1);
    if (iVar3 != 0) {
      LeaveCriticalSection(DAT_56687464);
      goto LAB_5666cebd;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
    iVar3 = (**(code **)(iVar3 + 0x17c))
                      (*(undefined4 *)(iVar3 + 0x180),0x2f,0,*(undefined4 *)(param_1 + 100));
    if (iVar3 == 0) goto LAB_5666cd78;
  }
LAB_5666ce8c:
  LeaveCriticalSection(DAT_56687464);
LAB_5666cebd:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


