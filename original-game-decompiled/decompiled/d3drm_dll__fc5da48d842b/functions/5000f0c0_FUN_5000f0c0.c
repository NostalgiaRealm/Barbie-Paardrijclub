
/* ==== FUN_5000f0c0 @ 5000f0c0 ==== 
 * signature: uint __cdecl FUN_5000f0c0(int param_1, int param_2)
 * body: 5000f0c0-5000fae7
 */

uint __cdecl FUN_5000f0c0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *unaff_EBX;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  short sVar12;
  int *unaff_ESI;
  int iVar13;
  uint uVar14;
  int iVar15;
  ushort *puVar16;
  undefined4 *local_3c;
  uint local_38;
  int *piStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  int local_4;
  
  iVar8 = *(int *)(param_1 + 8);
  local_18 = 1;
  for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x40)) {
    bVar4 = FUN_50027fd0(*(int *)(param_1 + 0x30));
    if ((CONCAT31(extraout_var,bVar4) != 0) &&
       (bVar4 = FUN_5000faf0(param_1,iVar8), CONCAT31(extraout_var_00,bVar4) != 0)) {
      puVar6 = *(undefined4 **)(iVar8 + 8);
      if (((byte)*(undefined4 *)(iVar8 + 0x38) & 0x38) == 8) {
        uVar14 = 0;
        puVar9 = *(undefined4 **)(iVar8 + 0x20);
        if (*(int *)(iVar8 + 4) != 0) {
          do {
            uVar14 = uVar14 + 1;
            *puVar9 = *puVar6;
            puVar9[1] = puVar6[1];
            puVar9[2] = puVar6[2];
            puVar9[3] = puVar6[3];
            puVar9[4] = puVar6[4];
            puVar9[5] = puVar6[5];
            puVar9[6] = puVar6[6];
            puVar9[7] = puVar6[7];
            puVar6 = puVar6 + 9;
            puVar9 = puVar9 + 8;
          } while (uVar14 < *(uint *)(iVar8 + 4));
        }
      }
      else if (*(int *)(param_1 + 0x20) == 0) {
        uVar14 = 0;
        puVar9 = *(undefined4 **)(iVar8 + 0x20);
        if (*(int *)(iVar8 + 4) != 0) {
          do {
            uVar14 = uVar14 + 1;
            *puVar9 = *puVar6;
            puVar9[1] = puVar6[1];
            puVar9[2] = puVar6[2];
            puVar9[3] = 0;
            puVar9[4] = puVar6[8];
            puVar9[5] = 0;
            puVar9[6] = puVar6[6];
            puVar9[7] = puVar6[7];
            puVar6 = puVar6 + 9;
            puVar9 = puVar9 + 8;
          } while (uVar14 < *(uint *)(iVar8 + 4));
        }
      }
      else {
        uVar14 = 0;
        puVar9 = *(undefined4 **)(iVar8 + 0x20);
        if (*(int *)(iVar8 + 4) != 0) {
          do {
            uVar14 = uVar14 + 1;
            *puVar9 = *puVar6;
            puVar9[1] = puVar6[1];
            puVar9[2] = puVar6[2];
            puVar9[3] = 0;
            puVar9[4] = *(undefined4 *)(param_1 + 0x1c);
            puVar9[5] = 0;
            puVar9[6] = puVar6[6];
            puVar9[7] = puVar6[7];
            puVar6 = puVar6 + 9;
            puVar9 = puVar9 + 8;
          } while (uVar14 < *(uint *)(iVar8 + 4));
        }
      }
    }
  }
  uVar14 = *(uint *)(param_1 + 0x38);
  if (uVar14 != 0) {
    local_3c = *(undefined4 **)(uVar14 + 0x18);
  }
joined_r0x5000f243:
  do {
    if (uVar14 == 0) {
      for (iVar8 = *(int *)(param_1 + 8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x40)) {
        *(undefined4 *)(iVar8 + 0x44) = 0;
      }
      return 0;
    }
    iVar8 = 0;
    iVar13 = 0;
    iVar15 = 0;
    local_30 = (int *)0x0;
    local_38 = uVar14;
    if (uVar14 != 0) {
      do {
        if (*(int *)(local_38 + 0x18) != *(int *)(uVar14 + 0x18)) break;
        iVar8 = iVar8 + 1;
        iVar13 = iVar13 + *(int *)(local_38 + 4);
        iVar15 = iVar15 + *(int *)(local_38 + 0x10);
        local_30 = (int *)((uint)local_30 | *(uint *)(*(int *)(local_38 + 0x14) + 0x44));
        local_38 = *(uint *)(local_38 + 0x1c);
      } while (local_38 != 0);
    }
    local_28 = local_3c + 0x11;
    uVar1 = iVar8 * 0x7c + (iVar15 + 8 + iVar13 * 4) * 8;
    piVar10 = (int *)*local_28;
    piVar11 = local_2c;
    if (piVar10 != (int *)0x0) {
      if ((uint)local_3c[3] < uVar1) {
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          *local_28 = 0;
          piVar11 = local_2c;
        }
      }
      else {
        piVar11 = piVar10;
        if (local_30 == (int *)0x0) {
          local_3c = (undefined4 *)local_3c[0x14];
          uVar14 = local_38;
          goto joined_r0x5000f243;
        }
      }
    }
    local_2c = piVar11;
    if (*local_28 == 0) {
      if (local_3c[0x13] == 0) {
LAB_5000f33a:
        *local_3c = 0;
        local_3c[1] = 0;
        local_3c[2] = 0;
        local_3c[3] = 0;
        local_3c[4] = 0;
        *local_3c = 0x14;
        local_3c[1] = 1;
        local_3c[3] = uVar1;
        piVar10 = *(int **)(*(int *)(param_1 + 0x30) + 0x1ec);
        iVar8 = (**(code **)(*piVar10 + 0x18))(piVar10,local_3c,&local_2c,0);
        if (iVar8 < 0) {
          uVar14 = FUN_500134b0(0x8876030f);
          return uVar14;
        }
        goto LAB_5000f39c;
      }
      if (param_2 != 0) {
        local_30 = (int *)((uint)local_30 | 7);
        goto LAB_5000f33a;
      }
      local_3c = (undefined4 *)local_3c[0x14];
      uVar14 = local_38;
    }
    else {
LAB_5000f39c:
      local_10 = 0;
      local_c = (int *)0x0;
      local_8 = 0;
      local_4 = 0;
      local_14 = 0x14;
      iVar8 = (**(code **)(*local_2c + 0x10))(local_2c,&local_14);
      if (iVar8 < 0) {
        uVar14 = FUN_500134b0(0x8876030f);
        return uVar14;
      }
      local_28 = (undefined4 *)0x0;
      piVar11 = local_c;
      for (piVar10 = unaff_ESI; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[7]) {
        if ((*local_30 == 0) || ((*(uint *)(piVar10[5] + 0x44) & 1) != 0)) {
          iVar13 = 0;
          iVar8 = piVar10[1];
          unaff_EBX = (int *)piVar10[5];
          piVar5 = (int *)piVar10[8];
          if ((piVar5 == (int *)0x0) &&
             (piVar5 = (int *)unaff_EBX[2], (*(byte *)(unaff_EBX + 0x11) & 1) != 0)) {
            iVar13 = unaff_EBX[0x12];
            iVar8 = unaff_EBX[0x13] - iVar13;
            piVar5 = piVar5 + iVar13 * 9;
          }
          if (((byte)unaff_EBX[0xe] & 0x38) == 8) {
            piVar7 = piVar11 + iVar13 * 8;
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar7 = *piVar5;
              piVar7[1] = piVar5[1];
              piVar7[2] = piVar5[2];
              piVar7[3] = piVar5[3];
              piVar7[4] = piVar5[4];
              piVar7[5] = piVar5[5];
              piVar7[6] = piVar5[6];
              piVar7[7] = piVar5[7];
              piVar7 = piVar7 + 8;
              piVar5 = piVar5 + 9;
            }
          }
          else if (*(int *)(local_4 + 0x20) == 0) {
            piVar7 = piVar11 + iVar13 * 8;
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar7 = *piVar5;
              piVar7[1] = piVar5[1];
              piVar7[2] = piVar5[2];
              piVar7[3] = 0;
              piVar7[4] = piVar5[8];
              piVar7[5] = 0;
              piVar7[6] = piVar5[6];
              piVar7[7] = piVar5[7];
              piVar7 = piVar7 + 8;
              piVar5 = piVar5 + 9;
            }
          }
          else {
            piVar7 = piVar11 + iVar13 * 8;
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar7 = *piVar5;
              piVar7[1] = piVar5[1];
              piVar7[2] = piVar5[2];
              piVar7[3] = 0;
              piVar7[4] = *(int *)(local_4 + 0x1c);
              piVar7[5] = 0;
              piVar7[6] = piVar5[6];
              piVar7[7] = piVar5[7];
              piVar7 = piVar7 + 8;
              piVar5 = piVar5 + 9;
            }
          }
        }
        *piVar10 = (int)local_28;
        piVar11 = piVar11 + piVar10[1] * 8;
        local_28 = (int *)((int)local_28 + piVar10[1]);
      }
      if ((local_38 & 0xfffffffe) != 0) {
        piVar10 = unaff_ESI;
        if (*(int *)(uVar14 + 0x48) == 0) {
          piVar5 = piVar11;
          if (iStack_20 != 0) {
            iStack_20 = 0;
            goto LAB_5000f57b;
          }
        }
        else {
LAB_5000f57b:
          *(undefined1 *)piVar11 = 0xe;
          *(undefined1 *)((int)piVar11 + 1) = 0x18;
          *(undefined2 *)((int)piVar11 + 2) = 1;
          piVar11[1] = 3;
          piVar5 = piVar11 + 7;
          piVar11[2] = 0x1fff000;
          piVar11[3] = 0x800;
          piVar11[4] = 0x800;
          piVar11[5] = 0;
          piVar11[6] = 0;
        }
        for (; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[7]) {
          *(undefined1 *)piVar5 = 7;
          *(undefined1 *)((int)piVar5 + 1) = 8;
          *(undefined2 *)((int)piVar5 + 2) = 1;
          piVar5[1] = 1;
          piVar5[2] = *(int *)(piVar10[5] + 0x54);
          uVar2 = *(undefined4 *)(piVar10[5] + 0x38);
          *(undefined1 *)(piVar5 + 3) = 9;
          *(undefined1 *)((int)piVar5 + 0xd) = 0x10;
          *(undefined2 *)((int)piVar5 + 0xe) = 1;
          piVar5[4] = (uint)(((byte)uVar2 & 0x38) != 8);
          *(short *)(piVar5 + 5) = (short)*piVar10;
          *(short *)((int)piVar5 + 0x16) = (short)*piVar10;
          piVar5[6] = piVar10[1];
          piVar5[7] = 0;
          unaff_EBX = (int *)piVar10[5];
          piVar5 = piVar5 + 8;
        }
        *(undefined1 *)piVar5 = 0xc;
        *(undefined1 *)((int)piVar5 + 1) = 0x10;
        piVar10 = piVar5 + 5;
        *(undefined2 *)((int)piVar5 + 2) = 1;
        piVar5[1] = 0x3f000;
        piVar5[2] = 0;
        piVar5[3] = 1;
        piVar5[4] = 0;
        piStack_24 = piVar11;
        piVar11 = unaff_ESI;
        if (*unaff_EBX < 0) {
          *(undefined1 *)piVar10 = 0xc;
          *(undefined1 *)((int)piVar5 + 0x15) = 0x10;
          piVar10 = piVar5 + 10;
          *(undefined2 *)((int)piVar5 + 0x16) = 1;
          piVar5[6] = 0x10;
          piVar5[7] = 0x10;
          piVar5[8] = 0;
          piVar5[9] = 0;
        }
        for (; piVar11 != (int *)0x0; piVar11 = (int *)piVar11[7]) {
          unaff_ESI = (int *)piVar11[5];
          iVar15 = 0;
          iVar8 = piVar11[4];
          iVar13 = *piVar11;
          puVar16 = (ushort *)(unaff_ESI[7] + piVar11[3] * 8);
          if (((unaff_ESI[9] & 0xff000000U) < 0xff000000) || (unaff_ESI[0xc] != 0)) {
            iVar15 = 1;
          }
          if (*unaff_ESI < 0) {
            *(undefined1 *)piVar10 = 8;
            piVar5 = piVar10 + 1;
            *(undefined1 *)((int)piVar10 + 1) = 8;
            *(undefined2 *)((int)piVar10 + 2) = 1;
            *piVar5 = 0x1e;
            piVar10[2] = 1;
          }
          else {
            iVar3 = *(int *)(*(int *)(local_4 + 0x30) + 0x1fc);
            *(undefined1 *)piVar10 = 8;
            *(undefined1 *)((int)piVar10 + 1) = 8;
            if (iVar3 == 0) {
              *(undefined2 *)((int)piVar10 + 2) = 9;
            }
            else {
              *(undefined2 *)((int)piVar10 + 2) = 10;
            }
            piVar10[1] = 0x1e;
            piVar10[2] = 0;
            piVar10[3] = 0x1b;
            piVar10[4] = iVar15;
            piVar7 = piVar10 + 5;
            if (*(int *)(*(int *)(local_4 + 0x30) + 0x1fc) != 0) {
              *piVar7 = 0x29;
              piVar10[6] = iVar15;
              piVar7 = piVar10 + 7;
            }
            *piVar7 = 0x1d;
            piVar7[1] = (uint)(unaff_ESI[10] != 0);
            piVar7[2] = 9;
            iVar15 = FUN_5000fb50(unaff_ESI[0xe]);
            piVar7[3] = iVar15;
            piVar7[4] = 8;
            iVar15 = FUN_5000fb80(unaff_ESI[0xe]);
            piVar7[5] = iVar15;
            if (((*unaff_ESI < 0) ||
                (iVar15 = *(int *)(*(int *)(local_4 + 0x2c) + *unaff_ESI * 4), iVar15 == 0)) ||
               (*(int *)(local_4 + 0x28) != 0)) {
              iVar15 = 0;
            }
            else {
              iVar15 = *(int *)(iVar15 + 100);
            }
            piVar7[6] = 1;
            piVar7[7] = iVar15;
            piVar7[8] = 4;
            piVar7[9] = (uint)((unaff_ESI[0xd] & 4U) != 0);
            piVar7[10] = 5;
            piVar7[0xb] = (uint)((unaff_ESI[0xd] & 1U) != 0);
            piVar5 = piVar7 + 0xc;
            *piVar5 = 6;
            piVar7[0xd] = (uint)((unaff_ESI[0xd] & 2U) != 0);
          }
          piVar10 = piVar5 + 2;
          if (((uint)piVar10 & 7) == 0) {
            *(undefined1 *)piVar10 = 3;
            piVar10 = piVar5 + 3;
            *(undefined1 *)((int)piVar5 + 9) = 0;
            *(undefined2 *)((int)piVar5 + 10) = 0;
          }
          *(undefined1 *)piVar10 = 3;
          piVar5 = piVar10 + 1;
          *(undefined1 *)((int)piVar10 + 1) = 8;
          *(short *)((int)piVar10 + 2) = (short)iVar8;
          piVar11[2] = (int)piVar5 - (int)piStack_24;
          if (*local_30 == 0) {
            sVar12 = (short)iVar13;
            piVar7 = piVar5;
            if (piVar11[8] == 0) {
              for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                if (*(int *)(local_4 + 0x34) == 0) {
                  *(ushort *)piVar7 = *puVar16 + sVar12;
                  *(ushort *)((int)piVar7 + 2) = puVar16[1] + sVar12;
                  *(ushort *)(piVar7 + 1) = puVar16[2] + sVar12;
                  *(ushort *)((int)piVar7 + 6) = puVar16[3];
                }
                else {
                  *(ushort *)piVar7 = *puVar16 + sVar12;
                  *(ushort *)(piVar7 + 1) = puVar16[1] + sVar12;
                  *(ushort *)((int)piVar7 + 2) = puVar16[2] + sVar12;
                  *(undefined2 *)((int)piVar7 + 6) = 0;
                }
                puVar16 = puVar16 + 4;
                piVar7 = piVar7 + 2;
              }
            }
            else {
              iVar13 = piVar11[9];
              for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                if (*(int *)(local_4 + 0x34) == 0) {
                  *(short *)piVar7 = (short)*(undefined4 *)(iVar13 + (uint)*puVar16 * 4) + sVar12;
                  *(short *)((int)piVar7 + 2) =
                       (short)*(undefined4 *)(iVar13 + (uint)puVar16[1] * 4) + sVar12;
                  *(short *)(piVar7 + 1) =
                       (short)*(undefined4 *)(iVar13 + (uint)puVar16[2] * 4) + sVar12;
                  *(ushort *)((int)piVar7 + 6) = puVar16[3];
                }
                else {
                  *(short *)piVar7 = (short)*(undefined4 *)(iVar13 + (uint)*puVar16 * 4) + sVar12;
                  *(short *)(piVar7 + 1) =
                       (short)*(undefined4 *)(iVar13 + (uint)puVar16[1] * 4) + sVar12;
                  *(short *)((int)piVar7 + 2) =
                       (short)*(undefined4 *)(iVar13 + (uint)puVar16[2] * 4) + sVar12;
                  *(undefined2 *)((int)piVar7 + 6) = 0;
                }
                piVar7 = piVar7 + 2;
                puVar16 = puVar16 + 4;
                local_2c = piVar5;
              }
            }
            *(ushort *)((int)piVar10 + 10) = *(ushort *)((int)piVar10 + 10) & 0xffe0;
          }
          else {
            piVar7 = piVar5 + iVar8 * 2;
          }
          piVar10 = piVar7;
          if (*unaff_ESI < 0) {
            *(undefined1 *)piVar7 = 8;
            *(undefined1 *)((int)piVar7 + 1) = 8;
            *(undefined2 *)((int)piVar7 + 2) = 1;
            piVar7[1] = 0x1e;
            piVar7[2] = 0;
            *(undefined1 *)(piVar7 + 3) = 0xc;
            *(undefined1 *)((int)piVar7 + 0xd) = 0x10;
            piVar10 = piVar7 + 8;
            *(undefined2 *)((int)piVar7 + 0xe) = 1;
            piVar7[4] = 0x1000000;
            piVar7[5] = 0x1000000;
            piVar7[6] = 0;
            piVar7[7] = 0;
          }
        }
        *(undefined1 *)piVar10 = 0xb;
        piVar11 = piVar10 + 1;
        *(undefined1 *)((int)piVar10 + 1) = 0;
        *(undefined2 *)((int)piVar10 + 2) = 0;
        local_3c = (undefined4 *)0x0;
      }
      (**(code **)(*piStack_34 + 0x14))(piStack_34);
      if (local_30 != (int *)0x0) {
        local_3c[5] = 0x30;
        local_3c[7] = iStack_20;
        local_3c[8] = iStack_1c - local_4;
        local_3c[9] = (int)piVar11 - iStack_1c;
        (**(code **)(*local_2c + 0x18))(local_2c,local_3c + 5);
      }
      *local_28 = (int)local_2c;
      local_3c = (undefined4 *)local_3c[0x14];
      uVar14 = local_38 & 0xfffffffe;
    }
  } while( true );
}


