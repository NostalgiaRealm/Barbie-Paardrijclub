
/* ==== FUN_baab2c50 @ baab2c50 ==== 
 * signature: undefined4 __stdcall FUN_baab2c50(int param_1, uint * param_2)
 * body: baab2c50-baab2d15
 */

undefined4 FUN_baab2c50(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad83d8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar1 = *(int *)(iVar1 + 4);
  local_8 = 0xffffffff;
  uVar2 = *(uint *)(iVar1 + 4);
  if ((uVar2 & 0x800) == 0) {
    uVar3 = 0x200;
    if ((uVar2 & 0x400) == 0) {
      uVar3 = (-(uint)((uVar2 & 2) == 0) & 3) + 1;
    }
  }
  else {
    uVar3 = 0x100;
  }
  iVar1 = *(int *)(iVar1 + 8);
  if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x2c), iVar1 != 0)) &&
      (iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x24), iVar1 != 0)) && (param_1 == iVar1)) {
    uVar3 = uVar3 | 0x10;
  }
  if ((uVar2 & 0x200) != 0) {
    uVar3 = uVar3 | 0x40;
  }
  if ((uVar2 & 0x1000) != 0) {
    uVar3 = uVar3 | 2;
  }
  *param_2 = uVar3;
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


