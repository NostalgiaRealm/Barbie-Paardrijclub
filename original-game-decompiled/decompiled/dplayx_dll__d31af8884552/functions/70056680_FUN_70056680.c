
/* ==== FUN_70056680 @ 70056680 ==== 
 * signature: uint __stdcall FUN_70056680(int param_1, uint param_2, int * param_3)
 * body: 70056680-70056796
 */

uint FUN_70056680(int param_1,uint param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700665d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar2 = (int *)0x0;
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 4);
  }
  if (((piVar2 == (int *)0x0) || (BVar1 = IsBadWritePtr(piVar2,0xe4), BVar1 != 0)) ||
     (*piVar2 != 0xe4)) {
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (piVar2[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    piVar2 = (int *)FUN_70051860((int)piVar2,param_2);
    if ((piVar2 == (int *)0x0) ||
       ((((piVar2 == (int *)0xffffffff || (BVar1 = IsBadWritePtr(piVar2,100), BVar1 != 0)) ||
         (*piVar2 != 100)) &&
        (((piVar2 == (int *)0x0 || (BVar1 = IsBadWritePtr(piVar2,0x60), BVar1 != 0)) ||
         (*piVar2 != 0x60)))))) {
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x88770096;
    }
    else {
      *param_3 = 0;
      local_8 = 0xffffffff;
      *param_3 = piVar2[1];
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


