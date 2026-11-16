
/* ==== FUN_70047a70 @ 70047a70 ==== 
 * signature: uint __stdcall FUN_70047a70(int param_1, uint param_2, LPSTR param_3, uint * param_4, LPSTR param_5, uint * param_6)
 * body: 70047a70-70047a95
 */

uint FUN_70047a70(int param_1,uint param_2,LPSTR param_3,uint *param_4,LPSTR param_5,uint *param_6)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066120;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  piVar4 = (int *)0x0;
  if (param_1 != 0) {
    piVar4 = *(int **)(param_1 + 4);
  }
  if (piVar4 == (int *)0x0) {
LAB_70047ae5:
    uVar2 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(piVar4,0xe4);
    if ((BVar1 != 0) || (*piVar4 != 0xe4)) goto LAB_70047ae5;
    uVar2 = (piVar4[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_70047c9f;
  }
  piVar4 = (int *)FUN_70051860((int)piVar4,param_2);
  if (piVar4 != (int *)0x0) {
    if (piVar4 != (int *)0xffffffff) {
      BVar1 = IsBadWritePtr(piVar4,100);
      if ((BVar1 != 0) || (*piVar4 != 100)) goto LAB_70047b36;
LAB_70047b58:
      if (param_4 != (uint *)0x0) {
        BVar1 = IsBadWritePtr(param_4,4);
        if ((BVar1 == 0) && (param_6 != (uint *)0x0)) {
          BVar1 = IsBadWritePtr(param_6,4);
          if (BVar1 == 0) {
            if (param_3 == (LPSTR)0x0) {
              *param_4 = 0;
            }
            if (param_5 == (LPSTR)0x0) {
              *param_6 = 0;
            }
            if (*param_4 != 0) {
              BVar1 = IsBadWritePtr(param_3,*param_4);
              if (BVar1 != 0) {
                LeaveCriticalSection(DAT_70067d18);
                uVar2 = 0x80070057;
                goto LAB_70047c9f;
              }
            }
            if (*param_6 != 0) {
              BVar1 = IsBadWritePtr(param_5,*param_6);
              if (BVar1 != 0) {
                LeaveCriticalSection(DAT_70067d18);
                uVar2 = 0x80070057;
                goto LAB_70047c9f;
              }
            }
            uStack_8 = 0xffffffff;
            uVar2 = FUN_70047a20(param_3,(LPCWSTR)piVar4[3],param_4);
            uVar3 = FUN_70047a20(param_5,(LPCWSTR)piVar4[4],param_6);
            uVar2 = uVar2 | uVar3;
            LeaveCriticalSection(DAT_70067d18);
            goto LAB_70047c9f;
          }
        }
      }
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x80070057;
      goto LAB_70047c9f;
    }
LAB_70047b36:
    if (piVar4 != (int *)0x0) {
      BVar1 = IsBadWritePtr(piVar4,0x60);
      if ((BVar1 == 0) && (*piVar4 == 0x60)) goto LAB_70047b58;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  uVar2 = 0x88770096;
LAB_70047c9f:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


