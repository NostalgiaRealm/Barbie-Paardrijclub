
/* ==== FUN_70042a50 @ 70042a50 ==== 
 * signature: int __stdcall FUN_70042a50(int * param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 70042a50-70042a75
 */

int FUN_70042a50(int *param_1,int param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  BOOL BVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066060;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc0;
  if (param_2 == 0) {
    EnterCriticalSection(DAT_70067d18);
    uStack_8 = 0;
    BVar2 = IsBadWritePtr(param_1,8);
    if ((BVar2 == 0) &&
       (((undefined **)*param_1 == &PTR_FUN_70067000 ||
        ((undefined **)*param_1 == &PTR_FUN_70067018)))) {
      if (param_3 != (char *)0x0) {
        BVar2 = IsBadReadPtr(param_3,0x10);
        if (BVar2 == 0) {
          BVar2 = IsBadWritePtr(param_4,4);
          if (BVar2 == 0) {
            *param_4 = 0;
            uStack_8 = 0xffffffff;
            iVar1 = DirectPlayLobbyCreateW((char *)0x0,(int *)&piStack_20,0,0,0);
            bVar5 = iVar1 == 0;
            if (iVar1 < 0) {
              LeaveCriticalSection(DAT_70067d18);
            }
            else {
              iVar1 = 0x10;
              pcVar3 = param_3;
              pcVar4 = &DAT_700661f0;
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar5 = *pcVar3 == *pcVar4;
                pcVar3 = pcVar3 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar5);
              if (bVar5) {
                *param_4 = piStack_20;
              }
              else {
                iVar1 = (**(code **)*piStack_20)(piStack_20,param_3,&uStack_24);
                if (iVar1 < 0) {
                  (**(code **)(*piStack_20 + 8))();
                  LeaveCriticalSection(DAT_70067d18);
                  goto LAB_70042bfa;
                }
                (**(code **)(*piStack_20 + 8))(piStack_20);
                *param_4 = uStack_24;
              }
              LeaveCriticalSection(DAT_70067d18);
              iVar1 = 0;
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d18);
            iVar1 = -0x7ff8ffa9;
          }
          goto LAB_70042bfa;
        }
      }
      LeaveCriticalSection(DAT_70067d18);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      iVar1 = -0x7ff8ffa9;
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
LAB_70042bfa:
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}


