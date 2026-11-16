
/* ==== FUN_700564f0 @ 700564f0 ==== 
 * signature: uint __stdcall FUN_700564f0(int param_1, uint param_2, int * param_3, int * param_4, uint param_5)
 * body: 700564f0-7005664a
 */

uint FUN_700564f0(int param_1,uint param_2,int *param_3,int *param_4,uint param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700665c0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar3 = (int *)0x0;
  if (param_1 != 0) {
    piVar3 = *(int **)(param_1 + 4);
  }
  if (((piVar3 == (int *)0x0) || (BVar1 = IsBadWritePtr(piVar3,0xe4), BVar1 != 0)) ||
     (*piVar3 != 0xe4)) {
    uVar4 = 0x88770082;
  }
  else {
    uVar4 = (piVar3[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar4 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    piVar3 = (int *)FUN_70051860((int)piVar3,param_2);
    if ((piVar3 == (int *)0x0) ||
       ((((piVar3 == (int *)0xffffffff || (BVar1 = IsBadWritePtr(piVar3,100), BVar1 != 0)) ||
         (*piVar3 != 100)) &&
        (((piVar3 == (int *)0x0 || (BVar1 = IsBadWritePtr(piVar3,0x60), BVar1 != 0)) ||
         (*piVar3 != 0x60)))))) {
      LeaveCriticalSection(DAT_70067d18);
      uVar4 = 0x88770096;
    }
    else if ((param_5 & 0xfffffffe) == 0) {
      *param_4 = 0;
      *param_3 = 0;
      local_8 = 0xffffffff;
      if ((param_5 & 1) == 0) {
        *param_4 = piVar3[10];
        iVar2 = piVar3[9];
      }
      else {
        *param_4 = piVar3[0xc];
        iVar2 = piVar3[0xb];
      }
      *param_3 = iVar2;
      LeaveCriticalSection(DAT_70067d18);
      uVar4 = 0;
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar4 = 0x88770078;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


