
/* ==== FUN_0043c481 @ 0043c481 ==== 
 * signature: bool __register FUN_0043c481(int * param_1)
 * body: 0043c481-0043c483
 */

bool FUN_0043c481(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  uint uVar7;
  ULONG *pUVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar12;
  undefined3 uVar13;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  int extraout_EDX_28;
  int iVar14;
  int iVar15;
  undefined4 *in_FS_OFFSET;
  int iStack_30;
  VARIANTARG *pVStack_2c;
  int iStack_28;
  char cStack_24;
  VARIANTARG *pVStack_20;
  ULONG UStack_1c;
  char cStack_18;
  VARIANTARG *pVStack_14;
  ULONG UStack_10;
  char cStack_c;
  int *piStack_8;
  
  iStack_30 = -1;
  piStack_8 = param_1;
  if ((char)param_1[0x11] == '\x01') {
    iVar14 = *(int *)(param_1[8] + 0xc) + -1;
    if (-1 < iVar14) {
      do {
        FUN_00402668(*(int *)(*(int *)(piStack_8[8] + 4) + iVar14 * 4));
        iVar14 = iVar14 + -1;
      } while (iVar14 != -1);
    }
    (*(code *)**(undefined4 **)piStack_8[8])();
  }
  (**(code **)(*piStack_8 + 8))(piStack_8,0xffffffff,0xffffffff);
  cVar1 = (char)piStack_8[0x11];
  if (cVar1 == '\x01') {
    if (piStack_8[0x10] == -1) {
      return false;
    }
    *(undefined1 *)(piStack_8 + 0x11) = 2;
    piStack_8[0x12] = *(int *)(*(int *)(piStack_8[0xc] + 4) + piStack_8[0x10] * 4);
    iVar14 = TObject_ClassType((undefined4 *)piStack_8[0x12]);
    if (iVar14 == 0x43146c) {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),7));
      *(undefined1 *)(piStack_8 + 0x11) = 1;
      return true;
    }
    piStack_8[0x13] = *(int *)(piStack_8[0x12] + 8);
    piStack_8[0x14] = *(int *)(piStack_8[0x12] + 0xc);
    piStack_8[0x16] = -1;
    uVar12 = 0;
    piStack_8[0x15] = 0;
    uVar10 = extraout_ECX_00;
  }
  else {
    if (cVar1 != '\x03') {
      return false;
    }
    *(undefined1 *)(piStack_8 + 0x11) = 2;
    uVar10 = extraout_ECX;
    uVar12 = extraout_EDX;
  }
  pcVar6 = (code *)FUN_0043c464(piStack_8[0x17],uVar12,uVar10,*(undefined **)*piStack_8);
  do {
    *(undefined1 *)(piStack_8 + 0x11) = 2;
LAB_0043e463:
    do {
      while( true ) {
        if ((char)piStack_8[0x11] != '\x02') goto LAB_0043e470;
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(piStack_8);
        }
        uVar13 = (undefined3)((uint)piStack_8 >> 8);
        if ((uint)piStack_8[0x14] <= (uint)piStack_8[0x15]) {
          FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
          goto LAB_0043e470;
        }
        uVar7 = (uint)*(byte *)(piStack_8[0x13] + piStack_8[0x15]);
        piStack_8[0x15] = piStack_8[0x15] + 1;
        if (0xd < uVar7) break;
        if (uVar7 == 0xd) {
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
          if ((char)uVar10 == '\0') goto LAB_0043e470;
          cVar5 = *(char *)(UStack_10 + 0xc);
          if (((cVar5 != '\x05') && (cVar5 != '\x06')) && (cVar5 != '\x15')) {
            uVar10 = extraout_EDX_24;
            if (cStack_c != '\0') {
              FUN_00444e20(piStack_8[0xe]);
              uVar10 = extraout_EDX_25;
            }
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)uVar10 >> 8),0xc));
            goto LAB_0043e470;
          }
          uVar7 = *(uint *)&pVStack_14->n1;
          uVar10 = extraout_EDX_24;
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
            uVar10 = extraout_EDX_26;
          }
          if ((*(uint *)(piStack_8[0xc] + 0xc) <= uVar7) || (uVar7 == piStack_8[0x10])) {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)uVar10 >> 8),9));
            goto LAB_0043e470;
          }
          puVar9 = *(undefined4 **)(*(int *)(piStack_8[0xc] + 4) + uVar7 * 4);
          iVar14 = TObject_ClassType(puVar9);
          if (iVar14 == 0x43146c) {
            cVar5 = (*(code *)puVar9[5])(piStack_8,puVar9,piStack_8[0xd]);
            if (cVar5 == '\0') {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_27 >> 8),0x11));
            }
          }
          else {
            piVar11 = FUN_00444e78(piStack_8[0xf],piStack_8[4]);
            piVar11[1] = piStack_8[0x12];
            piVar11[2] = piStack_8[0x15];
            piVar11[3] = piStack_8[0x16];
            piStack_8[0x16] = *(int *)(piStack_8[0xf] + 0xc) + -1;
            piStack_8[0x12] = (int)puVar9;
            piStack_8[0x13] = *(int *)(piStack_8[0x12] + 8);
            piStack_8[0x14] = *(int *)(piStack_8[0x12] + 0xc);
            piStack_8[0x15] = 0;
          }
        }
        else {
          switch(uVar7) {
          case 0:
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            if (cStack_c != '\0') {
              cVar5 = *(char *)(UStack_10 + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_14,UStack_10);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              iVar14 = piStack_8[0xe];
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(iVar14 + 0x1c)) >> 0xc) {
                FUN_00444c34(piStack_8[0xe]);
                iVar14 = extraout_EDX_01;
              }
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),6));
              goto LAB_0043e470;
            }
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            cVar5 = FUN_00435b00(piStack_8,pVStack_14,pVStack_20,UStack_1c,UStack_10);
            if (cVar5 == '\0') {
              if (cStack_18 != '\0') {
                cVar5 = *(char *)(UStack_1c + 0xc);
                if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                  FUN_00432cf4(pVStack_20,UStack_1c);
                }
                iVar14 = *(int *)(*(int *)(piStack_8[0xe] + 4) + -4 +
                                 *(int *)(piStack_8[0xe] + 0xc) * 4);
                iVar15 = *(int *)(piStack_8[0xe] + 0x14);
                *(int *)(piStack_8[0xe] + 0xc) = *(int *)(piStack_8[0xe] + 0xc) + -1;
                *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
                if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                  FUN_004310d4(piStack_8[0xe]);
                }
                *(int *)(piStack_8[0xe] + 0x1c) = iVar14 - iVar15;
                if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                        0xc) {
                  FUN_00444c34(piStack_8[0xe]);
                }
              }
              goto LAB_0043e470;
            }
            if (cStack_18 != '\0') {
              cVar5 = *(char *)(UStack_1c + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_20,UStack_1c);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                      0xc) {
                FUN_00444c34(piStack_8[0xe]);
              }
            }
            break;
          case 1:
            if ((uint)piStack_8[0x14] <= (uint)piStack_8[0x15]) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            bVar2 = *(byte *)(piStack_8[0x13] + piStack_8[0x15]);
            piStack_8[0x15] = piStack_8[0x15] + 1;
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            if (cStack_c != '\0') {
              cVar5 = *(char *)(UStack_10 + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_14,UStack_10);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              iVar14 = piStack_8[0xe];
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(iVar14 + 0x1c)) >> 0xc) {
                FUN_00444c34(piStack_8[0xe]);
                iVar14 = extraout_EDX_02;
              }
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),6));
              goto LAB_0043e470;
            }
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            cVar5 = FUN_00438030(piStack_8,pVStack_14,pVStack_20,(uint)bVar2,UStack_1c,UStack_10);
            if (cVar5 == '\0') {
              if (cStack_18 != '\0') {
                cVar5 = *(char *)(UStack_1c + 0xc);
                if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                  FUN_00432cf4(pVStack_20,UStack_1c);
                }
                iVar14 = *(int *)(*(int *)(piStack_8[0xe] + 4) + -4 +
                                 *(int *)(piStack_8[0xe] + 0xc) * 4);
                iVar15 = *(int *)(piStack_8[0xe] + 0x14);
                *(int *)(piStack_8[0xe] + 0xc) = *(int *)(piStack_8[0xe] + 0xc) + -1;
                *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
                if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                  FUN_004310d4(piStack_8[0xe]);
                }
                *(int *)(piStack_8[0xe] + 0x1c) = iVar14 - iVar15;
                if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                        0xc) {
                  FUN_00444c34(piStack_8[0xe]);
                }
              }
              goto LAB_0043e470;
            }
            if (cStack_18 != '\0') {
              cVar5 = *(char *)(UStack_1c + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_20,UStack_1c);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                      0xc) {
                FUN_00444c34(piStack_8[0xe]);
              }
            }
            break;
          case 2:
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            pUVar8 = (ULONG *)FUN_00444e78(piStack_8[0xf],UStack_1c);
            pVStack_14 = (VARIANTARG *)(pUVar8 + 1);
            UStack_10 = *pUVar8;
            cStack_c = '\0';
            cVar5 = FUN_00435b00(piStack_8,pVStack_14,pVStack_20,UStack_1c,UStack_10);
            if (cVar5 == '\0') {
              if (cStack_18 != '\0') {
                cVar5 = *(char *)(UStack_1c + 0xc);
                if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                  FUN_00432cf4(pVStack_20,UStack_1c);
                }
                iVar14 = *(int *)(*(int *)(piStack_8[0xe] + 4) + -4 +
                                 *(int *)(piStack_8[0xe] + 0xc) * 4);
                iVar15 = *(int *)(piStack_8[0xe] + 0x14);
                *(int *)(piStack_8[0xe] + 0xc) = *(int *)(piStack_8[0xe] + 0xc) + -1;
                *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
                if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                  FUN_004310d4(piStack_8[0xe]);
                }
                *(int *)(piStack_8[0xe] + 0x1c) = iVar14 - iVar15;
                if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                        0xc) {
                  FUN_00444c34(piStack_8[0xe]);
                }
              }
              goto LAB_0043e470;
            }
            if (cStack_18 != '\0') {
              cVar5 = *(char *)(UStack_1c + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_20,UStack_1c);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                      0xc) {
                FUN_00444c34(piStack_8[0xe]);
              }
            }
            break;
          case 3:
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            if (cStack_18 != '\0') {
              FUN_00444e20(piStack_8[0xe]);
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),6));
              goto LAB_0043e470;
            }
            iVar14 = FUN_0043c098((int)piStack_8,'\r',extraout_ECX_01);
            piVar11 = FUN_00444e78(piStack_8[0xf],iVar14);
            if (*(char *)(UStack_1c + 0xc) == '\r') {
              piVar11[1] = *(int *)&pVStack_20->n1;
              piVar11[2] = (pVStack_20->n1).decVal.Hi32;
              piVar11[3] = 0;
            }
            else {
              piVar11[1] = (int)pVStack_20;
              piVar11[2] = UStack_1c;
              piVar11[3] = 0;
            }
            break;
          case 4:
            if (*(int *)(piStack_8[0xf] + 0xc) == 0) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,0xb));
              goto LAB_0043e470;
            }
            iVar14 = *(int *)(piStack_8[0xf] + 0xc);
            piVar11 = *(int **)(*(int *)(piStack_8[0xf] + 4) + -4 + iVar14 * 4);
            if ((piVar11 == (int *)0x0) || (*(char *)(*piVar11 + 0xc) == '\0')) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),0xb));
              goto LAB_0043e470;
            }
            *(int *)(piStack_8[0xf] + 0xc) = *(int *)(piStack_8[0xf] + 0xc) + -1;
            *(int *)(piStack_8[0xf] + 0x10) = *(int *)(piStack_8[0xf] + 0x10) + 1;
            if (0x200 < *(int *)(piStack_8[0xf] + 0x10)) {
              FUN_004310d4(piStack_8[0xf]);
            }
            *(int *)(piStack_8[0xf] + 0x1c) = (int)piVar11 - *(int *)(piStack_8[0xf] + 0x14);
            cVar5 = *(char *)(*piVar11 + 0xc);
            if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
              FUN_00432cf4((VARIANTARG *)(piVar11 + 1),*piVar11);
            }
            iVar14 = piStack_8[0xf];
            if (2 < (uint)(*(int *)(iVar14 + 0x18) - *(int *)(iVar14 + 0x1c)) >> 0xc) {
              FUN_00444c34(iVar14);
            }
            break;
          case 5:
            if (piStack_8[0x14] <= piStack_8[0x15] + 3) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            iVar14 = piStack_8[0x15];
            uVar7 = *(uint *)(piStack_8[0x13] + iVar14);
            piStack_8[0x15] = piStack_8[0x15] + 4;
            if (*(uint *)(piStack_8[0xc] + 0xc) <= uVar7) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),9));
              goto LAB_0043e470;
            }
            puVar9 = *(undefined4 **)(*(int *)(piStack_8[0xc] + 4) + uVar7 * 4);
            iVar14 = TObject_ClassType(puVar9);
            if (iVar14 == 0x43146c) {
              uVar10 = *in_FS_OFFSET;
              *in_FS_OFFSET = &stack0xffffffa4;
              cVar5 = (*(code *)puVar9[5])(piStack_8,puVar9,piStack_8[0xd],piStack_8[0xf]);
              if (cVar5 == '\0') {
                if ((char)piStack_8[0x1d] == '\0') {
                  FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0x11));
                }
                *in_FS_OFFSET = uVar10;
                goto LAB_0043e470;
              }
              *in_FS_OFFSET = uVar10;
            }
            else {
              pUVar8 = (ULONG *)FUN_00444e78(piStack_8[0xf],piStack_8[4]);
              pVStack_14 = (VARIANTARG *)(pUVar8 + 1);
              UStack_10 = *pUVar8;
              cStack_c = '\0';
              pUVar8[1] = piStack_8[0x12];
              pUVar8[2] = piStack_8[0x15];
              pUVar8[3] = piStack_8[0x16];
              piStack_8[0x16] = *(int *)(piStack_8[0xf] + 0xc) + -1;
              piStack_8[0x12] = (int)puVar9;
              piStack_8[0x13] = *(int *)(piStack_8[0x12] + 8);
              piStack_8[0x14] = *(int *)(piStack_8[0x12] + 0xc);
              piStack_8[0x15] = 0;
            }
            break;
          case 6:
            if (piStack_8[0x14] <= piStack_8[0x15] + 3) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            iVar14 = *(int *)(piStack_8[0x13] + piStack_8[0x15]);
            piStack_8[0x15] = piStack_8[0x15] + 4;
            piStack_8[0x15] = piStack_8[0x15] + iVar14;
            break;
          case 7:
            if (piStack_8[0x14] <= piStack_8[0x15] + 3) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            iVar14 = *(int *)(piStack_8[0x13] + piStack_8[0x15]);
            piStack_8[0x15] = piStack_8[0x15] + 4;
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            switch(*(undefined1 *)(UStack_1c + 0xc)) {
            default:
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_05 >> 8),2));
              if (cStack_18 != '\0') {
                FUN_00444e20(piStack_8[0xe]);
              }
              goto LAB_0043e470;
            case 1:
              bVar4 = *(char *)&pVStack_20->n1 != '\0';
              break;
            case 2:
              bVar4 = *(char *)&pVStack_20->n1 != '\0';
              break;
            case 3:
              bVar4 = (pVStack_20->n1).n2.vt != 0;
              break;
            case 4:
              bVar4 = (pVStack_20->n1).n2.vt != 0;
              break;
            case 5:
            case 0x15:
              bVar4 = *(int *)&pVStack_20->n1 != 0;
              break;
            case 6:
              bVar4 = *(int *)&pVStack_20->n1 != 0;
            }
            if (cStack_18 != '\0') {
              FUN_00444e20(piStack_8[0xe]);
            }
            if (bVar4) {
              piStack_8[0x15] = piStack_8[0x15] + iVar14;
            }
            break;
          case 8:
            if (piStack_8[0x14] <= piStack_8[0x15] + 3) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            iVar14 = *(int *)(piStack_8[0x13] + piStack_8[0x15]);
            piStack_8[0x15] = piStack_8[0x15] + 4;
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            switch(*(undefined1 *)(UStack_1c + 0xc)) {
            default:
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),2));
              if (cStack_18 != '\0') {
                FUN_00444e20(piStack_8[0xe]);
              }
              goto LAB_0043e470;
            case 1:
              bVar4 = *(char *)&pVStack_20->n1 == '\0';
              break;
            case 2:
              bVar4 = *(char *)&pVStack_20->n1 == '\0';
              break;
            case 3:
              bVar4 = (pVStack_20->n1).n2.vt == 0;
              break;
            case 4:
              bVar4 = (pVStack_20->n1).n2.vt == 0;
              break;
            case 5:
            case 0x15:
              bVar4 = *(int *)&pVStack_20->n1 == 0;
              break;
            case 6:
              bVar4 = *(int *)&pVStack_20->n1 == 0;
            }
            if (cStack_18 != '\0') {
              FUN_00444e20(piStack_8[0xe]);
            }
            if (bVar4) {
              piStack_8[0x15] = piStack_8[0x15] + iVar14;
            }
            break;
          case 9:
            iStack_30 = piStack_8[0x15] + -1;
            bVar4 = false;
            if ((0 < *(int *)(piStack_8[8] + 0xc)) &&
               ((iVar14 = *(int *)(*(int *)(piStack_8[8] + 4) + -4 +
                                  *(int *)(piStack_8[8] + 0xc) * 4),
                *(int *)(iVar14 + 4) == piStack_8[0x16] ||
                (((uint)piStack_8[0x16] < *(uint *)(iVar14 + 4) && (*(int *)(iVar14 + 4) != -1))))))
            {
              if ((*(uint *)(iVar14 + 8) < *(uint *)(piStack_8[0xf] + 0xc)) &&
                 (uVar7 = *(int *)(piStack_8[0xf] + 0xc) - 1, iVar15 = *(uint *)(iVar14 + 8) - uVar7
                 , *(uint *)(iVar14 + 8) < uVar7 || iVar15 == 0)) {
                iVar15 = iVar15 + -1;
                do {
                  FUN_00444e20(piStack_8[0xf]);
                  iVar15 = iVar15 + 1;
                } while (iVar15 != 0);
              }
              piStack_8[0x16] = *(int *)(iVar14 + 4);
              if (*(int *)(iVar14 + 0xc) == -1) {
                if (*(int *)(iVar14 + 0x14) != -1) {
                  piStack_8[0x15] = *(int *)(iVar14 + 0x14);
                  *(undefined4 *)(iVar14 + 0x14) = 0xffffffff;
                  bVar4 = true;
                }
              }
              else {
                piStack_8[0x15] = *(int *)(iVar14 + 0xc);
                *(undefined4 *)(iVar14 + 0xc) = 0xffffffff;
                bVar4 = true;
              }
            }
            if (!bVar4) {
              iStack_30 = -1;
              if (piStack_8[0x16] == -1) {
                *(char *)(piStack_8 + 0x11) = cVar1;
                goto LAB_0043e470;
              }
              iVar14 = *(int *)(piStack_8[0xf] + 0xc) + -1;
              iVar15 = (piStack_8[0x16] + 1) - iVar14;
              if (iVar15 == 0 || piStack_8[0x16] + 1 < iVar14) {
                iVar15 = iVar15 + -1;
                do {
                  FUN_00444e20(piStack_8[0xf]);
                  iVar15 = iVar15 + 1;
                } while (iVar15 != 0);
              }
              if (*(uint *)(piStack_8[0xf] + 0xc) <= (uint)piStack_8[0x16]) {
                *(char *)(piStack_8 + 0x11) = cVar1;
                goto LAB_0043e470;
              }
              iVar14 = *(int *)(*(int *)(piStack_8[0xf] + 4) + piStack_8[0x16] * 4);
              piStack_8[0x12] = *(int *)(iVar14 + 4);
              piStack_8[0x15] = *(int *)(iVar14 + 8);
              piStack_8[0x16] = *(int *)(iVar14 + 0xc);
              FUN_00444e20(piStack_8[0xf]);
              if (piStack_8[0x12] == 0) {
                *(char *)(piStack_8 + 0x11) = cVar1;
                goto LAB_0043e470;
              }
              piStack_8[0x13] = *(int *)(piStack_8[0x12] + 8);
              piStack_8[0x14] = *(int *)(piStack_8[0x12] + 0xc);
            }
            break;
          default:
code_r0x0043e459:
            FUN_00434a3c(piStack_8,CONCAT31(uVar13,5));
            break;
          case 0xb:
            if (piStack_8[0x14] <= piStack_8[0x15] + 3) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            iVar14 = piStack_8[0x15];
            uVar7 = *(uint *)(piStack_8[0x13] + iVar14);
            piStack_8[0x15] = piStack_8[0x15] + 4;
            if (*(uint *)(piStack_8[0xb] + 0xc) < uVar7) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),2));
              goto LAB_0043e470;
            }
            FUN_00444e78(piStack_8[0xf],*(int *)(*(int *)(piStack_8[0xb] + 4) + uVar7 * 4));
            break;
          case 0xc:
            if ((uint)piStack_8[0x14] <= (uint)piStack_8[0x15]) {
              FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
              goto LAB_0043e470;
            }
            bVar2 = *(byte *)(piStack_8[0x13] + piStack_8[0x15]);
            piStack_8[0x15] = piStack_8[0x15] + 1;
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_2c,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            if (cStack_24 != '\0') {
              cVar5 = *(char *)(iStack_28 + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_2c,iStack_28);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              iVar14 = piStack_8[0xe];
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(iVar14 + 0x1c)) >> 0xc) {
                FUN_00444c34(piStack_8[0xe]);
                iVar14 = extraout_EDX_28;
              }
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),6));
              goto LAB_0043e470;
            }
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\x01');
            if ((char)uVar10 == '\0') goto LAB_0043e470;
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
            if ((char)uVar10 == '\0') {
              if (cStack_18 != '\0') {
                cVar5 = *(char *)(UStack_1c + 0xc);
                if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                  FUN_00432cf4(pVStack_20,UStack_1c);
                }
                iVar14 = *(int *)(*(int *)(piStack_8[0xe] + 4) + -4 +
                                 *(int *)(piStack_8[0xe] + 0xc) * 4);
                iVar15 = *(int *)(piStack_8[0xe] + 0x14);
                *(int *)(piStack_8[0xe] + 0xc) = *(int *)(piStack_8[0xe] + 0xc) + -1;
                *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
                if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                  FUN_004310d4(piStack_8[0xe]);
                }
                *(int *)(piStack_8[0xe] + 0x1c) = iVar14 - iVar15;
                if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                        0xc) {
                  FUN_00444c34(piStack_8[0xe]);
                }
              }
              goto LAB_0043e470;
            }
            FUN_00436628(piStack_8,pVStack_20,pVStack_14,(uint)bVar2,iStack_28,UStack_10,UStack_1c);
            if (cStack_c != '\0') {
              cVar5 = *(char *)(UStack_10 + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_14,UStack_10);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                      0xc) {
                FUN_00444c34(piStack_8[0xe]);
              }
            }
            if (cStack_18 != '\0') {
              cVar5 = *(char *)(UStack_1c + 0xc);
              if ((((byte)(cVar5 - 10U) < 4) || (cVar5 == '\x10')) || (cVar5 == '\x16')) {
                FUN_00432cf4(pVStack_20,UStack_1c);
              }
              iVar14 = piStack_8[0xe];
              iVar15 = *(int *)(*(int *)(iVar14 + 4) + -4 + *(int *)(iVar14 + 0xc) * 4);
              iVar3 = *(int *)(iVar14 + 0x14);
              *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + -1;
              *(int *)(piStack_8[0xe] + 0x10) = *(int *)(piStack_8[0xe] + 0x10) + 1;
              if (0x200 < *(int *)(piStack_8[0xe] + 0x10)) {
                FUN_004310d4(piStack_8[0xe]);
              }
              *(int *)(piStack_8[0xe] + 0x1c) = iVar15 - iVar3;
              if (2 < (uint)(*(int *)(piStack_8[0xe] + 0x18) - *(int *)(piStack_8[0xe] + 0x1c)) >>
                      0xc) {
                FUN_00444c34(piStack_8[0xe]);
              }
            }
          }
        }
      }
      if (uVar7 < 0x15) {
        if (uVar7 == 0x14) {
          if ((uint)piStack_8[0x14] <= (uint)piStack_8[0x15]) {
            FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
            break;
          }
          cVar5 = *(char *)(piStack_8[0x13] + piStack_8[0x15]);
          piStack_8[0x15] = piStack_8[0x15] + 1;
          if (cVar5 == '\0') {
            iVar14 = *(int *)(*(int *)(piStack_8[8] + 4) + -4 + *(int *)(piStack_8[8] + 0xc) * 4);
            if (iVar14 == 0) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)*(int *)(piStack_8[8] + 4) >> 8),10));
              break;
            }
            if (*(int *)(iVar14 + 0xc) == -1) {
              if (*(int *)(iVar14 + 0x14) == -1) {
                iVar15 = *(int *)(iVar14 + 0x18);
                FUN_00402668(iVar14);
                FUN_0043117c(piStack_8[8]);
                if ((char)piStack_8[0x1d] == '\0') {
                  if (iStack_30 == -1) {
                    piStack_8[0x15] = iVar15;
                  }
                  else {
                    piStack_8[0x15] = iStack_30;
                  }
                }
                else {
                  piStack_8[0x1a] = 0;
                  (**(code **)(*piStack_8 + 8))(piStack_8,piStack_8[0x1b],piStack_8[0x1c]);
                }
              }
              else {
                piStack_8[0x15] = *(int *)(iVar14 + 0x14);
                *(undefined4 *)(iVar14 + 0x10) = 0xffffffff;
              }
            }
            else {
              piStack_8[0x15] = *(int *)(iVar14 + 0xc);
              *(undefined4 *)(iVar14 + 0xc) = 0xffffffff;
            }
          }
          else if (cVar5 == '\x01') {
            iVar14 = *(int *)(*(int *)(piStack_8[8] + 4) + -4 + *(int *)(piStack_8[8] + 0xc) * 4);
            if (iVar14 == 0) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)*(int *)(piStack_8[8] + 4) >> 8),10));
              break;
            }
            if (((char)piStack_8[0x1d] == '\0') || (*(int *)(iVar14 + 0x10) == -1)) {
              if (*(int *)(iVar14 + 0x14) == -1) {
                iVar15 = *(int *)(iVar14 + 0x18);
                FUN_00402668(iVar14);
                FUN_0043117c(piStack_8[8]);
                if ((char)piStack_8[0x1d] == '\0') {
                  if (iStack_30 == -1) {
                    piStack_8[0x15] = iVar15;
                  }
                  else {
                    piStack_8[0x15] = iStack_30;
                  }
                }
                else {
                  piStack_8[0x1a] = 0;
                  (**(code **)(*piStack_8 + 8))(piStack_8,piStack_8[0x1b],piStack_8[0x1c]);
                }
              }
              else {
                piStack_8[0x15] = *(int *)(iVar14 + 0x14);
                *(undefined4 *)(iVar14 + 0x14) = 0xffffffff;
              }
            }
            else {
              piStack_8[0x15] = *(int *)(iVar14 + 0x10);
              *(undefined4 *)(iVar14 + 0x10) = 0xffffffff;
            }
          }
          else if (cVar5 == '\x02') {
            (**(code **)(*piStack_8 + 8))(piStack_8,0xffffffff,0xffffffff);
            iVar14 = *(int *)(*(int *)(piStack_8[8] + 4) + -4 + *(int *)(piStack_8[8] + 0xc) * 4);
            if (iVar14 == 0) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)*(int *)(piStack_8[8] + 4) >> 8),10));
              break;
            }
            if (*(int *)(iVar14 + 0x14) == -1) {
              iVar15 = *(int *)(iVar14 + 0x18);
              FUN_00402668(iVar14);
              FUN_0043117c(piStack_8[8]);
              if (iStack_30 == -1) {
                piStack_8[0x15] = iVar15;
              }
              else {
                piStack_8[0x15] = iStack_30;
              }
            }
            else {
              piStack_8[0x15] = *(int *)(iVar14 + 0x14);
              *(undefined4 *)(iVar14 + 0x14) = 0xffffffff;
            }
          }
          else if (cVar5 == '\x03') {
            iVar14 = *(int *)(*(int *)(piStack_8[8] + 4) + -4 + *(int *)(piStack_8[8] + 0xc) * 4);
            if (iVar14 == 0) {
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)*(int *)(piStack_8[8] + 4) >> 8),10));
              break;
            }
            iVar15 = *(int *)(iVar14 + 0x18);
            FUN_00402668(iVar14);
            FUN_0043117c(piStack_8[8]);
            if ((char)piStack_8[0x1d] == '\0') {
              if (iStack_30 == -1) {
                piStack_8[0x15] = iVar15;
              }
              else {
                piStack_8[0x15] = iStack_30;
              }
            }
            else {
              piStack_8[0x1a] = 0;
              (**(code **)(*piStack_8 + 8))(piStack_8,piStack_8[0x1b],piStack_8[0x1c]);
            }
          }
          goto LAB_0043e463;
        }
        switch(uVar7) {
        case 0xe:
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\0');
          if ((char)uVar10 == '\0') goto LAB_0043e470;
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_22 >> 8),6));
            goto LAB_0043e470;
          }
          if (*(char *)(UStack_10 + 0xc) != '\r') {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_21 >> 8),6));
            goto LAB_0043e470;
          }
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\0');
          if ((char)uVar10 == '\0') goto LAB_0043e470;
          if (cStack_18 != '\0') {
            FUN_00444e20(piStack_8[0xe]);
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_23 >> 8),6));
            goto LAB_0043e470;
          }
          if (*(char *)(UStack_1c + 0xc) == '\r') {
            *(ULONG *)&pVStack_14->n1 = *(ULONG *)&pVStack_20->n1;
            (pVStack_14->n1).decVal.Hi32 = (pVStack_20->n1).decVal.Hi32;
          }
          else {
            *(VARIANTARG **)&pVStack_14->n1 = pVStack_20;
            (pVStack_14->n1).decVal.Hi32 = UStack_1c;
          }
          goto LAB_0043e463;
        case 0xf:
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
          if ((char)uVar10 == '\0') goto LAB_0043e470;
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
          }
          cVar5 = FUN_0043bd18(piStack_8,pVStack_14,UStack_10);
          if (cVar5 == '\0') goto LAB_0043e470;
          goto LAB_0043e463;
        case 0x10:
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
          if ((char)uVar10 == '\0') goto LAB_0043e470;
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
          }
          cVar5 = FUN_0043bbe4(piStack_8,pVStack_14,UStack_10);
          break;
        case 0x11:
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
          if ((char)uVar10 == '\0') goto LAB_0043e470;
          if ((uint)piStack_8[0x14] <= (uint)piStack_8[0x15]) {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)piStack_8 >> 8),10));
            if (cStack_c != '\0') {
              FUN_00444e20(piStack_8[0xe]);
            }
            goto LAB_0043e470;
          }
          iVar14 = piStack_8[0x15];
          cVar5 = *(char *)(piStack_8[0x13] + iVar14);
          piStack_8[0x15] = piStack_8[0x15] + 1;
          switch(*(undefined1 *)(UStack_10 + 0xc)) {
          default:
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)iVar14 >> 8),2));
            if (cStack_c != '\0') {
              FUN_00444e20(piStack_8[0xe]);
            }
            goto LAB_0043e470;
          case 1:
            *(bool *)(piStack_8 + 2) = *(char *)&pVStack_14->n1 != '\0';
            break;
          case 2:
            *(bool *)(piStack_8 + 2) = *(char *)&pVStack_14->n1 != '\0';
            break;
          case 3:
            *(bool *)(piStack_8 + 2) = (pVStack_14->n1).n2.vt != 0;
            break;
          case 4:
            *(bool *)(piStack_8 + 2) = (pVStack_14->n1).n2.vt != 0;
            break;
          case 5:
          case 0x15:
            *(bool *)(piStack_8 + 2) = *(ULONG *)&pVStack_14->n1 != 0;
            break;
          case 6:
            *(bool *)(piStack_8 + 2) = *(ULONG *)&pVStack_14->n1 != 0;
          }
          if (cVar5 != '\0') {
            *(byte *)(piStack_8 + 2) = *(byte *)(piStack_8 + 2) ^ 1;
          }
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
          }
          goto LAB_0043e463;
        case 0x12:
          if (piStack_8[0x14] <= piStack_8[0x15] + 3) {
            FUN_00434a3c(piStack_8,CONCAT31(uVar13,10));
            goto LAB_0043e470;
          }
          iVar14 = *(int *)(piStack_8[0x13] + piStack_8[0x15]);
          piStack_8[0x15] = piStack_8[0x15] + 4;
          if ((char)piStack_8[2] != '\0') {
            piStack_8[0x15] = piStack_8[0x15] + iVar14;
          }
          goto LAB_0043e463;
        case 0x13:
          piVar11 = (int *)FUN_00402650(0x1c);
          *piVar11 = piStack_8[0x12];
          piVar11[1] = piStack_8[0x16];
          piVar11[2] = *(int *)(piStack_8[0xf] + 0xc);
          uVar10 = FUN_0043be90((int)piStack_8,piVar11 + 3);
          if ((char)uVar10 == '\0') {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),10));
            FUN_00402668((int)piVar11);
            goto LAB_0043e470;
          }
          uVar10 = FUN_0043be90((int)piStack_8,piVar11 + 4);
          if ((char)uVar10 == '\0') {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_08 >> 8),10));
            FUN_00402668((int)piVar11);
            goto LAB_0043e470;
          }
          uVar10 = FUN_0043be90((int)piStack_8,piVar11 + 5);
          if ((char)uVar10 == '\0') {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_09 >> 8),10));
            FUN_00402668((int)piVar11);
            goto LAB_0043e470;
          }
          uVar10 = FUN_0043be90((int)piStack_8,piVar11 + 6);
          if ((char)uVar10 == '\0') {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),10));
            FUN_00402668((int)piVar11);
            goto LAB_0043e470;
          }
          if (piVar11[3] != -1) {
            piVar11[3] = piVar11[3] + piStack_8[0x15];
          }
          if (piVar11[4] != -1) {
            piVar11[4] = piVar11[4] + piStack_8[0x15];
          }
          if (piVar11[5] != -1) {
            piVar11[5] = piVar11[5] + piStack_8[0x15];
          }
          if (piVar11[6] != -1) {
            piVar11[6] = piVar11[6] + piStack_8[0x15];
          }
          if (((((piVar11[3] != -1) && ((uint)piStack_8[0x14] <= (uint)piVar11[3])) ||
               ((piVar11[4] != -1 && ((uint)piStack_8[0x14] <= (uint)piVar11[4])))) ||
              ((piVar11[5] != -1 && ((uint)piStack_8[0x14] <= (uint)piVar11[5])))) ||
             ((piVar11[6] != -1 && ((uint)piStack_8[0x14] <= (uint)piVar11[6])))) {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)piStack_8 >> 8),10));
            FUN_00402668((int)piVar11);
            goto LAB_0043e470;
          }
          FUN_00431134(piStack_8[8],piVar11);
          goto LAB_0043e463;
        default:
          goto code_r0x0043e459;
        }
      }
      else {
        if (0x17 < uVar7) {
          if (uVar7 == 0x18) {
            uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
            if ((char)uVar10 == '\0') break;
            if (cStack_c != '\0') {
              FUN_00444e20(piStack_8[0xe]);
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_18 >> 8),6));
              break;
            }
            switch(*(undefined1 *)(UStack_10 + 0xc)) {
            default:
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_17 >> 8),0xc));
              goto LAB_0043e470;
            case 1:
              *(char *)&pVStack_14->n1 = *(char *)&pVStack_14->n1 + -1;
              break;
            case 2:
              *(char *)&pVStack_14->n1 = *(char *)&pVStack_14->n1 + -1;
              break;
            case 3:
              (pVStack_14->n1).n2.vt = (pVStack_14->n1).n2.vt - 1;
              break;
            case 4:
              (pVStack_14->n1).n2.vt = (pVStack_14->n1).n2.vt - 1;
              break;
            case 5:
              *(ULONG *)&pVStack_14->n1 = *(ULONG *)&pVStack_14->n1 - 1;
              break;
            case 6:
              *(ULONG *)&pVStack_14->n1 = *(ULONG *)&pVStack_14->n1 - 1;
            }
          }
          else if (uVar7 - 0xff != 0) {
            bVar4 = switchD_0043c616::caseD_a(uVar7 - 0xff,(int)piStack_8);
            return bVar4;
          }
          goto LAB_0043e463;
        }
        if (uVar7 == 0x17) {
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
          if ((char)uVar10 == '\0') break;
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_20 >> 8),6));
            break;
          }
          switch(*(undefined1 *)(UStack_10 + 0xc)) {
          default:
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_19 >> 8),0xc));
            goto LAB_0043e470;
          case 1:
            *(char *)&pVStack_14->n1 = *(char *)&pVStack_14->n1 + '\x01';
            break;
          case 2:
            *(char *)&pVStack_14->n1 = *(char *)&pVStack_14->n1 + '\x01';
            break;
          case 3:
            (pVStack_14->n1).n2.vt = (pVStack_14->n1).n2.vt + 1;
            break;
          case 4:
            (pVStack_14->n1).n2.vt = (pVStack_14->n1).n2.vt + 1;
            break;
          case 5:
            *(ULONG *)&pVStack_14->n1 = *(ULONG *)&pVStack_14->n1 + 1;
            break;
          case 6:
            *(ULONG *)&pVStack_14->n1 = *(ULONG *)&pVStack_14->n1 + 1;
          }
          goto LAB_0043e463;
        }
        if (uVar7 != 0x15) {
          if (uVar7 - 0x16 != 0) {
            bVar4 = switchD_0043c616::caseD_a(uVar7 - 0x16,(int)piStack_8);
            return bVar4;
          }
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\0');
          if ((char)uVar10 == '\0') break;
          if (cStack_c != '\0') {
            FUN_00444e20(piStack_8[0xe]);
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_12 >> 8),6));
            break;
          }
          if (*(char *)(UStack_10 + 0xc) != '\r') {
            FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)extraout_EDX_11 >> 8),6));
            break;
          }
          uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_20,'\0');
          if ((char)uVar10 == '\0') break;
          if (*(ULONG *)((int)&pVStack_14->n1 + 8) != 0) {
            FUN_00432ee4(*(ULONG *)&pVStack_14->n1,(pVStack_14->n1).decVal.Hi32);
          }
          if (*(char *)(UStack_1c + 0xc) == '\r') {
            if (*(int *)&pVStack_20->n1 == 0) {
              *(ULONG *)&pVStack_14->n1 = 0;
              (pVStack_14->n1).decVal.Hi32 = 0;
              *(ULONG *)((int)&pVStack_14->n1 + 8) = 0;
            }
            else {
              puVar9 = FUN_00432ec8((pVStack_20->n1).decVal.Hi32);
              *(undefined4 **)&pVStack_14->n1 = puVar9;
              (pVStack_14->n1).decVal.Hi32 = (pVStack_20->n1).decVal.Hi32;
              *(ULONG *)((int)&pVStack_14->n1 + 8) = 1;
              cVar5 = FUN_004354d4(*(VARIANT **)&pVStack_14->n1,*(VARIANTARG **)&pVStack_20->n1,1,
                                   (pVStack_14->n1).decVal.Hi32);
              if (cVar5 == '\0') {
                uVar10 = extraout_EDX_13;
                if (cStack_18 != '\0') {
                  FUN_00444e20(piStack_8[0xe]);
                  uVar10 = extraout_EDX_14;
                }
                FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)uVar10 >> 8),0xc));
                break;
              }
            }
          }
          else {
            puVar9 = FUN_00432ec8(UStack_1c);
            *(undefined4 **)&pVStack_14->n1 = puVar9;
            (pVStack_14->n1).decVal.Hi32 = UStack_1c;
            *(ULONG *)((int)&pVStack_14->n1 + 8) = 1;
            cVar5 = FUN_004354d4(*(VARIANT **)&pVStack_14->n1,pVStack_20,1,UStack_1c);
            if (cVar5 == '\0') {
              uVar10 = extraout_EDX_15;
              if (cStack_18 != '\0') {
                FUN_00444e20(piStack_8[0xe]);
                uVar10 = extraout_EDX_16;
              }
              FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)uVar10 >> 8),0xc));
              break;
            }
          }
          if (cStack_18 != '\0') {
            FUN_00444e20(piStack_8[0xe]);
          }
          goto LAB_0043e463;
        }
        uVar10 = FUN_0043b2a4(piStack_8,(int *)&pVStack_14,'\x01');
        if ((char)uVar10 == '\0') break;
        if (cStack_c != '\0') {
          FUN_00444e20(piStack_8[0xe]);
        }
        cVar5 = FUN_0043c37c(piStack_8,pVStack_14,UStack_10);
      }
    } while (cVar5 != '\0');
LAB_0043e470:
    if ((*(int *)(piStack_8[8] + 0xc) == 0) || ((char)piStack_8[0x11] != '\x02')) {
      if ((char)piStack_8[0x11] == '\x01') {
        iVar14 = *(int *)(piStack_8[0xf] + 0xc) + -1;
        if (-1 < iVar14) {
          do {
            FUN_00444e20(piStack_8[0xf]);
            iVar14 = iVar14 + -1;
          } while (iVar14 != -1);
        }
        (*(code *)**(undefined4 **)piStack_8[0xf])();
        if (*(char *)((int)piStack_8 + 9) != '\0') {
          (**(code **)(*piStack_8 + 0x14))();
        }
      }
      return (char)piStack_8[0x1d] == '\0';
    }
  } while( true );
}


