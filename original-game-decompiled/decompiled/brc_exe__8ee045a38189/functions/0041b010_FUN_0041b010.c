
/* ==== FUN_0041b010 @ 0041b010 ==== 
 * signature: undefined __fastcall FUN_0041b010(int param_1)
 * body: 0041b010-0041b642
 */

void __fastcall FUN_0041b010(int param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint local_6ac;
  uint local_6a4;
  uint local_6a0;
  int iStack_69c;
  int iStack_694;
  CHAR local_690 [128];
  undefined1 auStack_610 [4];
  undefined1 auStack_60c [1536];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea82e;
  local_c = ExceptionList;
  if ((*(short *)(param_1 + 0x100) != 0) || (*(short *)(param_1 + 0x102) == 0)) {
    piVar1 = *(int **)(param_1 + 8);
    ExceptionList = &local_c;
    if ((*(int *)(*(int *)(param_1 + 0xf0) + 0x68) != 0) &&
       (ExceptionList = &local_c, *(short *)(param_1 + 0x110) != 0)) {
      uVar8 = (uint)*(byte *)(param_1 + 0x10);
      ExceptionList = &local_c;
      if (uVar8 <= *(byte *)(param_1 + 0x11)) {
        puVar10 = auStack_60c + uVar8 * 6;
        pcVar9 = (char *)(uVar8 * 3 + *(int *)(param_1 + 0xf0) + 0x6e);
        ExceptionList = &local_c;
        do {
          local_6a0 = CONCAT31(local_6a0._1_3_,pcVar9[-2]);
          local_6a4 = CONCAT31(local_6a4._1_3_,pcVar9[-1]);
          local_6ac = CONCAT31(local_6ac._1_3_,*pcVar9);
          if (((pcVar9[-2] == *(char *)(param_1 + 0xd)) && (pcVar9[-1] == *(char *)(param_1 + 0xe)))
             && (*pcVar9 == *(char *)(param_1 + 0xf))) {
            *(char *)(param_1 + 0xc) = (char)uVar8;
            OutputDebugStringA(local_690);
          }
          FUN_00469e50(puVar10,local_6a0);
          FUN_00469e70(puVar10,local_6a4);
          FUN_00469ea0(puVar10,local_6ac);
          uVar8 = uVar8 + 1;
          pcVar9 = pcVar9 + 3;
          puVar10 = puVar10 + 6;
        } while ((int)uVar8 <= (int)(uint)*(byte *)(param_1 + 0x11));
      }
      if (((piVar1[3] != 0) && (*(char *)(param_1 + 0x10) != '\0')) ||
         (*(char *)(param_1 + 0x11) != '\0')) {
        uVar8 = *(byte *)(param_1 + 0x11) + 1;
        if (uVar8 < 0x100) {
          puVar10 = auStack_60c + uVar8 * 6;
          pcVar9 = (char *)((uint)*(byte *)(param_1 + 0x11) + *piVar1 + 0x6f + uVar8 * 2);
          do {
            local_6a0 = CONCAT31(local_6a0._1_3_,pcVar9[-2]);
            local_6a4 = CONCAT31(local_6a4._1_3_,pcVar9[-1]);
            local_6ac = CONCAT31(local_6ac._1_3_,*pcVar9);
            if (((pcVar9[-2] == *(char *)(param_1 + 0xd)) &&
                (pcVar9[-1] == *(char *)(param_1 + 0xe))) && (*pcVar9 == *(char *)(param_1 + 0xf)))
            {
              *(char *)(param_1 + 0xc) = (char)uVar8;
              OutputDebugStringA(local_690);
            }
            FUN_00469e50(puVar10,local_6a0);
            FUN_00469e70(puVar10,local_6a4);
            FUN_00469ea0(puVar10,local_6ac);
            uVar8 = uVar8 + 1;
            pcVar9 = pcVar9 + 3;
            puVar10 = puVar10 + 6;
          } while ((int)uVar8 < 0x100);
        }
      }
      this = operator_new(0x946c);
      local_4 = 0;
      if (this == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_004764a0(this,(int *)0x1);
      }
      *(int **)(param_1 + 300) = piVar3;
      local_4 = 0xffffffff;
      (**(code **)(*piVar3 + 0x20))(0x100);
      (**(code **)(**(int **)(param_1 + 300) + 0x10))(auStack_610,0x100);
      if (*(short *)(param_1 + 0xf4) == 0) {
        (**(code **)(*DAT_00809ee4 + 0x70))(*(undefined4 *)(param_1 + 300));
      }
      else {
        FUN_0044e670(DAT_0080a36c);
        piVar3 = FUN_0046c780();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))();
        (**(code **)(*piVar3 + 4))(*(undefined4 *)(param_1 + 300),0);
      }
    }
    (**(code **)(*DAT_00809ee4 + 0x48))(0);
    _SmackDoFrame_4(*(undefined4 *)(param_1 + 0xf0));
    *(undefined2 *)(param_1 + 0x90) = 1;
    iVar5 = piVar1[3];
    while (iVar5 != 0) {
      if ((short)piVar1[2] != 0) {
        _SmackDoFrame_4(*piVar1);
      }
      piVar1 = (int *)piVar1[3];
      iVar5 = piVar1[3];
    }
    (**(code **)(*DAT_00809ee4 + 0x4c))();
    local_6a4 = 0;
    local_6ac = 0;
    if (*(short *)(param_1 + 0x124) != 0) {
      local_6a4 = (int)(0x280 - (uint)*(ushort *)(param_1 + 0x120)) / 2;
      local_6ac = (int)(0x1e0 - (uint)*(ushort *)(param_1 + 0x122)) / 2;
    }
    if ((*(int *)(*(int *)(param_1 + 8) + 0xc) != 0) || (*(short *)(param_1 + 0x128) != 0)) {
      if (*(short *)(param_1 + 0x128) == 0) {
        _SmackBlitSetFlags_8(DAT_00809ef4,1);
        uVar8 = *(uint *)(*(int *)(param_1 + 0xf0) + 8);
        uVar11 = *(uint *)(*(int *)(param_1 + 0xf0) + 4);
        uVar12 = *(undefined4 *)(param_1 + 4);
        iVar5 = 0;
        iVar7 = 0;
        uVar4 = 0;
        uVar6 = 0;
        uVar13 = uVar11;
        uVar14 = uVar11;
      }
      else {
        _SmackBlitSetFlags_8(DAT_00809ef4,2);
        iVar5 = (int)*(short *)(param_1 + 0x11e);
        uVar8 = (uint)(*(ushort *)(param_1 + 0x122) >> 1);
        iVar7 = (int)*(short *)(param_1 + 0x11c);
        uVar12 = *(undefined4 *)(param_1 + 4);
        uVar4 = local_6ac >> 1;
        uVar6 = local_6a4 >> 1;
        uVar11 = 0x280;
        uVar13 = *(uint *)(*(int *)(param_1 + 0xf0) + 4);
        uVar14 = (uint)(*(ushort *)(param_1 + 0x120) >> 1);
      }
      _SmackBlit_44(DAT_00809ef4,*(undefined4 *)(param_1 + 0x114),uVar11,uVar6,uVar4,uVar12,uVar13,
                    iVar7,iVar5,uVar14,uVar8);
      if (*(short *)(param_1 + 0x128) != 0) {
        _SmackBlitSetFlags_8(DAT_00809ef4,1);
      }
      piVar1 = *(int **)(param_1 + 8);
      iVar5 = piVar1[3];
      while (iVar5 != 0) {
        if ((short)piVar1[2] != 0) {
          iVar5 = *piVar1;
          iVar7 = *(int *)(iVar5 + 4);
          if (iVar7 == 0x280) {
            iVar7 = (int)*(short *)(param_1 + 0x12);
            if (*(short *)(param_1 + 0x12) < 1) {
              _SmackBlitTrans_48(DAT_00809ef4,*(undefined4 *)(param_1 + 0x114),0x280,0,0,piVar1[1],
                                 0x280,-iVar7,0,iVar7 + 0x280,*(undefined4 *)(iVar5 + 8),
                                 *(undefined1 *)(param_1 + 0xc));
            }
            else {
              _SmackBlitTrans_48(DAT_00809ef4,*(undefined4 *)(param_1 + 0x114),0x280,iVar7,0,
                                 piVar1[1],0x280,0,0,0x280 - iVar7,*(undefined4 *)(iVar5 + 8),
                                 *(undefined1 *)(param_1 + 0xc));
            }
          }
          else {
            iVar2 = piVar1[5];
            uVar8 = piVar1[6];
            uVar11 = *(short *)(param_1 + 0x12) + iVar2;
            iStack_69c = 0;
            iStack_694 = 0;
            if (iVar2 < 0) {
              iStack_694 = -iVar2;
              uVar11 = 0;
            }
            if ((int)uVar8 < 0) {
              iStack_69c = -uVar8;
              uVar8 = 0;
            }
            local_6a0 = *(int *)(iVar5 + 8);
            iVar5 = iVar7;
            if (0x280 < iVar7 + uVar11) {
              iVar5 = 0x280 - uVar11;
            }
            if (0x1e0 < uVar8 + local_6a0) {
              local_6a0 = 0x1e0 - uVar8;
            }
            if (uVar11 < local_6a4) {
              iVar5 = iVar5 + (local_6a4 - uVar11);
              uVar11 = local_6a4;
            }
            if (uVar8 < local_6ac) {
              local_6a0 = local_6a0 + (local_6ac - uVar8);
              uVar8 = local_6ac;
            }
            if (local_6a4 + *(ushort *)(param_1 + 0x120) < iVar5 + uVar11) {
              iVar5 = (*(ushort *)(param_1 + 0x120) - uVar11) + local_6a4;
            }
            if (local_6ac + *(ushort *)(param_1 + 0x122) < local_6a0 + uVar8) {
              local_6a0 = (*(ushort *)(param_1 + 0x122) - uVar8) + local_6ac;
            }
            if ((uVar11 < 0x280) && (uVar8 < 0x1e0)) {
              _SmackBlitTrans_48(DAT_00809ef4,*(undefined4 *)(param_1 + 0x114),0x280,uVar11,uVar8,
                                 piVar1[1],iVar7,iStack_694,iStack_69c,iVar5,local_6a0,
                                 *(undefined1 *)(param_1 + 0xc));
            }
          }
        }
        piVar1 = (int *)piVar1[3];
        iVar5 = piVar1[3];
      }
    }
    iVar5 = *(int *)(param_1 + 0xf0);
    if (*(int *)(iVar5 + 0x374) == *(int *)(iVar5 + 0xc) + -1) {
      if (*(short *)(param_1 + 0x100) == 0) {
        *(undefined2 *)(param_1 + 0x102) = 1;
      }
      else {
        _SmackGoto_8(iVar5,1);
      }
    }
    else {
      _SmackNextFrame_4(iVar5);
    }
    piVar1 = *(int **)(param_1 + 8);
    iVar5 = piVar1[3];
    while (iVar5 != 0) {
      if ((short)piVar1[2] != 0) {
        iVar5 = *piVar1;
        if (*(int *)(iVar5 + 0x374) == *(int *)(iVar5 + 0xc) + -1) {
          _SmackGoto_8(iVar5,1);
        }
        else {
          _SmackNextFrame_4(iVar5);
        }
      }
      piVar1 = (int *)piVar1[3];
      iVar5 = piVar1[3];
    }
    if (*(short *)(param_1 + 0x12a) != 0) {
      FUN_0041b650(param_1);
      *(undefined2 *)(param_1 + 0x12a) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}


