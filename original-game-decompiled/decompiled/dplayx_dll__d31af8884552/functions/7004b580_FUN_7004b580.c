
/* ==== FUN_7004b580 @ 7004b580 ==== 
 * signature: uint __stdcall FUN_7004b580(int param_1, uint param_2, LPVOID param_3, UINT_PTR * param_4)
 * body: 7004b580-7004b5a5
 */

uint FUN_7004b580(int param_1,uint param_2,LPVOID param_3,UINT_PTR *param_4)

{
  BOOL BVar1;
  uint uVar2;
  int *lp;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  int iStack_5c;
  int iStack_58;
  LPVOID pvStack_54;
  UINT_PTR *pUStack_50;
  int iStack_4c;
  LPVOID pvStack_48;
  UINT_PTR *pUStack_44;
  int iStack_40;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066440;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffff98;
  lp = (int *)0x0;
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_00,0xe4), BVar1 != 0)) || (*lp_00 != 0xe4)
     ) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_7004b79d;
  }
  if ((param_2 != 0) &&
     (((lp = (int *)FUN_70051860((int)lp_00,param_2), lp == (int *)0x0 || (lp == (int *)0xffffffff))
      || ((BVar1 = IsBadWritePtr(lp,100), BVar1 != 0 || (*lp != 100)))))) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x88770096;
    goto LAB_7004b79d;
  }
  if ((param_4 == (UINT_PTR *)0x0) || (BVar1 = IsBadWritePtr(param_4,4), BVar1 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80070057;
    goto LAB_7004b79d;
  }
  if (param_3 == (LPVOID)0x0) {
    *param_4 = 0;
  }
  if ((*param_4 != 0) && (BVar1 = IsBadWritePtr(param_3,*param_4), BVar1 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80070057;
    goto LAB_7004b79d;
  }
  if ((*(byte *)((int)lp_00 + 0xd) & 2) != 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80004001;
    goto LAB_7004b79d;
  }
  uStack_8 = 0xffffffff;
  if (param_2 == 0) {
    if (*(int *)(lp_00[4] + 0x4c) == 0) {
LAB_7004b74d:
      uVar2 = 0x80004001;
    }
    else {
      pUStack_44 = param_4;
      pvStack_48 = param_3;
      iStack_40 = lp_00[0x30];
      uVar2 = (**(code **)(lp_00[4] + 0x4c))(&pvStack_48);
    }
  }
  else {
    if (*(int *)(lp_00[4] + 0x2c) == 0) goto LAB_7004b74d;
    iStack_5c = lp[0xd];
    pvStack_54 = param_3;
    pUStack_50 = param_4;
    iStack_58 = lp[1];
    iStack_4c = lp_00[0x30];
    uVar2 = (**(code **)(lp_00[4] + 0x2c))(&iStack_5c);
  }
  LeaveCriticalSection(DAT_70067d18);
LAB_7004b79d:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


