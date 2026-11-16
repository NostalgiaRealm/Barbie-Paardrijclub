
undefined4 __thiscall FUN_004085a0(void *this,int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar6;
  undefined **ppuVar7;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined4 uVar8;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  int iVar9;
  undefined3 extraout_var_07;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined **ppuVar13;
  char *pcVar14;
  char *pcVar15;
  undefined **local_a8;
  short local_a4;
  undefined2 uStack_a2;
  undefined **local_a0;
  short sStack_9c;
  undefined2 uStack_9a;
  int *local_98;
  uint local_94;
  undefined *local_90 [33];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9a82;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 1) {
    return 0;
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 0x11c)) {
  case 14000:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809910);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var,uVar5) == 0) {
      iVar9 = FUN_00446bf0(&DAT_00809910);
      *(undefined2 *)(iVar9 + 0x84) = 1;
      if (true) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_shoeclose_00800d30,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
    }
    else {
      iVar9 = FUN_00446bf0(&DAT_00809910);
      *(undefined2 *)(iVar9 + 0x84) = 0;
      if (true) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_shoeopen_00800d4c,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      if (*(short *)(*(int *)((int)this + 0x10) + 0x35e) == 0) {
        FUN_0041d2e0(*(void **)((int)this + 0x14),s_db04069_00800d44,800);
      }
      else {
        FUN_0041d2e0(*(void **)((int)this + 0x14),s_db04071_00800d3c,800);
      }
    }
    break;
  case 0x36b1:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809950);
    if ((iVar9 != 0) && (*(int *)(iVar9 + 0xd8) == 1)) {
      FUN_00408560(iVar9);
    }
    iVar9 = FUN_00446bf0(&DAT_00809930);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_00,uVar5) == 0) {
      if (true) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_notein_00800d28,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      iVar9 = FUN_007e9590(&DAT_00809930,PTR_s_certificate1_008007d0,(void *)0xc);
      if (iVar9 == 0) {
        local_98 = (int *)0x0;
        local_94 = local_94 & 0xffff0000;
        local_4 = 0;
        local_a0 = &PTR_s_c1_check1_00800954;
        local_a8 = (undefined **)0x36e;
        do {
          if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + (int)local_a8) != 0) {
            iVar9 = -1;
            pcVar15 = *local_a0;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            FUN_0045f020(&local_98,~(ushort)iVar9);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            piVar6 = (int *)(pcVar14 + -uVar10);
            piVar12 = local_98;
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *piVar12 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar12 = piVar12 + 1;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(char *)piVar12 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar12 = (int *)((int)piVar12 + 1);
            }
            local_94._0_2_ = ~(ushort)iVar9 - 1;
            pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
            iVar9 = -1;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            sVar2 = (~(ushort)iVar9 - 1) + (short)local_94;
            FUN_0045f020(&local_98,sVar2 + 1);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            iVar9 = -1;
            piVar6 = local_98;
            do {
              piVar12 = piVar6;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              piVar12 = (int *)((int)piVar6 + 1);
              iVar3 = *piVar6;
              piVar6 = piVar12;
            } while ((char)iVar3 != '\0');
            pcVar15 = pcVar14 + -uVar10;
            pcVar14 = (char *)((int)piVar12 + -1);
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
              pcVar15 = pcVar15 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar14 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              pcVar14 = pcVar14 + 1;
            }
            local_94 = CONCAT22(local_94._2_2_,sVar2);
            piVar6 = local_98;
            if (local_98 == (int *)0x0) {
              piVar6 = (int *)&DAT_008098d4;
            }
            FUN_00446c80(piVar6);
          }
          local_a8 = (undefined **)((int)local_a8 + 2);
          local_a0 = local_a0 + 1;
        } while ((int)local_a8 < 0x373);
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_98);
      }
      iVar9 = FUN_007e9590(&DAT_00809930,PTR_s_certificate2_008007d4,(void *)0xc);
      if (iVar9 == 0) {
        local_98 = (int *)0x0;
        local_94 = local_94 & 0xffff0000;
        local_4 = 1;
        local_a0 = &PTR_s_c2_check1_00800960;
        local_a8 = (undefined **)0x374;
        do {
          if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + (int)local_a8) != 0) {
            iVar9 = -1;
            pcVar15 = *local_a0;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            FUN_0045f020(&local_98,~(ushort)iVar9);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            piVar6 = (int *)(pcVar14 + -uVar10);
            piVar12 = local_98;
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *piVar12 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar12 = piVar12 + 1;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(char *)piVar12 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar12 = (int *)((int)piVar12 + 1);
            }
            local_94._0_2_ = ~(ushort)iVar9 - 1;
            pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
            iVar9 = -1;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            sVar2 = (~(ushort)iVar9 - 1) + (short)local_94;
            FUN_0045f020(&local_98,sVar2 + 1);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            iVar9 = -1;
            piVar6 = local_98;
            do {
              piVar12 = piVar6;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              piVar12 = (int *)((int)piVar6 + 1);
              iVar3 = *piVar6;
              piVar6 = piVar12;
            } while ((char)iVar3 != '\0');
            pcVar15 = pcVar14 + -uVar10;
            pcVar14 = (char *)((int)piVar12 + -1);
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
              pcVar15 = pcVar15 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar14 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              pcVar14 = pcVar14 + 1;
            }
            local_94 = CONCAT22(local_94._2_2_,sVar2);
            piVar6 = local_98;
            if (local_98 == (int *)0x0) {
              piVar6 = (int *)&DAT_008098d4;
            }
            FUN_00446c80(piVar6);
          }
          local_a8 = (undefined **)((int)local_a8 + 2);
          local_a0 = local_a0 + 1;
        } while ((int)local_a8 < 0x37a);
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_98);
      }
      iVar9 = FUN_007e9590(&DAT_00809930,PTR_s_certificate4_008007dc,(void *)0xc);
      pcVar15 = PTR_s_c4_check1_0080096c;
      if (iVar9 == 0) {
        local_a8 = (undefined **)0x0;
        local_a4 = 0;
        sVar2 = local_a4;
        local_a4 = 0;
        local_4 = 2;
        iVar9 = *(int *)(*(int *)((int)this + 0x14) + 0x1b8);
        if ((*(short *)(iVar9 + 1000) != 0) && (sVar2 = local_a4, *(short *)(iVar9 + 0x3ea) != 0)) {
          iVar9 = -1;
          pcVar14 = PTR_s_c4_check1_0080096c;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a8,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          piVar6 = (int *)(pcVar14 + -uVar10);
          ppuVar7 = local_a8;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = (undefined *)*piVar6;
            piVar6 = piVar6 + 1;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          local_a4 = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + local_a4;
          FUN_0045f020(&local_a8,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a8;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a8;
          if (local_a8 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          local_a4 = sVar2;
          FUN_00446c80((int *)ppuVar7);
          sVar2 = local_a4;
        }
        local_a4 = sVar2;
        pcVar15 = PTR_s_c4_check2_00800970;
        if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x3ec) != 0) {
          iVar9 = -1;
          pcVar14 = PTR_s_c4_check2_00800970;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a8,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          piVar6 = (int *)(pcVar14 + -uVar10);
          ppuVar7 = local_a8;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = (undefined *)*piVar6;
            piVar6 = piVar6 + 1;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          local_a4 = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + local_a4;
          FUN_0045f020(&local_a8,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a8;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a8;
          if (local_a8 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          local_a4 = sVar2;
          FUN_00446c80((int *)ppuVar7);
        }
        pcVar15 = PTR_s_c4_check3_00800974;
        iVar9 = *(int *)(*(int *)((int)this + 0x14) + 0x1b8);
        if ((*(short *)(iVar9 + 0x3e2) != 0) && (*(short *)(iVar9 + 0x3e4) != 0)) {
          iVar9 = -1;
          pcVar14 = PTR_s_c4_check3_00800974;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a8,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          piVar6 = (int *)(pcVar14 + -uVar10);
          ppuVar7 = local_a8;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = (undefined *)*piVar6;
            piVar6 = piVar6 + 1;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          local_a4 = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + local_a4;
          FUN_0045f020(&local_a8,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a8;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a8;
          if (local_a8 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          local_a4 = sVar2;
          FUN_00446c80((int *)ppuVar7);
        }
        pcVar15 = PTR_DAT_00800978;
        if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x3ee) != 0) {
          iVar9 = -1;
          pcVar14 = PTR_DAT_00800978;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a8,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          piVar6 = (int *)(pcVar14 + -uVar10);
          ppuVar7 = local_a8;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = (undefined *)*piVar6;
            piVar6 = piVar6 + 1;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          local_a4 = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + local_a4;
          FUN_0045f020(&local_a8,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a8;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a8;
          if (local_a8 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          local_a4 = sVar2;
          FUN_00446c80((int *)ppuVar7);
        }
        pcVar15 = PTR_DAT_0080097c;
        if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x3e6) != 0) {
          iVar9 = -1;
          pcVar14 = PTR_DAT_0080097c;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a8,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          piVar6 = (int *)(pcVar14 + -uVar10);
          ppuVar7 = local_a8;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = (undefined *)*piVar6;
            piVar6 = piVar6 + 1;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          local_a4 = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + local_a4;
          FUN_0045f020(&local_a8,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a8;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a8;
          if (local_a8 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          local_a4 = sVar2;
          FUN_00446c80((int *)ppuVar7);
        }
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_a8);
      }
    }
    else if (CONCAT31(extraout_var_00,uVar5) == 1) {
      if (true) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_noteopen_00800d1c,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      puVar4 = PTR_s_certificate1_008007d0;
      uVar10 = 0xffffffff;
      pcVar15 = &DAT_00809930;
      do {
        pcVar14 = pcVar15;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar15 = pcVar14 + -uVar10;
      ppuVar7 = local_90;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *ppuVar7 = *(undefined **)pcVar15;
        pcVar15 = pcVar15 + 4;
        ppuVar7 = ppuVar7 + 1;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)ppuVar7 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        ppuVar7 = (undefined **)((int)ppuVar7 + 1);
      }
      uVar10 = 0xffffffff;
      pcVar15 = PTR_s_certificate1_008007d0;
      do {
        pcVar14 = pcVar15;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      local_a8 = local_90;
      pcVar15 = pcVar14 + -uVar10;
      ppuVar7 = local_a8;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *ppuVar7 = *(undefined **)pcVar15;
        pcVar15 = pcVar15 + 4;
        ppuVar7 = ppuVar7 + 1;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)ppuVar7 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        ppuVar7 = (undefined **)((int)ppuVar7 + 1);
      }
      iVar9 = FUN_007e9590(&DAT_00809930,puVar4,(void *)0xc);
      if (iVar9 == 0) {
        local_98 = (int *)0x0;
        local_94 = local_94 & 0xffff0000;
        local_4 = 3;
        local_a8 = &PTR_s_c1_check1_00800954;
        local_a0 = (undefined **)0x36e;
        do {
          if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + (int)local_a0) != 0) {
            pcVar15 = *local_a8;
            iVar9 = -1;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            FUN_0045f020(&local_98,~(ushort)iVar9);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            piVar6 = (int *)(pcVar14 + -uVar10);
            piVar12 = local_98;
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *piVar12 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar12 = piVar12 + 1;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(char *)piVar12 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar12 = (int *)((int)piVar12 + 1);
            }
            local_94._0_2_ = ~(ushort)iVar9 - 1;
            pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
            iVar9 = -1;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            sVar2 = (~(ushort)iVar9 - 1) + (short)local_94;
            FUN_0045f020(&local_98,sVar2 + 1);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            iVar9 = -1;
            piVar6 = local_98;
            do {
              piVar12 = piVar6;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              piVar12 = (int *)((int)piVar6 + 1);
              iVar3 = *piVar6;
              piVar6 = piVar12;
            } while ((char)iVar3 != '\0');
            pcVar15 = pcVar14 + -uVar10;
            pcVar14 = (char *)((int)piVar12 + -1);
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
              pcVar15 = pcVar15 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar14 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              pcVar14 = pcVar14 + 1;
            }
            local_94 = CONCAT22(local_94._2_2_,sVar2);
            piVar6 = local_98;
            if (local_98 == (int *)0x0) {
              piVar6 = (int *)&DAT_008098d4;
            }
            piVar6 = FUN_0041d020(*(void **)((int)this + 0x14),(char *)piVar6,(char *)0x0);
            if (*(int *)(*(int *)((int)this + 0x14) + 0x108) == 0) {
              (**(code **)(*piVar6 + 8))(0xbf800000,0x40400000,0);
            }
          }
          local_a0 = (undefined **)((int)local_a0 + 2);
          local_a8 = local_a8 + 1;
        } while ((int)local_a0 < 0x373);
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_98);
      }
      iVar9 = FUN_007e9590(&DAT_00809930,PTR_s_certificate2_008007d4,(void *)0xc);
      if (iVar9 == 0) {
        local_94 = local_94 & 0xffff0000;
        local_4 = 4;
        local_a0 = &PTR_s_c2_check1_00800960;
        local_a8 = (undefined **)0x374;
        local_98 = (int *)0x0;
        do {
          if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + (int)local_a8) != 0) {
            iVar9 = -1;
            pcVar15 = *local_a0;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            FUN_0045f020(&local_98,~(ushort)iVar9);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            piVar6 = (int *)(pcVar14 + -uVar10);
            piVar12 = local_98;
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *piVar12 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar12 = piVar12 + 1;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(char *)piVar12 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar12 = (int *)((int)piVar12 + 1);
            }
            local_94._0_2_ = ~(ushort)iVar9 - 1;
            pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
            iVar9 = -1;
            pcVar14 = pcVar15;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            sVar2 = (~(ushort)iVar9 - 1) + (short)local_94;
            FUN_0045f020(&local_98,sVar2 + 1);
            uVar10 = 0xffffffff;
            do {
              pcVar14 = pcVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar14 = pcVar15 + 1;
              cVar1 = *pcVar15;
              pcVar15 = pcVar14;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            iVar9 = -1;
            piVar6 = local_98;
            do {
              piVar12 = piVar6;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              piVar12 = (int *)((int)piVar6 + 1);
              iVar3 = *piVar6;
              piVar6 = piVar12;
            } while ((char)iVar3 != '\0');
            pcVar15 = pcVar14 + -uVar10;
            pcVar14 = (char *)((int)piVar12 + -1);
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
              pcVar15 = pcVar15 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar14 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              pcVar14 = pcVar14 + 1;
            }
            local_94 = CONCAT22(local_94._2_2_,sVar2);
            piVar6 = local_98;
            if (local_98 == (int *)0x0) {
              piVar6 = (int *)&DAT_008098d4;
            }
            piVar6 = FUN_0041d020(*(void **)((int)this + 0x14),(char *)piVar6,(char *)0x0);
            if (*(int *)(*(int *)((int)this + 0x14) + 0x108) == 0) {
              (**(code **)(*piVar6 + 8))(0xbf800000,0x40400000,0);
            }
          }
          local_a8 = (undefined **)((int)local_a8 + 2);
          local_a0 = local_a0 + 1;
        } while ((int)local_a8 < 0x37a);
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_98);
      }
      iVar9 = FUN_007e9590(&DAT_00809930,PTR_s_certificate4_008007dc,(void *)0xc);
      pcVar15 = PTR_s_c4_check1_0080096c;
      if (iVar9 == 0) {
        local_a0 = (undefined **)0x0;
        sStack_9c = 0;
        sVar2 = sStack_9c;
        sStack_9c = 0;
        local_4 = 5;
        iVar9 = *(int *)(*(int *)((int)this + 0x14) + 0x1b8);
        if ((*(short *)(iVar9 + 1000) != 0) && (sVar2 = sStack_9c, *(short *)(iVar9 + 0x3ea) != 0))
        {
          iVar9 = -1;
          pcVar14 = PTR_s_c4_check1_0080096c;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a0,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar15 = pcVar14 + -uVar10;
          ppuVar7 = local_a0;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = *(undefined **)pcVar15;
            pcVar15 = pcVar15 + 4;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          sStack_9c = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + sStack_9c;
          FUN_0045f020(&local_a0,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a0;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a0;
          if (local_a0 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          sStack_9c = sVar2;
          FUN_0041d020(*(void **)((int)this + 0x14),(char *)ppuVar7,(char *)0x0);
          sVar2 = sStack_9c;
        }
        sStack_9c = sVar2;
        pcVar15 = PTR_s_c4_check2_00800970;
        if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x3ec) != 0) {
          iVar9 = -1;
          pcVar14 = PTR_s_c4_check2_00800970;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a0,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar15 = pcVar14 + -uVar10;
          ppuVar7 = local_a0;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = *(undefined **)pcVar15;
            pcVar15 = pcVar15 + 4;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          sStack_9c = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + sStack_9c;
          FUN_0045f020(&local_a0,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a0;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a0;
          if (local_a0 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          sStack_9c = sVar2;
          FUN_0041d020(*(void **)((int)this + 0x14),(char *)ppuVar7,(char *)0x0);
        }
        pcVar15 = PTR_s_c4_check3_00800974;
        iVar9 = *(int *)(*(int *)((int)this + 0x14) + 0x1b8);
        if ((*(short *)(iVar9 + 0x3e2) != 0) && (*(short *)(iVar9 + 0x3e4) != 0)) {
          iVar9 = -1;
          pcVar14 = PTR_s_c4_check3_00800974;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a0,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar15 = pcVar14 + -uVar10;
          ppuVar7 = local_a0;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = *(undefined **)pcVar15;
            pcVar15 = pcVar15 + 4;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          sStack_9c = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + sStack_9c;
          FUN_0045f020(&local_a0,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a0;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a0;
          if (local_a0 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          sStack_9c = sVar2;
          FUN_0041d020(*(void **)((int)this + 0x14),(char *)ppuVar7,(char *)0x0);
        }
        pcVar15 = PTR_DAT_00800978;
        if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x3ee) != 0) {
          iVar9 = -1;
          pcVar14 = PTR_DAT_00800978;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a0,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar15 = pcVar14 + -uVar10;
          ppuVar7 = local_a0;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = *(undefined **)pcVar15;
            pcVar15 = pcVar15 + 4;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          sStack_9c = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + sStack_9c;
          FUN_0045f020(&local_a0,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a0;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a0;
          if (local_a0 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          sStack_9c = sVar2;
          FUN_0041d020(*(void **)((int)this + 0x14),(char *)ppuVar7,(char *)0x0);
        }
        pcVar15 = PTR_DAT_0080097c;
        if (*(short *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x3e6) != 0) {
          iVar9 = -1;
          pcVar14 = PTR_DAT_0080097c;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&local_a0,~(ushort)iVar9);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar15 = pcVar14 + -uVar10;
          ppuVar7 = local_a0;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppuVar7 = *(undefined **)pcVar15;
            pcVar15 = pcVar15 + 4;
            ppuVar7 = ppuVar7 + 1;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)ppuVar7 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            ppuVar7 = (undefined **)((int)ppuVar7 + 1);
          }
          sStack_9c = ~(ushort)iVar9 - 1;
          pcVar15 = FUN_0041d070(*(int *)((int)this + 0x14));
          iVar9 = -1;
          pcVar14 = pcVar15;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          sVar2 = (~(ushort)iVar9 - 1) + sStack_9c;
          FUN_0045f020(&local_a0,sVar2 + 1);
          uVar10 = 0xffffffff;
          do {
            pcVar14 = pcVar15;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar14 = pcVar15 + 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar14;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          iVar9 = -1;
          ppuVar7 = local_a0;
          do {
            ppuVar13 = ppuVar7;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            ppuVar13 = (undefined **)((int)ppuVar7 + 1);
            cVar1 = *(char *)ppuVar7;
            ppuVar7 = ppuVar13;
          } while (cVar1 != '\0');
          pcVar15 = pcVar14 + -uVar10;
          pcVar14 = (char *)((int)ppuVar13 + -1);
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar14 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar14 = pcVar14 + 1;
          }
          ppuVar7 = local_a0;
          if (local_a0 == (undefined **)0x0) {
            ppuVar7 = (undefined **)&DAT_008098d4;
          }
          sStack_9c = sVar2;
          FUN_0041d020(*(void **)((int)this + 0x14),(char *)ppuVar7,(char *)0x0);
        }
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_a0);
      }
    }
    break;
  case 0x36b2:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809950);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_01,uVar5) != 0) {
      if (true) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_noteopen_00800d1c,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      FUN_0041d190(*(void **)((int)this + 0x14),s_db0013_00800d14);
      FUN_0041d250(*(void **)((int)this + 0x14),s_db04003_00800d0c);
      ExceptionList = local_c;
      return 0;
    }
    goto LAB_004096a8;
  case 0x36b3:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809950);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_02,uVar5) != 0) {
      if (true) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_noteopen_00800d1c,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      pcVar15 = s_db04004_00800d04;
      goto LAB_00409939;
    }
LAB_004096a8:
    if (true) {
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_noteclose_00800cf8,-1,0,0,1,0,
                   0x70,0xffff,0,0);
    }
    break;
  case 0x36b4:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809950);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_03,uVar5) == 0) {
      if (true) {
        FUN_0044c510(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_musicbox_00800cb4);
      }
      if (false) {
        ExceptionList = local_c;
        return 0;
      }
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_locketClose_00800cd8,-1,0,0,1,0,
                   0x70,0xffff,0,0);
      ExceptionList = local_c;
      return 0;
    }
    if (true) {
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_locketOpen_00800cec,-1,0,0,1,0,
                   0x70,0xffff,0,0);
    }
    if (true) {
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),s_musicbox_00800cb4,-1,0,0,0,0,
                   0x70,0xffff,0,0);
    }
    uVar8 = FUN_004081e0(this,0x17);
    if ((short)uVar8 == 0) {
      ExceptionList = local_c;
      return 0;
    }
    pcVar15 = s_db02062_00800ce4;
    goto LAB_00409939;
  case 0x36b5:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809970);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_04,uVar5) == 0) {
      if (true) {
        pcVar15 = s_noteclose_00800cf8;
        goto LAB_004097f8;
      }
    }
    else if (true) {
      pcVar15 = s_noteopen_00800d1c;
LAB_004097f8:
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),pcVar15,-1,0,0,1,0,0x70,0xffff,0,0
                  );
    }
    pcVar15 = &DAT_008099d0;
    do {
      iVar9 = FUN_00446bf0(pcVar15);
      FUN_00408560(iVar9);
      pcVar15 = pcVar15 + 0x20;
    } while ((int)pcVar15 < 0x809a30);
    break;
  case 0x36b6:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809970);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_05,uVar5) == 0) {
      if (true) {
        pcVar15 = s_noteclose_00800cf8;
        goto LAB_00409879;
      }
    }
    else if (true) {
      pcVar15 = s_noteopen_00800d1c;
LAB_00409879:
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),pcVar15,-1,0,0,1,0,0x70,0xffff,0,0
                  );
    }
    pcVar15 = &DAT_008099d0;
    do {
      iVar9 = FUN_00446bf0(pcVar15);
      FUN_00408560(iVar9);
      pcVar15 = pcVar15 + 0x20;
    } while ((int)pcVar15 < 0x809a30);
    break;
  case 0x36b7:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809970);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_06,uVar5) == 0) {
      if (true) {
        pcVar15 = s_noteclose_00800cf8;
        goto LAB_004098fa;
      }
    }
    else if (true) {
      pcVar15 = s_noteopen_00800d1c;
LAB_004098fa:
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),pcVar15,-1,0,0,1,0,0x70,0xffff,0,0
                  );
    }
    iVar9 = FUN_00446bf0(&DAT_008099d0);
    FUN_00408560(iVar9);
    break;
  case 0x36b8:
    ExceptionList = &local_c;
    iVar9 = FUN_00446bf0(&DAT_00809990);
    uVar5 = FUN_00408560(iVar9);
    if (CONCAT31(extraout_var_07,uVar5) == 0) {
      ExceptionList = local_c;
      return 0;
    }
    pcVar15 = s_db04021_00800cd0;
LAB_00409939:
    FUN_0041d190(*(void **)((int)this + 0x14),pcVar15);
  }
  ExceptionList = local_c;
  return 0;
}
