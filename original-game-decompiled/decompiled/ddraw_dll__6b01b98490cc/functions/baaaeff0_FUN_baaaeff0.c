
/* ==== FUN_baaaeff0 @ baaaeff0 ==== 
 * signature: uint __cdecl FUN_baaaeff0(uchar * arg0, uchar * arg1, uint * arg2, uint arg3, uint arg4, uint arg5, uint arg6)
 * body: baaaeff0-baab02f7
 * note: Native ABI from original argument pushes/RET and documented output references: original caller baaaef0a seven pushes ADD ESP1c; third arg loaded at baaaf654 and writes atf6f3/f6f9/f6fc/f6ff/f70a/f714
 */

/* Native ABI from original argument pushes/RET and documented output references: original caller
   baaaef0a seven pushes ADD ESP1c; third arg loaded at baaaf654 and writes
   atf6f3/f6f9/f6fc/f6ff/f70a/f714 */

uint __cdecl
FUN_baaaeff0(uchar *arg0,uchar *arg1,uint *arg2,uint arg3,uint arg4,uint arg5,uint arg6)

{
  uint arg1_00;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  code *pcVar16;
  uchar *puVar17;
  SIZE_T SVar18;
  uint *puVar19;
  uint uStack_144;
  uint uStack_13c;
  int iStack_138;
  int iStack_134;
  uint *puStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  int *piStack_124;
  int iStack_120;
  uint local_11c;
  int iStack_118;
  int *piStack_110;
  code *pcStack_108;
  uint *puStack_fc;
  int *piStack_ec;
  int iStack_e8;
  uint local_e4;
  code *pcStack_e0;
  int iStack_dc;
  int iStack_d8;
  uint uStack_d4;
  int *piStack_d0;
  uint uStack_cc;
  int iStack_c8;
  uint uStack_c4;
  uint auStack_c0 [7];
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  uchar *puStack_9c;
  int iStack_98;
  uint uStack_94;
  code *pcStack_90;
  int iStack_8c;
  DWORD DStack_88;
  uint uStack_84;
  uchar *puStack_80;
  int *piStack_7c;
  uint uStack_78;
  uint uStack_74;
  code *pcStack_70;
  uchar local_6c [4];
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_58;
  int iStack_54;
  uint auStack_24 [8];
  uint local_4;
  
  arg1_00 = *(uint *)(arg0 + 4);
  local_11c = 0;
  local_e4 = 0;
  puVar17 = local_6c;
  for (iVar12 = 0x1b; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined4 *)puVar17 = *(undefined4 *)arg1;
    arg1 = arg1 + 4;
    puVar17 = puVar17 + 4;
  }
  if (((local_4 & 0x400000) != 0) && (uVar7 = FUN_baab03a0((int)local_6c), uVar7 != 0)) {
    return uVar7;
  }
  uVar7 = FUN_baaae4e0(local_6c,arg1_00,&local_e4,arg3,arg4,arg6);
  if (uVar7 != 0) {
    return uVar7;
  }
  DStack_88 = GetCurrentProcessId();
  uVar7 = local_4;
  if (arg3 == 0) {
    puVar13 = (uint *)(arg1_00 + 0x90);
    iVar12 = *(int *)(arg0 + 0x40);
    if ((local_4 & 0x800000) == 0) {
      pcVar16 = *(code **)(iVar12 + 0x9c);
      pcStack_128 = *(code **)(iVar12 + 0x8c);
      pcStack_e0 = *(code **)(iVar12 + 0xc);
      pcStack_108 = *(code **)(iVar12 + 0x1c);
    }
    else {
      pcVar16 = *(code **)(iVar12 + 0x1a4);
      pcStack_128 = *(code **)(iVar12 + 0x1a8);
      pcStack_e0 = *(code **)(iVar12 + 0x18c);
      pcStack_108 = *(code **)(iVar12 + 0x188);
    }
  }
  else {
    puVar13 = (uint *)(arg1_00 + 0x214);
    iVar12 = *(int *)(arg0 + 0x40);
    if ((local_4 & 0x800000) == 0) {
      pcVar16 = *(code **)(iVar12 + 0x11c);
      pcStack_128 = *(code **)(iVar12 + 0x10c);
      pcStack_108 = pcVar16;
      pcStack_e0 = pcStack_128;
    }
    else {
      pcVar16 = *(code **)(iVar12 + 0x1c0);
      pcStack_128 = *(code **)(iVar12 + 0x1c4);
      pcStack_108 = pcVar16;
      pcStack_e0 = pcStack_128;
    }
  }
  uVar15 = local_4 & 0x800000;
  if ((uStack_68 & 0x20) == 0) {
    if ((uStack_68 & 0x20000) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = iStack_54 + -1;
      if (iVar12 < 0) {
        return 0x80070057;
      }
    }
  }
  else {
    iVar12 = iStack_58;
    if (iStack_58 < 0) {
      return 0x80070057;
    }
  }
  if (((local_4 & 2) != 0) && ((*puVar13 & 2) == 0)) {
    return 0x887600b4;
  }
  uVar8 = local_4 & 0x20000;
  if ((uVar8 != 0) && ((*puVar13 & 0x20000) == 0)) {
    return 0x88760154;
  }
  if (((local_4 & 0x1000) != 0) && ((*puVar13 & 0x1000) == 0)) {
    return 0x8876014a;
  }
  if (((local_4 & 0x400000) != 0) && ((*puVar13 & 0x400000) == 0)) {
    return 0x8876024f;
  }
  if ((uVar15 != 0) && ((*puVar13 & 0x800000) == 0)) {
    return 0x88760251;
  }
  if ((local_4 & 0x80) != 0) {
    if (arg3 == 0) {
      if ((*(uint *)(arg1_00 + 0x10) & 0x800) == 0) {
        return 0x88760104;
      }
    }
    else if ((*(uint *)(arg1_00 + 0x194) & 0x800) == 0) {
      return 0x88760104;
    }
  }
  if (((local_4 & 0x20000000) != 0) && ((*(uint *)(arg1_00 + 0x14) & 0x200) == 0)) {
    return 0x88760276;
  }
  if ((local_4 & 0x80000000) != 0) {
    if (((local_4 & 0x4000) != 0) && ((*(uint *)(arg1_00 + 0x90) & 0x80000000) == 0)) {
      return 0x88760258;
    }
    if (((local_4 & 0x800) != 0) && ((*(uint *)(arg1_00 + 0x214) & 0x80000000) == 0)) {
      return 0x80070057;
    }
  }
  if (*(uchar **)(arg1_00 + 0x3f8) == arg0) {
    bVar1 = true;
    if ((((*(byte *)(arg1_00 + 4) & 0x40) == 0) && ((local_4 & 0x10) != 0)) &&
       ((local_4 & 0x200) != 0)) {
      return 0x887600e1;
    }
  }
  else {
    bVar1 = false;
    if (((local_4 & 0x10) != 0) && ((local_4 & 0x200) != 0)) {
      return 0x887600e1;
    }
  }
  uVar9 = local_4 & 0x200;
  if (uVar9 != 0) {
    if (*(int *)(arg0 + 0x2c) != 0) {
      return 0x88760234;
    }
    if (*(uchar **)(arg1_00 + 0x3f8) == (uchar *)0x0) {
      iVar14 = FUN_baab6820(arg1_00,(int)local_6c);
      if (iVar14 == 0) {
        return 0x8876005f;
      }
    }
    else {
      if (!bVar1) {
        return 0x887600e1;
      }
      FUN_baab6640(arg1_00);
    }
  }
  uStack_cc = uStack_68 & 0x1000;
  if (uStack_cc == 0) {
    iStack_e8 = 0;
  }
  else {
    iStack_e8 = FUN_baaaed60(arg1_00 + 0x3b8,(int)auStack_24);
  }
  iStack_120 = 0;
  if (pcStack_108 != (code *)0x0) {
    puStack_9c = local_6c;
    pcStack_90 = pcStack_108;
    iStack_98 = iStack_e8;
    uStack_a0 = arg1_00;
    if (uVar15 == 0) {
      if ((pcVar16 == FUN_baac7260) || (arg3 != 0)) goto LAB_baaaf4e6;
LAB_baaaf4c0:
      Ordinal_97(DAT_baadab40);
      pcStack_128 = (code *)(*pcVar16)(auStack_a4);
      Ordinal_98(DAT_baadab40);
    }
    else {
      if ((pcVar16 != FUN_baac7c20) && (arg3 == 0)) goto LAB_baaaf4c0;
LAB_baaaf4e6:
      iStack_120 = (*pcVar16)(&uStack_a0);
    }
    if ((iStack_120 == 1) && (uStack_94 != 0)) {
      return uStack_94;
    }
  }
  if (((iStack_120 == 0) && (iStack_e8 != 0)) && ((uVar7 & 0x20002) == 0)) {
    return 0x88760091;
  }
  if (uVar8 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    if ((uVar7 & 8) != 0) {
      uVar7 = uVar7 & 0xfffdffff;
    }
  }
  if ((uVar7 & 2) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    if ((uVar7 & 8) != 0) {
      uVar7 = uVar7 & 0xfffffffd;
    }
  }
  uStack_144 = iVar12 + 1;
  if ((bVar1) && ((uVar7 & 8) != 0)) {
    uStack_144 = iVar12 + 2;
  }
  if ((bVar2) && ((uVar7 & 8) != 0)) {
    uStack_144 = uStack_144 + 1;
  }
  if ((int)uStack_144 < 2) {
    iVar12 = 0;
    iStack_d8 = 0;
    if (bVar1) goto LAB_baaaf606;
  }
  else {
    if (((uVar7 & 8) == 0) || ((uVar7 & 0x10) != 0)) {
      iStack_d8 = 1;
    }
    else {
      iStack_d8 = 0;
    }
    if (bVar1) {
      if (bVar2) {
        iVar12 = uStack_144 - 2;
      }
      else {
        iVar12 = uStack_144 - 1;
      }
LAB_baaaf606:
      iStack_dc = iVar12;
    }
  }
  uStack_d4 = (uVar7 & 0x10) >> 4;
  if (((uVar7 & 0x400008) == 0x400008) && ((uStack_68 & 0x20000) != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((uVar7 & 0x80000000) != 0) {
    bVar3 = false;
  }
  if ((int)arg2[3] < (int)uStack_144) {
    SVar18 = uStack_144 << 2;
    puStack_130 = (uint *)FUN_baac8b60(SVar18);
    if (puStack_130 == (uint *)0x0) {
      return 0x8007000e;
    }
    piStack_124 = (int *)FUN_baac8b60(SVar18);
    if (piStack_124 == (int *)0x0) {
      return 0x8007000e;
    }
    piStack_110 = (int *)FUN_baac8b60(SVar18);
    if (piStack_110 == (int *)0x0) {
      return 0x8007000e;
    }
    *arg2 = (uint)puStack_130;
    arg2[1] = (uint)piStack_124;
    arg2[2] = (uint)piStack_110;
    arg2[3] = uStack_144;
  }
  else {
    puStack_130 = (uint *)*arg2;
    piStack_124 = (int *)arg2[1];
    piStack_110 = (int *)arg2[2];
  }
  arg2[4] = uStack_144;
  arg2[6] = 1;
  bVar4 = true;
  if (uVar9 != 0) {
    local_e4 = local_e4 | 0x20;
    if ((*(uint *)(arg1_00 + 4) & 0x10) != 0) {
      if ((*(uint *)(arg1_00 + 4) & 0x100000) == 0) {
        uVar7 = uVar7 | 0x200000;
      }
      else {
        uVar7 = uVar7 | 0x40000000;
      }
    }
  }
  iStack_138 = 0;
  if (0 < (int)uStack_144) {
    puStack_fc = puStack_130;
    piStack_d0 = piStack_124;
    piStack_ec = piStack_110 + -1;
    do {
      iStack_118 = iStack_e8;
      uStack_13c = local_e4;
      bVar5 = false;
      pcStack_12c = (code *)0x0;
      if ((uVar9 != 0) || (uStack_cc == 0)) {
        if (((uVar7 & 0x20000) == 0) || ((uVar7 & 8) != 0)) {
          if ((arg4 != 0) && ((uVar7 & 0x800000) == 0)) {
            puVar13 = (uint *)(arg1_00 + 0x3b8);
            puVar19 = auStack_c0;
            for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar19 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar19 = puVar19 + 1;
            }
            iStack_118 = 1;
            pcStack_12c = (code *)auStack_c0;
          }
          if ((*(uint *)(arg1_00 + 0x3bc) & 0x2461) == 0) {
            uVar15 = uVar7 & 0x800000;
            goto joined_r0xbaaaf8ce;
          }
          goto LAB_baaaf8d0;
        }
        pcStack_12c = (code *)auStack_c0;
        puVar13 = auStack_c0;
        for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        auStack_c0[0] = 0x20;
        auStack_c0[3] = iStack_54;
        iStack_118 = 1;
        bVar5 = true;
        auStack_c0[1] = 0x400;
      }
      else {
        if ((arg4 != 0) && ((uVar7 & 0x800000) == 0)) {
          iStack_118 = 1;
        }
        if (iStack_118 == 0) {
          uVar15 = *(uint *)(arg1_00 + 0x3bc) & 0x2461;
        }
        else {
          pcStack_12c = (code *)auStack_c0;
          puVar13 = auStack_24;
          pcVar16 = pcStack_12c;
          for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
            *(uint *)pcVar16 = *puVar13;
            puVar13 = puVar13 + 1;
            pcVar16 = pcVar16 + 4;
          }
          uVar15 = auStack_c0[1] & 0x2461;
        }
joined_r0xbaaaf8ce:
        if (uVar15 != 0) {
LAB_baaaf8d0:
          bVar5 = true;
        }
      }
      if (iStack_138 < 1) {
        if ((uVar7 & 0x200) != 0) {
          uVar7 = uVar7 | 0x8000;
        }
        if ((uVar7 & 0x10) != 0) {
          uVar7 = uVar7 | 0x20;
          uStack_13c = local_e4 | 0x4000000;
        }
        if (1 < (int)uStack_144) {
          uStack_13c = uStack_13c | 0x10;
        }
        if ((uVar7 & 4) != 0) {
          uStack_13c = uStack_13c | 0x8000000;
        }
      }
      else {
        uVar15 = uVar7 & 0xfffd7dd9;
        uStack_13c = local_e4 | 2;
        if (((uVar7 & 0x80000000) == 0) && (uStack_d4 != 0)) {
          uVar15 = uVar7 & 0xffbd7dd9;
        }
        if ((bVar1) && (iStack_dc == iStack_138)) {
          pcStack_12c = (code *)auStack_c0;
          puVar13 = auStack_c0;
          for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          auStack_c0[0] = 0x20;
          auStack_c0[3] = iStack_54;
          bVar5 = true;
          iStack_118 = 1;
          auStack_c0[1] = 0x400;
          uVar7 = uVar15 & 0xffffcf2f | 0x20000;
        }
        else {
          uVar7 = uVar15;
          if ((!bVar3) && (uVar7 = uVar15 | 0x10, bVar4)) {
            uVar7 = uVar15 | 0x14;
            bVar4 = false;
            uStack_13c = local_e4 | 0x8000002;
          }
        }
      }
      if (!bVar5) {
        iStack_118 = 1;
      }
      if (((uVar7 & 0x80) != 0) ||
         (((uVar7 & 0x200) != 0 &&
          (((*(uint *)(arg1_00 + 0x10) & 0x800) != 0 || ((*(uint *)(arg1_00 + 0x194) & 0x800) != 0))
          )))) {
        uStack_13c = uStack_13c | 0x4000;
      }
      if ((iStack_118 != 0) && ((uVar7 & 0x800000) == 0)) {
        uStack_13c = uStack_13c | 0x2000;
      }
      uVar15 = -(uint)((uStack_13c & 0x4000) == 0) & 0xffffffac;
      iStack_c8 = uVar15 + 0xa0;
      if (((uStack_13c & 0x2000) != 0) || (iVar12 = uVar15 + 0xfc, (uVar7 & 0x200) != 0)) {
        iVar12 = uVar15 + 0x11c;
      }
      bVar6 = false;
      uStack_c4 = uVar7 & 0x200;
      if (uStack_c4 == 0) {
        iStack_134 = 0;
      }
      else {
        iStack_134 = FUN_baab67d0(arg1_00);
      }
      if (iStack_134 == 0) {
        piVar10 = FUN_baac8a70((int *)(iVar12 + 0x3c),&iStack_8c);
        if (piVar10 == (int *)0x0) goto LAB_baab014c;
        iVar14 = uVar15 + 0xd8 + (int)piVar10;
        piVar10[1] = iVar14;
        *(int *)(iVar14 + -4) = iVar12 + 0x3c + (int)piVar10 + -0x38;
        **(undefined4 **)(piVar10[1] + -4) = 0x38;
        if ((uVar7 & 0x8040000) == 0) {
          *(undefined4 *)(*(int *)(piVar10[1] + -4) + 0x34) = 1;
        }
        else {
          *(undefined4 *)(*(int *)(piVar10[1] + -4) + 0x34) = 0;
        }
      }
      else {
        piVar10 = FUN_baac8a70((int *)(uVar15 + 0xd4),&iStack_8c);
        if (piVar10 != (int *)0x0) {
          piVar10[1] = iStack_134;
        }
        bVar6 = true;
      }
      if (piVar10 == (int *)0x0) {
LAB_baab014c:
        FUN_baab0330(puStack_130,iStack_138);
        return 0x8007000e;
      }
      iVar12 = piVar10[1];
      puVar11 = (undefined4 *)FUN_baac8b60(0x10);
      if (puVar11 == (undefined4 *)0x0) {
        FUN_baab0330(puStack_130,iStack_138);
        FUN_baac8b80(piVar10);
        return 0x8007000e;
      }
      puVar11[1] = piVar10;
      *puVar11 = &DAT_baada770;
      piVar10[5] = 0;
      if (!bVar6) {
        piVar10[5] = -0x80000000;
      }
      piVar10[6] = DStack_88;
      piVar10[0xb] = *(int *)(arg1_00 + 0x3fc);
      *puStack_fc = (uint)puVar11;
      *piStack_d0 = (int)piVar10;
      piStack_ec[1] = iVar12;
      *(uint *)(iVar12 + 0x10) = arg1_00;
      piVar10[7] = uStack_13c;
      if ((uStack_13c & 0x4000) != 0) {
        piVar10[0x17] = 0;
      }
      *piVar10 = iStack_c8 + (int)piVar10;
      *(undefined4 *)(iStack_c8 + (int)piVar10) = 0x34;
      *(undefined4 *)(*piVar10 + 4) = 0;
      *(uchar **)(*piVar10 + 8) = arg0;
      *(uint *)(*piVar10 + 0x14) = arg6;
      *(undefined4 *)(*piVar10 + 0x18) = 0;
      *(undefined4 *)(*piVar10 + 0x30) = 0;
      piVar10[8] = uVar7;
      if (uStack_c4 == 0) {
        if (iStack_138 < 1) {
          if ((uVar7 & 0x800000) == 0) {
            if ((uStack_68 & 2) == 0) {
              *(short *)(iVar12 + 0x1c) = (short)*(undefined4 *)(arg1_00 + 0x3b0);
            }
            else {
              *(short *)(iVar12 + 0x1c) = (short)uStack_64;
            }
            if ((uStack_68 & 4) == 0) {
              *(short *)(iVar12 + 0x1e) = (short)*(undefined4 *)(arg1_00 + 0x3ac);
            }
            else {
              *(short *)(iVar12 + 0x1e) = (short)uStack_60;
            }
          }
          else {
            *(undefined2 *)(iVar12 + 0x1e) = 0;
            *(undefined2 *)(iVar12 + 0x1c) = 0;
            *(undefined4 *)(iVar12 + 0x18) = uStack_60;
          }
        }
        else if (bVar3) {
          *(ushort *)(iVar12 + 0x1e) = *(ushort *)(*piStack_ec + 0x1e) >> 1;
          *(ushort *)(iVar12 + 0x1c) = *(ushort *)(*piStack_ec + 0x1c) >> 1;
        }
        else {
          *(undefined2 *)(iVar12 + 0x1e) = *(undefined2 *)(*piStack_110 + 0x1e);
          *(undefined2 *)(iVar12 + 0x1c) = *(undefined2 *)(*piStack_110 + 0x1c);
        }
        if ((uVar7 & 0x800000) == 0) {
          if (bVar5) {
            if (iStack_118 == 0) {
              local_11c = *(uint *)(arg1_00 + 0x3c4);
            }
            else if (((uVar7 & 0x10) == 0) || (iStack_138 < 1)) {
              local_11c = *(uint *)(pcStack_12c + 0xc);
              if (local_11c == 0) {
                local_11c = *(uint *)(arg1_00 + 0x3c4);
                *(uint *)(pcStack_12c + 0xc) = local_11c;
              }
            }
            else {
              if ((*(uint *)(*piStack_124 + 0x1c) & 0x2000) == 0) {
                iVar14 = *(int *)(*piStack_110 + 0x10) + 0x3b8;
              }
              else {
                iVar14 = *piStack_110 + 0x28;
              }
              local_11c = *(uint *)(iVar14 + 0xc);
              *(uint *)(pcStack_12c + 0xc) = local_11c;
            }
            uVar15 = FUN_baaaec60(arg1_00,uVar7,(uint)*(ushort *)(iVar12 + 0x1e),local_11c);
            if (uVar15 == 0) {
              FUN_baac8b80(piVar10);
              FUN_baac8b80(puVar11);
              FUN_baab0330(puStack_130,iStack_138);
              return 0x80070057;
            }
          }
          else {
            uVar15 = 0xffffffff;
          }
          *(uint *)(iVar12 + 0x18) = uVar15;
        }
        else {
          uVar15 = FUN_baaaec60(arg1_00,uVar7,*(uint *)(iVar12 + 0x18),8);
          *(uint *)(iVar12 + 0x18) = uVar15;
          if (uVar15 == 0) {
            FUN_baac8b80(piVar10);
            FUN_baac8b80(puVar11);
            FUN_baab0330(puStack_130,iStack_138);
            return 0x80070057;
          }
        }
      }
      else {
        if ((*(uint *)(arg1_00 + 4) & 0x20) != 0) {
          *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) | 4;
        }
        *(short *)(iVar12 + 0x1c) = (short)*(undefined4 *)(arg1_00 + 0x3b0);
        *(short *)(iVar12 + 0x1e) = (short)*(undefined4 *)(arg1_00 + 0x3ac);
        *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(arg1_00 + 0x3b4);
        if ((!bVar5) && (pcStack_12c == (code *)0x0)) {
          puVar13 = (uint *)(arg1_00 + 0x3b8);
          puVar19 = auStack_c0;
          for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar19 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar19 = puVar19 + 1;
          }
          pcStack_12c = (code *)auStack_c0;
        }
        local_11c = *(uint *)(arg1_00 + 0x3c4);
      }
      if ((DAT_baad9d24 == 0) && (uVar15 = FUN_baacc3c0(DAT_baadab3c & 0x20), (int)uVar15 < 0)) {
        return uVar15;
      }
      switch(local_11c) {
      case 8:
        iVar14 = DAT_baad9d24;
        break;
      default:
        *(undefined4 *)(*piVar10 + 0x28) = 0;
        goto LAB_baaaff31;
      case 0x10:
        iVar14 = DAT_baad9d2c;
        break;
      case 0x18:
        iVar14 = DAT_baad9d30;
        break;
      case 0x20:
        iVar14 = DAT_baad9d34;
      }
      *(int *)(*piVar10 + 0x28) = iVar14;
LAB_baaaff31:
      if ((iStack_138 == 0) && ((uVar7 & 0x10) != 0)) {
        piVar10[0xc] = iStack_58;
      }
      else {
        piVar10[0xc] = 0;
      }
      if ((uVar7 & 0x400000) != 0) {
        if (bVar3) {
          *(uint *)(*piVar10 + 0x18) = uStack_144 - iStack_138;
        }
        else {
          *(undefined4 *)(*piVar10 + 0x18) = 1;
        }
      }
      if (iStack_118 != 0) {
        pcVar16 = pcStack_12c;
        puVar13 = (uint *)(iVar12 + 0x28);
        for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar13 = *(uint *)pcVar16;
          pcVar16 = pcVar16 + 4;
          puVar13 = puVar13 + 1;
        }
      }
      if ((int)uStack_144 < 2) goto LAB_baab007b;
      if ((bVar1) && (uStack_144 - iStack_138 == 1)) {
        uVar15 = puStack_130[iStack_d8];
LAB_baab0073:
        FUN_baab79c0(uVar15,(uint)puVar11,1);
      }
      else {
        if (uStack_d4 != 0) {
          iVar12 = uStack_144 - iStack_138;
          if (iVar12 != 1) {
            if (bVar1) {
              if (bVar2) {
                if (iVar12 == 3) goto LAB_baab001f;
                goto LAB_baab0005;
              }
            }
            else {
LAB_baab0005:
              if ((bVar2) && (iVar12 == 2)) goto LAB_baab001f;
            }
            if ((!bVar1) || (iVar12 != 2)) {
              if (uStack_d4 == 0) goto LAB_baab0054;
              goto LAB_baab005c;
            }
          }
LAB_baab001f:
          FUN_baab79c0(puStack_fc[-1],(uint)puVar11,1);
          puVar11 = (undefined4 *)*puStack_130;
          uVar15 = *puStack_fc;
          goto LAB_baab0073;
        }
LAB_baab0054:
        if (bVar3) {
LAB_baab005c:
          if (0 < iStack_138) {
            uVar15 = puStack_fc[-1];
            goto LAB_baab0073;
          }
        }
      }
LAB_baab007b:
      puStack_fc = puStack_fc + 1;
      piStack_ec = piStack_ec + 1;
      piStack_d0 = piStack_d0 + 1;
      iStack_138 = iStack_138 + 1;
    } while (iStack_138 < (int)uStack_144);
  }
  if (pcStack_e0 == (code *)0x0) goto LAB_baab0213;
  puStack_80 = local_6c;
  pcStack_70 = pcStack_e0;
  piStack_7c = piStack_124;
  uStack_78 = uStack_144;
  uStack_84 = arg1_00;
  if ((uVar7 & 0x800000) == 0) {
    if ((pcStack_128 == FUN_baac7050) || (arg3 != 0)) goto LAB_baab01d1;
    Ordinal_97(DAT_baadab40);
    iVar12 = (*pcStack_12c)(&DStack_88);
    Ordinal_98(DAT_baadab40);
  }
  else if ((pcStack_128 == FUN_baac7c30) || (arg3 != 0)) {
LAB_baab01d1:
    iVar12 = (*pcStack_128)(&uStack_84);
  }
  else {
    Ordinal_97(DAT_baadab40);
    iVar12 = (*pcStack_12c)(&DStack_88);
    Ordinal_98(DAT_baadab40);
  }
  if ((iVar12 == 1) && (uStack_74 != 0)) {
    FUN_baab0330(puStack_130,uStack_144);
    return uStack_74;
  }
LAB_baab0213:
  if ((*(uint *)(*piStack_124 + 0x20) & 0x80000000) == 0) {
    uVar7 = FUN_baaae1a0((int)arg0,piStack_124,uStack_144);
    if (uVar7 != 0) {
      FUN_baab0330(puStack_130,uStack_144);
      return uVar7;
    }
    if (0 < (int)uStack_144) {
      do {
        iVar12 = *piStack_124;
        iVar14 = *(int *)(*(int *)(iVar12 + 4) + -4);
        if ((*(uint *)(iVar12 + 0x20) & 0x4000) == 0) {
          *(undefined4 *)(iVar14 + 0x14) = 0;
        }
        else {
          iVar12 = FUN_baaa1bc0(arg1_00,iVar12,*(uint *)(*(int *)(iVar12 + 4) + 0x14));
          *(int *)(iVar14 + 0x14) = iVar12;
        }
        piStack_124 = piStack_124 + 1;
        uStack_144 = uStack_144 - 1;
      } while (uStack_144 != 0);
    }
  }
  else if (0 < (int)uStack_144) {
    do {
      iVar12 = *piStack_124;
      piStack_124 = piStack_124 + 1;
      uStack_144 = uStack_144 - 1;
      *(uint *)(*(int *)(iVar12 + 4) + 4) = *(uint *)(*(int *)(iVar12 + 4) + 4) | 1;
    } while (uStack_144 != 0);
  }
  if ((local_4 & 0x200) != 0) {
    *(uint *)(arg0 + 0x2c) = *puStack_130;
  }
  return 0;
}


