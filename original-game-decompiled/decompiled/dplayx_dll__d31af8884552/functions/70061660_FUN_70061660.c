
/* ==== FUN_70061660 @ 70061660 ==== 
 * signature: undefined4 __stdcall FUN_70061660(int param_1, int param_2)
 * body: 70061660-70061799
 */

undefined4 FUN_70061660(int param_1,int param_2)

{
  int *lp;
  BOOL BVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066890;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    if (param_2 == 0) {
      uVar2 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      uVar3 = FUN_700448b0(*(short **)(*(int *)(param_2 + 4) + 0x30));
      uVar6 = uVar3 * 2;
      puVar4 = (undefined4 *)FUN_70057b90(uVar6 + 0x5c);
      if (puVar4 == (undefined4 *)0x0) {
        uVar2 = 0x8007000e;
      }
      else {
        *puVar4 = 0x79616c70;
        puVar4[1] = 0x70001;
        puVar7 = *(undefined4 **)(param_2 + 4);
        puVar8 = puVar4 + 2;
        for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        if (uVar6 != 0) {
          puVar7 = *(undefined4 **)(*(int *)(param_2 + 4) + 0x30);
          puVar8 = puVar4 + 0x17;
          for (uVar3 = (uVar3 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          puVar4[0x16] = 0x5c;
        }
        puVar4[0xf] = 0;
        puVar4[0xe] = 0;
        EnterCriticalSection(DAT_70067d18);
        uVar2 = FUN_70053980(lp[8],(int)puVar4,(undefined4 *)0x0);
        LeaveCriticalSection(DAT_70067d18);
        FUN_70057c00(puVar4);
      }
    }
  }
  else {
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


