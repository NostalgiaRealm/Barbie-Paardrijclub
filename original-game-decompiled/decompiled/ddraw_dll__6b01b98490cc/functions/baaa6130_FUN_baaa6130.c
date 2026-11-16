
/* ==== FUN_baaa6130 @ baaa6130 ==== 
 * signature: undefined4 __stdcall FUN_baaa6130(int param_1, uint * param_2)
 * body: baaa6130-baaa6254
 */

undefined4 FUN_baaa6130(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  byte bVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_44 [3];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8220;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  EnterCriticalSection(lpCriticalSection);
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  local_8 = 0xffffffff;
  if ((*(uint *)(iVar4 + 4) & 0x10) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x40);
    pcVar2 = *(code **)(iVar1 + 0x98);
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 != 0) {
      local_44[1] = 0x80000006;
      local_38 = 0;
      local_44[0] = iVar4;
      local_30 = iVar1;
      if (pcVar2 == FUN_baac72b0) {
        iVar4 = FUN_baac72b0(local_44);
      }
      else {
        Ordinal_97(DAT_baadab40);
        iVar4 = (*pcVar2)(local_44);
        Ordinal_98(DAT_baadab40);
      }
      if (iVar4 == 1) {
        *param_2 = local_44[2];
        LeaveCriticalSection(DAT_baadab68);
        goto LAB_baaa6276;
      }
    }
    *param_2 = DAT_baad939c;
    DAT_baad939c = (uint)(DAT_baad939c == 0);
    LeaveCriticalSection(DAT_baadab68);
    local_34 = 0;
  }
  else {
    *param_2 = 0;
    bVar3 = in(0x3da);
    local_20 = bVar3 & 0xffffff08;
    if ((bVar3 & 8) != 0) {
      *param_2 = 1;
    }
    LeaveCriticalSection(DAT_baadab68);
    local_34 = 0;
  }
LAB_baaa6276:
  *unaff_FS_OFFSET = local_14;
  return local_34;
}


