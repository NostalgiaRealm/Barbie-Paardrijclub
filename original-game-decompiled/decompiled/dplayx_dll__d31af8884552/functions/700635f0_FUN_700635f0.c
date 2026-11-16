
/* ==== FUN_700635f0 @ 700635f0 ==== 
 * signature: int __stdcall FUN_700635f0(int param_1, int param_2)
 * body: 700635f0-70063615
 */

int FUN_700635f0(int param_1,int param_2)

{
  int *lp;
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_4c [10];
  uint uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_700669b0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffa8;
  uVar5 = 0;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar5 = 0x80070057;
    }
    else {
      uStack_8 = 0xffffffff;
      iVar2 = FUN_70062690((int)lp,*(int *)(param_2 + 8),(int *)&uStack_24);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar5 = 0x8877009b;
      }
      else {
        EnterCriticalSection(DAT_70067d18);
        iVar2 = FUN_70062690((int)lp,*(int *)(param_2 + 0xc),(int *)&uStack_20);
        if (iVar2 == 0) {
          if ((*(uint *)(param_2 + 0x14) & 0x800) != 0) {
            uVar5 = 0x100;
          }
          uVar5 = FUN_7005e050((int)lp,&uStack_20,*(int *)(param_2 + 0x10),(undefined4 *)0x0,0,uVar5
                               ,*(int *)(param_2 + 0xc),uStack_24);
          if (-1 < (int)uVar5) {
            uVar5 = FUN_70048930(*(int *)(lp[8] + 4),uStack_24,uStack_20,*(uint *)(param_2 + 0x14),0
                                );
            if ((int)uVar5 < 0) {
              puVar3 = (undefined4 *)FUN_70051830(lp[8],uStack_20);
              FUN_7004acc0(lp[8],puVar3,0);
              FUN_70062620((int)lp,*(int *)(param_2 + 0xc));
            }
            else {
              piVar6 = aiStack_4c;
              for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
                *piVar6 = 0;
                piVar6 = piVar6 + 1;
              }
              aiStack_4c[0] = 0x79616c70;
              aiStack_4c[1] = 0x70009;
              uVar5 = 0x8877009b;
              aiStack_4c[3] = uStack_20;
              uVar4 = FUN_70051830(lp[8],0);
              if (uVar4 != 0) {
                uVar5 = FUN_700538e0(lp[8],uVar4,aiStack_4c,0x1c,0,0);
              }
            }
          }
        }
        else {
          uVar5 = 0;
        }
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d24);
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar5 = 0x88770082;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar5;
}


