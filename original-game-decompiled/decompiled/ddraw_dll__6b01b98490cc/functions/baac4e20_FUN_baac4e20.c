
/* ==== FUN_baac4e20 @ baac4e20 ==== 
 * signature: int __stdcall FUN_baac4e20(int param_1, int * param_2)
 * body: baac4e20-baac4f0f
 */

int FUN_baac4e20(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8898;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    if ((param_2 == (int *)0x0) || (*param_2 != 0x40)) {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7ff8ffa9;
    }
    else if ((param_2[0xe] == 0) && (param_2[0xf] == 0)) {
      if (((int *)param_2[10] == (int *)0x0) || (*(int *)param_2[10] != 0x20)) {
        LeaveCriticalSection(DAT_baadab68);
        iVar1 = -0x7ff8ffa9;
      }
      else {
        local_8 = 0xffffffff;
        iVar1 = FUN_baac4760(param_1,param_2);
        LeaveCriticalSection(DAT_baadab68);
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7ff8ffa9;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar1 = -0x7789ffd8;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


