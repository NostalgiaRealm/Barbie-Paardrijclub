
/* ==== FUN_70060c50 @ 70060c50 ==== 
 * signature: undefined4 __cdecl FUN_70060c50(int * param_1, int param_2)
 * body: 70060c50-70060ea2
 */

undefined4 __cdecl FUN_70060c50(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  UINT_PTR UVar7;
  short *psVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066860;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  BVar3 = IsBadWritePtr(param_1,0x28);
  if ((BVar3 != 0) || (*param_1 != 0x28)) {
    uVar4 = 0x80070057;
    goto LAB_70060eb8;
  }
  if ((param_1[1] & 0xfffffffcU) != 0) {
    uVar4 = 0x88770078;
    goto LAB_70060eb8;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    if (piVar1 != (int *)0x0) {
      BVar3 = IsBadReadPtr(piVar1,0x50);
      if ((BVar3 == 0) && (*piVar1 == 0x50)) {
        psVar8 = (short *)piVar1[0xc];
        if (psVar8 != (short *)0x0) {
          if (param_2 == 0) {
            iVar5 = FUN_700448b0(psVar8);
            UVar7 = iVar5 * 2;
          }
          else {
            uVar6 = 0xffffffff;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              sVar2 = *psVar8;
              psVar8 = (short *)((int)psVar8 + 1);
            } while ((char)sVar2 != '\0');
            UVar7 = ~uVar6 - 1;
          }
          BVar3 = IsBadReadPtr((void *)piVar1[0xc],UVar7);
          if (BVar3 != 0) {
            uVar4 = 0x80070057;
            goto LAB_70060eb8;
          }
        }
        psVar8 = (short *)piVar1[0xd];
        if (psVar8 != (short *)0x0) {
          if (param_2 == 0) {
            iVar5 = FUN_700448b0(psVar8);
            UVar7 = iVar5 * 2;
          }
          else {
            uVar6 = 0xffffffff;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              sVar2 = *psVar8;
              psVar8 = (short *)((int)psVar8 + 1);
            } while ((char)sVar2 != '\0');
            UVar7 = ~uVar6 - 1;
          }
          BVar3 = IsBadReadPtr((void *)piVar1[0xd],UVar7);
          if (BVar3 != 0) {
            uVar4 = 0x80070057;
            goto LAB_70060eb8;
          }
        }
        goto LAB_70060d90;
      }
    }
    uVar4 = 0x80070057;
    goto LAB_70060eb8;
  }
LAB_70060d90:
  piVar1 = (int *)param_1[3];
  if (piVar1 == (int *)0x0) {
LAB_70060e63:
    if ((void *)param_1[8] != (void *)0x0) {
      BVar3 = IsBadReadPtr((void *)param_1[8],param_1[9]);
      if (BVar3 != 0) {
        uVar4 = 0x80070057;
        goto LAB_70060eb8;
      }
    }
    uVar4 = 0;
  }
  else {
    if (piVar1 != (int *)0x0) {
      BVar3 = IsBadReadPtr(piVar1,0x10);
      if ((BVar3 == 0) && (*piVar1 == 0x10)) {
        psVar8 = (short *)piVar1[2];
        if (psVar8 != (short *)0x0) {
          if (param_2 == 0) {
            iVar5 = FUN_700448b0(psVar8);
            UVar7 = iVar5 * 2;
          }
          else {
            uVar6 = 0xffffffff;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              sVar2 = *psVar8;
              psVar8 = (short *)((int)psVar8 + 1);
            } while ((char)sVar2 != '\0');
            UVar7 = ~uVar6 - 1;
          }
          BVar3 = IsBadReadPtr((void *)piVar1[2],UVar7);
          if (BVar3 != 0) {
            uVar4 = 0x80070057;
            goto LAB_70060eb8;
          }
        }
        psVar8 = (short *)piVar1[3];
        if (psVar8 != (short *)0x0) {
          if (param_2 == 0) {
            iVar5 = FUN_700448b0(psVar8);
            UVar7 = iVar5 * 2;
          }
          else {
            uVar6 = 0xffffffff;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              sVar2 = *psVar8;
              psVar8 = (short *)((int)psVar8 + 1);
            } while ((char)sVar2 != '\0');
            UVar7 = ~uVar6 - 1;
          }
          BVar3 = IsBadReadPtr((void *)piVar1[3],UVar7);
          if (BVar3 != 0) {
            uVar4 = 0x80070057;
            goto LAB_70060eb8;
          }
        }
        goto LAB_70060e63;
      }
    }
    uVar4 = 0x80070057;
  }
LAB_70060eb8:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


