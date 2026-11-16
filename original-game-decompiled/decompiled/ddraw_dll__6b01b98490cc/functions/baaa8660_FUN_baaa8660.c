
/* ==== FUN_baaa8660 @ baaa8660 ==== 
 * signature: int __stdcall FUN_baaa8660(int param_1, int param_2, undefined4 * param_3, int * param_4, uint param_5)
 * body: baaa8660-baaa9810
 */

int FUN_baaa8660(int param_1,int param_2,undefined4 *param_3,int *param_4,uint param_5)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *unaff_retaddr;
  int iStack_14c;
  int iStack_144;
  uint uStack_138;
  code *pcStack_130;
  uint uStack_12c;
  uint uStack_124;
  uint uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  uint *puStack_10c;
  uint *puStack_104;
  uint *puStack_fc;
  uint *puStack_f4;
  uint *puStack_ec;
  uint *puStack_e4;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  int *piStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  bVar12 = false;
  EnterCriticalSection(DAT_baadab68);
  Ordinal_97(DAT_baadab40);
  piVar2 = (int *)unaff_retaddr[1];
  iVar13 = piVar2[1];
  if ((piVar2[7] & 0x10000000U) == 0) {
    piVar3 = (int *)param_3[1];
    iVar4 = piVar3[1];
    if ((piVar3[7] & 0x10000000U) == 0) {
      if ((param_5 & 0xffffffec) == 0) {
        if ((piVar3[8] & 0x80000000U) == 0) {
          if ((piVar2[8] & 0x80000000U) == 0) {
            iVar5 = *(int *)(*piVar2 + 8);
            iVar6 = *(int *)(*(int *)(*piVar3 + 8) + 4);
            if (((*(int *)(iVar5 + 4) == iVar6) ||
                ((*(uint *)(*(int *)(iVar5 + 4) + 4) & 0x20) == 0)) ||
               ((*(uint *)(iVar6 + 4) & 0x20) == 0)) {
              iVar6 = *(int *)(iVar13 + 0x10);
              if ((0x4ff < *(uint *)(iVar6 + 0x148)) && (iVar4 != iVar13)) {
                uStack_12c = 0x10;
                uStack_138 = 0x20;
              }
              if (*(int *)(iVar6 + 0x42c) == 0) {
                puVar7 = *(ushort **)(iVar6 + 0x45c);
                uVar1 = *puVar7;
                *puVar7 = *puVar7 | 0x10;
                if ((uVar1 >> 4 & 1) == 0) {
                  if ((piVar3[8] & 0x8000000U) != 0) {
                    for (iVar15 = *(int *)(iVar6 + 0x5c0); iVar15 != 0;
                        iVar15 = *(int *)(iVar15 + 8)) {
                      if (*(int *)(*(int *)(iVar15 + 4) + 0xac) == *(int *)(iVar4 + 0x14)) {
                        pcVar8 = *(code **)(*(int *)(*(int *)(*piVar3 + 8) + 0x40) + 0x250);
                        if (pcVar8 != (code *)0x0) {
                          uStack_118 = *(undefined4 *)(iVar4 + 0x14);
                          iStack_11c = *(int *)(*piVar3 + 8);
                          while( true ) {
                            if (pcVar8 == FUN_baac7d30) {
                              iStack_14c = FUN_baac7d30((int)&iStack_11c);
                            }
                            else {
                              Ordinal_97(DAT_baadab40);
                              (*pcVar8)(&uStack_120);
                              Ordinal_98(DAT_baadab40);
                            }
                            if ((iStack_14c != 1) || (iStack_114 != -0x7789fde4)) break;
                            if ((param_5 & 0x10) == 0) {
                              if (puVar7 != (ushort *)0x0) {
                                *puVar7 = *puVar7 & 0xffef;
                              }
                              Ordinal_98(DAT_baadab40);
                              LeaveCriticalSection(DAT_baadab68);
                              return -0x7789fde4;
                            }
                          }
                        }
                      }
                    }
                  }
                  while( true ) {
                    if ((piVar2[8] & 0x800U) != 0) {
                      FUN_baacc690((int)piVar2);
                    }
                    iVar15 = *(int *)(*(int *)(iVar13 + -4) + 0x34);
                    if (iVar15 != 0) {
                      *(int *)(*(int *)(iVar13 + -4) + 0x34) = iVar15 + 1;
                      if (*(int *)(*(int *)(iVar13 + -4) + 0x34) == 0) {
                        *(undefined4 *)(*(int *)(iVar13 + -4) + 0x34) = 1;
                      }
                    }
                    if ((*(int *)(iVar4 + 0x20) != 0) || (*(int *)(iVar13 + 0x20) != 0)) break;
                    if (((*(uint *)(iVar6 + 4) & 0x400000) != 0) && ((piVar2[8] & 0x800U) == 0)) {
                      if (puVar7 != (ushort *)0x0) {
                        *puVar7 = *puVar7 & 0xffef;
                      }
                      Ordinal_98(DAT_baadab40);
                      LeaveCriticalSection(DAT_baadab68);
                      return 0;
                    }
                    uVar14 = piVar3[8];
                    uVar16 = piVar2[8];
                    bVar11 = false;
                    bVar10 = false;
                    iStack_d8 = 0;
                    iStack_d4 = 0;
                    if ((((uVar14 & 0x20000000) == 0) || (uVar16 == 0)) ||
                       ((*(uint *)(iVar6 + 0x14) & 0x400) == 0)) {
                      if ((((uVar14 & 0x4000) != 0) && ((uVar16 & 0x4000) != 0)) ||
                         ((*(uint *)(iVar6 + 0x10) & 0x80000000) == 0)) {
                        puStack_10c = (uint *)(iVar6 + 0x10);
                        puStack_fc = (uint *)(iVar6 + 0x194);
                        puStack_ec = (uint *)(iVar6 + 0x484);
                        puStack_104 = (uint *)(iVar6 + 0x18);
                        puStack_f4 = (uint *)(iVar6 + 0x19c);
                        puStack_e4 = (uint *)(iVar6 + 0x48c);
                        goto LAB_baaa8bba;
                      }
                      if (((uVar14 & 0x800) == 0) || ((uVar16 & 0x4000) == 0)) {
                        if (((uVar14 & 0x4000) == 0) || ((uVar16 & 0x800) == 0)) {
                          if (((uVar14 & 0x800) != 0) && ((uVar16 & 0x800) != 0)) {
                            puStack_10c = (uint *)(iVar6 + 0x110);
                            puStack_fc = (uint *)(iVar6 + 0x294);
                            puStack_ec = (uint *)(iVar6 + 0x584);
                            puStack_104 = (uint *)(iVar6 + 0x114);
                            puStack_f4 = (uint *)(iVar6 + 0x298);
                            puStack_e4 = (uint *)(iVar6 + 0x588);
                            iStack_dc = 1;
                          }
                        }
                        else {
                          puStack_10c = (uint *)(iVar6 + 0xe4);
                          puStack_fc = (uint *)(iVar6 + 0x268);
                          puStack_ec = (uint *)(iVar6 + 0x558);
                          puStack_104 = (uint *)(iVar6 + 0xe8);
                          puStack_f4 = (uint *)(iVar6 + 0x26c);
                          puStack_e4 = (uint *)(iVar6 + 0x55c);
                          iStack_dc = 1;
                        }
                      }
                      else {
                        puStack_10c = (uint *)(iVar6 + 0xb8);
                        puStack_fc = (uint *)(iVar6 + 0x23c);
                        puStack_ec = (uint *)(iVar6 + 0x52c);
                        puStack_104 = (uint *)(iVar6 + 0xbc);
                        puStack_f4 = (uint *)(iVar6 + 0x240);
                        puStack_e4 = (uint *)(iVar6 + 0x530);
                        iStack_dc = 1;
                      }
                    }
                    else {
                      puStack_10c = (uint *)(*(int *)(iVar6 + 0x5f4) + 4);
                      puStack_fc = (uint *)(*(int *)(iVar6 + 0x5f8) + 4);
                      puStack_ec = (uint *)(*(int *)(iVar6 + 0x5fc) + 4);
                      puStack_104 = (uint *)(*(int *)(iVar6 + 0x5f4) + 0xc);
                      puStack_f4 = (uint *)(*(int *)(iVar6 + 0x5f8) + 0xc);
                      puStack_e4 = (uint *)(*(int *)(iVar6 + 0x5fc) + 0xc);
LAB_baaa8bba:
                      iStack_dc = 0;
                    }
                    if (((*(uint *)(iVar6 + 0x10) & 0x80000000) == 0) &&
                       (((piVar2[8] & 0x800U) != 0 || ((piVar3[8] & 0x800U) != 0)))) {
                      iStack_dc = 0;
                      bVar10 = true;
                    }
                    if (((piVar2[8] & 0x20000000U) != 0) && ((*(uint *)(iVar6 + 0x14) & 0x400) != 0)
                       ) {
                      iStack_dc = 0;
                      bVar10 = true;
                    }
                    if (((piVar2[7] & 0x2000000U) != 0) || ((piVar3[7] & 0x2000000U) != 0)) {
                      iStack_dc = 0;
                      bVar10 = true;
                    }
                    if ((*puStack_ec & 0x40) == 0) {
                      bVar9 = false;
                      if (bVar10) {
                        if ((*puStack_fc & 0x40) == 0) {
                          bVar9 = true;
                        }
                      }
                      else if ((*puStack_10c & 0x40) == 0) {
                        if ((*puStack_fc & 0x40) == 0) {
                          bVar9 = true;
                        }
                        else {
                          bVar10 = true;
                        }
                      }
                      else {
                        bVar11 = true;
                      }
                      if (bVar9) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7789fdc1;
                      }
                    }
                    if (param_4 == (int *)0x0) {
                      if (((*(uint *)(*(int *)(iVar4 + 0x10) + 4) & 8) == 0) ||
                         ((piVar3[8] & 0x200U) == 0)) {
                        iStack_b0 = 0;
                        iStack_b4 = 0;
                        uStack_a8 = (uint)*(ushort *)(iVar4 + 0x1c);
                        uStack_ac = (uint)*(ushort *)(iVar4 + 0x1e);
                      }
                      else {
                        iStack_b0 = *(int *)(*(int *)(iVar4 + 0x10) + 0x5cc);
                        iStack_b4 = *(int *)(*(int *)(iVar4 + 0x10) + 0x5c8);
                        uStack_ac = *(uint *)(*(int *)(iVar4 + 0x10) + 0x5d0);
                        uStack_a8 = *(uint *)(*(int *)(iVar4 + 0x10) + 0x5d4);
                      }
                      uVar14 = (uint)*(ushort *)(iVar4 + 0x1c);
                      uVar16 = (uint)*(ushort *)(iVar4 + 0x1e);
                    }
                    else {
                      iStack_b4 = *param_4;
                      iStack_b0 = param_4[1];
                      uStack_ac = param_4[2];
                      uStack_a8 = param_4[3];
                      uVar14 = uStack_a8 - iStack_b0;
                      uVar16 = uStack_ac - iStack_b4;
                      if (((int)uVar14 < 1) || ((int)uVar16 < 1)) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7789ff6a;
                      }
                      iVar15 = *(int *)(iVar4 + 0x10);
                      if (((*(uint *)(iVar15 + 4) & 8) == 0) || ((piVar3[8] & 0x200U) == 0)) {
                        if ((iStack_b4 < 0) ||
                           (((iStack_b0 < 0 || (*(ushort *)(iVar4 + 0x1c) < uStack_a8)) ||
                            (*(ushort *)(iVar4 + 0x1e) < uStack_ac)))) {
                          if (puVar7 != (ushort *)0x0) {
                            *puVar7 = *puVar7 & 0xffef;
                          }
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          return -0x7789ff6a;
                        }
                      }
                      else if (((iStack_b4 < *(int *)(iVar15 + 0x5c8)) ||
                               (iStack_b0 < *(int *)(iVar15 + 0x5cc))) ||
                              ((*(int *)(iVar15 + 0x5d0) < (int)uStack_ac ||
                               (*(int *)(iVar15 + 0x5d4) < (int)uStack_a8)))) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7789ff6a;
                      }
                    }
                    uStack_bc = uVar14 + param_2;
                    uStack_c0 = uVar16 + param_1;
                    iStack_c4 = param_2;
                    iStack_c8 = param_1;
                    if (((*(uint *)(iVar6 + 4) & 8) == 0) || ((piVar2[8] & 0x200U) == 0)) {
                      if ((param_1 < 0) ||
                         (((param_2 < 0 || (*(ushort *)(iVar13 + 0x1c) < uStack_bc)) ||
                          (*(ushort *)(iVar13 + 0x1e) < uStack_c0)))) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7789ff6a;
                      }
                    }
                    else if (((param_1 < *(int *)(iVar6 + 0x5c8)) ||
                             (param_2 < *(int *)(iVar6 + 0x5cc))) ||
                            ((*(int *)(iVar6 + 0x5d0) < (int)uStack_c0 ||
                             (*(int *)(iVar6 + 0x5d4) < (int)uStack_bc)))) {
                      if (puVar7 != (ushort *)0x0) {
                        *puVar7 = *puVar7 & 0xffef;
                      }
                      Ordinal_98(DAT_baadab40);
                      LeaveCriticalSection(DAT_baadab68);
                      return -0x7789ff6a;
                    }
                    uVar14 = param_5 & 0xf;
                    if (uVar14 == 0) {
                      uStack_a4 = 0x20000;
                    }
                    else if (uVar14 == 1) {
                      if ((piVar3[7] & 0x800U) == 0) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7ff8ffa9;
                      }
                      if ((*puStack_e4 & 0x200) == 0) {
                        bVar9 = false;
                        if (bVar11) {
                          if ((*puStack_104 & 0x200) == 0) {
                            bVar9 = true;
                          }
                        }
                        else if (bVar10) {
                          if ((*puStack_f4 & 0x200) == 0) {
                            bVar9 = true;
                          }
                        }
                        else if ((*puStack_104 & 0x200) == 0) {
                          if ((*puStack_f4 & 0x200) == 0) {
                            bVar9 = true;
                          }
                          else {
                            bVar10 = true;
                          }
                        }
                        else {
                          bVar11 = true;
                        }
                        if (bVar9) {
                          if (puVar7 != (ushort *)0x0) {
                            *puVar7 = *puVar7 & 0xffef;
                          }
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          return -0x7789ff24;
                        }
                      }
                      iStack_40 = piVar3[0xf];
                      iStack_3c = piVar3[0x10];
                      uStack_a4 = 0x30000;
                    }
                    else if (uVar14 == 2) {
                      if ((piVar2[7] & 0x200U) == 0) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7ff8ffa9;
                      }
                      if ((*puStack_e4 & 1) == 0) {
                        bVar9 = false;
                        if (bVar11) {
                          if ((*puStack_104 & 1) == 0) {
                            bVar9 = true;
                          }
                        }
                        else if (bVar10) {
                          if ((*puStack_f4 & 1) == 0) {
                            bVar9 = true;
                          }
                        }
                        else if ((*puStack_104 & 1) == 0) {
                          if ((*puStack_f4 & 1) == 0) {
                            bVar9 = true;
                          }
                          else {
                            bVar10 = true;
                          }
                        }
                        else {
                          bVar11 = true;
                        }
                        if (bVar9) {
                          if (puVar7 != (ushort *)0x0) {
                            *puVar7 = *puVar7 & 0xffef;
                          }
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          return -0x7789ff24;
                        }
                      }
                      iStack_48 = piVar2[0xd];
                      iStack_44 = piVar2[0xe];
                      uStack_a4 = 0x24000;
                      uStack_138 = 0;
                    }
                    uStack_94 = 0xcc0020;
                    piStack_cc = piVar2;
                    piStack_b8 = piVar3;
                    if (bVar10) {
                      if (bVar11) {
                        if (puVar7 != (ushort *)0x0) {
                          *puVar7 = *puVar7 & 0xffef;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                        return -0x7789fdc1;
                      }
                      if (!bVar10) goto LAB_baaa9297;
                      pcStack_130 = *(code **)(*(int *)(iVar5 + 0x40) + 0x14c);
                      if ((piVar2[8] & 0x800U) == 0) {
                        while (iVar15 = InternalLock(piVar2,&uStack_124,(RECT *)0x0,uStack_138),
                              iVar15 != 0) {
                          if (iVar15 != -0x7789fde4) {
                            if (puVar7 != (ushort *)0x0) {
                              *puVar7 = *puVar7 & 0xffef;
                            }
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                            return iVar15;
                          }
                        }
                        iStack_144 = 1;
                      }
                      else {
                        if ((*(uint *)(iVar13 + 4) & 0x600) != 0) {
                          FUN_baaa8630(iVar5,(int)piVar2);
                        }
                        iStack_144 = 0;
                      }
                      if (param_3 == unaff_retaddr) {
                        if ((piVar3[8] & 0x800U) != 0) goto LAB_baaa9270;
LAB_baaa928a:
                        bVar12 = false;
                      }
                      else {
                        if ((piVar3[8] & 0x800U) != 0) {
LAB_baaa9270:
                          if ((*(uint *)(iVar4 + 4) & 0x600) != 0) {
                            FUN_baaa8630(iVar5,(int)piVar3);
                          }
                          goto LAB_baaa928a;
                        }
                        iVar15 = FUN_baab61a0(param_3,1,0);
                        if (iVar15 == 0) {
                          bVar12 = false;
                        }
                        else {
                          while (iVar15 = InternalLock(piVar3,&uStack_120,(RECT *)0x0,uStack_12c),
                                iVar15 != 0) {
                            if (iVar15 != -0x7789fde4) {
                              if (iStack_144 != 0) {
                                InternalUnlock(piVar2,0,0);
                              }
                              if (puVar7 != (ushort *)0x0) {
                                *puVar7 = *puVar7 & 0xffef;
                              }
                              Ordinal_98(DAT_baadab40);
                              LeaveCriticalSection(DAT_baadab68);
                              return iVar15;
                            }
                          }
                          bVar12 = true;
                        }
                      }
                    }
                    else {
LAB_baaa9297:
                      pcStack_130 = *(code **)(*(int *)(iVar5 + 0x40) + 0xcc);
                      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x4c);
                      iStack_d8 = 0;
                      iStack_d4 = 0;
                      if ((iStack_dc != 0) && ((*(uint *)(iVar6 + 0x14) & 0x800) == 0)) {
                        if (((piVar2[8] & 0x800U) != 0) && (*(int *)(*piVar2 + 0xc) == 0)) {
                          iVar15 = FUN_baab6a90(piVar2,iVar5);
                          if (iVar15 < 0) {
                            if (puVar7 != (ushort *)0x0) {
                              *puVar7 = *puVar7 & 0xffef;
                            }
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                            return iVar15;
                          }
                          iStack_d4 = 1;
                        }
                        if (((piVar3[8] & 0x800U) != 0) && (*(int *)(*piVar3 + 0xc) == 0)) {
                          iVar15 = FUN_baab6a90(piVar3,iVar5);
                          if (iVar15 < 0) {
                            if (iStack_d4 != 0) {
                              FUN_baab6b90(piVar2,iVar5);
                            }
                            if (puVar7 != (ushort *)0x0) {
                              *puVar7 = *puVar7 & 0xffef;
                            }
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                            return iVar15;
                          }
                          iStack_d8 = 1;
                        }
                      }
                    }
                    uStack_9c = 100;
                    iStack_d0 = iVar6;
                    if (piVar2[10] == 0) {
                      uStack_30 = 0;
                      do {
                        iStack_14c = (*pcStack_130)(&iStack_d0);
                        if (((param_5 & 0x10) == 0) || (iStack_14c != 1)) break;
                      } while (iStack_38 == -0x7789fde4);
                      if (!bVar10) {
                        if (((iStack_dc != 0) && (iStack_14c == 1)) && (iStack_38 == 0)) {
                          if ((piVar2[8] & 0x800U) != 0) {
                            *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) | 0x400;
                          }
                          if ((piVar3[8] & 0x800U) != 0) {
                            *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x200;
                          }
                        }
                        goto LAB_baaa93fb;
                      }
LAB_baaa9403:
                      if (iStack_144 != 0) {
                        InternalUnlock(piVar2,0,0);
                        iStack_144 = 0;
                      }
                      if ((bVar12) && (piVar3 != (int *)0x0)) {
                        InternalUnlock(piVar3,0,0);
                        bVar12 = false;
                      }
                    }
                    else {
                      iStack_38 = -0x7789fdc2;
LAB_baaa93fb:
                      if (bVar10) goto LAB_baaa9403;
                    }
                    if (iStack_14c == 1) goto LAB_baaa9695;
                    if ((iStack_14c != 2) || (uVar14 != 1)) {
                      iStack_38 = -0x7fffbfff;
                      goto LAB_baaa9695;
                    }
                    iVar15 = FUN_baaba970(param_3,0);
                    if (iVar15 != 0) {
                      iStack_38 = -0x7789ff24;
LAB_baaa9695:
                      *puVar7 = *puVar7 & 0xffef;
                      if ((iStack_dc != 0) &&
                         (((*(int *)(*(int *)(iVar5 + 0x40) + 0x2a8) == 0 || (iStack_d4 != 0)) ||
                          (iStack_d8 != 0)))) {
                        if ((*(uint *)(iVar4 + 4) & 0x600) != 0) {
                          do {
                            iVar13 = FUN_baab44c0(iVar5,(int)piVar2,2);
                          } while (iVar13 != 0);
                          *(uint *)(piVar3[1] + 4) = *(uint *)(piVar3[1] + 4) & 0xfffff9ff;
                          *(uint *)(piVar2[1] + 4) = *(uint *)(piVar2[1] + 4) & 0xfffff9ff;
                        }
                        if (iStack_d4 != 0) {
                          FUN_baab6b90(piVar2,iVar5);
                        }
                        if (iStack_d8 != 0) {
                          FUN_baab6b90(piVar3,iVar5);
                        }
                      }
                      Ordinal_98(DAT_baadab40);
                      LeaveCriticalSection(DAT_baadab68);
                      return iStack_3c;
                    }
                    if (iStack_d8 != 0) {
                      iStack_d8 = 0;
                      FUN_baab6b90(piVar3,iVar5);
                    }
                    if (iStack_d4 != 0) {
                      iStack_d4 = 0;
                      FUN_baab6b90(piVar2,iVar5);
                    }
                  }
                  if (puVar7 != (ushort *)0x0) {
                    *puVar7 = *puVar7 & 0xffef;
                  }
                }
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              iVar13 = -0x7789fe52;
            }
            else {
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              iVar13 = -0x7789fd45;
            }
          }
          else {
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            iVar13 = -0x7ff8ffa9;
          }
        }
        else {
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          iVar13 = -0x7ff8ffa9;
        }
      }
      else {
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        iVar13 = -0x7ff8ffa9;
      }
    }
    else {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      iVar13 = -0x7789fe3e;
    }
  }
  else {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    iVar13 = -0x7789fe3e;
  }
  return iVar13;
}


