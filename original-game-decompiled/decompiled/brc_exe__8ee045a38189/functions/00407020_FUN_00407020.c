
/* ==== FUN_00407020 @ 00407020 ==== 
 * signature: undefined __fastcall FUN_00407020(int param_1)
 * body: 00407020-004077cb
 */

void __fastcall FUN_00407020(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  undefined **ppuStack_20;
  int *piStack_1c;
  uint uStack_18;
  int *piStack_14;
  uint uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007e99c8;
  local_c = ExceptionList;
  if ((*(int **)(param_1 + 0x18))[0x12] == 0) {
    ExceptionList = &local_c;
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(1);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))(1);
    pcVar8 = &DAT_00809910;
    do {
      if ((*pcVar8 != '\0') && (iVar4 = FUN_00446bf0(pcVar8), iVar4 != 0)) {
        piVar5 = (int *)FUN_00446bf0(pcVar8);
        (**(code **)(*piVar5 + 0x30))(1);
      }
      pcVar8 = pcVar8 + 0x20;
    } while ((int)pcVar8 < 0x8099d0);
    pcVar8 = &DAT_008099d0;
    do {
      if ((*pcVar8 != '\0') && (iVar4 = FUN_00446bf0(pcVar8), iVar4 != 0)) {
        piVar5 = (int *)FUN_00446bf0(pcVar8);
        (**(code **)(*piVar5 + 0x30))(1);
      }
      pcVar8 = pcVar8 + 0x20;
    } while ((int)pcVar8 < 0x809a30);
    iVar4 = FUN_007e9590(&DAT_00809930,PTR_s_certificate1_008007d0,(void *)0xc);
    if (iVar4 == 0) {
      piStack_14 = (int *)0x0;
      uStack_10 = uStack_10 & 0xffff0000;
      uStack_4 = 0;
      ppuStack_20 = &PTR_s_c1_check1_00800954;
      piStack_1c = (int *)0x36e;
      do {
        if (*(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1b8) + (int)piStack_1c) != 0) {
          iVar4 = -1;
          pcVar8 = *ppuStack_20;
          pcVar10 = pcVar8;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&piStack_14,~(ushort)iVar4);
          uVar6 = 0xffffffff;
          do {
            pcVar10 = pcVar8;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          piVar5 = (int *)(pcVar10 + -uVar6);
          piVar9 = piStack_14;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar9 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar9 = piVar9 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(char *)piVar9 = (char)*piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
            piVar9 = (int *)((int)piVar9 + 1);
          }
          uStack_10._0_2_ = ~(ushort)iVar4 - 1;
          pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
          iVar4 = -1;
          pcVar10 = pcVar8;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_10;
          FUN_0045f020(&piStack_14,sVar2 + 1);
          uVar6 = 0xffffffff;
          do {
            pcVar10 = pcVar8;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          iVar4 = -1;
          piVar5 = piStack_14;
          do {
            piVar9 = piVar5;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            piVar9 = (int *)((int)piVar5 + 1);
            iVar3 = *piVar5;
            piVar5 = piVar9;
          } while ((char)iVar3 != '\0');
          pcVar8 = pcVar10 + -uVar6;
          pcVar10 = (char *)((int)piVar9 + -1);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          uStack_10 = CONCAT22(uStack_10._2_2_,sVar2);
          piVar5 = piStack_14;
          if (piStack_14 == (int *)0x0) {
            piVar5 = (int *)&DAT_008098d4;
          }
          FUN_00446c80(piVar5);
        }
        piStack_1c = (int *)((int)piStack_1c + 2);
        ppuStack_20 = ppuStack_20 + 1;
      } while ((int)piStack_1c < 0x373);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(piStack_14);
    }
    iVar4 = FUN_007e9590(&DAT_00809930,PTR_s_certificate2_008007d4,(void *)0xc);
    if (iVar4 == 0) {
      uStack_10 = uStack_10 & 0xffff0000;
      uStack_4 = 1;
      ppuStack_20 = &PTR_s_c2_check1_00800960;
      piStack_1c = (int *)0x374;
      piStack_14 = (int *)0x0;
      do {
        if (*(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1b8) + (int)piStack_1c) != 0) {
          iVar4 = -1;
          pcVar8 = *ppuStack_20;
          pcVar10 = pcVar8;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&piStack_14,~(ushort)iVar4);
          uVar6 = 0xffffffff;
          do {
            pcVar10 = pcVar8;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          piVar5 = (int *)(pcVar10 + -uVar6);
          piVar9 = piStack_14;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar9 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar9 = piVar9 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(char *)piVar9 = (char)*piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
            piVar9 = (int *)((int)piVar9 + 1);
          }
          uStack_10._0_2_ = ~(ushort)iVar4 - 1;
          pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
          iVar4 = -1;
          pcVar10 = pcVar8;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_10;
          FUN_0045f020(&piStack_14,sVar2 + 1);
          uVar6 = 0xffffffff;
          do {
            pcVar10 = pcVar8;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          iVar4 = -1;
          piVar5 = piStack_14;
          do {
            piVar9 = piVar5;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            piVar9 = (int *)((int)piVar5 + 1);
            iVar3 = *piVar5;
            piVar5 = piVar9;
          } while ((char)iVar3 != '\0');
          pcVar8 = pcVar10 + -uVar6;
          pcVar10 = (char *)((int)piVar9 + -1);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          uStack_10 = CONCAT22(uStack_10._2_2_,sVar2);
          piVar5 = piStack_14;
          if (piStack_14 == (int *)0x0) {
            piVar5 = (int *)&DAT_008098d4;
          }
          FUN_00446c80(piVar5);
        }
        piStack_1c = (int *)((int)piStack_1c + 2);
        ppuStack_20 = ppuStack_20 + 1;
      } while ((int)piStack_1c < 0x37a);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(piStack_14);
    }
    iVar4 = FUN_007e9590(&DAT_00809930,PTR_s_certificate4_008007dc,(void *)0xc);
    pcVar8 = PTR_s_c4_check1_0080096c;
    if (iVar4 == 0) {
      piStack_1c = (int *)0x0;
      uStack_18 = uStack_18 & 0xffff0000;
      uStack_4 = 2;
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x1b8);
      if ((*(short *)(iVar4 + 1000) != 0) && (*(short *)(iVar4 + 0x3ea) != 0)) {
        iVar4 = -1;
        pcVar10 = PTR_s_c4_check1_0080096c;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_0045f020(&piStack_1c,~(ushort)iVar4);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        piVar5 = (int *)(pcVar10 + -uVar6);
        piVar9 = piStack_1c;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar9 = (char)*piVar5;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        uStack_18._0_2_ = ~(ushort)iVar4 - 1;
        pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
        iVar4 = -1;
        pcVar10 = pcVar8;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_18;
        FUN_0045f020(&piStack_1c,sVar2 + 1);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar4 = -1;
        piVar5 = piStack_1c;
        do {
          piVar9 = piVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          piVar9 = (int *)((int)piVar5 + 1);
          iVar3 = *piVar5;
          piVar5 = piVar9;
        } while ((char)iVar3 != '\0');
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = (char *)((int)piVar9 + -1);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uStack_18 = CONCAT22(uStack_18._2_2_,sVar2);
        piVar5 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          piVar5 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar5);
      }
      pcVar8 = PTR_s_c4_check2_00800970;
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1b8) + 0x3ec) != 0) {
        iVar4 = -1;
        pcVar10 = PTR_s_c4_check2_00800970;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_0045f020(&piStack_1c,~(ushort)iVar4);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        piVar5 = (int *)(pcVar10 + -uVar6);
        piVar9 = piStack_1c;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar9 = (char)*piVar5;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        uStack_18._0_2_ = ~(ushort)iVar4 - 1;
        pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
        iVar4 = -1;
        pcVar10 = pcVar8;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_18;
        FUN_0045f020(&piStack_1c,sVar2 + 1);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar4 = -1;
        piVar5 = piStack_1c;
        do {
          piVar9 = piVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          piVar9 = (int *)((int)piVar5 + 1);
          iVar3 = *piVar5;
          piVar5 = piVar9;
        } while ((char)iVar3 != '\0');
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = (char *)((int)piVar9 + -1);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uStack_18 = CONCAT22(uStack_18._2_2_,sVar2);
        piVar5 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          piVar5 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar5);
      }
      pcVar8 = PTR_s_c4_check3_00800974;
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x1b8);
      if ((*(short *)(iVar4 + 0x3e2) != 0) && (*(short *)(iVar4 + 0x3e4) != 0)) {
        iVar4 = -1;
        pcVar10 = PTR_s_c4_check3_00800974;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_0045f020(&piStack_1c,~(ushort)iVar4);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        piVar5 = (int *)(pcVar10 + -uVar6);
        piVar9 = piStack_1c;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar9 = (char)*piVar5;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        uStack_18._0_2_ = ~(ushort)iVar4 - 1;
        pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
        iVar4 = -1;
        pcVar10 = pcVar8;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_18;
        FUN_0045f020(&piStack_1c,sVar2 + 1);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar4 = -1;
        piVar5 = piStack_1c;
        do {
          piVar9 = piVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          piVar9 = (int *)((int)piVar5 + 1);
          iVar3 = *piVar5;
          piVar5 = piVar9;
        } while ((char)iVar3 != '\0');
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = (char *)((int)piVar9 + -1);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uStack_18 = CONCAT22(uStack_18._2_2_,sVar2);
        piVar5 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          piVar5 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar5);
      }
      pcVar8 = PTR_DAT_00800978;
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1b8) + 0x3ee) != 0) {
        iVar4 = -1;
        pcVar10 = PTR_DAT_00800978;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_0045f020(&piStack_1c,~(ushort)iVar4);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        piVar5 = (int *)(pcVar10 + -uVar6);
        piVar9 = piStack_1c;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar9 = (char)*piVar5;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        uStack_18._0_2_ = ~(ushort)iVar4 - 1;
        pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
        iVar4 = -1;
        pcVar10 = pcVar8;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_18;
        FUN_0045f020(&piStack_1c,sVar2 + 1);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar4 = -1;
        piVar5 = piStack_1c;
        do {
          piVar9 = piVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          piVar9 = (int *)((int)piVar5 + 1);
          iVar3 = *piVar5;
          piVar5 = piVar9;
        } while ((char)iVar3 != '\0');
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = (char *)((int)piVar9 + -1);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uStack_18 = CONCAT22(uStack_18._2_2_,sVar2);
        piVar5 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          piVar5 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar5);
      }
      pcVar8 = PTR_DAT_0080097c;
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1b8) + 0x3e6) != 0) {
        iVar4 = -1;
        pcVar10 = PTR_DAT_0080097c;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_0045f020(&piStack_1c,~(ushort)iVar4);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        piVar5 = (int *)(pcVar10 + -uVar6);
        piVar9 = piStack_1c;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(char *)piVar9 = (char)*piVar5;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        uStack_18._0_2_ = ~(ushort)iVar4 - 1;
        pcVar8 = FUN_0041d070(*(int *)(param_1 + 0x14));
        iVar4 = -1;
        pcVar10 = pcVar8;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        sVar2 = (~(ushort)iVar4 - 1) + (short)uStack_18;
        FUN_0045f020(&piStack_1c,sVar2 + 1);
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar4 = -1;
        piVar5 = piStack_1c;
        do {
          piVar9 = piVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          piVar9 = (int *)((int)piVar5 + 1);
          iVar3 = *piVar5;
          piVar5 = piVar9;
        } while ((char)iVar3 != '\0');
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = (char *)((int)piVar9 + -1);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uStack_18 = CONCAT22(uStack_18._2_2_,sVar2);
        piVar5 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          piVar5 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar5);
      }
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(piStack_1c);
    }
    FUN_0044c510(*(void **)(*(int *)(param_1 + 0x14) + 0x1b8),s_musicbox_00800cb4);
  }
  ExceptionList = local_c;
  return;
}


