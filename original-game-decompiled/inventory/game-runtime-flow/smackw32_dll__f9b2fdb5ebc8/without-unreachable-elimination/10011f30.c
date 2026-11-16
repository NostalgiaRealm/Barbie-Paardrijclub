/* Supplemental reconstructed pseudocode for FUN_10011f30 at 10011f30.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[10011f30, 10012737]]
 */

void __cdecl
FUN_10011f30(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined2 uVar8;
  ushort uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar13;
  uint *puVar14;
  undefined1 *puVar12;
  
  puVar12 = &stack0xfffffffc;
  DAT_10015150 = param_2;
  DAT_10015154 = param_3;
  DAT_10015158 = param_4;
  DAT_1001515c = param_5;
  DAT_10015160 = param_6;
  DAT_10014bc0 = 0;
  if (true) {
    puVar12 = (undefined1 *)*param_1;
    param_1 = param_1 + 1;
    DAT_10014bc0 = 0x20;
  }
  uVar11 = (uint)puVar12 >> 1;
  if (((uint)puVar12 & 1) != 0) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == '\0') {
      uVar11 = *param_1;
      param_1 = param_1 + 1;
      DAT_10014bc0 = ' ';
    }
    uVar13 = uVar11 >> 1;
    if ((uVar11 & 1) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar13 = *param_1;
        param_1 = param_1 + 1;
        DAT_10014bc0 = ' ';
      }
      uVar11 = uVar13 >> 1;
      if ((uVar13 & 1) == 0) {
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b7c = param_3;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar7 = (byte)(uVar11 >> 1);
          puVar14 = DAT_10015160;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar7 = bVar7 | (byte)(uVar11 << (bVar2 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 9;
          }
          while( true ) {
            *(byte *)puVar14 = bVar7;
            puVar14 = (uint *)((int)puVar14 + 1);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar13 = *DAT_10014b7c;
            puVar10 = DAT_10014b7c;
            while ((uVar13 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar11 = uVar11 >> 1;
              uVar13 = *puVar10;
            }
            bVar7 = bVar7 + (char)uVar13;
          }
        }
      }
      else {
        DAT_10014bc0 = DAT_10014bc0 + -1;
        if (DAT_10014bc0 == '\0') {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = ' ';
        }
        uVar11 = uVar11 >> 1;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b80 = DAT_10015154 + 0x200;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar7 = (byte)(uVar11 >> 1);
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar7 = bVar7 | (byte)(uVar11 << (bVar2 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 9;
          }
          bVar3 = DAT_10014bc0;
          bVar2 = (byte)uVar11;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar2 = bVar2 | (byte)(uVar11 << (bVar3 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 8;
          }
          uVar8 = CONCAT11(bVar7,bVar2);
          puVar14 = DAT_10015160;
          while( true ) {
            *(undefined2 *)puVar14 = uVar8;
            puVar14 = (uint *)((int)puVar14 + 2);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar13 = *DAT_10014b7c;
            puVar10 = DAT_10014b7c;
            while ((uVar13 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar11 = uVar11 >> 1;
              uVar13 = *puVar10;
            }
            uVar5 = *DAT_10014b80;
            puVar10 = DAT_10014b80;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar5 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar5);
              uVar11 = uVar11 >> 1;
              uVar5 = *puVar10;
            }
            uVar8 = CONCAT11((char)((ushort)uVar8 >> 8) + CARRY1((byte)uVar8,(byte)uVar13) +
                             (char)uVar5,(byte)uVar8 + (byte)uVar13);
          }
        }
      }
    }
    else {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar13 = *param_1;
        param_1 = param_1 + 1;
        DAT_10014bc0 = ' ';
      }
      uVar11 = uVar13 >> 1;
      if ((uVar13 & 1) == 0) {
        DAT_10014bc0 = DAT_10014bc0 + -1;
        if (DAT_10014bc0 == '\0') {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = ' ';
        }
        uVar11 = uVar11 >> 1;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b80 = DAT_10015154 + 0x200;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar7 = (byte)(uVar11 >> 1);
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar7 = bVar7 | (byte)(uVar11 << (bVar2 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 9;
          }
          bVar3 = DAT_10014bc0;
          bVar2 = (byte)uVar11;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar2 = bVar2 | (byte)(uVar11 << (bVar3 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 8;
          }
          uVar8 = CONCAT11(bVar7,bVar2);
          puVar14 = DAT_10015160;
          while( true ) {
            *(undefined2 *)puVar14 = uVar8;
            puVar14 = (uint *)((int)puVar14 + 2);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar13 = *DAT_10014b7c;
            puVar10 = DAT_10014b7c;
            while ((uVar13 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar11 = uVar11 >> 1;
              uVar13 = *puVar10;
            }
            uVar5 = *DAT_10014b80;
            puVar10 = DAT_10014b80;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar5 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar5);
              uVar11 = uVar11 >> 1;
              uVar5 = *puVar10;
            }
            uVar8 = CONCAT11((char)((ushort)uVar8 >> 8) + (char)uVar5,(char)uVar8 + (char)uVar13);
          }
        }
      }
      else {
        DAT_10014bc0 = DAT_10014bc0 + -1;
        if (DAT_10014bc0 == '\0') {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = ' ';
        }
        uVar11 = uVar11 >> 1;
        DAT_10014b7c = param_3;
        FUN_1000e0a0();
        DAT_10014bc0 = DAT_10014bc0 + -1;
        if (DAT_10014bc0 == '\0') {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = ' ';
        }
        uVar11 = uVar11 >> 1;
        DAT_10014b80 = DAT_10015154 + 0x200;
        FUN_1000e0a0();
        DAT_10014bc0 = DAT_10014bc0 + -1;
        if (DAT_10014bc0 == '\0') {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = ' ';
        }
        uVar11 = uVar11 >> 1;
        DAT_10014b84 = DAT_10015154 + 0x400;
        FUN_1000e0a0();
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar11 = *param_1;
          param_1 = param_1 + 1;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b88 = DAT_10015154 + 0x600;
        FUN_1000e0a0();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar7 = (byte)(uVar11 >> 1);
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar7 = bVar7 | (byte)(uVar11 << (bVar2 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 9;
          }
          bVar3 = DAT_10014bc0;
          bVar2 = (byte)uVar11;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar2 = bVar2 | (byte)(uVar11 << (bVar3 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 8;
          }
          bVar4 = DAT_10014bc0;
          bVar3 = (byte)uVar11;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar3 = bVar3 | (byte)(uVar11 << (bVar4 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar4 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 8;
          }
          bVar1 = DAT_10014bc0;
          bVar4 = (byte)uVar11;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar11 = *param_1;
            bVar4 = bVar4 | (byte)(uVar11 << (bVar1 - 1 & 0x1f));
            param_1 = param_1 + 1;
            uVar11 = uVar11 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar11 = uVar11 >> 8;
          }
          uVar13 = CONCAT31(CONCAT21(CONCAT11(bVar7,bVar2),bVar3),bVar4);
          puVar14 = DAT_10015160;
          while( true ) {
            *puVar14 = uVar13;
            puVar14 = puVar14 + 1;
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar10 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar5 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar5);
              uVar11 = uVar11 >> 1;
              uVar5 = *puVar10;
            }
            uVar6 = *DAT_10014b80;
            puVar10 = DAT_10014b80;
            while ((uVar6 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar6 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar6);
              uVar11 = uVar11 >> 1;
              uVar6 = *puVar10;
            }
            uVar9 = CONCAT11((char)(uVar13 >> 8) + CARRY1((byte)uVar13,(byte)uVar5) + (char)uVar6,
                             (byte)uVar13 + (byte)uVar5);
            uVar5 = *DAT_10014b84;
            puVar10 = DAT_10014b84;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar5 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar5);
              uVar11 = uVar11 >> 1;
              uVar5 = *puVar10;
            }
            bVar2 = (byte)(uVar13 >> 0x10);
            uVar6 = *DAT_10014b88;
            puVar10 = DAT_10014b88;
            while ((uVar6 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar11 = *param_1;
                param_1 = param_1 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar11 & 1) == 0) {
                uVar6 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar6);
              uVar11 = uVar11 >> 1;
              uVar6 = *puVar10;
            }
            uVar13 = (uint)uVar9 |
                     CONCAT22(uVar9,CONCAT11((char)(uVar13 >> 0x18) + CARRY1(bVar2,(byte)uVar5) +
                                             (char)uVar6,bVar2 + (byte)uVar5)) << 0x10;
          }
        }
      }
    }
  }
  return;
}

