
/* ==== FUN_00498800 @ 00498800 ==== 
 * signature: undefined __cdecl FUN_00498800(int * param_1)
 * body: 00498800-00498cc3;00498d89-00498dc1
 */

void __cdecl FUN_00498800(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  ushort *puVar7;
  uint *puVar8;
  byte bVar9;
  int iVar10;
  uint *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar14;
  short sVar15;
  ushort uVar16;
  int unaff_ESI;
  uint uVar17;
  int iVar18;
  short unaff_DI;
  int iVar19;
  int iVar20;
  short sStack_3e;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  int local_14;
  ushort *puStack_10;
  int *piStack_c;
  uint uStack_8;
  
  iVar6 = *param_1;
  local_14 = iVar6;
  (**(code **)(iVar6 + 0x48))();
  if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
    (**(code **)(iVar6 + 0x4c))();
    return;
  }
  (**(code **)(iVar6 + 100))(auStack_20,&iStack_28,&stack0xffffffd6,&iStack_24);
  uVar5 = DAT_00808004;
  if (unaff_ESI == 0) {
    (**(code **)(iVar6 + 0x4c))();
    FUN_0046f060(param_1,puStack_10,piStack_c);
    return;
  }
  uVar16 = (ushort)(param_1[0xd] == 4);
  if (puStack_10 == (ushort *)0x0) {
    if (unaff_DI < 8) {
      DAT_00808004 = uVar16;
      (**(code **)(iVar6 + 0x4c))();
      DAT_00808004 = uVar5;
      return;
    }
    if (unaff_DI == 8) {
      bVar9 = 0;
      uVar17 = uStack_8 | ((uStack_8 << 8 | uStack_8) << 8 | uStack_8) << 8;
      DAT_00808004 = uVar16;
    }
    else if (unaff_DI == 0x10) {
      bVar9 = 1;
      uVar17 = uStack_8 | uStack_8 << 0x10;
      DAT_00808004 = uVar16;
    }
    else {
      if (unaff_DI == 0x20) {
        unaff_DI = 2;
      }
      bVar9 = (byte)unaff_DI;
      uVar17 = uStack_8;
      DAT_00808004 = uVar16;
    }
  }
  else {
    uVar1 = *puStack_10;
    uVar2 = puStack_10[1];
    uVar3 = puStack_10[2];
    if (unaff_DI == 8) {
      if (param_1[5] == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)(param_1[5] + 0x30);
      }
      DAT_00808004 = uVar16;
      if (piVar14 == (int *)0x0) {
        if (DAT_0081d35c == 0) {
          FUN_00477b30();
        }
        piVar14 = &DAT_0080fb50;
      }
      if (*(short *)((int)piVar14 + 0x9406) != 0) {
        (**(code **)(*piVar14 + 8))();
      }
      DAT_00825360 = piVar14 + 1;
      DAT_0081d358 = piVar14 + 0x401;
      DAT_00825364 = piVar14 + 0x2401;
      uVar12 = *(undefined1 *)
                ((int)DAT_00825360 +
                (uint)(uVar3 >> 0xc) + ((uint)(uVar2 >> 0xc) + (uint)(uVar1 >> 0xc) * 0x10) * 0x10);
      bVar9 = 0;
      uVar17 = CONCAT31(CONCAT21(CONCAT11(uVar12,uVar12),uVar12),uVar12);
    }
    else if (unaff_DI == 0x10) {
      if (uVar16 == 0) {
        bVar9 = 1;
        uVar17 = (uVar1 >> 6 & 0x3ffffe0 | (uint)(uVar2 >> 0xb)) << 5 | (uint)(uVar3 >> 0xb);
        uVar17 = uVar17 | uVar17 << 0x10;
        DAT_00808004 = uVar16;
      }
      else {
        bVar9 = 1;
        uVar17 = (uVar1 >> 5 & 0xffffffc0 | (uint)(uVar2 >> 10)) << 5 | (uint)(uVar3 >> 0xb);
        uVar17 = uVar17 | uVar17 << 0x10;
        DAT_00808004 = uVar16;
      }
    }
    else {
      if (unaff_DI != 0x20) {
        (**(code **)(unaff_EBX + 0x4c))();
        FUN_0046f060(param_1,puStack_10,piStack_c);
        return;
      }
      bVar9 = 2;
      uVar17 = ((uint)(uVar2 >> 8) | uVar1 & 0xffffff00) << 8 | (uint)(uVar3 >> 8);
      DAT_00808004 = uVar16;
    }
  }
  iStack_28 = 0;
  iVar6 = 0;
  sStack_3e = (short)((uint)auStack_1c >> 0x10);
  iVar18 = (int)sStack_3e;
  iStack_24 = 0;
  if (piStack_c != (int *)0x0) {
    iStack_28 = *piStack_c;
    iStack_24 = piStack_c[1];
    iVar6 = piStack_c[2];
    iVar18 = piStack_c[3];
  }
  puStack_10 = (ushort *)-*(int *)(local_14 + 0x1c);
  uStack_8 = -*(int *)(local_14 + 0x20);
  iStack_28 = iStack_28 + (int)puStack_10;
  iStack_24 = iStack_24 + uStack_8;
  iVar6 = iVar6 + (int)puStack_10;
  iVar18 = iVar18 + uStack_8;
  if ((((iStack_24 < sStack_3e) && (iStack_28 < 0)) && (0 < iVar18)) && (0 < iVar6)) {
    if (iStack_28 < 1) {
      iStack_28 = 0;
    }
    if (iStack_24 < 1) {
      iStack_24 = 0;
    }
    if (0 < iVar6) {
      iVar6 = 0;
    }
    if (sStack_3e < iVar18) {
      iVar18 = (int)sStack_3e;
    }
    sVar15 = (short)iVar18;
    iVar18 = iStack_28;
    iVar20 = iStack_24;
    if (*(short *)(local_14 + 0x28) != 0) {
      iVar19 = -(int)*(short *)(local_14 + 0x2a);
      unaff_ESI = ((int)*(short *)(local_14 + 0x2a) << (bVar9 & 0x1f)) + unaff_ESI +
                  unaff_EBP * *(short *)(local_14 + 0x2c);
      iVar18 = iStack_28 + iVar19;
      iVar10 = -(int)*(short *)(local_14 + 0x2c);
      iVar20 = iStack_24 + iVar10;
      sVar15 = sVar15 + (short)iVar10;
      iVar6 = iVar6 + iVar19;
      unaff_EBP = unaff_EBP << 1;
    }
    sVar15 = sVar15 - (short)iVar20;
    puVar11 = (uint *)(unaff_EBP * iVar20 + unaff_ESI + (iVar18 << (bVar9 & 0x1f)));
    puVar7 = (ushort *)(iVar6 - iVar18 << (bVar9 & 0x1f));
    puStack_10 = puVar7;
    if (sVar15 != 0) {
      iVar6 = (short)(sVar15 + -1) + 1;
      do {
        uVar16 = (ushort)puVar7;
        if (DAT_00829444 == 0) {
          uVar12 = (undefined1)uVar17;
          uVar13 = (undefined1)(uVar17 >> 8);
          puVar8 = puVar11;
          if (7 < (short)uVar16) {
            if (((uint)puVar11 & 3) == 0) {
              if ((short)uVar16 >> 7 != 0) {
                iVar18 = (short)(((short)uVar16 >> 7) + -1) + 1;
                do {
                  *puVar8 = uVar17;
                  puVar8[1] = uVar17;
                  puVar8[2] = uVar17;
                  puVar8[3] = uVar17;
                  puVar8[4] = uVar17;
                  puVar8[5] = uVar17;
                  puVar8[6] = uVar17;
                  puVar8[7] = uVar17;
                  puVar8[8] = uVar17;
                  puVar8[9] = uVar17;
                  puVar8[10] = uVar17;
                  puVar8[0xb] = uVar17;
                  puVar8[0xc] = uVar17;
                  puVar8[0xd] = uVar17;
                  puVar8[0xe] = uVar17;
                  puVar8[0xf] = uVar17;
                  puVar8[0x10] = uVar17;
                  puVar8[0x11] = uVar17;
                  puVar8[0x12] = uVar17;
                  puVar8[0x13] = uVar17;
                  puVar8[0x14] = uVar17;
                  puVar8[0x15] = uVar17;
                  puVar8[0x16] = uVar17;
                  puVar8[0x17] = uVar17;
                  puVar8[0x18] = uVar17;
                  puVar8[0x19] = uVar17;
                  puVar8[0x1a] = uVar17;
                  puVar8[0x1b] = uVar17;
                  puVar8[0x1c] = uVar17;
                  puVar8[0x1d] = uVar17;
                  puVar8[0x1e] = uVar17;
                  puVar8[0x1f] = uVar17;
                  puVar8 = puVar8 + 0x20;
                  iVar18 = iVar18 + -1;
                } while (iVar18 != 0);
              }
              iVar18 = (int)(short)((byte)((char)puVar7 >> 2) & 0x1f);
              switch(iVar18) {
              case 0x1f:
                puVar8[0x1e] = uVar17;
              case 0x1e:
                puVar8[0x1d] = uVar17;
              case 0x1d:
                puVar8[0x1c] = uVar17;
              case 0x1c:
                puVar8[0x1b] = uVar17;
              case 0x1b:
                puVar8[0x1a] = uVar17;
              case 0x1a:
                puVar8[0x19] = uVar17;
              case 0x19:
                puVar8[0x18] = uVar17;
              case 0x18:
                puVar8[0x17] = uVar17;
              case 0x17:
                puVar8[0x16] = uVar17;
              case 0x16:
                puVar8[0x15] = uVar17;
              case 0x15:
                puVar8[0x14] = uVar17;
              case 0x14:
                puVar8[0x13] = uVar17;
              case 0x13:
                puVar8[0x12] = uVar17;
              case 0x12:
                puVar8[0x11] = uVar17;
              case 0x11:
                puVar8[0x10] = uVar17;
              case 0x10:
                puVar8[0xf] = uVar17;
              case 0xf:
                puVar8[0xe] = uVar17;
              case 0xe:
                puVar8[0xd] = uVar17;
              case 0xd:
                puVar8[0xc] = uVar17;
              case 0xc:
                puVar8[0xb] = uVar17;
              case 0xb:
                puVar8[10] = uVar17;
              case 10:
                puVar8[9] = uVar17;
              case 9:
                puVar8[8] = uVar17;
              case 8:
                puVar8[7] = uVar17;
              case 7:
                puVar8[6] = uVar17;
              case 6:
                puVar8[5] = uVar17;
              case 5:
                puVar8[4] = uVar17;
              case 4:
                puVar8[3] = uVar17;
              case 3:
                puVar8[2] = uVar17;
              case 2:
                puVar8[1] = uVar17;
              case 1:
                *puVar8 = uVar17;
              default:
                puVar8 = puVar8 + iVar18;
                uVar4 = (uint)puVar7 & 3;
                uVar16 = uVar16 & 3;
              }
            }
            else {
              if ((short)uVar16 >> 3 != 0) {
                iVar18 = (int)((short)uVar16 >> 3);
                do {
                  *(undefined1 *)puVar8 = uVar12;
                  *(undefined1 *)((int)puVar8 + 1) = uVar13;
                  *(undefined1 *)((int)puVar8 + 2) = uVar12;
                  *(undefined1 *)((int)puVar8 + 3) = uVar13;
                  *(undefined1 *)(puVar8 + 1) = uVar12;
                  *(undefined1 *)((int)puVar8 + 5) = uVar13;
                  *(undefined1 *)((int)puVar8 + 6) = uVar12;
                  *(undefined1 *)((int)puVar8 + 7) = uVar13;
                  puVar8 = puVar8 + 2;
                  iVar18 = iVar18 + -1;
                } while (iVar18 != 0);
              }
              uVar4 = (uint)puVar7 & 7;
              uVar16 = uVar16 & 7;
            }
            if (uVar4 == 0) goto switchD_00498d3b_default;
          }
          switch(uVar16) {
          case 7:
            *(undefined1 *)puVar8 = uVar13;
            puVar8 = (uint *)((int)puVar8 + 1);
          case 6:
            *(undefined1 *)puVar8 = uVar12;
            puVar8 = (uint *)((int)puVar8 + 1);
          case 5:
            *(undefined1 *)puVar8 = uVar13;
            puVar8 = (uint *)((int)puVar8 + 1);
          case 4:
            *(undefined1 *)puVar8 = uVar12;
            puVar8 = (uint *)((int)puVar8 + 1);
          case 3:
            *(undefined1 *)puVar8 = uVar13;
            puVar8 = (uint *)((int)puVar8 + 1);
          case 2:
            *(undefined1 *)puVar8 = uVar12;
            puVar8 = (uint *)((int)puVar8 + 1);
          case 1:
            *(undefined1 *)puVar8 = uVar13;
          }
        }
        else {
          FUN_00492950(puVar11,uVar17,uVar16);
          puVar7 = puStack_10;
        }
switchD_00498d3b_default:
        puVar11 = (uint *)((int)puVar11 + unaff_EBP);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  (**(code **)(unaff_EBX + 0x4c))();
  DAT_00808004 = uVar5;
  return;
}


