
/* ==== FUN_70048300 @ 70048300 ==== 
 * signature: int __stdcall FUN_70048300(int * param_1)
 * body: 70048300-700483ad
 */

int FUN_70048300(int *param_1)

{
  undefined **ppuVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066360;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    BVar2 = IsBadWritePtr(param_1,0x10);
    if ((BVar2 == 0) &&
       ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700670a0 ||
          (ppuVar1 == &PTR_FUN_70067108)) || (ppuVar1 == &PTR_FUN_70067188)) ||
        (((ppuVar1 == &PTR_FUN_70067208 || (ppuVar1 == &PTR_FUN_70067240)) ||
         (ppuVar1 == &PTR_FUN_70067300)))))) {
      local_8 = 0xffffffff;
      iVar3 = param_1[3] + 1;
      param_1[3] = iVar3;
      LeaveCriticalSection(DAT_70067d18);
      goto LAB_700483cc;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  iVar3 = 0;
LAB_700483cc:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


