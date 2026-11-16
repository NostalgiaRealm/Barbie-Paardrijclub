
/* ==== FUN_baaba6a0 @ baaba6a0 ==== 
 * signature: undefined4 __stdcall FUN_baaba6a0(int param_1, uint param_2, undefined4 * param_3)
 * body: baaba6a0-baaba93a
 */

undefined4 FUN_baaba6a0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad85f8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 0x1c);
  if ((uVar2 & 0x10000000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x887601c2;
    goto LAB_baaba95c;
  }
  if ((*(uint *)(iVar1 + 0x20) & 0x820000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x887600d7;
    goto LAB_baaba95c;
  }
  if ((param_2 & 0xffffffe0) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
    goto LAB_baaba95c;
  }
  iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x10);
  if (((*(byte *)(iVar3 + 0x12) & 0x40) == 0) && ((*(byte *)(iVar3 + 0x196) & 0x40) == 0)) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x887600dc;
    goto LAB_baaba95c;
  }
  if ((param_2 & 4) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 0x10) == 0) {
        if ((param_2 & 8) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x80070057;
          goto LAB_baaba95c;
        }
        if ((uVar2 & 0x800) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x887600d7;
          goto LAB_baaba95c;
        }
        puVar5 = (undefined4 *)(iVar1 + 0x3c);
        goto LAB_baaba8fd;
      }
      if ((param_2 & 8) != 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x80070057;
        goto LAB_baaba95c;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x80) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x80070057;
        goto LAB_baaba95c;
      }
      if ((uVar2 & 0x400) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x887600d7;
        goto LAB_baaba95c;
      }
      uVar4 = *(undefined4 *)(iVar1 + 0x50);
      *param_3 = *(undefined4 *)(iVar1 + 0x4c);
      param_3[1] = uVar4;
    }
    else {
      if ((param_2 & 0x18) != 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x80070057;
        goto LAB_baaba95c;
      }
      if ((uVar2 & 0x200) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x887600d7;
        goto LAB_baaba95c;
      }
      uVar4 = *(undefined4 *)(iVar1 + 0x38);
      *param_3 = *(undefined4 *)(iVar1 + 0x34);
      param_3[1] = uVar4;
    }
  }
  else {
    if ((param_2 & 0x1a) != 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x80070057;
      goto LAB_baaba95c;
    }
    if ((uVar2 & 0x100) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x887600d7;
      goto LAB_baaba95c;
    }
    puVar5 = (undefined4 *)(iVar1 + 0x54);
LAB_baaba8fd:
    uVar4 = puVar5[1];
    *param_3 = *puVar5;
    param_3[1] = uVar4;
  }
  local_8 = 0xffffffff;
  LeaveCriticalSection(DAT_baadab68);
  uVar4 = 0;
LAB_baaba95c:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


