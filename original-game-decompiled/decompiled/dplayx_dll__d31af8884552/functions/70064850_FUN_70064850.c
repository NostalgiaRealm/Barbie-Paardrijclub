
/* ==== FUN_70064850 @ 70064850 ==== 
 * signature: uint __stdcall FUN_70064850(int param_1, int param_2)
 * body: 70064850-70064a79
 */

uint FUN_70064850(int param_1,int param_2)

{
  short *psVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *unaff_FS_OFFSET;
  uint local_30;
  SIZE_T local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066a30;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffbc;
  piVar6 = (int *)0x0;
  local_24 = 0;
  local_28 = 0;
  EnterCriticalSection(DAT_70067d24);
  local_8 = 0;
  local_20 = *(int **)(param_1 + 4);
  BVar2 = IsBadWritePtr(local_20,0x34);
  if ((BVar2 == 0) && (*local_20 == 0x34)) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar3 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      iVar4 = FUN_70062690((int)local_20,*(int *)(param_2 + 8),(int *)&local_30);
      if (iVar4 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar3 = 0x88770096;
      }
      else {
        EnterCriticalSection(DAT_70067d18);
        uVar3 = FUN_7004df10(*(int *)(local_20[8] + 4),local_30,*(int **)(param_2 + 0xc),1,
                             *(uint *)(param_2 + 0x10),0);
        if (-1 < (int)uVar3) {
          psVar1 = *(short **)(*(int *)(param_2 + 0xc) + 8);
          if (psVar1 != (short *)0x0) {
            iVar4 = FUN_700448b0(psVar1);
            local_24 = iVar4 * 2;
          }
          psVar1 = *(short **)(*(int *)(param_2 + 0xc) + 0xc);
          if (psVar1 != (short *)0x0) {
            iVar4 = FUN_700448b0(psVar1);
            local_28 = iVar4 * 2;
          }
          local_2c = local_24 + 0x18 + local_28;
          piVar6 = (int *)FUN_70057b90(local_2c);
          if (piVar6 == (int *)0x0) {
            uVar3 = 0;
          }
          else {
            *piVar6 = 0x79616c70;
            piVar6[1] = 0x70010;
            piVar6[3] = local_30;
            piVar6[4] = 0x18;
            piVar6[5] = local_24 + 0x18;
            piVar7 = *(int **)(*(int *)(param_2 + 0xc) + 8);
            piVar9 = piVar6 + 6;
            for (uVar3 = local_24 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *piVar9 = *piVar7;
              piVar7 = piVar7 + 1;
              piVar9 = piVar9 + 1;
            }
            for (uVar3 = local_24 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(char *)piVar9 = (char)*piVar7;
              piVar7 = (int *)((int)piVar7 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
            puVar8 = *(undefined4 **)(*(int *)(param_2 + 0xc) + 0xc);
            puVar10 = (undefined4 *)((int)(piVar6 + 6) + local_24);
            for (uVar3 = local_28 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
            for (uVar3 = local_28 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
              puVar8 = (undefined4 *)((int)puVar8 + 1);
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            }
            uVar3 = 0x8877009b;
            uVar5 = FUN_70051830(local_20[8],0);
            if (uVar5 != 0) {
              uVar3 = FUN_700538e0(local_20[8],uVar5,piVar6,local_2c,0,0);
            }
          }
        }
        LeaveCriticalSection(DAT_70067d18);
        if (piVar6 != (int *)0x0) {
          FUN_70057c00(piVar6);
        }
        LeaveCriticalSection(DAT_70067d24);
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar3 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


