
/* ==== FUN_7004e5c0 @ 7004e5c0 ==== 
 * signature: uint __stdcall FUN_7004e5c0(int param_1, int param_2, uint param_3, int * param_4, int * param_5)
 * body: 7004e5c0-7004e5e5
 */

uint FUN_7004e5c0(int param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  short *psVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_700664f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (lp == (int *)0x0) {
LAB_7004e640:
    uVar3 = 0x88770082;
  }
  else {
    BVar2 = IsBadWritePtr(lp,0xe4);
    if ((BVar2 != 0) || (*lp != 0xe4)) goto LAB_7004e640;
    uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_7004ea5d;
  }
  if (lp[0xd] != 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770005;
    goto LAB_7004ea5d;
  }
  uVar3 = FUN_7004ceb0(param_1,(int *)param_2,param_3);
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_7004ea5d;
  }
  if (param_4 != (int *)0x0) {
    if (((param_3 & 2) != 0) && ((*(byte *)(param_2 + 5) & 1) == 0)) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
      goto LAB_7004ea5d;
    }
    if ((param_3 & 1) != 0) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
      goto LAB_7004ea5d;
    }
    if (param_4 != (int *)0x0) {
      BVar2 = IsBadReadPtr(param_4,0x18);
      if ((BVar2 == 0) && (*param_4 == 0x18)) {
        if (param_4[1] != 0) {
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x88770078;
          goto LAB_7004ea5d;
        }
        psVar1 = (short *)param_4[2];
        if (psVar1 != (short *)0x0) {
          iVar4 = FUN_700448b0(psVar1);
          BVar2 = IsBadReadPtr(psVar1,iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004ea5d;
          }
        }
        psVar1 = (short *)param_4[3];
        if (psVar1 != (short *)0x0) {
          iVar4 = FUN_700448b0(psVar1);
          BVar2 = IsBadReadPtr(psVar1,iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004ea5d;
          }
        }
        goto LAB_7004e855;
      }
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    goto LAB_7004ea5d;
  }
LAB_7004e855:
  if (param_5 == (int *)0x0) {
LAB_7004e9f3:
    uStack_8 = 0xffffffff;
    uVar3 = FUN_7004ca20(lp,(undefined4 *)param_2,0,param_3,0,(int)param_4,param_5);
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    if (((param_3 & 2) != 0) && ((*(byte *)(param_2 + 5) & 1) == 0)) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
      goto LAB_7004ea5d;
    }
    if (param_5 != (int *)0x0) {
      BVar2 = IsBadReadPtr(param_5,0x14);
      if ((BVar2 == 0) && (*param_5 == 0x14)) {
        if (param_5[1] != 0) {
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x88770078;
          goto LAB_7004ea5d;
        }
        if (param_5[2] != 0) {
          iVar4 = FUN_700448b0((short *)param_5[2]);
          BVar2 = IsBadReadPtr((void *)param_5[2],iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004ea5d;
          }
        }
        if (param_5[3] != 0) {
          iVar4 = FUN_700448b0((short *)param_5[3]);
          BVar2 = IsBadReadPtr((void *)param_5[3],iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004ea5d;
          }
        }
        if (param_5[4] != 0) {
          iVar4 = FUN_700448b0((short *)param_5[4]);
          BVar2 = IsBadReadPtr((void *)param_5[4],iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004ea5d;
          }
        }
        goto LAB_7004e9f3;
      }
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
  }
LAB_7004ea5d:
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


