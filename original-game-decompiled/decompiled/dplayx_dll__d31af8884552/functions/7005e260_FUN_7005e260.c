
/* ==== FUN_7005e260 @ 7005e260 ==== 
 * signature: undefined4 __stdcall FUN_7005e260(int * param_1, char * param_2, int * param_3)
 * body: 7005e260-7005e439
 */

undefined4 FUN_7005e260(int *param_1,char *param_2,int *param_3)

{
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined **ppuVar7;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700667d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x10);
  if ((BVar1 != 0) ||
     ((((ppuVar7 = (undefined **)*param_1, ppuVar7 != &PTR_FUN_700679f0 &&
        (ppuVar7 != &PTR_FUN_70067a28)) && (ppuVar7 != &PTR_FUN_70067a60)) &&
      ((ppuVar7 != &PTR_FUN_70067aa0 && (ppuVar7 != &PTR_FUN_70067ae0)))))) {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770406;
    goto LAB_7005e45b;
  }
  lp = (int *)param_1[1];
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 != 0) || (*lp != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
    goto LAB_7005e45b;
  }
  if (param_2 != (char *)0x0) {
    BVar1 = IsBadReadPtr(param_2,0x10);
    if (BVar1 == 0) {
      if (param_3 != (int *)0x0) {
        BVar1 = IsBadWritePtr(param_3,0x10);
        if (BVar1 == 0) {
          local_8 = 0xffffffff;
          iVar3 = 0x10;
          *param_3 = 0;
          bVar6 = true;
          pcVar4 = param_2;
          pcVar5 = "";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar6 = *pcVar4 == *pcVar5;
            pcVar4 = pcVar4 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) {
LAB_7005e3ab:
            ppuVar7 = &PTR_FUN_700679f0;
LAB_7005e3b0:
            uVar2 = FUN_7005e1d0((int)lp,param_3,(int)ppuVar7);
          }
          else {
            iVar3 = 0x10;
            bVar6 = false;
            pcVar4 = param_2;
            pcVar5 = &DAT_700661f0;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar6 = *pcVar4 == *pcVar5;
              pcVar4 = pcVar4 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar6);
            if (bVar6) goto LAB_7005e3ab;
            iVar3 = 0x10;
            bVar6 = false;
            pcVar4 = param_2;
            pcVar5 = &DAT_70066200;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar6 = *pcVar4 == *pcVar5;
              pcVar4 = pcVar4 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar6);
            if (bVar6) {
              ppuVar7 = &PTR_FUN_70067a28;
              goto LAB_7005e3b0;
            }
            iVar3 = 0x10;
            bVar6 = false;
            pcVar4 = param_2;
            pcVar5 = &DAT_70066210;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar6 = *pcVar4 == *pcVar5;
              pcVar4 = pcVar4 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar6);
            if (bVar6) {
              ppuVar7 = &PTR_FUN_70067a60;
              goto LAB_7005e3b0;
            }
            iVar3 = 0x10;
            bVar6 = false;
            pcVar4 = &DAT_70066220;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar6 = *param_2 == *pcVar4;
              param_2 = param_2 + 1;
              pcVar4 = pcVar4 + 1;
            } while (bVar6);
            if (bVar6) {
              ppuVar7 = &PTR_FUN_70067aa0;
              goto LAB_7005e3b0;
            }
            uVar2 = 0x80004002;
          }
          LeaveCriticalSection(DAT_70067d24);
          goto LAB_7005e45b;
        }
      }
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = 0x80070057;
      goto LAB_7005e45b;
    }
  }
  LeaveCriticalSection(DAT_70067d24);
  uVar2 = 0x80070057;
LAB_7005e45b:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


