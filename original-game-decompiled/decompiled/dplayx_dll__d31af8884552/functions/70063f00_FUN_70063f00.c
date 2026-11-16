
/* ==== FUN_70063f00 @ 70063f00 ==== 
 * signature: int __stdcall FUN_70063f00(int param_1, int param_2)
 * body: 70063f00-70064068
 */

int FUN_70063f00(int param_1,int param_2)

{
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700669e0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      iVar2 = -0x7ff8ffa9;
    }
    else {
      local_8 = 0xffffffff;
      iVar2 = FUN_70062690((int)lp,*(int *)(param_2 + 8),(int *)&local_20);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        iVar2 = -0x7788ff65;
      }
      else {
        EnterCriticalSection(DAT_70067d18);
        puVar3 = (undefined4 *)FUN_70051830(lp[8],local_20);
        if (puVar3 == (undefined4 *)0x0) {
          LeaveCriticalSection(DAT_70067d18);
          LeaveCriticalSection(DAT_70067d24);
          iVar2 = -0x7788ff65;
        }
        else {
          FUN_70063e10((int)lp,(int)puVar3);
          FUN_70063d70((int)lp,(int)puVar3,*(undefined4 *)(param_2 + 8),0);
          FUN_70063d00((int)lp,local_20);
          iVar2 = FUN_7004acc0(lp[8],puVar3,0);
          LeaveCriticalSection(DAT_70067d18);
          FUN_70062620((int)lp,*(int *)(param_2 + 8));
          LeaveCriticalSection(DAT_70067d24);
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    iVar2 = -0x7788ff7e;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


