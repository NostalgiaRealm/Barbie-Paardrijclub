
/* ==== FUN_baac2e70 @ baac2e70 ==== 
 * signature: int __stdcall FUN_baac2e70(int param_1, int * param_2, uint param_3, uint param_4, uint param_5, int * param_6)
 * body: baac2e70-baac2fe2
 */

int FUN_baac2e70(int param_1,int *param_2,uint param_3,uint param_4,uint param_5,int *param_6)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8828;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    piVar1 = *(int **)(param_1 + 4);
    if ((param_2 == (int *)0x0) || (*param_2 != 0x20)) {
      LeaveCriticalSection(DAT_baadab68);
      iVar2 = -0x7ff8ffa9;
    }
    else if ((param_6 == (int *)0x0) || (*param_6 != 0x20)) {
      LeaveCriticalSection(DAT_baadab68);
      iVar2 = -0x7ff8ffa9;
    }
    else if (((param_4 == 0) || (param_3 == 0)) && ((param_5 & 4) == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      iVar2 = -0x7ff8ffa9;
    }
    else if (((param_5 & 1) == 0) || ((param_5 & 2) == 0)) {
      if (((param_5 & 1) == 0) || ((param_3 <= (uint)piVar1[2] && (param_4 <= (uint)piVar1[4])))) {
        local_8 = 0xffffffff;
        iVar2 = FUN_baac2da0(piVar1,param_2,param_3,param_4,param_5,(int)param_6);
        LeaveCriticalSection(DAT_baadab68);
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar2 = -0x7ff8ffa9;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar2 = -0x7ff8ffa9;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7789ffd8;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


