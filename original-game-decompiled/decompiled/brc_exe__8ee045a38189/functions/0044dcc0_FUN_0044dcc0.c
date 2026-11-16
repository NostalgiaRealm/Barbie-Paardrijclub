
/* ==== FUN_0044dcc0 @ 0044dcc0 ==== 
 * signature: undefined __thiscall FUN_0044dcc0(void * this, undefined4 param_1, short param_2)
 * body: 0044dcc0-0044e5c2
 */

void __thiscall FUN_0044dcc0(void *this,undefined4 param_1,short param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  DWORD DVar11;
  DWORD DVar12;
  short sVar13;
  int iVar14;
  ushort *puVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  bool bVar20;
  undefined4 *puVar21;
  char cStack_d05;
  int iStack_d04;
  undefined4 uVar22;
  short sVar23;
  undefined4 uStack_cf0;
  undefined1 *puStack_cec;
  int *piStack_ce8;
  undefined4 uStack_ce0;
  undefined4 uStack_cdc;
  undefined4 uStack_cd8;
  void *pvStack_cd4;
  undefined4 *puStack_ccc;
  undefined4 uStack_cc8;
  int iStack_cc4;
  int *piStack_cc0;
  undefined4 uStack_cbc;
  int *piStack_cb8;
  undefined4 uStack_cb4;
  undefined4 uStack_ca4;
  uint uStack_ca0;
  undefined4 uStack_c9c;
  undefined4 uStack_c84;
  undefined4 local_c80;
  void *local_c7c;
  int *piStack_c78;
  int iStack_c74;
  int local_c6c;
  int iStack_c60;
  int *piStack_c58;
  int iStack_c54;
  undefined2 uStack_696;
  undefined2 uStack_694;
  undefined2 uStack_692;
  undefined1 auStack_690 [6];
  ushort auStack_68a [10];
  ushort auStack_676 [33];
  int iStack_634;
  int iStack_5a0;
  short sStack_80;
  int iStack_7c;
  undefined4 uStack_60;
  short sStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ebcd8;
  local_c = ExceptionList;
  if (*(short *)((int)this + 0xfc) == 0) {
    return;
  }
  local_c7c = this;
  if (*(int *)((int)this + 0xd0) == 0) {
    local_c80 = 0;
    ExceptionList = &local_c;
  }
  else {
    uStack_c9c = 0x44dd05;
    ExceptionList = &local_c;
    local_c80 = _AIL_digital_master_volume_4();
  }
  if ((short)local_c80 == param_2) {
    local_c6c = 0;
  }
  else {
    local_c6c = ((int)param_2 - (int)(short)local_c80) / (int)(uint)*(ushort *)((int)this + 0xfc) +
                1;
  }
  piVar3 = FUN_0046c780();
  (**(code **)(*piVar3 + 0x28))();
  piVar3 = FUN_0046c780();
  (**(code **)(*piVar3 + 0x24))();
  uStack_c9c = 0x44dd57;
  piStack_c78 = operator_new(0x34);
  uStack_4 = 0;
  if (piStack_c78 == (void *)0x0) {
    piStack_c58 = (int *)0x0;
  }
  else {
    uStack_c9c = 0x44dd72;
    piStack_c58 = FUN_0045f920(piStack_c78,1);
  }
  iVar17 = *piStack_c58;
  uStack_4 = 0xffffffff;
  uStack_c9c = 0x44dd93;
  (**(code **)(iVar17 + 0x10))();
  uStack_c9c = 0;
  uStack_ca0 = 0;
  uStack_ca4 = 0;
  (**(code **)(iVar17 + 0x14))();
  uStack_cb4 = 0x44ddac;
  pvVar4 = operator_new(0x34);
  uStack_1c = 1;
  if (pvVar4 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    uStack_cb4 = 0x44ddcb;
    piVar3 = FUN_0045f920(pvVar4,1);
  }
  iVar17 = *piVar3;
  uStack_1c = 0xffffffff;
  uStack_cb4 = 0x44ddec;
  piStack_c78 = piVar3;
  (**(code **)(iVar17 + 0x10))();
  uStack_cb4 = 0;
  piStack_cb8 = (int *)0x0;
  uStack_cbc = 0;
  piStack_cc0 = (int *)0x1e0;
  iStack_cc4 = 0x280;
  uStack_cc8 = 0x44ddfe;
  (**(code **)(iVar17 + 0x14))();
  local_c80 = 0;
  local_c7c = (void *)((uint)local_c7c & 0xffff0000);
  puStack_ccc = &local_c80;
  uStack_cc8 = 0;
  (**(code **)(*(int *)piVar3[9] + 0x24))();
  pvStack_cd4 = (void *)0x44de22;
  pvVar4 = operator_new(0x34);
  uStack_3c = 2;
  if (pvVar4 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    pvStack_cd4 = (void *)0x44de41;
    piVar5 = FUN_0045f920(pvVar4,1);
  }
  iVar17 = *piVar5;
  uStack_3c = 0xffffffff;
  pvStack_cd4 = (void *)0x44de63;
  (**(code **)(iVar17 + 0x10))();
  pvStack_cd4 = (void *)0x0;
  uStack_cd8 = 0;
  uStack_cdc = 0;
  uStack_ce0 = 0x1e0;
  (**(code **)(iVar17 + 0x14))(0x280);
  iVar17 = *(int *)((int)this + 0xec);
  local_c6c = CONCAT22(local_c6c._2_2_,1);
  iVar10 = *(int *)(*(int *)(iVar17 + 0x94) + 0xac);
  iVar18 = *(int *)(*(int *)(iVar17 + 0x94) + 0xb0);
  uStack_c84 = 0;
  local_c80 = 0x280;
  local_c7c = (void *)0x1e0;
  if (sStack_4c == 0) {
    if (*(short *)(iVar17 + 0x5c) == 0) {
      if (*(short *)(iVar17 + 0x5e) == 0) {
        DVar11 = GetTickCount();
        iVar14 = DVar11 + (*(int *)(iVar17 + 0x58) - *(int *)(iVar17 + 0x50));
      }
      else {
        iVar14 = *(int *)(iVar17 + 0x54);
      }
      *(int *)(iVar17 + 0x54) = iVar14;
      *(undefined2 *)(iVar17 + 0x5c) = 1;
    }
    *(undefined4 *)(iVar17 + 0x58) = 0;
    DVar11 = GetTickCount();
    *(DWORD *)(iVar17 + 0x50) = DVar11;
    *(undefined2 *)(iVar17 + 0x5c) = 0;
    do {
      if ((*(short *)(iVar17 + 0x5c) == 0) && (*(short *)(iVar17 + 0x5e) == 0)) {
        DVar11 = GetTickCount();
        uVar6 = DVar11 + (*(int *)(iVar17 + 0x58) - *(int *)(iVar17 + 0x50));
      }
      else {
        uVar6 = *(uint *)(iVar17 + 0x54);
      }
    } while (uVar6 < *(int *)(*(int *)((int)this + 0xec) + 0x34) + 1U);
    (**(code **)(**(int **)(*(int *)((int)this + 0xec) + 0x94) + 0x1c))();
    puStack_cec = &stack0xfffff374;
    (**(code **)(**(int **)(*(int *)((int)this + 0xec) + 0x94) + 0x10))();
    (**(code **)(**(int **)((int)this + 0xec) + 0xc))();
    uStack_cf0 = 1;
    (**(code **)(**(int **)((int)this + 0xec) + 0x2c))();
    (**(code **)(**(int **)(*(int *)((int)this + 0xec) + 0x94) + 0x10))(&uStack_ca4);
    (**(code **)(**(int **)(*(int *)((int)this + 0xec) + 0x94) + 0x1c))
              (*(undefined4 *)(*(int *)((int)this + 0x3c) + 0x5c));
    piStack_ce8 = piVar5;
    piStack_cc0 = piVar5;
    piStack_cb8 = piVar3;
  }
  else {
    puStack_cec = &stack0xfffff368;
    uStack_cf0 = piVar5[9];
    (**(code **)(*(int *)(*(int *)((int)this + 0x3c) + 0x14) + 0x1c))();
    piStack_ce8 = (int *)&stack0xfffff378;
    piStack_cc0 = piVar3;
    piStack_cb8 = piVar5;
  }
  pvStack_cd4 = operator_new(0x946c);
  uStack_60 = 3;
  if (pvStack_cd4 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_004764a0(pvStack_cd4,(int *)0x1);
  }
  iVar17 = *piVar3;
  uVar22 = 0x100;
  uStack_60 = 0xffffffff;
  iStack_cc4 = iVar17;
  (**(code **)(iVar17 + 0x20))();
  piVar7 = FUN_0046c780();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x10))();
  (**(code **)(*piVar7 + 8))(piVar3);
  (**(code **)(iVar17 + 0x14))();
  uStack_cf0 = CONCAT13(0xff,(undefined3)uStack_cf0);
  iVar17 = uStack_cf0;
  uStack_cf0._3_1_ = -1;
  iVar14 = 0;
  puVar15 = auStack_676;
  uVar6 = 0x2fffd;
  cVar16 = uStack_cf0._3_1_;
  uStack_cf0 = iVar17;
  do {
    uVar8 = ((0x2fffd - (uint)puVar15[1]) - (uint)puVar15[-1]) - (uint)*puVar15;
    if (((uVar8 == 0) || (cVar1 = (char)iVar14, uVar6 <= uVar8)) &&
       (bVar20 = uVar8 == 0, uVar8 = uVar6, cVar1 = cVar16, bVar20)) {
      uStack_cf0 = CONCAT13((char)iVar14,(undefined3)uStack_cf0);
    }
    cVar16 = cVar1;
    iVar14 = iVar14 + 1;
    puVar15 = puVar15 + 3;
    uVar6 = uVar8;
  } while (iVar14 < 0x100);
  iStack_d04 = 0;
  iVar17 = *(int *)piVar5[9];
  (**(code **)(iVar17 + 0x48))();
  puVar21 = &uStack_ce0;
  (**(code **)(iVar17 + 100))(&uStack_c84,(int)&uStack_ce0 + 2,puVar21,&stack0xfffff37a);
  sVar2 = 0;
  if (0 < (short)uVar22) {
    sVar23 = (short)((uint)uVar22 >> 0x10);
    do {
      pcVar9 = (char *)(iVar18 * sVar2 + iVar10);
      sVar13 = 0;
      if (0 < sVar23) {
        do {
          cStack_d05 = (char)((uint)&local_c80 >> 0x18);
          if (*pcVar9 == cStack_d05) {
            *pcVar9 = cVar16;
          }
          sVar13 = sVar13 + 1;
          pcVar9 = pcVar9 + 1;
        } while (sVar13 < sVar23);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < (short)uVar22);
    iVar17 = 0x100;
  }
  (**(code **)(iVar17 + 0x4c))();
  uStack_696 = 0xffff;
  uStack_694 = 0xffff;
  uStack_692 = 0xffff;
  iVar17 = 0;
  if (iStack_634 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = iStack_634 + 0x14;
  }
  if (*(int **)(uStack_ce0 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(uStack_ce0 + 0x24) + 0x1c))(iVar10,&uStack_cbc,&puStack_ccc);
  }
  sVar2 = (**(code **)(*(int *)(iStack_634 + 0x14) + 0x78))();
  if (sVar2 != 0) {
    (**(code **)(*(int *)(iStack_634 + 0x14) + 0x7c))(1);
  }
  if (sStack_80 == 0) {
    do {
      piVar5 = piVar3;
      if ((short)uStack_ca0 == 0) {
        GetTickCount();
        piVar5 = piVar3;
      }
      DVar11 = GetTickCount();
      uStack_ca0 = uStack_ca0 & 0xffff0000;
      iVar18 = 0xfe;
      iVar10 = 0;
      puVar15 = auStack_68a + 1;
      psVar19 = (short *)&stack0xfffff37a;
      do {
        iVar14 = (uint)*(ushort *)((int)auStack_68a + iVar10) * iVar17;
        *(short *)(&stack0xfffff376 + iVar10) =
             ((short)(iVar14 / 0x32) + (short)(iVar14 >> 0x1f)) -
             (short)((longlong)iVar14 * 0x51eb851f >> 0x3f);
        iVar14 = iVar17 * (uint)*puVar15;
        *(short *)(&stack0xfffff378 + iVar10) =
             ((short)(iVar14 / 0x32) + (short)(iVar14 >> 0x1f)) -
             (short)((longlong)iVar14 * 0x51eb851f >> 0x3f);
        iVar14 = (uint)*(ushort *)((int)auStack_68a + iVar10 + 4) * iVar17;
        iVar18 = iVar18 + -1;
        *psVar19 = ((short)(iVar14 / 0x32) + (short)(iVar14 >> 0x1f)) -
                   (short)((longlong)iVar14 * 0x51eb851f >> 0x3f);
        iVar10 = iVar10 + 6;
        puVar15 = puVar15 + 3;
        psVar19 = psVar19 + 3;
      } while (iVar18 != 0);
      piVar3 = piVar5;
      (**(code **)(puStack_cec + 0x10))(&stack0xfffff370,0x100);
      piVar7 = FUN_0046c780();
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))();
      (**(code **)(*piVar7 + 4))(piVar5,0);
      iStack_d04 = iStack_d04 + uStack_cf0;
      if ((short)iStack_7c < (short)iStack_d04) {
        iStack_d04 = iStack_7c;
      }
      if (iStack_5a0 != 0) {
        sVar2 = (short)iStack_d04;
        if (sVar2 < 0) {
          iVar10 = 0;
        }
        else if (sVar2 < 0x80) {
          iVar10 = (int)sVar2;
        }
        else {
          iVar10 = 0x7f;
        }
        _AIL_set_digital_master_volume_8(iStack_5a0,iVar10);
      }
      if (iVar17 == 0) {
        if (iStack_634 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = iStack_634 + 0x14;
        }
        if ((int *)piStack_ce8[9] != (int *)0x0) {
          (**(code **)(*(int *)piStack_ce8[9] + 0x1c))(iVar10,&uStack_cbc,&puStack_ccc);
        }
        sVar2 = (**(code **)(*(int *)(iStack_634 + 0x14) + 0x78))();
        if (sVar2 != 0) {
          (**(code **)(*(int *)(iStack_634 + 0x14) + 0x7c))(1);
        }
      }
      do {
        DVar12 = GetTickCount();
      } while (DVar12 - DVar11 < 0xc);
      iVar17 = iVar17 + 1;
    } while (iVar17 < 0x32);
    (**(code **)(puStack_cec + 0x10))(auStack_690,0x100);
    piVar5 = FUN_0046c780();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar5 + 4))(piVar3,0);
    (**(code **)(*(int *)puVar21[0x3b] + 0x2c))(0);
    (**(code **)(*(int *)puVar21[0x3b] + 0x10))(1);
    sVar2 = (**(code **)(*(int *)(puVar21[0xf] + 0x14) + 0x78))();
    if (sVar2 == 0) goto LAB_0044e549;
    iVar17 = puVar21[0xf];
  }
  else {
    iVar17 = 0x31;
    do {
      piVar5 = piVar3;
      if ((short)uStack_ca0 == 0) {
        GetTickCount();
        piVar5 = piVar3;
      }
      DVar11 = GetTickCount();
      uStack_ca0 = uStack_ca0 & 0xffff0000;
      iVar18 = 0xfe;
      iVar10 = 0;
      puVar15 = auStack_68a + 1;
      psVar19 = (short *)&stack0xfffff37a;
      do {
        iVar14 = (uint)*(ushort *)((int)auStack_68a + iVar10) * iVar17;
        *(short *)(&stack0xfffff376 + iVar10) =
             ((short)(iVar14 / 0x32) + (short)(iVar14 >> 0x1f)) -
             (short)((longlong)iVar14 * 0x51eb851f >> 0x3f);
        iVar14 = iVar17 * (uint)*puVar15;
        *(short *)(&stack0xfffff378 + iVar10) =
             ((short)(iVar14 / 0x32) + (short)(iVar14 >> 0x1f)) -
             (short)((longlong)iVar14 * 0x51eb851f >> 0x3f);
        iVar14 = (uint)*(ushort *)((int)auStack_68a + iVar10 + 4) * iVar17;
        iVar18 = iVar18 + -1;
        *psVar19 = ((short)(iVar14 / 0x32) + (short)(iVar14 >> 0x1f)) -
                   (short)((longlong)iVar14 * 0x51eb851f >> 0x3f);
        iVar10 = iVar10 + 6;
        puVar15 = puVar15 + 3;
        psVar19 = psVar19 + 3;
      } while (iVar18 != 0);
      piVar3 = piVar5;
      (**(code **)(puStack_cec + 0x10))(&stack0xfffff370,0x100);
      piVar7 = FUN_0046c780();
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))();
      (**(code **)(*piVar7 + 4))(piVar5,0);
      iStack_d04 = iStack_d04 + uStack_cf0;
      if ((short)iStack_d04 < (short)iStack_7c) {
        iStack_d04 = iStack_7c;
      }
      if (iStack_5a0 != 0) {
        sVar2 = (short)iStack_d04;
        if (sVar2 < 0) {
          iVar10 = 0;
        }
        else if (sVar2 < 0x80) {
          iVar10 = (int)sVar2;
        }
        else {
          iVar10 = 0x7f;
        }
        _AIL_set_digital_master_volume_8(iStack_5a0,iVar10);
      }
      do {
        DVar12 = GetTickCount();
      } while (DVar12 - DVar11 < 0xc);
      iVar17 = iVar17 + -1;
    } while (-1 < iVar17);
    if (iStack_634 == 0) {
      iVar17 = 0;
    }
    else {
      iVar17 = iStack_634 + 0x14;
    }
    if ((int *)piStack_ce8[9] != (int *)0x0) {
      (**(code **)(*(int *)piStack_ce8[9] + 0x1c))(iVar17,&uStack_cbc,&puStack_ccc);
    }
    sVar2 = (**(code **)(*(int *)(iStack_634 + 0x14) + 0x78))();
    if (sVar2 == 0) goto LAB_0044e549;
    iVar17 = *(int *)((int)local_c7c + 0x3c);
  }
  uStack_c9c = 0x44e549;
  (**(code **)(*(int *)(iVar17 + 0x14) + 0x7c))();
LAB_0044e549:
  if (iStack_c74 != 0) {
    uStack_c9c = 0x44e55a;
    (*(code *)**(undefined4 **)(iStack_c74 + 0x24))();
  }
  if (iStack_c60 != 0) {
    uStack_c9c = 0x44e574;
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iStack_c60 + 4) + 4) + 4 + iStack_c60))();
  }
  if (piStack_c58 != (int *)0x0) {
    uStack_c9c = 0x44e58e;
    (*(code *)**(undefined4 **)(*(int *)(piStack_c58[1] + 4) + 4 + (int)piStack_c58))();
  }
  if (iStack_c54 != 0) {
    uStack_c9c = 0x44e5a8;
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iStack_c54 + 4) + 4) + 4 + iStack_c54))();
  }
  ExceptionList = local_c;
  return;
}


