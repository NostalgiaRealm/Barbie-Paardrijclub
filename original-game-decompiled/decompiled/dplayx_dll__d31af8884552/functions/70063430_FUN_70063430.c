
/* ==== FUN_70063430 @ 70063430 ==== 
 * signature: uint __stdcall FUN_70063430(int param_1, int param_2)
 * body: 70063430-70063455
 */

uint FUN_70063430(int param_1,int param_2)

{
  int *lp;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_48 [10];
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_700669a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffac;
  uVar4 = 0;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar4 = 0x80070057;
    }
    else {
      uStack_8 = 0xffffffff;
      if ((*(uint *)(param_2 + 0x18) & 0x800) != 0) {
        uVar4 = 0x100;
      }
      iVar2 = FUN_70062690((int)lp,*(int *)(param_2 + 8),&iStack_20);
      if (iVar2 == 0) {
        uVar4 = FUN_7005e050((int)lp,&iStack_20,*(int *)(param_2 + 0xc),(undefined4 *)0x0,0,uVar4,
                             *(int *)(param_2 + 8),0);
        if ((int)uVar4 < 0) {
          LeaveCriticalSection(DAT_70067d24);
        }
        else {
          piVar5 = aiStack_48;
          for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar5 = 0;
            piVar5 = piVar5 + 1;
          }
          aiStack_48[3] = iStack_20;
          aiStack_48[0] = 0x79616c70;
          aiStack_48[1] = 0x70009;
          EnterCriticalSection(DAT_70067d18);
          uVar4 = 0x8877009b;
          uVar3 = FUN_70051830(lp[8],0);
          if (uVar3 != 0) {
            uVar4 = FUN_700538e0(lp[8],uVar3,aiStack_48,0x1c,0,0);
          }
          LeaveCriticalSection(DAT_70067d18);
          LeaveCriticalSection(DAT_70067d24);
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d24);
        uVar4 = 0;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar4 = 0x88770082;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar4;
}


