
/* ==== FUN_700422e0 @ 700422e0 ==== 
 * signature: uint __stdcall FUN_700422e0(int param_1, char * param_2, int param_3)
 * body: 700422e0-70042305
 */

uint FUN_700422e0(int param_1,char *param_2,int param_3)

{
  UINT_PTR ucb;
  uint uVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int *lp;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066010;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffb0;
  piStack_20 = (int *)0x0;
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (lp != (int *)0x0) {
    BVar2 = IsBadWritePtr(lp,0xe4);
    if ((BVar2 == 0) && (*lp == 0xe4)) {
      uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_7004235d;
    }
  }
  uVar3 = 0x88770082;
LAB_7004235d:
  if (uVar3 == 0x88770140) {
    BVar2 = IsBadReadPtr(param_2,0x18);
    if (BVar2 == 0) {
      iVar4 = 0x10;
      bVar7 = true;
      pcVar5 = param_2;
      pcVar6 = (char *)&DAT_70066280;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        ucb = *(UINT_PTR *)(param_2 + 0x14);
        BVar2 = IsBadReadPtr(param_2,ucb);
        if (BVar2 == 0) {
          if (param_3 == 0) {
            uStack_8 = 0xffffffff;
            FUN_70056d20(lp[1],FUN_7005bb00,param_2,ucb,&piStack_20);
            if (piStack_20 == (int *)0x0) {
              FUN_70056d20(lp[1],FUN_700422b0,param_2,ucb,&piStack_20);
              if (piStack_20 == (int *)0x0) {
                LeaveCriticalSection(DAT_70067d18);
                uVar3 = 0x80070057;
              }
              else {
                lp[3] = lp[3] & 0xffffffbf;
                uVar3 = FUN_70043800((int)lp,(char *)piStack_20,param_2,ucb);
                if ((int)uVar3 < 0) {
                  lp[3] = lp[3] | 0x40;
                  LeaveCriticalSection(DAT_70067d18);
                }
                else {
                  LeaveCriticalSection(DAT_70067d18);
                }
              }
            }
            else {
              uVar3 = FUN_7005b960(lp[0x37],piStack_20,param_2);
              if ((int)uVar3 < 0) {
                LeaveCriticalSection(DAT_70067d18);
              }
              else {
                uVar1 = lp[3];
                lp[3] = uVar1 | 0x2200;
                lp[3] = uVar1 & 0xffffffbf | 0x2200;
                lp[2] = lp[2] + 1;
                LeaveCriticalSection(DAT_70067d18);
              }
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x88770078;
          }
        }
        else {
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x80070057;
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d18);
        uVar3 = 0x80070057;
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770005;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


