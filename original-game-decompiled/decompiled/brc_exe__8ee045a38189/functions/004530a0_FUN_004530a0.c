
/* ==== FUN_004530a0 @ 004530a0 ==== 
 * signature: undefined __fastcall FUN_004530a0(int param_1)
 * body: 004530a0-0045331a
 */

void __fastcall FUN_004530a0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iStack_30;
  int iStack_28;
  int local_24;
  short sStack_20;
  undefined2 uStack_1e;
  short sStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_c;
  int iStack_8;
  
  if (*(int *)(param_1 + 0x128) == 0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0xd4);
  _SmackGoto_8(*(undefined4 *)(param_1 + 0x120),*(undefined2 *)(iVar10 + 0x50));
  local_24 = **(int **)(*(int *)(param_1 + 0x128) + 0x24);
  (**(code **)(local_24 + 0x48))(0);
  _SmackDoFrame_4(*(undefined4 *)(param_1 + 0x120));
  if (*(int *)(param_1 + 0x124) == 0) {
LAB_004531b0:
    if (*(int *)(*(int *)(param_1 + 0x14c) + 0x1c) == 3) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14c) + 8);
      iVar7 = *(int *)(iVar10 + 0xac);
      iVar10 = *(int *)(iVar10 + 0xb0);
      iVar2 = _SmackToBufferRect_8(*(undefined4 *)(param_1 + 0x120),0);
      while (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x120);
        sVar1 = (short)*(undefined4 *)(iVar2 + 0x380) + (short)iVar7;
        iVar11 = *(int *)(iVar2 + 900) + iVar10;
        iStack_8 = *(int *)(iVar2 + 0x38c) + iVar11;
        uStack_1e = (undefined2)iStack_8;
        sVar6 = (short)*(undefined4 *)(iVar2 + 0x388) + sVar1;
        uVar8 = (undefined2)iVar11;
        local_24 = CONCAT22(uVar8,sVar1);
        sStack_20 = sVar6;
        (**(code **)(*(int *)(*(int *)(param_1 + 0x14c) + 0x20 +
                             *(short *)(*(int *)(param_1 + 0x14c) + 0x18) * 0xc) + 8))(&local_24);
        uStack_1a = uStack_c;
        sStack_20 = sVar1;
        uStack_1e = uVar8;
        sStack_1c = sVar6;
        (**(code **)(*(int *)(iVar7 + 0x20 + *(short *)(iVar7 + 0x1a) * 0xc) + 8))(&sStack_20);
        iVar2 = _SmackToBufferRect_8(*(undefined4 *)(param_1 + 0x120),0);
      }
      goto LAB_004532b1;
    }
  }
  else {
    uVar5 = (uint)*(ushort *)(iVar10 + 0x52);
    uVar3 = (int)*(short *)(param_1 + 0x146) - uVar5;
    if ((uVar3 != 0) && (iVar7 = 0, *(short *)(iVar10 + 0x54) != 0)) {
      do {
        puVar9 = (undefined4 *)(uVar5 + *(int *)(param_1 + 300));
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar9 = 0xfefefefe;
          puVar9 = puVar9 + 1;
        }
        for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar9 = 0xfe;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        uVar5 = uVar5 + *(int *)(param_1 + 0x13c);
        iVar7 = iVar7 + 1;
        iVar10 = iStack_30;
      } while (iVar7 < (int)(uint)*(ushort *)(iStack_30 + 0x54));
    }
    uVar3 = ((int)*(short *)(param_1 + 0x144) - (uint)*(ushort *)(iVar10 + 0x54)) *
            *(int *)(param_1 + 0x13c);
    if (uVar3 != 0) {
      puVar9 = (undefined4 *)
               (*(int *)(param_1 + 300) +
               *(int *)(param_1 + 0x13c) * (uint)*(ushort *)(iVar10 + 0x54));
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = 0xfefefefe;
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar9 = 0xfe;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    if (*(int *)(param_1 + 0x124) == 0) goto LAB_004531b0;
  }
  (**(code **)(*(int *)(param_1 + 0xc4) + 0x24))();
LAB_004532b1:
  if (*(int *)(param_1 + 0x130) != 0) {
    if (*(int *)(param_1 + 0x138) == 0x20) {
      FUN_00453320(param_1);
      (**(code **)(iStack_28 + 0x4c))();
      return;
    }
    if (*(int *)(param_1 + 0x138) == 0x10) {
      if (DAT_00808004 != 0) {
        FUN_00453400(param_1);
        (**(code **)(iStack_28 + 0x4c))();
        return;
      }
      FUN_004534e0(param_1);
    }
  }
  (**(code **)(iStack_28 + 0x4c))();
  return;
}


