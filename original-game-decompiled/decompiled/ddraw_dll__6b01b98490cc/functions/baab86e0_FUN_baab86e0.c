
/* ==== FUN_baab86e0 @ baab86e0 ==== 
 * signature: undefined4 __stdcall FUN_baab86e0(int param_1, uint * param_2, undefined4 * param_3)
 * body: baab86e0-baab87d7
 */

undefined4 FUN_baab86e0(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8578;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar1 + 0x1f) & 0x10) == 0) {
    if ((*param_2 & 0x3000000) == 0) {
      *param_3 = 0;
      local_8 = 0xffffffff;
      uVar2 = *param_2;
      for (iVar1 = *(int *)(iVar1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        bVar3 = true;
        uVar5 = *(uint *)(*(int *)(iVar1 + 8) + 0x20) & uVar2;
        if ((uVar5 == 0) || ((uVar5 & uVar2) != uVar2)) {
          bVar3 = false;
        }
        if (bVar3) {
          FUN_baabb6d0(*(int *)(iVar1 + 0xc));
          *param_3 = *(undefined4 *)(iVar1 + 0xc);
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0;
          goto LAB_baab87f9;
        }
      }
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x887600ff;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x88760064;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x887601c2;
  }
LAB_baab87f9:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


