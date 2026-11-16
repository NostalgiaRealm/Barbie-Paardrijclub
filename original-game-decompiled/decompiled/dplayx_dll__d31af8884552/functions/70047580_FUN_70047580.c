
/* ==== FUN_70047580 @ 70047580 ==== 
 * signature: uint __stdcall FUN_70047580(int param_1, int * param_2, int param_3, FARPROC param_4, undefined4 param_5, uint param_6)
 * body: 70047580-700475a8
 */

uint FUN_70047580(int param_1,int *param_2,int param_3,FARPROC param_4,undefined4 param_5,
                 uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 auStack_158 [31];
  undefined4 auStack_dc [2];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int aiStack_8c [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066100;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xfffffe9c;
  iVar5 = 1;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  if (param_1 == 0) {
    piStack_20 = (int *)0x0;
  }
  else {
    piStack_20 = *(int **)(param_1 + 4);
  }
  if (((piStack_20 == (int *)0x0) || (BVar3 = IsBadWritePtr(piStack_20,0xe4), BVar3 != 0)) ||
     (*piStack_20 != 0xe4)) {
    uVar4 = 0x88770082;
  }
  else {
    uVar4 = (piStack_20[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar4) {
    if (((param_2 == (int *)0x0) || (BVar3 = IsBadReadPtr(param_2,0x7c), BVar3 != 0)) ||
       (*param_2 != 0x7c)) {
      LeaveCriticalSection(DAT_70067d18);
      LeaveCriticalSection(DAT_70067d20);
      uVar4 = 0x80070057;
    }
    else {
      puVar1 = (undefined4 *)param_2[5];
      if (puVar1 != (undefined4 *)0x0) {
        uStack_3c = *puVar1;
        uStack_38 = puVar1[1];
        uStack_34 = puVar1[2];
        uStack_30 = puVar1[3];
      }
      uStack_8 = 0xffffffff;
      FUN_70047510(auStack_dc,(int)param_2);
      uStack_d4 = uStack_3c;
      uStack_d0 = uStack_38;
      uStack_cc = uStack_34;
      uStack_c8 = uStack_30;
      uVar4 = FUN_70045990(aiStack_8c,auStack_dc);
      if ((int)uVar4 < 0) {
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d20);
      }
      else {
        do {
          uVar4 = FUN_700504d0(param_1,aiStack_8c,param_3,param_4,param_6);
          if ((int)uVar4 < 0) {
            FUN_70045920((int)aiStack_8c,0);
            LeaveCriticalSection(DAT_70067d18);
            LeaveCriticalSection(DAT_70067d20);
            goto LAB_7004783c;
          }
          for (iVar2 = piStack_20[0x38]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
            if (iVar5 == 0) goto LAB_70047784;
            FUN_70047380(auStack_158,iVar2);
            uVar4 = FUN_70047430((int)param_2,(int)auStack_158,param_6);
            if (-1 < (int)uVar4) {
              iVar5 = (*param_4)(auStack_158,param_5,&param_3,0);
            }
          }
          if (iVar5 == 0) break;
          iVar5 = (*param_4)(0,param_5,&param_3,1);
LAB_70047784:
        } while (iVar5 != 0);
        FUN_70045920((int)aiStack_8c,0);
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d20);
        uVar4 = 0;
      }
    }
  }
LAB_7004783c:
  *unaff_FS_OFFSET = uStack_14;
  return uVar4;
}


