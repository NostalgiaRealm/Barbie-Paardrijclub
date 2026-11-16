
/* ==== FUN_7005f170 @ 7005f170 ==== 
 * signature: int __stdcall FUN_7005f170(int * param_1, FARPROC param_2, undefined4 param_3)
 * body: 7005f170-7005f195
 */

int FUN_7005f170(int *param_1,FARPROC param_2,uint param_3)

{
  undefined **ppuVar1;
  int *lp;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  LPVOID pvStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066800;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc4;
  pvStack_20 = (LPVOID)0x0;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar2 = IsBadWritePtr(lp,0x34);
    if ((BVar2 == 0) && (*lp == 0x34)) {
      if (param_2 != (FARPROC)0x0) {
        BVar2 = IsBadCodePtr(param_2);
        if (BVar2 == 0) {
          uStack_8 = 0xffffffff;
          DVar3 = GetCurrentProcessId();
          pvStack_20 = (LPVOID)FUN_7005ea00(lp[7],DVar3);
          if (pvStack_20 == (LPVOID)0x0) {
            iVar4 = FUN_7005e9a0((int)lp,&pvStack_20,DVar3,0,0);
            if (iVar4 < 0) {
              LeaveCriticalSection(DAT_70067d24);
              uVar5 = 0x8007000e;
              goto LAB_7005f30e;
            }
          }
          uVar5 = FUN_7005ef10(pvStack_20,1,(undefined4 *)param_2,param_3);
          if ((int)uVar5 < 0) {
            LeaveCriticalSection(DAT_70067d24);
          }
          else {
            LeaveCriticalSection(DAT_70067d24);
          }
          goto LAB_7005f30e;
        }
      }
      LeaveCriticalSection(DAT_70067d24);
      uVar5 = 0x80070057;
    }
    else {
      LeaveCriticalSection(DAT_70067d24);
      uVar5 = 0x88770082;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar5 = 0x88770406;
  }
LAB_7005f30e:
  *unaff_FS_OFFSET = uStack_14;
  return uVar5;
}


