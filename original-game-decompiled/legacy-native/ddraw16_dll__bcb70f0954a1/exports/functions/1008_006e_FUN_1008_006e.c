
/* ==== FUN_1008_006e @ 1008:006e ==== 
 * signature: undefined __stdcall16far FUN_1008_006e(void)
 * body: 1008:006e-1008:00d6;1008:00d8-1008:011e;1008:0120-1008:06d6
 */

undefined2 __stdcall16far FUN_1008_006e(int param_1,ulong *param_2)

{
  undefined2 *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined4 *puVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong local_1e4 [115];
  ulong *local_18;
  uint local_14;
  ulong *local_12;
  uint uStack_10;
  ulong *local_e;
  uint local_c;
  int iStack_a;
  uint uStack_8;
  undefined4 local_6;
  
  uVar21 = (undefined2)((ulong)param_2 >> 0x10);
  puVar14 = (ulong *)param_2;
  if ((((*param_2 == 0x130) || (*param_2 == 0x1cc)) || (0x1cb < *param_2)) &&
     (iVar8 = ISBADWRITEPTR(unaff_CS,(uint)*param_2,puVar14), iVar8 == 0)) {
    if (((uint)*param_2 == 0x130) && (*(uint *)((int)puVar14 + 2) == 0)) {
      FUN_1008_090a();
      puVar14 = local_1e4;
      uVar21 = unaff_SS;
    }
    else if ((*(uint *)((int)puVar14 + 2) == 0) && ((uint)*param_2 < 0x1cc)) {
      puVar15 = local_1e4;
      for (iVar8 = 0xe6; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar2 = puVar15;
        puVar15 = (ulong *)((int)puVar15 + 2);
        *(undefined2 *)puVar2 = 0;
      }
      uVar7 = *param_2;
      puVar15 = local_1e4;
      for (uVar12 = (uint)uVar7 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar5 = puVar15;
        puVar15 = (ulong *)((int)puVar15 + 2);
        puVar2 = puVar14;
        puVar14 = (ulong *)((int)puVar14 + 2);
        *(uint *)puVar5 = (uint)*puVar2;
      }
      for (uVar12 = (uint)(((uint)uVar7 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar5 = puVar15;
        puVar15 = (ulong *)((int)puVar15 + 1);
        puVar2 = puVar14;
        puVar14 = (ulong *)((int)puVar14 + 1);
        *(char *)puVar5 = (char)*puVar2;
      }
      puVar14 = local_1e4;
      local_18 = puVar14;
      uVar21 = unaff_SS;
    }
    if (puVar14[0x6f] != 0) {
      puVar15 = *(ulong **)(puVar14 + 1);
      uStack_10 = *(uint *)((int)puVar14 + 6);
      iVar8 = ISBADWRITEPTR();
      if (((iVar8 == 0) && ((*puVar15 & 3) == 0)) &&
         ((((uint)*puVar15 == 0x28 && (*(uint *)((int)puVar15 + 2) == 0)) || (0x2f < *puVar15)))) {
        iVar8 = 0;
        local_6 = (ulong *)0x1;
        uVar12 = (uint)*puVar15 - 8 >> 2;
        local_18 = puVar14;
        if (uVar12 != 0) {
          puVar14 = puVar15 + 2;
          local_c = uStack_10;
          local_14 = uVar12;
          local_12 = puVar15;
          local_e = puVar14;
          do {
            if ((local_12[1] & (ulong)local_6) == 0) {
              uVar7 = *puVar14;
              iStack_a = (int)uVar7;
              uStack_8 = (uint)(uVar7 >> 0x10);
              if ((uVar7 != 0) && (iVar9 = ISBADCODEPTR(), iVar9 != 0)) {
                return 0;
              }
            }
            local_6 = (ulong *)((long)local_6 * 2);
            puVar14 = puVar14 + 1;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)local_14);
        }
        puVar14 = *(ulong **)(local_18 + 2);
        uStack_10 = *(uint *)((int)local_18 + 10);
        iVar8 = ISBADWRITEPTR(0x1070,4,puVar14);
        if (((iVar8 == 0) && ((*puVar14 & 3) == 0)) &&
           ((*(uint *)((int)puVar14 + 2) != 0 || (0x3f < (uint)*puVar14)))) {
          iVar8 = 0;
          local_6 = (ulong *)0x1;
          uVar12 = (uint)*puVar14 - 8 >> 2;
          if (uVar12 != 0) {
            puVar15 = puVar14 + 2;
            local_c = uStack_10;
            local_14 = uVar12;
            local_12 = puVar14;
            local_e = puVar15;
            do {
              if ((local_12[1] & (ulong)local_6) == 0) {
                uVar7 = *puVar15;
                iStack_a = (int)uVar7;
                uStack_8 = (uint)(uVar7 >> 0x10);
                if ((uVar7 != 0) && (iVar9 = ISBADCODEPTR(0x1070,iStack_a), iVar9 != 0)) {
                  return 0;
                }
              }
              local_6 = (ulong *)((long)local_6 * 2);
              puVar15 = puVar15 + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)local_14);
          }
          puVar14 = *(ulong **)(local_18 + 3);
          uVar12 = *(uint *)((int)local_18 + 0xe);
          uStack_10 = uVar12;
          iVar8 = ISBADWRITEPTR(0x1070,4,puVar14);
          if (((iVar8 == 0) && ((*puVar14 & 3) == 0)) &&
             ((*(uint *)((int)puVar14 + 2) != 0 || (0xf < (uint)*puVar14)))) {
            iVar8 = 0;
            local_6 = (ulong *)0x1;
            uVar13 = (uint)*puVar14 - 8 >> 2;
            if (uVar13 != 0) {
              puVar15 = puVar14 + 2;
              local_c = uStack_10;
              local_14 = uVar13;
              local_12 = puVar14;
              local_e = puVar15;
              do {
                if ((local_12[1] & (ulong)local_6) == 0) {
                  uVar7 = *puVar15;
                  iStack_a = (int)uVar7;
                  uStack_8 = (uint)(uVar7 >> 0x10);
                  if ((uVar7 != 0) && (iVar9 = ISBADCODEPTR(0x1070,iStack_a), iVar9 != 0)) {
                    return 0;
                  }
                }
                local_6 = (ulong *)((long)local_6 * 2);
                puVar15 = puVar15 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)local_14);
            }
            puVar14 = local_18;
            if ((local_18[0x6e] == 0) || (iVar8 = ISBADREADPTR(0x1070,0x30), iVar8 == 0)) {
              local_6._2_2_ = DAT_1060_08d2._2_2_;
              puVar16 = (ulong *)DAT_1060_08d2;
              puVar15 = (ulong *)DAT_1060_08d2;
              if (DAT_1060_08d2._2_2_ != 0 || (ulong *)DAT_1060_08d2 != (ulong *)0x0) {
                do {
                  puVar15 = puVar16;
                  if (puVar14[0x6f] == puVar16[0x70]) break;
                  puVar15 = *(ulong **)puVar16;
                  local_6._2_2_ = *(int *)((int)puVar16 + 2);
                  puVar16 = puVar15;
                } while (local_6._2_2_ != 0 || puVar15 != (ulong *)0x0);
              }
              local_6 = (ulong *)CONCAT22(local_6._2_2_,puVar15);
              if (local_6._2_2_ == 0 && puVar15 == (ulong *)0x0) {
                puVar14 = (ulong *)LOCALALLOC(0x1070);
                local_6 = (ulong *)CONCAT22(0x1060,puVar14);
                if (puVar14 == (ulong *)0x0) {
                  return 0;
                }
                *local_6 = (ulong)DAT_1060_08d2;
                DAT_1060_08d2 = (ulong *)CONCAT22(0x1060,puVar14);
              }
              FUN_1008_0000(local_6,uVar12);
              uVar22 = (undefined2)((ulong)local_6 >> 0x10);
              puVar16 = (ulong *)local_6;
              puVar14 = local_18;
              puVar15 = puVar16;
              for (iVar8 = 0x73; puVar15 = puVar15 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                puVar2 = puVar14;
                puVar14 = puVar14 + 1;
                *puVar15 = *puVar2;
              }
              if (local_18[1] != 0) {
                puVar14 = *(ulong **)(local_18 + 1);
                uVar12 = *(uint *)((int)local_18 + 6);
                puVar15 = puVar16 + 0x74;
                for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                  puVar5 = puVar15;
                  puVar15 = puVar15 + 1;
                  puVar2 = puVar14;
                  puVar14 = puVar14 + 1;
                  *puVar5 = *puVar2;
                }
                *(ulong **)(puVar16 + 2) = puVar16 + 0x74;
                *(undefined2 *)((int)puVar16 + 10) = uVar22;
              }
              iVar8 = 0x1060;
              if (local_18[2] != 0) {
                puVar10 = (undefined4 *)CONCAT11((char)((ulong)local_6 >> 8) + '\x02',(char)local_6)
                ;
                puVar17 = *(undefined4 **)(local_18 + 2);
                uVar12 = *(uint *)((int)local_18 + 10);
                puVar19 = puVar10;
                for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                  puVar6 = puVar19;
                  puVar19 = puVar19 + 1;
                  puVar3 = puVar17;
                  puVar17 = puVar17 + 1;
                  *puVar6 = *puVar3;
                }
                *(undefined4 **)(puVar16 + 3) = puVar10;
                *(undefined2 *)((int)puVar16 + 0xe) = uVar22;
              }
              if (local_18[3] != 0) {
                puVar14 = *(ulong **)(local_18 + 3);
                uVar12 = *(uint *)((int)local_18 + 0xe);
                puVar15 = puVar16 + 0x90;
                for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
                  puVar5 = puVar15;
                  puVar15 = puVar15 + 1;
                  puVar2 = puVar14;
                  puVar14 = puVar14 + 1;
                  *puVar5 = *puVar2;
                }
                *(ulong **)(puVar16 + 4) = puVar16 + 0x90;
                *(undefined2 *)((int)puVar16 + 0x12) = uVar22;
              }
              if (local_18[0x6a] != 0) {
                uStack_8 = (uint)local_18[0x2b] << 2;
                iVar9 = (uint)local_18[0x2b] << 2;
                if ((iVar9 == 0) || (iVar9 = LOCALALLOC(0x1070,iVar9), iStack_a = iVar8, iVar9 == 0)
                   ) {
                  iVar9 = 0;
                  iStack_a = 0;
                }
                uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                puVar14 = (ulong *)local_6;
                *(int *)(puVar14 + 0x6b) = iVar9;
                *(int *)((int)puVar14 + 0x1ae) = iStack_a;
                if (iStack_a != 0 || iVar9 != 0) {
                  puVar20 = *(undefined2 **)(puVar14 + 0x6b);
                  uVar22 = *(undefined2 *)((int)puVar14 + 0x1ae);
                  puVar18 = *(undefined2 **)(local_18 + 0x6a);
                  uVar12 = *(uint *)((int)local_18 + 0x1aa);
                  for (uVar13 = uStack_8 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = puVar20 + 1;
                    puVar1 = puVar18;
                    puVar18 = puVar18 + 1;
                    *puVar4 = *puVar1;
                  }
                  for (uVar13 = (uint)((uStack_8 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = (undefined2 *)((int)puVar20 + 1);
                    puVar1 = puVar18;
                    puVar18 = (undefined2 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
                  }
                }
              }
              if (*(uint *)((int)local_18 + 0x1b2) != 0 || (uint)local_18[0x6c] != 0) {
                uStack_8 = (uint)local_18[0x6b] * 0x24;
                if ((uStack_8 == 0) ||
                   (iVar9 = LOCALALLOC(0x1070,uStack_8), iStack_a = iVar8, iVar9 == 0)) {
                  iVar9 = 0;
                  iStack_a = 0;
                }
                uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                puVar14 = (ulong *)local_6;
                *(int *)(puVar14 + 0x6d) = iVar9;
                *(int *)((int)puVar14 + 0x1b6) = iStack_a;
                if (iStack_a != 0 || iVar9 != 0) {
                  puVar20 = *(undefined2 **)(puVar14 + 0x6d);
                  uVar22 = *(undefined2 *)((int)puVar14 + 0x1b6);
                  puVar18 = *(undefined2 **)(local_18 + 0x6c);
                  uVar12 = *(uint *)((int)local_18 + 0x1b2);
                  for (uVar13 = uStack_8 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = puVar20 + 1;
                    puVar1 = puVar18;
                    puVar18 = puVar18 + 1;
                    *puVar4 = *puVar1;
                  }
                  for (uVar13 = (uint)((uStack_8 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = (undefined2 *)((int)puVar20 + 1);
                    puVar1 = puVar18;
                    puVar18 = (undefined2 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
                  }
                }
              }
              if (*(uint *)((int)local_18 + 0x5e) != 0 || (uint)local_18[0x17] != 0) {
                uStack_8 = (uint)local_18[0x16] * 0x18;
                if ((uStack_8 == 0) ||
                   (iVar9 = LOCALALLOC(0x1070,uStack_8), iStack_a = iVar8, iVar9 == 0)) {
                  iVar9 = 0;
                  iStack_a = 0;
                }
                uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                puVar14 = (ulong *)local_6;
                *(int *)(puVar14 + 0x18) = iVar9;
                *(int *)((int)puVar14 + 0x62) = iStack_a;
                if (iStack_a != 0 || iVar9 != 0) {
                  puVar20 = *(undefined2 **)(puVar14 + 0x18);
                  uVar22 = *(undefined2 *)((int)puVar14 + 0x62);
                  puVar18 = *(undefined2 **)(local_18 + 0x17);
                  uVar12 = *(uint *)((int)local_18 + 0x5e);
                  for (uVar13 = uStack_8 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = puVar20 + 1;
                    puVar1 = puVar18;
                    puVar18 = puVar18 + 1;
                    *puVar4 = *puVar1;
                  }
                  for (uVar13 = (uint)((uStack_8 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = (undefined2 *)((int)puVar20 + 1);
                    puVar1 = puVar18;
                    puVar18 = (undefined2 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
                  }
                }
              }
              uVar21 = (undefined2)((ulong)local_6 >> 0x10);
              ((ulong *)local_6)[0x41] = 0;
              ((ulong *)local_6)[0x42] = 0;
              uVar12 = 0x602;
              iVar9 = GETMODULEFILENAME(0x1070,0x104,0x552,0x1060);
              if (iVar9 != 0) {
                uVar12 = 0x1070;
                uStack_8 = GETFILEVERSIONINFOSIZE(0x1070,&local_14,unaff_SS,0x552);
                if (uStack_8 != 0) {
                  uVar21 = 0x40;
                  uVar12 = 0x627;
                  local_c = LOCALALLOC(0x1070,uStack_8);
                  iStack_a = iVar8;
                  if (local_c != 0) {
                    iVar9 = 0x552;
                    iVar11 = GETFILEVERSIONINFO(0x1070,local_c,0x1060,uStack_8,(int)uStack_8 >> 0xf,
                                                0,0,0x552);
                    if (iVar11 != 0) {
                      uStack_10 = 0;
                      local_e = (ulong *)0x0;
                      iVar9 = iStack_a;
                      iVar11 = VERQUERYVALUE(0x1070,&uStack_8,unaff_SS,&uStack_10,unaff_SS,0,0x1058,
                                             local_c);
                      if ((iVar11 != 0) && (CONCAT22(local_e,uStack_10) != 0)) {
                        uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                        ((ulong *)local_6)[0x41] = *(ulong *)(uStack_10 + 0xc);
                        ((ulong *)local_6)[0x42] = *(ulong *)(uStack_10 + 8);
                      }
                    }
                    uVar12 = local_c;
                    LOCALFREE(0x1070,local_c,iVar9,iVar8,uVar21);
                  }
                }
              }
              if ((DAT_1060_08de == 0) && (param_1 != 0)) {
                uVar21 = (undefined2)((ulong)local_6 >> 0x10);
                if (((ulong *)local_6)[0xa9] != 0) {
                  uVar7 = ((ulong *)local_6)[0xa9];
                  FUN_1000_00f4((int)uVar7,(int)(uVar7 >> 0x10),uVar12);
                }
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}


