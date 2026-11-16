
/* ==== FUN_70042306 @ 70042306 ==== 
 * signature: uint __stdcall FUN_70042306(void)
 * body: 70042306-70042529
 */

uint FUN_70042306(void)

{
  UINT_PTR ucb;
  uint uVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  int *lp;
  int unaff_EBP;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (lp != (int *)0x0) {
    BVar3 = IsBadWritePtr(lp,0xe4);
    if ((BVar3 == 0) && (*lp == 0xe4)) {
      uVar4 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_7004235d;
    }
  }
  uVar4 = 0x88770082;
LAB_7004235d:
  if (uVar4 == 0x88770140) {
    *(void **)(unaff_EBP + -0x20) = *(void **)(unaff_EBP + 0xc);
    BVar3 = IsBadReadPtr(*(void **)(unaff_EBP + 0xc),0x18);
    if (BVar3 == 0) {
      iVar5 = 0x10;
      bVar8 = true;
      pcVar6 = *(char **)(unaff_EBP + -0x20);
      pcVar7 = (char *)&DAT_70066280;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        ucb = *(UINT_PTR *)((int)*(void **)(unaff_EBP + -0x20) + 0x14);
        BVar3 = IsBadReadPtr(*(void **)(unaff_EBP + -0x20),ucb);
        if (BVar3 == 0) {
          if (*(int *)(unaff_EBP + 0x10) == 0) {
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            FUN_70056d20(lp[1],FUN_7005bb00,*(void **)(unaff_EBP + 0xc),ucb,unaff_EBP + -0x1c);
            if (*(int **)(unaff_EBP + -0x1c) == (int *)0x0) {
              FUN_70056d20(lp[1],FUN_700422b0,*(void **)(unaff_EBP + 0xc),ucb,unaff_EBP + -0x1c);
              if (*(int *)(unaff_EBP + -0x1c) == 0) {
                LeaveCriticalSection(DAT_70067d18);
                uVar4 = 0x80070057;
              }
              else {
                uVar2 = *(undefined4 *)(unaff_EBP + 0xc);
                lp[3] = lp[3] & 0xffffffbf;
                uVar4 = FUN_70043800((int)lp,*(char **)(unaff_EBP + -0x1c),uVar2,ucb);
                if ((int)uVar4 < 0) {
                  lp[3] = lp[3] | 0x40;
                  LeaveCriticalSection(DAT_70067d18);
                }
                else {
                  LeaveCriticalSection(DAT_70067d18);
                }
              }
            }
            else {
              uVar4 = FUN_7005b960(lp[0x37],*(int **)(unaff_EBP + -0x1c),
                                   *(undefined4 *)(unaff_EBP + 0xc));
              if ((int)uVar4 < 0) {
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
            uVar4 = 0x88770078;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
        }
        else {
          LeaveCriticalSection(DAT_70067d18);
          uVar4 = 0x80070057;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d18);
        uVar4 = 0x80070057;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar4 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = 0x88770005;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


