
/* ==== thunk_FUN_00403210 @ 0043d016 ==== 
 * signature: undefined __register thunk_FUN_00403210(void)
 * body: 0043d016-0043d01a
 * thunk to: FUN_00403210
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

bool thunk_FUN_00403210(void)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  uint extraout_ECX;
  undefined3 uVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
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
  int extraout_EDX_26;
  int unaff_EBP;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *in_FS_OFFSET;
  
  FUN_00403210();
LAB_0043e463:
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x44) == '\x02') {
    if (*(int *)(unaff_EBP + -0x34) != 0) {
      (**(code **)(unaff_EBP + -0x34))(*(undefined4 *)(unaff_EBP + -4));
    }
    if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x50) <= *(uint *)(*(int *)(unaff_EBP + -4) + 0x54)) {
      FUN_00434a3c(*(int **)(unaff_EBP + -4),
                   CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
      goto LAB_0043e470;
    }
    uVar5 = (uint)*(byte *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                           *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
    iVar10 = *(int *)(unaff_EBP + -4);
    *(int *)(iVar10 + 0x54) = *(int *)(iVar10 + 0x54) + 1;
    uVar9 = (undefined3)((uint)iVar10 >> 8);
    if (uVar5 < 0xe) {
      if (uVar5 == 0xd) {
        uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
        if ((char)uVar7 != '\0') {
          cVar4 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
          if (((cVar4 == '\x05') || (cVar4 == '\x06')) || (cVar4 == '\x15')) {
            uVar5 = **(uint **)(unaff_EBP + -0x10);
            uVar7 = extraout_EDX_22;
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              uVar7 = extraout_EDX_24;
            }
            if ((uVar5 < *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 0xc)) &&
               (uVar5 != *(uint *)(*(int *)(unaff_EBP + -4) + 0x40))) {
              puVar6 = *(undefined4 **)
                        (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 4) + uVar5 * 4);
              iVar10 = TObject_ClassType(puVar6);
              if (iVar10 == 0x43146c) {
                cVar4 = (*(code *)puVar6[5])
                                  (*(undefined4 *)(unaff_EBP + -4),puVar6,
                                   *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x34));
                if (cVar4 == '\0') {
                  FUN_00434a3c(*(int **)(unaff_EBP + -4),
                               CONCAT31((int3)((uint)extraout_EDX_25 >> 8),0x11));
                }
              }
              else {
                piVar8 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                                      *(int *)(*(int *)(unaff_EBP + -4) + 0x10));
                piVar8[1] = *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
                piVar8[2] = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
                piVar8[3] = *(int *)(*(int *)(unaff_EBP + -4) + 0x58);
                *(int *)(*(int *)(unaff_EBP + -4) + 0x58) =
                     *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
                *(undefined4 **)(*(int *)(unaff_EBP + -4) + 0x48) = puVar6;
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 8);
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x50) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 0xc);
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = 0;
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar7 >> 8),9));
          }
          else {
            uVar7 = extraout_EDX_22;
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              uVar7 = extraout_EDX_23;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar7 >> 8),0xc));
          }
        }
      }
      else {
        switch(uVar5) {
        case 0:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar7 != '\0') {
            if (*(char *)(unaff_EBP + -8) == '\0') {
              uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
              if ((char)uVar7 == '\0') break;
              cVar4 = FUN_00435b00(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                   *(VARIANTARG **)(unaff_EBP + -0x1c),*(ULONG *)(unaff_EBP + -0x18)
                                   ,*(ULONG *)(unaff_EBP + -0xc));
              if (cVar4 != '\0') {
                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                  cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                  if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                    FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                  }
                  iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                  iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                  iVar12 = *(int *)(iVar10 + 0x14);
                  *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                  piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                  *piVar8 = *piVar8 + 1;
                  if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                    FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                  }
                  *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                  if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc)
                  {
                    FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                  }
                }
                goto LAB_0043e463;
              }
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                }
                iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                 *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                *piVar8 = *piVar8 + -1;
                piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar8 = *piVar8 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar10 - iVar11;
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
              }
            }
            else {
              cVar4 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
              if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + -0xc));
              }
              iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
              iVar12 = *(int *)(iVar10 + 0x14);
              *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
              piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar8 = *piVar8 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
              iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(iVar10 + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                iVar10 = extraout_EDX;
              }
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),6));
            }
          }
          break;
        case 1:
          if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x54) <
              *(uint *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            bVar2 = *(byte *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 1;
            uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
            if ((char)uVar7 != '\0') {
              if (*(char *)(unaff_EBP + -8) == '\0') {
                uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
                if ((char)uVar7 != '\0') {
                  cVar4 = FUN_00438030(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                       *(undefined4 *)(unaff_EBP + -0x1c),(uint)bVar2,
                                       *(ULONG *)(unaff_EBP + -0x18),*(ULONG *)(unaff_EBP + -0xc));
                  if (cVar4 != '\0') {
                    if (*(char *)(unaff_EBP + -0x14) != '\0') {
                      cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                      if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                        FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18)
                                    );
                      }
                      iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                      iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                      iVar12 = *(int *)(iVar10 + 0x14);
                      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                      piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                      *piVar8 = *piVar8 + 1;
                      if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                        FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      }
                      *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                      if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                                    *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >>
                              0xc) {
                        FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      }
                    }
                    goto LAB_0043e463;
                  }
                  if (*(char *)(unaff_EBP + -0x14) != '\0') {
                    cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                    if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                      FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                    }
                    iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                     *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                    iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                    piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                    *piVar8 = *piVar8 + -1;
                    piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                    *piVar8 = *piVar8 + 1;
                    if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                      FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                    }
                    *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar10 - iVar11;
                    if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                                  *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc
                       ) {
                      FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                    }
                  }
                }
              }
              else {
                cVar4 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
                if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + -0xc));
                }
                iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                iVar12 = *(int *)(iVar10 + 0x14);
                *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar8 = *piVar8 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(iVar10 + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                  iVar10 = extraout_EDX_00;
                }
                FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),6));
              }
            }
          }
          else {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          }
          break;
        case 2:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
          if ((char)uVar7 != '\0') {
            piVar8 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                                  *(int *)(unaff_EBP + -0x18));
            *(int **)(unaff_EBP + -0x10) = piVar8 + 1;
            *(int *)(unaff_EBP + -0xc) = *piVar8;
            *(undefined1 *)(unaff_EBP + -8) = 0;
            cVar4 = FUN_00435b00(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                 *(VARIANTARG **)(unaff_EBP + -0x1c),*(ULONG *)(unaff_EBP + -0x18),
                                 *(ULONG *)(unaff_EBP + -0xc));
            if (cVar4 != '\0') {
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                }
                iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                iVar12 = *(int *)(iVar10 + 0x14);
                *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar8 = *piVar8 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
              }
              goto LAB_0043e463;
            }
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
              if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
              }
              iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                               *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
              iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
              piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
              *piVar8 = *piVar8 + -1;
              piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
              *piVar8 = *piVar8 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar10 - iVar11;
              if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                            *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc) {
                FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
            }
          }
          break;
        case 3:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
          if ((char)uVar7 != '\0') {
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              iVar10 = FUN_0043c098(*(int *)(unaff_EBP + -4),'\r',extraout_ECX);
              piVar8 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),iVar10);
              if (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\r') {
                piVar8[1] = **(int **)(unaff_EBP + -0x1c);
                piVar8[2] = *(int *)(*(int *)(unaff_EBP + -0x1c) + 4);
                piVar8[3] = 0;
              }
              else {
                piVar8[1] = *(int *)(unaff_EBP + -0x1c);
                piVar8[2] = *(int *)(unaff_EBP + -0x18);
                piVar8[3] = 0;
              }
              goto LAB_0043e463;
            }
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),6));
          }
          break;
        case 4:
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) == 0) {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31(uVar9,0xb));
          }
          else {
            iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
            iVar11 = *(int *)(iVar10 + 0xc);
            piVar8 = *(int **)(*(int *)(iVar10 + 4) + -4 + iVar11 * 4);
            if ((piVar8 != (int *)0x0) && (*(char *)(*piVar8 + 0xc) != '\0')) {
              piVar1 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc);
              *piVar1 = *piVar1 + -1;
              piVar1 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0x10);
              *piVar1 = *piVar1 + 1;
              if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0x10)) {
                FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
              }
              iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
              *(int *)(iVar10 + 0x1c) = (int)piVar8 - *(int *)(iVar10 + 0x14);
              cVar4 = *(char *)(*piVar8 + 0xc);
              if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                FUN_00432cf4((VARIANTARG *)(piVar8 + 1),*piVar8);
              }
              iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
              if (2 < (uint)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x1c)) >> 0xc) {
                FUN_00444c34(iVar10);
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar11 >> 8),0xb));
          }
          break;
        case 5:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3 <
              *(int *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
            uVar5 = *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) + iVar10);
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 4;
            if (uVar5 < *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 0xc)) {
              puVar6 = *(undefined4 **)
                        (*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 4) + uVar5 * 4);
              iVar10 = TObject_ClassType(puVar6);
              if (iVar10 != 0x43146c) {
                piVar8 = FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                                      *(int *)(*(int *)(unaff_EBP + -4) + 0x10));
                *(int **)(unaff_EBP + -0x10) = piVar8 + 1;
                *(int *)(unaff_EBP + -0xc) = *piVar8;
                *(undefined1 *)(unaff_EBP + -8) = 0;
                piVar8[1] = *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
                piVar8[2] = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
                piVar8[3] = *(int *)(*(int *)(unaff_EBP + -4) + 0x58);
                *(int *)(*(int *)(unaff_EBP + -4) + 0x58) =
                     *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
                *(undefined4 **)(*(int *)(unaff_EBP + -4) + 0x48) = puVar6;
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 8);
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x50) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 0xc);
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = 0;
                goto LAB_0043e463;
              }
              uVar7 = *in_FS_OFFSET;
              *in_FS_OFFSET = &stack0xfffffff4;
              cVar4 = (*(code *)puVar6[5])
                                (*(undefined4 *)(unaff_EBP + -4),puVar6,
                                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x34),
                                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x3c));
              if (cVar4 != '\0') {
                *in_FS_OFFSET = uVar7;
                goto LAB_0043e463;
              }
              if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                FUN_00434a3c(*(int **)(unaff_EBP + -4),
                             CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0x11));
              }
              *in_FS_OFFSET = uVar7;
            }
            else {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),9));
            }
          }
          else {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          }
          break;
        case 6:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3 <
              *(int *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 4;
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + iVar10;
            goto LAB_0043e463;
          }
          FUN_00434a3c(*(int **)(unaff_EBP + -4),
                       CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          break;
        case 7:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3 <
              *(int *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 4;
            uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar7 != '\0') {
              switch(*(undefined1 *)(*(int *)(unaff_EBP + -0x18) + 0xc)) {
              default:
                FUN_00434a3c(*(int **)(unaff_EBP + -4),
                             CONCAT31((int3)((uint)extraout_EDX_03 >> 8),2));
                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                  FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                goto LAB_0043e470;
              case 1:
                bVar3 = **(char **)(unaff_EBP + -0x1c) != '\0';
                break;
              case 2:
                bVar3 = **(char **)(unaff_EBP + -0x1c) != '\0';
                break;
              case 3:
                bVar3 = **(short **)(unaff_EBP + -0x1c) != 0;
                break;
              case 4:
                bVar3 = **(short **)(unaff_EBP + -0x1c) != 0;
                break;
              case 5:
              case 0x15:
                bVar3 = **(int **)(unaff_EBP + -0x1c) != 0;
                break;
              case 6:
                bVar3 = **(int **)(unaff_EBP + -0x1c) != 0;
              }
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              if (bVar3) {
                piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
                *piVar8 = *piVar8 + iVar10;
              }
              goto LAB_0043e463;
            }
          }
          else {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          }
          break;
        case 8:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3 <
              *(int *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 4;
            uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
            if ((char)uVar7 != '\0') {
              switch(*(undefined1 *)(*(int *)(unaff_EBP + -0x18) + 0xc)) {
              default:
                FUN_00434a3c(*(int **)(unaff_EBP + -4),
                             CONCAT31((int3)((uint)extraout_EDX_04 >> 8),2));
                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                  FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                goto LAB_0043e470;
              case 1:
                bVar3 = **(char **)(unaff_EBP + -0x1c) == '\0';
                break;
              case 2:
                bVar3 = **(char **)(unaff_EBP + -0x1c) == '\0';
                break;
              case 3:
                bVar3 = **(short **)(unaff_EBP + -0x1c) == 0;
                break;
              case 4:
                bVar3 = **(short **)(unaff_EBP + -0x1c) == 0;
                break;
              case 5:
              case 0x15:
                bVar3 = **(int **)(unaff_EBP + -0x1c) == 0;
                break;
              case 6:
                bVar3 = **(int **)(unaff_EBP + -0x1c) == 0;
              }
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              if (bVar3) {
                piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
                *piVar8 = *piVar8 + iVar10;
              }
              goto LAB_0043e463;
            }
          }
          else {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          }
          break;
        case 9:
          *(int *)(unaff_EBP + -0x2c) = *(int *)(*(int *)(unaff_EBP + -4) + 0x54) + -1;
          bVar3 = false;
          if ((0 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc)) &&
             ((iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4) + -4 +
                                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4),
              *(int *)(iVar10 + 4) == *(int *)(*(int *)(unaff_EBP + -4) + 0x58) ||
              ((*(uint *)(*(int *)(unaff_EBP + -4) + 0x58) < *(uint *)(iVar10 + 4) &&
               (*(int *)(iVar10 + 4) != -1)))))) {
            if ((*(uint *)(iVar10 + 8) < *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc))
               && (uVar5 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) - 1,
                  iVar11 = *(uint *)(iVar10 + 8) - uVar5,
                  *(uint *)(iVar10 + 8) < uVar5 || iVar11 == 0)) {
              iVar11 = iVar11 + -1;
              do {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
                iVar11 = iVar11 + 1;
              } while (iVar11 != 0);
            }
            *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x58) = *(undefined4 *)(iVar10 + 4);
            if (*(int *)(iVar10 + 0xc) == -1) {
              if (*(int *)(iVar10 + 0x14) != -1) {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar10 + 0x14);
                *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
                bVar3 = true;
              }
            }
            else {
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar10 + 0xc);
              *(undefined4 *)(iVar10 + 0xc) = 0xffffffff;
              bVar3 = true;
            }
          }
          if (bVar3) goto LAB_0043e463;
          *(undefined4 *)(unaff_EBP + -0x2c) = 0xffffffff;
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x58) == -1) {
            *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) = *(undefined1 *)(unaff_EBP + -0x2d);
          }
          else {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
            iVar11 = *(int *)(*(int *)(unaff_EBP + -4) + 0x58) + 1;
            iVar12 = iVar11 - iVar10;
            if (iVar12 == 0 || iVar11 < iVar10) {
              iVar12 = iVar12 + -1;
              do {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
                iVar12 = iVar12 + 1;
              } while (iVar12 != 0);
            }
            if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x58) <
                *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc)) {
              iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 4) +
                               *(int *)(*(int *)(unaff_EBP + -4) + 0x58) * 4);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48) = *(undefined4 *)(iVar10 + 4);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar10 + 8);
              *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x58) = *(undefined4 *)(iVar10 + 0xc);
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
              if (*(int *)(*(int *)(unaff_EBP + -4) + 0x48) != 0) {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 8);
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x50) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x48) + 0xc);
                goto LAB_0043e463;
              }
              *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) = *(undefined1 *)(unaff_EBP + -0x2d);
            }
            else {
              *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) = *(undefined1 *)(unaff_EBP + -0x2d);
            }
          }
          break;
        default:
code_r0x0043e459:
          FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31(uVar9,5));
          goto LAB_0043e463;
        case 0xb:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3 <
              *(int *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
            uVar5 = *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) + iVar10);
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 4;
            if (uVar5 <= *(uint *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c) + 0xc)) {
              FUN_00444e78(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c),
                           *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c) + 4) +
                                   uVar5 * 4));
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),2));
          }
          else {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          }
          break;
        case 0xc:
          if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x54) <
              *(uint *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            bVar2 = *(byte *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 1;
            uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x28),'\x01');
            if ((char)uVar7 != '\0') {
              if (*(char *)(unaff_EBP + -0x20) == '\0') {
                uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\x01');
                if ((char)uVar7 != '\0') {
                  uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
                  if ((char)uVar7 != '\0') {
                    FUN_00436628(*(int **)(unaff_EBP + -4),*(VARIANTARG **)(unaff_EBP + -0x1c),
                                 *(undefined4 *)(unaff_EBP + -0x10),(uint)bVar2,
                                 *(undefined4 *)(unaff_EBP + -0x24),*(ULONG *)(unaff_EBP + -0xc),
                                 *(ULONG *)(unaff_EBP + -0x18));
                    if (*(char *)(unaff_EBP + -8) != '\0') {
                      cVar4 = *(char *)(*(int *)(unaff_EBP + -0xc) + 0xc);
                      if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                        FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + -0xc))
                        ;
                      }
                      iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                      iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                      iVar12 = *(int *)(iVar10 + 0x14);
                      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                      piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                      *piVar8 = *piVar8 + 1;
                      if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                        FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      }
                      *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                      if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                                    *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >>
                              0xc) {
                        FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      }
                    }
                    if (*(char *)(unaff_EBP + -0x14) != '\0') {
                      cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                      if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                        FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18)
                                    );
                      }
                      iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                      iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                      iVar12 = *(int *)(iVar10 + 0x14);
                      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                      piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                      *piVar8 = *piVar8 + 1;
                      if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                        FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      }
                      *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                      if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                                    *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >>
                              0xc) {
                        FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      }
                    }
                    goto LAB_0043e463;
                  }
                  if (*(char *)(unaff_EBP + -0x14) != '\0') {
                    cVar4 = *(char *)(*(int *)(unaff_EBP + -0x18) + 0xc);
                    if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                      FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18));
                    }
                    iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 4) + -4 +
                                     *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc) * 4);
                    iVar11 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x14);
                    piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0xc);
                    *piVar8 = *piVar8 + -1;
                    piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                    *piVar8 = *piVar8 + 1;
                    if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                      FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                    }
                    *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar10 - iVar11;
                    if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                                  *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c)) >> 0xc
                       ) {
                      FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                    }
                  }
                }
              }
              else {
                cVar4 = *(char *)(*(int *)(unaff_EBP + -0x24) + 0xc);
                if ((((byte)(cVar4 - 10U) < 4) || (cVar4 == '\x10')) || (cVar4 == '\x16')) {
                  FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x24));
                }
                iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                iVar11 = *(int *)(*(int *)(iVar10 + 4) + -4 + *(int *)(iVar10 + 0xc) * 4);
                iVar12 = *(int *)(iVar10 + 0x14);
                *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + -1;
                piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10);
                *piVar8 = *piVar8 + 1;
                if (0x200 < *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x10)) {
                  FUN_004310d4(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                }
                *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x1c) = iVar11 - iVar12;
                iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
                if (2 < (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x38) + 0x18) -
                              *(int *)(iVar10 + 0x1c)) >> 0xc) {
                  FUN_00444c34(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                  iVar10 = extraout_EDX_26;
                }
                FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),6));
              }
            }
          }
          else {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          }
        }
      }
    }
    else if (uVar5 < 0x15) {
      if (uVar5 == 0x14) {
        if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x54) < *(uint *)(*(int *)(unaff_EBP + -4) + 0x50))
        {
          cVar4 = *(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                           *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
          piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
          *piVar8 = *piVar8 + 1;
          if (cVar4 == '\0') {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar11 = *(int *)(iVar10 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar11 != 0) {
              if (*(int *)(iVar11 + 0xc) == -1) {
                if (*(int *)(iVar11 + 0x14) == -1) {
                  uVar7 = *(undefined4 *)(iVar11 + 0x18);
                  FUN_00402668(iVar11);
                  FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
                  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                    if (*(int *)(unaff_EBP + -0x2c) == -1) {
                      *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar7;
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
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0x14);
                  *(undefined4 *)(iVar11 + 0x10) = 0xffffffff;
                }
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0xc);
                *(undefined4 *)(iVar11 + 0xc) = 0xffffffff;
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),10));
          }
          else if (cVar4 == '\x01') {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar11 = *(int *)(iVar10 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar11 != 0) {
              if ((*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') ||
                 (*(int *)(iVar11 + 0x10) == -1)) {
                if (*(int *)(iVar11 + 0x14) == -1) {
                  uVar7 = *(undefined4 *)(iVar11 + 0x18);
                  FUN_00402668(iVar11);
                  FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
                  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                    if (*(int *)(unaff_EBP + -0x2c) == -1) {
                      *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar7;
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
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0x14);
                  *(undefined4 *)(iVar11 + 0x14) = 0xffffffff;
                }
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0x10);
                *(undefined4 *)(iVar11 + 0x10) = 0xffffffff;
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),10));
          }
          else if (cVar4 == '\x02') {
            (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                      (*(int **)(unaff_EBP + -4),0xffffffff,0xffffffff);
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar11 = *(int *)(iVar10 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar11 != 0) {
              if (*(int *)(iVar11 + 0x14) == -1) {
                uVar7 = *(undefined4 *)(iVar11 + 0x18);
                FUN_00402668(iVar11);
                FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
                if (*(int *)(unaff_EBP + -0x2c) == -1) {
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar7;
                }
                else {
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) =
                       *(undefined4 *)(unaff_EBP + -0x2c);
                }
              }
              else {
                *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = *(undefined4 *)(iVar11 + 0x14);
                *(undefined4 *)(iVar11 + 0x14) = 0xffffffff;
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),10));
          }
          else {
            if (cVar4 != '\x03') goto LAB_0043e463;
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 4);
            iVar11 = *(int *)(iVar10 + -4 +
                             *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) * 4);
            if (iVar11 != 0) {
              uVar7 = *(undefined4 *)(iVar11 + 0x18);
              FUN_00402668(iVar11);
              FUN_0043117c(*(int *)(*(int *)(unaff_EBP + -4) + 0x20));
              if (*(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0') {
                if (*(int *)(unaff_EBP + -0x2c) == -1) {
                  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = uVar7;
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
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),10));
          }
        }
        else {
          FUN_00434a3c(*(int **)(unaff_EBP + -4),
                       CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
        }
      }
      else {
        switch(uVar5) {
        case 0xe:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\0');
          if ((char)uVar7 != '\0') {
            if (*(char *)(unaff_EBP + -8) == '\0') {
              if (*(char *)(*(int *)(unaff_EBP + -0xc) + 0xc) == '\r') {
                uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\0');
                if ((char)uVar7 == '\0') break;
                if (*(char *)(unaff_EBP + -0x14) == '\0') {
                  if (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\r') {
                    **(undefined4 **)(unaff_EBP + -0x10) = **(undefined4 **)(unaff_EBP + -0x1c);
                    *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) =
                         *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
                  }
                  else {
                    **(undefined4 **)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x1c);
                    *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) =
                         *(undefined4 *)(unaff_EBP + -0x18);
                  }
                  goto LAB_0043e463;
                }
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                FUN_00434a3c(*(int **)(unaff_EBP + -4),
                             CONCAT31((int3)((uint)extraout_EDX_21 >> 8),6));
              }
              else {
                FUN_00434a3c(*(int **)(unaff_EBP + -4),
                             CONCAT31((int3)((uint)extraout_EDX_19 >> 8),6));
              }
            }
            else {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_20 >> 8),6))
              ;
            }
          }
          break;
        case 0xf:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar7 != '\0') {
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
            cVar4 = FUN_0043bd18(*(int **)(unaff_EBP + -4),*(VARIANTARG **)(unaff_EBP + -0x10),
                                 *(int *)(unaff_EBP + -0xc));
joined_r0x0043d5b0:
            if (cVar4 != '\0') goto LAB_0043e463;
          }
          break;
        case 0x10:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar7 != '\0') {
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
            cVar4 = FUN_0043bbe4(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                                 *(int *)(unaff_EBP + -0xc));
            goto joined_r0x0043d5b0;
          }
          break;
        case 0x11:
          uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
          if ((char)uVar7 != '\0') {
            if (*(uint *)(*(int *)(unaff_EBP + -4) + 0x54) <
                *(uint *)(*(int *)(unaff_EBP + -4) + 0x50)) {
              iVar10 = *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
              cVar4 = *(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) + iVar10);
              piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
              *piVar8 = *piVar8 + 1;
              switch(*(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
              default:
                FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),2));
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
              if (cVar4 != '\0') {
                *(byte *)(*(int *)(unaff_EBP + -4) + 8) =
                     *(byte *)(*(int *)(unaff_EBP + -4) + 8) ^ 1;
              }
              if (*(char *)(unaff_EBP + -8) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),
                         CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
            if (*(char *)(unaff_EBP + -8) != '\0') {
              FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            }
          }
          break;
        case 0x12:
          if (*(int *)(*(int *)(unaff_EBP + -4) + 0x54) + 3 <
              *(int *)(*(int *)(unaff_EBP + -4) + 0x50)) {
            iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x4c) +
                             *(int *)(*(int *)(unaff_EBP + -4) + 0x54));
            piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
            *piVar8 = *piVar8 + 4;
            if (*(char *)(*(int *)(unaff_EBP + -4) + 8) != '\0') {
              piVar8 = (int *)(*(int *)(unaff_EBP + -4) + 0x54);
              *piVar8 = *piVar8 + iVar10;
            }
            goto LAB_0043e463;
          }
          FUN_00434a3c(*(int **)(unaff_EBP + -4),
                       CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),10));
          break;
        case 0x13:
          puVar6 = (undefined4 *)FUN_00402650(0x1c);
          *puVar6 = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
          puVar6[1] = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x58);
          puVar6[2] = *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc);
          uVar7 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar6 + 3);
          if ((char)uVar7 == '\0') {
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_05 >> 8),10));
            FUN_00402668((int)puVar6);
          }
          else {
            uVar7 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar6 + 4);
            if ((char)uVar7 == '\0') {
              FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_06 >> 8),10)
                          );
              FUN_00402668((int)puVar6);
            }
            else {
              uVar7 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar6 + 5);
              if ((char)uVar7 == '\0') {
                FUN_00434a3c(*(int **)(unaff_EBP + -4),
                             CONCAT31((int3)((uint)extraout_EDX_07 >> 8),10));
                FUN_00402668((int)puVar6);
              }
              else {
                uVar7 = FUN_0043be90(*(int *)(unaff_EBP + -4),puVar6 + 6);
                if ((char)uVar7 == '\0') {
                  FUN_00434a3c(*(int **)(unaff_EBP + -4),
                               CONCAT31((int3)((uint)extraout_EDX_08 >> 8),10));
                  FUN_00402668((int)puVar6);
                }
                else {
                  if (puVar6[3] != -1) {
                    puVar6[3] = puVar6[3] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
                  }
                  if (puVar6[4] != -1) {
                    puVar6[4] = puVar6[4] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
                  }
                  if (puVar6[5] != -1) {
                    puVar6[5] = puVar6[5] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
                  }
                  if (puVar6[6] != -1) {
                    puVar6[6] = puVar6[6] + *(int *)(*(int *)(unaff_EBP + -4) + 0x54);
                  }
                  if (((((puVar6[3] == -1) ||
                        (iVar10 = *(int *)(unaff_EBP + -4),
                        (uint)puVar6[3] < *(uint *)(iVar10 + 0x50))) &&
                       ((puVar6[4] == -1 ||
                        (iVar10 = *(int *)(unaff_EBP + -4),
                        (uint)puVar6[4] < *(uint *)(iVar10 + 0x50))))) &&
                      ((puVar6[5] == -1 ||
                       (iVar10 = *(int *)(unaff_EBP + -4),
                       (uint)puVar6[5] < *(uint *)(iVar10 + 0x50))))) &&
                     ((puVar6[6] == -1 ||
                      (iVar10 = *(int *)(unaff_EBP + -4), (uint)puVar6[6] < *(uint *)(iVar10 + 0x50)
                      )))) {
                    FUN_00431134(*(int *)(*(int *)(unaff_EBP + -4) + 0x20),puVar6);
                    goto LAB_0043e463;
                  }
                  FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)iVar10 >> 8),10));
                  FUN_00402668((int)puVar6);
                }
              }
            }
          }
          break;
        default:
          goto code_r0x0043e459;
        }
      }
    }
    else if (uVar5 < 0x18) {
      if (uVar5 == 0x17) {
        uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
        if ((char)uVar7 != '\0') {
          if (*(char *)(unaff_EBP + -8) == '\0') {
            switch(*(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
            default:
              FUN_00434a3c(*(int **)(unaff_EBP + -4),
                           CONCAT31((int3)((uint)extraout_EDX_17 >> 8),0xc));
              break;
            case 1:
              **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + '\x01';
              goto LAB_0043e463;
            case 2:
              **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + '\x01';
              goto LAB_0043e463;
            case 3:
              **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + 1;
              goto LAB_0043e463;
            case 4:
              **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + 1;
              goto LAB_0043e463;
            case 5:
              **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + 1;
              goto LAB_0043e463;
            case 6:
              **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + 1;
              goto LAB_0043e463;
            }
          }
          else {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_18 >> 8),6));
          }
        }
      }
      else if (uVar5 == 0x15) {
        uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
        if ((char)uVar7 != '\0') {
          if (*(char *)(unaff_EBP + -8) != '\0') {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
          }
          cVar4 = FUN_0043c37c(*(int **)(unaff_EBP + -4),*(VARIANT **)(unaff_EBP + -0x10),
                               *(int *)(unaff_EBP + -0xc));
          goto joined_r0x0043d5b0;
        }
      }
      else {
        if (uVar5 - 0x16 != 0) {
          bVar3 = switchD_0043c616::caseD_a(uVar5 - 0x16,iVar10);
          return bVar3;
        }
        uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\0');
        if ((char)uVar7 != '\0') {
          if (*(char *)(unaff_EBP + -8) == '\0') {
            if (*(char *)(*(int *)(unaff_EBP + -0xc) + 0xc) == '\r') {
              uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c),'\0');
              if ((char)uVar7 == '\0') goto LAB_0043e470;
              if (*(int *)(*(int *)(unaff_EBP + -0x10) + 8) != 0) {
                FUN_00432ee4(**(int **)(unaff_EBP + -0x10),*(int *)(*(int *)(unaff_EBP + -0x10) + 4)
                            );
              }
              if (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\r') {
                if (**(int **)(unaff_EBP + -0x1c) == 0) {
                  **(undefined4 **)(unaff_EBP + -0x10) = 0;
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) = 0;
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8) = 0;
                }
                else {
                  puVar6 = FUN_00432ec8(*(int *)(*(int *)(unaff_EBP + -0x1c) + 4));
                  **(undefined4 **)(unaff_EBP + -0x10) = puVar6;
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) =
                       *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8) = 1;
                  cVar4 = FUN_004354d4((VARIANT *)**(undefined4 **)(unaff_EBP + -0x10),
                                       (VARIANTARG *)**(undefined4 **)(unaff_EBP + -0x1c),1,
                                       *(int *)(*(int *)(unaff_EBP + -0x10) + 4));
                  if (cVar4 == '\0') {
                    uVar7 = extraout_EDX_11;
                    if (*(char *)(unaff_EBP + -0x14) != '\0') {
                      FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                      uVar7 = extraout_EDX_12;
                    }
                    FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar7 >> 8),0xc));
                    goto LAB_0043e470;
                  }
                }
              }
              else {
                puVar6 = FUN_00432ec8(*(int *)(unaff_EBP + -0x18));
                **(undefined4 **)(unaff_EBP + -0x10) = puVar6;
                *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4) =
                     *(undefined4 *)(unaff_EBP + -0x18);
                *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8) = 1;
                cVar4 = FUN_004354d4((VARIANT *)**(undefined4 **)(unaff_EBP + -0x10),
                                     *(VARIANTARG **)(unaff_EBP + -0x1c),1,
                                     *(int *)(unaff_EBP + -0x18));
                if (cVar4 == '\0') {
                  uVar7 = extraout_EDX_13;
                  if (*(char *)(unaff_EBP + -0x14) != '\0') {
                    FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
                    uVar7 = extraout_EDX_14;
                  }
                  FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar7 >> 8),0xc));
                  goto LAB_0043e470;
                }
              }
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
              }
              goto LAB_0043e463;
            }
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_09 >> 8),6));
          }
          else {
            FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
            FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_10 >> 8),6));
          }
        }
      }
    }
    else {
      if (uVar5 != 0x18) {
        if (uVar5 - 0xff != 0) {
          bVar3 = switchD_0043c616::caseD_a(uVar5 - 0xff,iVar10);
          return bVar3;
        }
        goto LAB_0043e463;
      }
      uVar7 = FUN_0043b2a4(*(int **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),'\x01');
      if ((char)uVar7 != '\0') {
        if (*(char *)(unaff_EBP + -8) != '\0') {
          FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x38));
          FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_16 >> 8),6));
          goto LAB_0043e470;
        }
        switch(*(undefined1 *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
        default:
          FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_15 >> 8),0xc));
          break;
        case 1:
          **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + -1;
          goto LAB_0043e463;
        case 2:
          **(char **)(unaff_EBP + -0x10) = **(char **)(unaff_EBP + -0x10) + -1;
          goto LAB_0043e463;
        case 3:
          **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + -1;
          goto LAB_0043e463;
        case 4:
          **(short **)(unaff_EBP + -0x10) = **(short **)(unaff_EBP + -0x10) + -1;
          goto LAB_0043e463;
        case 5:
          **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + -1;
          goto LAB_0043e463;
        case 6:
          **(int **)(unaff_EBP + -0x10) = **(int **)(unaff_EBP + -0x10) + -1;
          goto LAB_0043e463;
        }
      }
    }
  }
LAB_0043e470:
  if ((*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x20) + 0xc) == 0) ||
     (*(char *)(*(int *)(unaff_EBP + -4) + 0x44) != '\x02')) {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x44) == '\x01') {
      iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c) + 0xc) + -1;
      if (-1 < iVar10) {
        do {
          FUN_00444e20(*(int *)(*(int *)(unaff_EBP + -4) + 0x3c));
          iVar10 = iVar10 + -1;
        } while (iVar10 != -1);
      }
      (**(code **)**(undefined4 **)(*(int *)(unaff_EBP + -4) + 0x3c))();
      if (*(char *)(*(int *)(unaff_EBP + -4) + 9) != '\0') {
        (**(code **)(**(int **)(unaff_EBP + -4) + 0x14))();
      }
    }
    return *(char *)(*(int *)(unaff_EBP + -4) + 0x74) == '\0';
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x44) = 2;
  goto LAB_0043e463;
}


