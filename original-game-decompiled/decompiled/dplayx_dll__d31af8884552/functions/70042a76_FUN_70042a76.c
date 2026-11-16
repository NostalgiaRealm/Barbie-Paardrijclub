
/* ==== FUN_70042a76 @ 70042a76 ==== 
 * signature: int __stdcall FUN_70042a76(void)
 * body: 70042a76-70042bd8
 */

int FUN_70042a76(void)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined4 *lp;
  int iVar3;
  BOOL BVar4;
  int unaff_EBP;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  bool bVar7;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    piVar1 = *(int **)(unaff_EBP + 8);
    BVar4 = IsBadWritePtr(piVar1,8);
    if ((BVar4 == 0) &&
       ((ppuVar2 = (undefined **)*piVar1, ppuVar2 == &PTR_FUN_70067000 ||
        (ppuVar2 == &PTR_FUN_70067018)))) {
      if (*(int *)(unaff_EBP + 0x10) != 0) {
        BVar4 = IsBadReadPtr(*(void **)(unaff_EBP + 0x10),0x10);
        if (BVar4 == 0) {
          lp = *(undefined4 **)(unaff_EBP + 0x14);
          BVar4 = IsBadWritePtr(lp,4);
          if (BVar4 == 0) {
            *lp = 0;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            iVar3 = DirectPlayLobbyCreateW((char *)0x0,(int *)(unaff_EBP + -0x1c),0,0,0);
            bVar7 = iVar3 == 0;
            if (iVar3 < 0) {
              LeaveCriticalSection(DAT_70067d18);
            }
            else {
              iVar3 = 0x10;
              pcVar5 = *(char **)(unaff_EBP + 0x10);
              pcVar6 = &DAT_700661f0;
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar7 = *pcVar5 == *pcVar6;
                pcVar5 = pcVar5 + 1;
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              if (bVar7) {
                *lp = *(undefined4 *)(unaff_EBP + -0x1c);
              }
              else {
                iVar3 = (**(code **)**(undefined4 **)(unaff_EBP + -0x1c))
                                  (*(undefined4 **)(unaff_EBP + -0x1c),
                                   *(undefined4 *)(unaff_EBP + 0x10),unaff_EBP + -0x20);
                piVar1 = *(int **)(unaff_EBP + -0x1c);
                if (iVar3 < 0) {
                  (**(code **)(*piVar1 + 8))();
                  LeaveCriticalSection(DAT_70067d18);
                  goto LAB_70042bfa;
                }
                (**(code **)(*piVar1 + 8))(piVar1);
                *lp = *(undefined4 *)(unaff_EBP + -0x20);
              }
              LeaveCriticalSection(DAT_70067d18);
              iVar3 = 0;
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d18);
            iVar3 = -0x7ff8ffa9;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
          goto LAB_70042bfa;
        }
      }
      LeaveCriticalSection(DAT_70067d18);
      iVar3 = -0x7ff8ffa9;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      iVar3 = -0x7ff8ffa9;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  else {
    iVar3 = -0x7ffbfef0;
  }
LAB_70042bfa:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}


