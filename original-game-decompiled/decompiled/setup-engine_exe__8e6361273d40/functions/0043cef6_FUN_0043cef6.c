
/* ==== FUN_0043cef6 @ 0043cef6 ==== 
 * signature: undefined __register FUN_0043cef6(void)
 * body: 0043cef6-0043cf5a;0043cf60-0043cf83;0043cf89-0043cfac;0043cfb2-0043cfd5;0043cfdb-0043d010
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

bool FUN_0043cef6(void)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint extraout_ECX;
  undefined3 uVar10;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar9;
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
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
  undefined4 extraout_EDX_30;
  int extraout_EDX_31;
  int unaff_EBP;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *in_FS_OFFSET;
  
  piVar5 = FUN_00403440();
  if (*piVar5 == 0) {
    piVar5 = (int *)0x0;
    uVar9 = extraout_EDX_03;
  }
  else {
    piVar5 = FUN_00403440();
    piVar5 = *(int **)(*piVar5 + 8);
    piVar6 = FUN_00403440();
    uVar9 = 0;
    *(undefined4 *)(*piVar6 + 8) = 0;
  }
  if (piVar5 != (int *)0x0) {
    uVar9 = FUN_00402c24(piVar5,0x431890);
    if ((char)uVar9 != '\0') {
      (**(code **)(**(int **)(unaff_EBP + -4) + 8))(*(int **)(unaff_EBP + -4),piVar5[4],piVar5[3]);
      FUN_00403210();
      return false;
    }
    uVar9 = FUN_00402c24(piVar5,0x406860);
    if ((char)uVar9 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0xf),0,
                   piVar5);
      FUN_00403210();
      return false;
    }
    uVar9 = FUN_00402c24(piVar5,0x4069a4);
    if ((char)uVar9 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_05 >> 8),0xf),0,
                   piVar5);
      FUN_00403210();
      return false;
    }
    uVar7 = FUN_00402c24(piVar5,0x406924);
    uVar9 = extraout_EDX_06;
    if ((char)uVar7 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_06 >> 8),0x10),0,
                   piVar5);
      FUN_00403210();
      return false;
    }
  }
  if ((piVar5 == (int *)0x0) ||
     (uVar7 = FUN_00402c24(piVar5,0x406710), uVar9 = extraout_EDX_07, (char)uVar7 == '\0')) {
    FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar9 >> 8),0x14),0,piVar5);
  }
  else {
    FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_07 >> 8),0x14),
                 piVar5[1],piVar5);
  }
  FUN_00403210();
LAB_0043e470:
  do {
    if ((*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) == 0) ||
       (*(char *)(*(int *)(unaff_EBP + -4) + 0x44) != '\x02')) {
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x44) == '\x01') {
        iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
        if (-1 < iVar11) {
          do {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
            iVar11 = iVar11 + -1;
          } while (iVar11 != -1);
        }
        (**(code **)**(undefined4 **)(*(int *)(unaff_EBP + -4) + 0x3c))();
        if (*(char *)(*(int *)(unaff_EBP + -4) + 9) != '\0') {
          (**(code **)(**(int **)(unaff_EBP + -4) + 0x14))();
        }
      }
      return *(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0';
    }
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) = 2;
LAB_0043e463:
    do {
      while( true ) {
        if (*(char *)(*(int *)(unaff_EBP + -4) + 0x44) != '\x02') goto LAB_0043e470;
        if (*(int *)(unaff_EBP + -0x34) != 0) {
          (**(code **)(unaff_EBP + -0x34))(*(undefined4 *)(unaff_EBP + -4));
        }
        if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x50) <= *(uint *)(*(int *)(unaff_EBP + -4) + 0x54)
           ) {
          FUN_00434a3c(*(int **)(unaff_EBP + -4),
                       CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          goto LAB_0043e470;
        }
        uVar4 = (uint)*(byte *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                               *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
        iVar11 = *(int *)(unaff_EBP + -4);
        *(int *)(iVar11 + 0x54) = *(int *)(iVar11 + 0x54) + 1;
        uVar10 = (undefined3)((uint)iVar11 >> 8);
        if (0xd < uVar4) break;
        if (uVar4 == 0xd) {
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar9 == '\0') goto LAB_0043e470;
          cVar3 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
          if (((cVar3 != '\x05') && (cVar3 != '\x06')) && (cVar3 != '\x15')) {
            uVar9 = extraout_EDX_27;
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              uVar9 = extraout_EDX_28;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar9 >> 8),0xc));
            goto LAB_0043e470;
          }
          uVar4 = **(uint **)(unaff_EBP + -0x10);
          uVar9 = extraout_EDX_27;
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            uVar9 = extraout_EDX_29;
          }
          if ((*(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 0xc) <= uVar4) ||
             (uVar4 == *(uint *)(*(int *)(unaff_EBP + -4) + 0x40))) {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar9 >> 8),9));
            goto LAB_0043e470;
          }
          puVar8 = *(undefined4 **)
                    (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 4) + uVar4 * 4);
          iVar11 = TObject_ClassType(puVar8);
          if (iVar11 == 0x43146c) {
            cVar3 = (*(code *)puVar8[5])
                              (*(undefined4 *)(unaff_EBP + -4),puVar8,
                               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x34));
            if (cVar3 == '\0') {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)extraout_EDX_30 >> 8),0x11));
            }
          }
          else {
            piVar5 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                                  *(int *)(*(int *)(unaff_EBP + -4) + 0x10));
            piVar5[1] = *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
            piVar5[2] = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
            piVar5[3] = *(int *)(*(int *)(unaff_EBP + -4) + 0x58);
            *(int *)(*(int *)(unaff_EBP + -4) + 0x58) =
                 *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
            *(undefined4 **)(*(int *)(unaff_EBP + -4) + 0x48) = puVar8;
            *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c) =
                 *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 8);
            *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x50) =
                 *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 0xc);
            *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = 0;
          }
        }
        else {
          switch(uVar4) {
          case 0:
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            if (*(char *)(unaff_EBP + -8) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + -0xc));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(iVar11 + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                iVar11 = extraout_EDX;
              }
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),6));
              goto LAB_0043e470;
            }
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            cVar3 = FUN_00435b00(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                 *(VARIANTARG **)(unaff_EBP + -0x1c),*(ULONG *)(unaff_EBP + -0x18),
                                 *(ULONG *)(unaff_EBP + -0xc));
            if (cVar3 == '\0') {
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                }
                iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                 *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                iVar12 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                *piVar5 = *piVar5 + -1;
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar5 = *piVar5 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
              }
              goto LAB_0043e470;
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
            }
            break;
          case 1:
            if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(uint *)(*(int *)(unaff_EBP + -4) + 0x54)) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            bVar1 = *(byte *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 1;
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            if (*(char *)(unaff_EBP + -8) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + -0xc));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(iVar11 + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                iVar11 = extraout_EDX_00;
              }
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),6));
              goto LAB_0043e470;
            }
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            cVar3 = FUN_00438030(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                 *(undefined4 *)(unaff_EBP + -0x1c),(uint)bVar1,
                                 *(ULONG *)(unaff_EBP + -0x18),*(ULONG *)(unaff_EBP + -0xc));
            if (cVar3 == '\0') {
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                }
                iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                 *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                iVar12 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                *piVar5 = *piVar5 + -1;
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar5 = *piVar5 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
              }
              goto LAB_0043e470;
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
            }
            break;
          case 2:
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            piVar5 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                                  *(int *)(unaff_EBP + -0x18));
            *(int **)(unaff_EBP + -0x10) = piVar5 + 1;
            *(int *)(unaff_EBP + -0xc) = *piVar5;
            *(undefined1 *)(unaff_EBP + -8) = 0;
            cVar3 = FUN_00435b00(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                 *(VARIANTARG **)(unaff_EBP + -0x1c),*(ULONG *)(unaff_EBP + -0x18),
                                 *(ULONG *)(unaff_EBP + -0xc));
            if (cVar3 == '\0') {
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                }
                iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                 *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                iVar12 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                *piVar5 = *piVar5 + -1;
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar5 = *piVar5 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
              }
              goto LAB_0043e470;
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
            }
            break;
          case 3:
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),6))
              ;
              goto LAB_0043e470;
            }
            iVar11 = FUN_0043c098(*(int *)(unaff_EBP + -4),'\r',extraout_ECX);
            piVar5 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),iVar11);
            if (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\r') {
              piVar5[1] = **(int **)(unaff_EBP + -0x1c);
              piVar5[2] = *(int *)(*(int *)(unaff_EBP + -0x1c) + 4);
              piVar5[3] = 0;
            }
            else {
              piVar5[1] = *(int *)(unaff_EBP + -0x1c);
              piVar5[2] = *(int *)(unaff_EBP + -0x18);
              piVar5[3] = 0;
            }
            break;
          case 4:
            if (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) == 0) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31(uVar10,0xb));
              goto LAB_0043e470;
            }
            iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
            iVar12 = *(int *)(iVar11 + 0xc);
            piVar5 = *(int **)(*(int *)(iVar11 + 4) + -4 + iVar12 * 4);
            if ((piVar5 == (int *)0x0) || (*(char *)(*piVar5 + 0xc) == '\0')) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar12 >> 8),0xb));
              goto LAB_0043e470;
            }
            piVar6 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc);
            *piVar6 = *piVar6 + -1;
            piVar6 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0x10);
            *piVar6 = *piVar6 + 1;
            if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0x10)) {
              FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
            }
            iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
            *(int *)(iVar11 + 0x1c) = (int)piVar5 - *(int *)(iVar11 + 0x14);
            cVar3 = *(char *)(*piVar5 + 0xc);
            if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
              FUN_00432cf4((VARIANTARG *)(piVar5 + 1),*piVar5);
            }
            iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
            if (2 < (uint)(*(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x1c)) >> 0xc) {
              FUN_00444c34(iVar11);
            }
            break;
          case 5:
            if (*(int *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
            uVar4 = *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) + iVar11);
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 4;
            if (*(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 0xc) <= uVar4) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),9));
              goto LAB_0043e470;
            }
            puVar8 = *(undefined4 **)
                      (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 4) + uVar4 * 4);
            iVar11 = TObject_ClassType(puVar8);
            if (iVar11 == 0x43146c) {
              uVar9 = *in_FS_OFFSET;
              *in_FS_OFFSET = &stack0xfffffff4;
              cVar3 = (*(code *)puVar8[5])
                                (*(undefined4 *)(unaff_EBP + -4),puVar8,
                                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x34),
                                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x3c));
              if (cVar3 == '\0') {
                if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                  FUN_00434a3c(*(int **)(unaff_EBP + -4),
                               CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0x11));
                }
                *in_FS_OFFSET = uVar9;
                goto LAB_0043e470;
              }
              *in_FS_OFFSET = uVar9;
            }
            else {
              piVar5 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                                    *(int *)(*(int *)(unaff_EBP + -4) + 0x10));
              *(int **)(unaff_EBP + -0x10) = piVar5 + 1;
              *(int *)(unaff_EBP + -0xc) = *piVar5;
              *(undefined1 *)(unaff_EBP + -8) = 0;
              piVar5[1] = *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
              piVar5[2] = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
              piVar5[3] = *(int *)(*(int *)(unaff_EBP + -4) + 0x58);
              *(int *)(*(int *)(unaff_EBP + -4) + 0x58) =
                   *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
              *(undefined4 **)(*(int *)(unaff_EBP + -4) + 0x48) = puVar8;
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c) =
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 8);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x50) =
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 0xc);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = 0;
            }
            break;
          case 6:
            if (*(int *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 4;
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + iVar11;
            break;
          case 7:
            if (*(int *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 4;
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            switch(*(undefined1 *)(*(int *)(unaff_EBP + -0x18) + 0xc)) {
            default:
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_08 >> 8),2))
              ;
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              goto LAB_0043e470;
            case 1:
              bVar2 = **(char **)(unaff_EBP + -0x1c) != '\0';
              break;
            case 2:
              bVar2 = **(char **)(unaff_EBP + -0x1c) != '\0';
              break;
            case 3:
              bVar2 = **(short **)(unaff_EBP + -0x1c) != 0;
              break;
            case 4:
              bVar2 = **(short **)(unaff_EBP + -0x1c) != 0;
              break;
            case 5:
            case 0x15:
              bVar2 = **(int **)(unaff_EBP + -0x1c) != 0;
              break;
            case 6:
              bVar2 = **(int **)(unaff_EBP + -0x1c) != 0;
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
            if (bVar2) {
              piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
              *piVar5 = *piVar5 + iVar11;
            }
            break;
          case 8:
            if (*(int *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 4;
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            switch(*(undefined1 *)(*(int *)(unaff_EBP + -0x18) + 0xc)) {
            default:
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_09 >> 8),2))
              ;
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              goto LAB_0043e470;
            case 1:
              bVar2 = **(char **)(unaff_EBP + -0x1c) == '\0';
              break;
            case 2:
              bVar2 = **(char **)(unaff_EBP + -0x1c) == '\0';
              break;
            case 3:
              bVar2 = **(short **)(unaff_EBP + -0x1c) == 0;
              break;
            case 4:
              bVar2 = **(short **)(unaff_EBP + -0x1c) == 0;
              break;
            case 5:
            case 0x15:
              bVar2 = **(int **)(unaff_EBP + -0x1c) == 0;
              break;
            case 6:
              bVar2 = **(int **)(unaff_EBP + -0x1c) == 0;
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
            if (bVar2) {
              piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
              *piVar5 = *piVar5 + iVar11;
            }
            break;
          case 9:
            *(int *)(unaff_EBP + -0x2c) = *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + -1;
            bVar2 = false;
            if ((0 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc)) &&
               ((iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4) + -4 +
                                  *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4),
                *(int *)(iVar11 + 4) == *(int *)(*(int *)(unaff_EBP + -4) + 0x58) ||
                ((*(uint *)(*(int *)(unaff_EBP + -4) + 0x58) < *(uint *)(iVar11 + 4) &&
                 (*(int *)(iVar11 + 4) != -1)))))) {
              if ((*(uint *)(iVar11 + 8) <
                   *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc)) &&
                 (uVar4 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) - 1,
                 iVar12 = *(uint *)(iVar11 + 8) - uVar4,
                 *(uint *)(iVar11 + 8) < uVar4 || iVar12 == 0)) {
                iVar12 = iVar12 + -1;
                do {
                  FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
                  iVar12 = iVar12 + 1;
                } while (iVar12 != 0);
              }
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x58) = *(undefined4 *)(iVar11 + 4);
              if (*(int *)(iVar11 + 0xc) == -1) {
                if (*(int *)(iVar11 + 0x14) != -1) {
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0x14);
                  *(undefined4 *)(iVar11 + 0x14) = 0xffffffff;
                  bVar2 = true;
                }
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0xc);
                *(undefined4 *)(iVar11 + 0xc) = 0xffffffff;
                bVar2 = true;
              }
            }
            if (!bVar2) {
              *(undefined4 *)(unaff_EBP + -0x2c) = 0xffffffff;
              if (*(int *)(*(int *)(unaff_EBP + -4) + 0x58) == -1) {
                *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) =
                     *(undefined1 *)(unaff_EBP + -0x2d);
                goto LAB_0043e470;
              }
              iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
              iVar12 = *(int *)(*(int *)(unaff_EBP + -4) + 0x58) + 1;
              iVar13 = iVar12 - iVar11;
              if (iVar13 == 0 || iVar12 < iVar11) {
                iVar13 = iVar13 + -1;
                do {
                  FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
                  iVar13 = iVar13 + 1;
                } while (iVar13 != 0);
              }
              if (*(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) <=
                  *(uint *)(*(int *)(unaff_EBP + -4) + 0x58)) {
                *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) =
                     *(undefined1 *)(unaff_EBP + -0x2d);
                goto LAB_0043e470;
              }
              iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 4) +
                               *(int *)(*(int *)(unaff_EBP + -4) + 0x58) * 4);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48) = *(undefined4 *)(iVar11 + 4);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 8);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x58) = *(undefined4 *)(iVar11 + 0xc);
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
              if (*(int *)(*(int *)(unaff_EBP + -4) + 0x48) == 0) {
                *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) =
                     *(undefined1 *)(unaff_EBP + -0x2d);
                goto LAB_0043e470;
              }
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c) =
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 8);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x50) =
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 0xc);
            }
            break;
          default:
code_r0x0043e459:
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31(uVar10,5));
            break;
          case 0xb:
            if (*(int *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
            uVar4 = *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) + iVar11);
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 4;
            if (*(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c) + 0xc) < uVar4) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),2));
              goto LAB_0043e470;
            }
            FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                         *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c) + 4) +
                                 uVar4 * 4));
            break;
          case 0xc:
            if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x50) <=
                *(uint *)(*(int *)(unaff_EBP + -4) + 0x54)) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
              goto LAB_0043e470;
            }
            bVar1 = *(byte *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + 1;
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x28),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            if (*(char *)(unaff_EBP + -0x20) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0x24) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x24));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(iVar11 + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                iVar11 = extraout_EDX_31;
              }
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),6));
              goto LAB_0043e470;
            }
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar9 == '\0') goto LAB_0043e470;
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
            if ((char)uVar9 == '\0') {
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                }
                iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                 *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                iVar12 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                *piVar5 = *piVar5 + -1;
                piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar5 = *piVar5 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
              }
              goto LAB_0043e470;
            }
            FUN_00436628(*(int **)(unaff_EBP + -4),*(VARIANTARG **)(unaff_EBP + -0x1c),
                         *(undefined4 *)(unaff_EBP + -0x10),(uint)bVar1,
                         *(undefined4 *)(unaff_EBP + -0x24),*(ULONG *)(unaff_EBP + -0xc),
                         *(ULONG *)(unaff_EBP + -0x18));
            if (*(char *)(unaff_EBP + -8) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + -0xc));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              cVar3 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
              if ((((byte)(cVar3 - 10U) < 4) || (cVar3 == '\x10')) || (cVar3 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
              }
              iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar12 = *(int *)(*(int *)(iVar11 + 4) + -4 + *(int *)(iVar11 + 0xc) * 4);
              iVar13 = *(int *)(iVar11 + 0x14);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + -1;
              piVar5 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar5 = *piVar5 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar12 - iVar13;
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
            }
          }
        }
      }
      if (uVar4 < 0x15) {
        if (uVar4 == 0x14) {
          if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x50) <=
              *(uint *)(*(int *)(unaff_EBP + -4) + 0x54)) {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
            break;
          }
          cVar3 = *(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                           *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
          piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
          *piVar5 = *piVar5 + 1;
          if (cVar3 == '\0') {
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar12 = *(int *)(iVar11 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar12 == 0) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),10));
              break;
            }
            if (*(int *)(iVar12 + 0xc) == -1) {
              if (*(int *)(iVar12 + 0x14) == -1) {
                uVar9 = *(undefined4 *)(iVar12 + 0x18);
                FUN_00402668(iVar12);
                FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
                if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                  if (*(int *)(unaff_EBP + -0x2c) == -1) {
                    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar9;
                  }
                  else {
                    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) =
                         *(undefined4 *)(unaff_EBP + -0x2c);
                  }
                }
                else {
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x68) = 0;
                  (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                            (*(int **)(unaff_EBP + -4),
                             *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x6c),
                             *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x70));
                }
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar12 + 0x14);
                *(undefined4 *)(iVar12 + 0x10) = 0xffffffff;
              }
            }
            else {
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar12 + 0xc);
              *(undefined4 *)(iVar12 + 0xc) = 0xffffffff;
            }
          }
          else if (cVar3 == '\x01') {
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar12 = *(int *)(iVar11 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar12 == 0) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),10));
              break;
            }
            if ((*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') ||
               (*(int *)(iVar12 + 0x10) == -1)) {
              if (*(int *)(iVar12 + 0x14) == -1) {
                uVar9 = *(undefined4 *)(iVar12 + 0x18);
                FUN_00402668(iVar12);
                FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
                if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                  if (*(int *)(unaff_EBP + -0x2c) == -1) {
                    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar9;
                  }
                  else {
                    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) =
                         *(undefined4 *)(unaff_EBP + -0x2c);
                  }
                }
                else {
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x68) = 0;
                  (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                            (*(int **)(unaff_EBP + -4),
                             *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x6c),
                             *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x70));
                }
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar12 + 0x14);
                *(undefined4 *)(iVar12 + 0x14) = 0xffffffff;
              }
            }
            else {
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar12 + 0x10);
              *(undefined4 *)(iVar12 + 0x10) = 0xffffffff;
            }
          }
          else if (cVar3 == '\x02') {
            (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                      (*(int **)(unaff_EBP + -4),0xffffffff,0xffffffff);
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar12 = *(int *)(iVar11 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar12 == 0) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),10));
              break;
            }
            if (*(int *)(iVar12 + 0x14) == -1) {
              uVar9 = *(undefined4 *)(iVar12 + 0x18);
              FUN_00402668(iVar12);
              FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
              if (*(int *)(unaff_EBP + -0x2c) == -1) {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar9;
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) =
                     *(undefined4 *)(unaff_EBP + -0x2c);
              }
            }
            else {
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar12 + 0x14);
              *(undefined4 *)(iVar12 + 0x14) = 0xffffffff;
            }
          }
          else if (cVar3 == '\x03') {
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar12 = *(int *)(iVar11 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar12 == 0) {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),10));
              break;
            }
            uVar9 = *(undefined4 *)(iVar12 + 0x18);
            FUN_00402668(iVar12);
            FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
            if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
              if (*(int *)(unaff_EBP + -0x2c) == -1) {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar9;
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) =
                     *(undefined4 *)(unaff_EBP + -0x2c);
              }
            }
            else {
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x68) = 0;
              (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                        (*(int **)(unaff_EBP + -4),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x6c),
                         *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x70));
            }
          }
          goto LAB_0043e463;
        }
        switch(uVar4) {
        case 0xe:
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\0');
          if ((char)uVar9 == '\0') goto LAB_0043e470;
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_25 >> 8),6));
            goto LAB_0043e470;
          }
          if (*(char *)(*(int *)(unaff_EBP + -0xc) + 0xc) != '\r') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_24 >> 8),6));
            goto LAB_0043e470;
          }
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\0');
          if ((char)uVar9 == '\0') goto LAB_0043e470;
          if (*(char *)(unaff_EBP + -0x14) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_26 >> 8),6));
            goto LAB_0043e470;
          }
          if (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\r') {
            **(undefined4 **)(unaff_EBP + -0x10) = **(undefined4 **)(unaff_EBP + -0x1c);
            *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) =
                 *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
          }
          else {
            **(undefined4 **)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) = *(undefined4 *)(unaff_EBP + -0x18);
          }
          goto LAB_0043e463;
        case 0xf:
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar9 == '\0') goto LAB_0043e470;
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
          }
          cVar3 = FUN_0043bd18(*(int **)(unaff_EBP + -4),*(VARIANTARG **)(unaff_EBP + -0x10),
                               *(int *)(unaff_EBP + -0xc));
          if (cVar3 == '\0') goto LAB_0043e470;
          goto LAB_0043e463;
        case 0x10:
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar9 == '\0') goto LAB_0043e470;
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
          }
          cVar3 = FUN_0043bbe4(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                               *(int *)(unaff_EBP + -0xc));
          break;
        case 0x11:
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar9 == '\0') goto LAB_0043e470;
          if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x50) <=
              *(uint *)(*(int *)(unaff_EBP + -4) + 0x54)) {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
            goto LAB_0043e470;
          }
          iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
          cVar3 = *(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) + iVar11);
          piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
          *piVar5 = *piVar5 + 1;
          switch(*(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
          default:
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),2));
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
            goto LAB_0043e470;
          case 1:
            *(bool *)(*(int *)(unaff_EBP + -4) + 8) = **(char **)(unaff_EBP + -0x10) != '\0';
            break;
          case 2:
            *(bool *)(*(int *)(unaff_EBP + -4) + 8) = **(char **)(unaff_EBP + -0x10) != '\0';
            break;
          case 3:
            *(bool *)(*(int *)(unaff_EBP + -4) + 8) = **(short **)(unaff_EBP + -0x10) != 0;
            break;
          case 4:
            *(bool *)(*(int *)(unaff_EBP + -4) + 8) = **(short **)(unaff_EBP + -0x10) != 0;
            break;
          case 5:
          case 0x15:
            *(bool *)(*(int *)(unaff_EBP + -4) + 8) = **(int **)(unaff_EBP + -0x10) != 0;
            break;
          case 6:
            *(bool *)(*(int *)(unaff_EBP + -4) + 8) = **(int **)(unaff_EBP + -0x10) != 0;
          }
          if (cVar3 != '\0') {
            *(byte *)(*(int *)(unaff_EBP + -4) + 8) = *(byte *)(*(int *)(unaff_EBP + -4) + 8) ^ 1;
          }
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
          }
          goto LAB_0043e463;
        case 0x12:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x50) <=
              *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3) {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
            goto LAB_0043e470;
          }
          iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                           *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
          piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
          *piVar5 = *piVar5 + 4;
          if (*(char *)(*(int *)(unaff_EBP + -4) + 8) != '\0') {
            piVar5 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar5 = *piVar5 + iVar11;
          }
          goto LAB_0043e463;
        case 0x13:
          puVar8 = (undefined4 *)FUN_00402650(0x1c);
          *puVar8 = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
          puVar8[1] = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x58);
          puVar8[2] = *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc);
          uVar9 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar8 + 3);
          if ((char)uVar9 == '\0') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_10 >> 8),10));
            FUN_00402668((int)puVar8);
            goto LAB_0043e470;
          }
          uVar9 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar8 + 4);
          if ((char)uVar9 == '\0') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_11 >> 8),10));
            FUN_00402668((int)puVar8);
            goto LAB_0043e470;
          }
          uVar9 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar8 + 5);
          if ((char)uVar9 == '\0') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_12 >> 8),10));
            FUN_00402668((int)puVar8);
            goto LAB_0043e470;
          }
          uVar9 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar8 + 6);
          if ((char)uVar9 == '\0') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_13 >> 8),10));
            FUN_00402668((int)puVar8);
            goto LAB_0043e470;
          }
          if (puVar8[3] != -1) {
            puVar8[3] = puVar8[3] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
          }
          if (puVar8[4] != -1) {
            puVar8[4] = puVar8[4] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
          }
          if (puVar8[5] != -1) {
            puVar8[5] = puVar8[5] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
          }
          if (puVar8[6] != -1) {
            puVar8[6] = puVar8[6] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
          }
          if (((((puVar8[3] != -1) &&
                (iVar11 = *(int *)(unaff_EBP + -4), *(uint *)(iVar11 + 0x50) <= (uint)puVar8[3])) ||
               ((puVar8[4] != -1 &&
                (iVar11 = *(int *)(unaff_EBP + -4), *(uint *)(iVar11 + 0x50) <= (uint)puVar8[4]))))
              || ((puVar8[5] != -1 &&
                  (iVar11 = *(int *)(unaff_EBP + -4), *(uint *)(iVar11 + 0x50) <= (uint)puVar8[5])))
              ) || ((puVar8[6] != -1 &&
                    (iVar11 = *(int *)(unaff_EBP + -4), *(uint *)(iVar11 + 0x50) <= (uint)puVar8[6])
                    ))) {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),10));
            FUN_00402668((int)puVar8);
            goto LAB_0043e470;
          }
          FUN_00431134(*(int *)(*(int *)(unaff_EBP + -4) + 0x20),puVar8);
          goto LAB_0043e463;
        default:
          goto code_r0x0043e459;
        }
      }
      else {
        if (0x17 < uVar4) {
          if (uVar4 == 0x18) {
            uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
            if ((char)uVar9 == '\0') break;
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_21 >> 8),6))
              ;
              break;
            }
            switch(*(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
            default:
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)extraout_EDX_20 >> 8),0xc));
              goto LAB_0043e470;
            case 1:
              **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + -1;
              break;
            case 2:
              **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + -1;
              break;
            case 3:
              **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + -1;
              break;
            case 4:
              **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + -1;
              break;
            case 5:
              **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + -1;
              break;
            case 6:
              **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + -1;
            }
          }
          else if (uVar4 - 0xff != 0) {
            bVar2 = switchD_0043c616::caseD_a(uVar4 - 0xff,iVar11);
            return bVar2;
          }
          goto LAB_0043e463;
        }
        if (uVar4 == 0x17) {
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar9 == '\0') break;
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_23 >> 8),6));
            break;
          }
          switch(*(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
          default:
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_22 >> 8),0xc))
            ;
            goto LAB_0043e470;
          case 1:
            **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + '\x01';
            break;
          case 2:
            **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + '\x01';
            break;
          case 3:
            **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + 1;
            break;
          case 4:
            **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + 1;
            break;
          case 5:
            **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + 1;
            break;
          case 6:
            **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + 1;
          }
          goto LAB_0043e463;
        }
        if (uVar4 != 0x15) {
          if (uVar4 - 0x16 != 0) {
            bVar2 = switchD_0043c616::caseD_a(uVar4 - 0x16,iVar11);
            return bVar2;
          }
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\0');
          if ((char)uVar9 == '\0') break;
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_15 >> 8),6));
            break;
          }
          if (*(char *)(*(int *)(unaff_EBP + -0xc) + 0xc) != '\r') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_14 >> 8),6));
            break;
          }
          uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\0');
          if ((char)uVar9 == '\0') break;
          if (*(int *)(*(int *)(unaff_EBP + -0x10) + 8) != 0) {
            FUN_00432ee4(**(int **)(unaff_EBP + -0x10),*(int *)(*(int *)(unaff_EBP + -0x10) + 4));
          }
          if (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\r') {
            if (**(int **)(unaff_EBP + -0x1c) == 0) {
              **(undefined4 **)(unaff_EBP + -0x10) = 0;
              *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) = 0;
              *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8) = 0;
            }
            else {
              puVar8 = FUN_00432ec8(*(int *)(*(int *)(unaff_EBP + -0x1c) + 4));
              **(undefined4 **)(unaff_EBP + -0x10) = puVar8;
              *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) =
                   *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
              *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8) = 1;
              cVar3 = FUN_004354d4((VARIANT *)**(undefined4 **)(unaff_EBP + -0x10),
                                   (VARIANTARG *)**(undefined4 **)(unaff_EBP + -0x1c),1,
                                   *(int *)(*(int *)(unaff_EBP + -0x10) + 4));
              if (cVar3 == '\0') {
                uVar9 = extraout_EDX_16;
                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                  FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                  uVar9 = extraout_EDX_17;
                }
                FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar9 >> 8),0xc));
                break;
              }
            }
          }
          else {
            puVar8 = FUN_00432ec8(*(int *)(unaff_EBP + -0x18));
            **(undefined4 **)(unaff_EBP + -0x10) = puVar8;
            *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) = *(undefined4 *)(unaff_EBP + -0x18);
            *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8) = 1;
            cVar3 = FUN_004354d4((VARIANT *)**(undefined4 **)(unaff_EBP + -0x10),
                                 *(VARIANTARG **)(unaff_EBP + -0x1c),1,*(int *)(unaff_EBP + -0x18));
            if (cVar3 == '\0') {
              uVar9 = extraout_EDX_18;
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                uVar9 = extraout_EDX_19;
              }
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar9 >> 8),0xc));
              break;
            }
          }
          if (*(char *)(unaff_EBP + -0x14) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
          }
          goto LAB_0043e463;
        }
        uVar9 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
        if ((char)uVar9 == '\0') break;
        if (*(char *)(unaff_EBP + -8) != '\0') {
          FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
        }
        cVar3 = FUN_0043c37c(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                             *(int *)(unaff_EBP + -0xc));
      }
    } while (cVar3 != '\0');
  } while( true );
}


