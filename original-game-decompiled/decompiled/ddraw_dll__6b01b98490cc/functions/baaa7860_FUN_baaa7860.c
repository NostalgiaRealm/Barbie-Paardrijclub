
/* ==== FUN_baaa7860 @ baaa7860 ==== 
 * signature: int __stdcall FUN_baaa7860(undefined4 * param_1, uint * param_2)
 * body: baaa7860-baaa791a
 */

int FUN_baaa7860(undefined4 *param_1,uint *param_2)

{
  undefined *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined *puVar3;
  undefined4 *unaff_FS_OFFSET;
  DWORD local_2c [4];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad82e0;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (*(int *)(param_1[1] + 4) == 0) {
    local_8 = 0xffffffff;
    puVar1 = (undefined *)*param_1;
    if (puVar1 == &DAT_baadaae0) {
      *param_1 = &DAT_baada900;
      puVar3 = puVar1;
    }
    else {
      puVar3 = (undefined *)0x0;
      if (puVar1 == &DAT_baadaa00) {
        *param_1 = &DAT_baada800;
        puVar3 = puVar1;
      }
    }
    iVar2 = FUN_baaa4a40(param_2,local_2c,0,(int)param_1);
    if ((iVar2 < 0) && (puVar3 != (undefined *)0x0)) {
      *param_1 = puVar3;
    }
    LeaveCriticalSection(DAT_baadab68);
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7789fffb;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


