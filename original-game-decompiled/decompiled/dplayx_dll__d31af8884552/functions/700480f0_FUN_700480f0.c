
/* ==== FUN_700480f0 @ 700480f0 ==== 
 * signature: uint __stdcall FUN_700480f0(int param_1, char * param_2, int * param_3)
 * body: 700480f0-700482c6
 */

uint FUN_700480f0(int param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  int *lp;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined **ppuVar7;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066350;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar1 = IsBadWritePtr(lp,0xe4), BVar1 != 0)) || (*lp != 0xe4)) {
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (((int)uVar3 < 0) && (uVar3 != 0x88770140)) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_700482e8;
  }
  if ((param_2 == (char *)0x0) || (BVar1 = IsBadReadPtr(param_2,0x10), BVar1 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    goto LAB_700482e8;
  }
  if ((param_3 == (int *)0x0) || (BVar1 = IsBadWritePtr(param_3,0x10), BVar1 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    goto LAB_700482e8;
  }
  *param_3 = 0;
  local_8 = 0xffffffff;
  iVar2 = 0x10;
  *param_3 = 0;
  bVar6 = true;
  pcVar4 = param_2;
  pcVar5 = "";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
LAB_7004826f:
    ppuVar7 = &PTR_FUN_700670a0;
LAB_70048277:
    uVar3 = FUN_70048060((int)lp,param_3,(int)ppuVar7);
  }
  else {
    iVar2 = 0x10;
    bVar6 = false;
    pcVar4 = param_2;
    pcVar5 = &DAT_700661e0;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) goto LAB_7004826f;
    iVar2 = 0x10;
    bVar6 = false;
    pcVar4 = param_2;
    pcVar5 = &DAT_70066150;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      ppuVar7 = &PTR_FUN_70067108;
      goto LAB_70048277;
    }
    iVar2 = 0x10;
    bVar6 = false;
    pcVar4 = param_2;
    pcVar5 = &DAT_70066160;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      ppuVar7 = &PTR_FUN_70067188;
      goto LAB_70048277;
    }
    iVar2 = 0x10;
    bVar6 = false;
    pcVar4 = param_2;
    pcVar5 = &DAT_70066170;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      ppuVar7 = &PTR_FUN_70067240;
      goto LAB_70048277;
    }
    iVar2 = 0x10;
    bVar6 = false;
    pcVar4 = &DAT_70066180;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *param_2 == *pcVar4;
      param_2 = param_2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      ppuVar7 = &PTR_FUN_70067300;
      goto LAB_70048277;
    }
    uVar3 = 0x80004002;
  }
  LeaveCriticalSection(DAT_70067d18);
LAB_700482e8:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


