
/* ==== FUN_baad1070 @ baad1070 ==== 
 * signature: undefined __stdcall FUN_baad1070(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: baad1070-baad1142;baad1150-baad115b;baad1160-baad1172;baad1180-baad1192;baad11a0-baad11b2;baad11c0-baad11d9;baad11e0-baad11f9;baad1200-baad120b;baad1210-baad1222;baad1230-baad1242;baad1250-baad1286;baad1290-baad12a6;baad12b0-baad1357;baad1360-baad140a;baad1410-baad144b;baad1450-baad152a;baad1530-baad15a5
 * note: Analyst-recovered code range baad159a-baad15a5; original bytes unchanged. Evidence: Original contiguous raster block ends at unconditional transfer; original function owns EBP frame, computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json
 */

/* Analyst-recovered code range baad159a-baad15a5; original bytes unchanged. Evidence: Original
   contiguous raster block ends at unconditional transfer; original function owns EBP frame,
   computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json */

undefined8
FUN_baad1070(int param_1,int param_2,byte *param_3,uint param_4,uint param_5,uint param_6,
            int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  bool bVar6;
  undefined4 in_EAX;
  uint uVar7;
  uint uVar8;
  undefined4 in_EDX;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  ulonglong *puVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  byte bVar16;
  uint uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  byte bVar22;
  byte bVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  byte bVar27;
  ulonglong uVar28;
  ulonglong in_MM7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  ulonglong *local_c;
  byte *local_8;
  
  local_1c = param_6;
  bVar6 = false;
  local_8 = param_3;
  local_c = (ulonglong *)param_1;
  if (param_6 < param_5) {
    local_14 = param_5 % param_6;
    local_18 = (param_5 / param_6) * param_4;
    param_5 = param_6;
  }
  else {
    local_18 = 0;
    local_14 = param_5;
  }
  local_10 = param_5 >> 1;
  if ((param_1 & 1U) != 0) {
    bVar6 = true;
  }
override_jmp_baad1449_case_0:
  uVar7 = ((uint)((int)local_c + 7U) & 0xfffffff8) - (int)local_c;
  if (param_7 < (int)uVar7) {
    uVar7 = param_7;
  }
  uVar9 = param_7 * 2 - uVar7;
  uVar10 = uVar9 >> 5;
  uVar9 = uVar9 + uVar10 * -0x20;
  pbVar11 = local_8;
  puVar12 = local_c;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Original mode-dispatch cells; executable cells
                       only. NULL entries remain recorded in the original table.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
  switch(((((param_4 & 7) != 0) * '\x02' + (uVar7 != 0)) * '\x02' + (uVar10 != 0)) * '\x02' +
         (uVar9 != 0)) {
  case '\x01':
    uStack_28 = 0xbaad1450;
    break;
  case '\x02':
    do {
      uVar7 = uVar10;
      pbVar11 = local_8;
      puVar12 = local_c;
      do {
        uVar1 = *(undefined8 *)pbVar11;
        uVar2 = *(undefined8 *)(pbVar11 + 8);
        uVar15 = (undefined1)((ulonglong)uVar1 >> 0x18);
        uVar14 = (undefined1)((ulonglong)uVar1 >> 0x10);
        uVar13 = (undefined1)((ulonglong)uVar1 >> 8);
        uVar18 = (undefined1)((ulonglong)uVar1 >> 0x20);
        uVar19 = (undefined1)((ulonglong)uVar1 >> 0x28);
        uVar20 = (undefined1)((ulonglong)uVar1 >> 0x30);
        uVar21 = (undefined1)((ulonglong)uVar1 >> 0x38);
        *puVar12 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar15,uVar15),uVar14),
                                                       uVar14),uVar13),uVar13),
                            CONCAT11((char)uVar1,(char)uVar1));
        uVar15 = (undefined1)((ulonglong)uVar2 >> 0x18);
        uVar14 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar13 = (undefined1)((ulonglong)uVar2 >> 8);
        puVar12[1] = CONCAT17(uVar21,CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar20,CONCAT13(uVar19
                                                  ,CONCAT12(uVar19,CONCAT11(uVar18,uVar18)))))));
        uVar18 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uVar19 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uVar20 = (undefined1)((ulonglong)uVar2 >> 0x30);
        uVar21 = (undefined1)((ulonglong)uVar2 >> 0x38);
        puVar12[2] = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar15,uVar15),uVar14),
                                                         uVar14),uVar13),uVar13),
                              CONCAT11((char)uVar2,(char)uVar2));
        puVar12[3] = CONCAT17(uVar21,CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar20,CONCAT13(uVar19
                                                  ,CONCAT12(uVar19,CONCAT11(uVar18,uVar18)))))));
        pbVar11 = pbVar11 + 0x10;
        puVar12 = puVar12 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      local_8 = local_8 + local_18;
      local_c = (ulonglong *)((int)local_c + param_2);
      local_10 = local_10 + local_14;
      if (param_6 <= local_10) {
        local_8 = local_8 + param_4;
        local_10 = local_10 - param_6;
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
LAB_baad159a:
    return CONCAT44(in_EDX,in_EAX);
  case '\x03':
    uStack_24 = 0xbaad1450;
    uStack_28 = 0xbaad1360;
    goto override_jmp_baad12f3_case_0;
  case '\x04':
    uStack_20 = 0xbaad1410;
    uStack_28 = 0xbaad12b0;
    goto override_jmp_baad1449_case_1;
  case '\x05':
    uStack_20 = 0xbaad1450;
    uStack_28 = 0xbaad12b0;
    goto override_jmp_baad1449_case_1;
  case '\x06':
    uStack_20 = 0xbaad1360;
    uStack_24 = 0xbaad1410;
    uStack_28 = 0xbaad12b0;
    goto override_jmp_baad1449_case_1;
  case '\a':
    uStack_20 = 0xbaad1360;
    uStack_24 = 0xbaad1450;
    uStack_28 = 0xbaad12b0;
    goto override_jmp_baad1449_case_1;
  case '\t':
    uStack_28 = 0xbaad10f2;
    break;
  case '\n':
    uStack_24 = 0xbaad1410;
    uStack_28 = 0xbaad10f2;
    goto override_jmp_baad12f3_case_0;
  case '\v':
    uStack_24 = 0xbaad1450;
    uStack_28 = 0xbaad10f2;
    goto override_jmp_baad12f3_case_0;
  case '\f':
    uStack_20 = 0xbaad1410;
    uStack_28 = 0xbaad10f2;
    goto override_jmp_baad1449_case_1;
  case '\r':
    uStack_20 = 0xbaad1450;
    uStack_28 = 0xbaad10f2;
    goto override_jmp_baad1449_case_1;
  case '\x0e':
    uStack_20 = 0xbaad1360;
    uStack_24 = 0xbaad1410;
    uStack_28 = 0xbaad10f2;
    goto override_jmp_baad1449_case_1;
  case '\x0f':
    uStack_20 = 0xbaad1360;
    uStack_24 = 0xbaad1450;
    uStack_28 = 0xbaad10f2;
    goto override_jmp_baad1449_case_1;
  }
override_jmp_baad12f3_case_2:
  if (bVar6) {
    uVar28 = in_MM7;
    for (uVar8 = uVar9 >> 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      uVar4 = *(undefined4 *)pbVar11;
      uVar15 = (undefined1)((uint)uVar4 >> 0x18);
      uVar14 = (undefined1)((uint)uVar4 >> 0x10);
      uVar13 = (undefined1)((uint)uVar4 >> 8);
      uVar17 = (uint)(CONCAT35(CONCAT21(CONCAT11(uVar15,uVar15),uVar14),CONCAT14(uVar14,uVar4)) >>
                     0x20);
      *puVar12 = CONCAT62(CONCAT51(CONCAT41(uVar17,uVar13),uVar13),CONCAT11((char)uVar4,(char)uVar4)
                         ) << 8 | uVar28;
      uVar28 = (ulonglong)(uVar17 >> 0x18);
      pbVar11 = pbVar11 + 4;
      puVar12 = puVar12 + 1;
    }
    if ((uVar9 & 4) != 0) {
      uVar3 = *(undefined2 *)pbVar11;
      uVar13 = (undefined1)((ushort)uVar3 >> 8);
      uVar5 = (ushort)(CONCAT13(uVar13,CONCAT12(uVar13,uVar3)) >> 0x10);
      *(uint *)puVar12 = CONCAT22(uVar5,CONCAT11((char)uVar3,(char)uVar3)) << 8 | (uint)uVar28;
      uVar28 = (ulonglong)(uVar5 >> 8);
      pbVar11 = pbVar11 + 2;
      puVar12 = (ulonglong *)((int)puVar12 + 4);
    }
    in_MM7 = uVar28;
    if ((uVar9 & 2) != 0) {
      in_MM7 = (ulonglong)*pbVar11;
      *(ushort *)puVar12 = (ushort)*pbVar11 << 8 | (ushort)uVar28;
      puVar12 = (ulonglong *)((int)puVar12 + 2);
    }
    *(byte *)puVar12 = (byte)in_MM7;
  }
  else {
    for (uVar8 = uVar9 >> 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      uVar4 = *(undefined4 *)pbVar11;
      uVar15 = (undefined1)((uint)uVar4 >> 0x18);
      uVar14 = (undefined1)((uint)uVar4 >> 0x10);
      uVar13 = (undefined1)((uint)uVar4 >> 8);
      *puVar12 = CONCAT62(CONCAT51(CONCAT41((int)(CONCAT35(CONCAT21(CONCAT11(uVar15,uVar15),uVar14),
                                                           CONCAT14(uVar14,uVar4)) >> 0x20),uVar13),
                                   uVar13),CONCAT11((char)uVar4,(char)uVar4));
      pbVar11 = pbVar11 + 4;
      puVar12 = puVar12 + 1;
    }
    if ((uVar9 & 4) != 0) {
      uVar3 = *(undefined2 *)pbVar11;
      uVar13 = (undefined1)((ushort)uVar3 >> 8);
      *(uint *)puVar12 =
           CONCAT22((short)(CONCAT13(uVar13,CONCAT12(uVar13,uVar3)) >> 0x10),
                    CONCAT11((char)uVar3,(char)uVar3));
      pbVar11 = pbVar11 + 2;
      puVar12 = (ulonglong *)((int)puVar12 + 4);
    }
    if ((uVar9 & 2) != 0) {
      *(ushort *)puVar12 = CONCAT11(*pbVar11,*pbVar11);
    }
  }
  goto override_jmp_baad12f3_case_1;
override_jmp_baad1355_switch:
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x1c]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
  switch(uStack_20) {
  case 0xbaad1360:
override_jmp_baad12f3_case_0:
    uVar8 = uVar10;
    if (bVar6) {
      do {
        uVar1 = *(undefined8 *)pbVar11;
        uVar2 = *(undefined8 *)(pbVar11 + 8);
        bVar16 = (byte)((ulonglong)uVar1 >> 0x18);
        uVar14 = (undefined1)((ulonglong)uVar1 >> 0x10);
        uVar13 = (undefined1)((ulonglong)uVar1 >> 8);
        uVar15 = (undefined1)((ulonglong)uVar1 >> 0x20);
        uVar18 = (undefined1)((ulonglong)uVar1 >> 0x28);
        uVar19 = (undefined1)((ulonglong)uVar1 >> 0x30);
        bVar22 = (byte)((ulonglong)uVar1 >> 0x38);
        bVar23 = (byte)((ulonglong)uVar2 >> 0x18);
        uVar21 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar20 = (undefined1)((ulonglong)uVar2 >> 8);
        uVar24 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uVar25 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uVar26 = (undefined1)((ulonglong)uVar2 >> 0x30);
        bVar27 = (byte)((ulonglong)uVar2 >> 0x38);
        *puVar12 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(bVar16,bVar16),uVar14),
                                                       uVar14),uVar13),uVar13),
                            CONCAT11((char)uVar1,(char)uVar1)) << 8 | in_MM7;
        puVar12[1] = CONCAT17(bVar22,CONCAT16(bVar22,CONCAT15(uVar19,CONCAT14(uVar19,CONCAT13(uVar18
                                                  ,CONCAT12(uVar18,CONCAT11(uVar15,uVar15))))))) <<
                     8 | (ulonglong)bVar16;
        puVar12[2] = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(bVar23,bVar23),uVar21),
                                                         uVar21),uVar20),uVar20),
                              CONCAT11((char)uVar2,(char)uVar2)) << 8 | (ulonglong)bVar22;
        puVar12[3] = CONCAT17(bVar27,CONCAT16(bVar27,CONCAT15(uVar26,CONCAT14(uVar26,CONCAT13(uVar25
                                                  ,CONCAT12(uVar25,CONCAT11(uVar24,uVar24))))))) <<
                     8 | (ulonglong)bVar23;
        in_MM7 = (ulonglong)bVar27;
        pbVar11 = pbVar11 + 0x10;
        puVar12 = puVar12 + 4;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x20]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_24) {
      case 0xbaad1450:
        goto override_jmp_baad12f3_case_2;
      }
    }
    else {
      do {
        uVar1 = *(undefined8 *)pbVar11;
        uVar2 = *(undefined8 *)(pbVar11 + 8);
        uVar15 = (undefined1)((ulonglong)uVar1 >> 0x18);
        uVar14 = (undefined1)((ulonglong)uVar1 >> 0x10);
        uVar13 = (undefined1)((ulonglong)uVar1 >> 8);
        uVar18 = (undefined1)((ulonglong)uVar1 >> 0x20);
        uVar19 = (undefined1)((ulonglong)uVar1 >> 0x28);
        uVar20 = (undefined1)((ulonglong)uVar1 >> 0x30);
        uVar21 = (undefined1)((ulonglong)uVar1 >> 0x38);
        *puVar12 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar15,uVar15),uVar14),
                                                       uVar14),uVar13),uVar13),
                            CONCAT11((char)uVar1,(char)uVar1));
        uVar15 = (undefined1)((ulonglong)uVar2 >> 0x18);
        uVar14 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar13 = (undefined1)((ulonglong)uVar2 >> 8);
        puVar12[1] = CONCAT17(uVar21,CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar20,CONCAT13(uVar19
                                                  ,CONCAT12(uVar19,CONCAT11(uVar18,uVar18)))))));
        uVar18 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uVar19 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uVar20 = (undefined1)((ulonglong)uVar2 >> 0x30);
        uVar21 = (undefined1)((ulonglong)uVar2 >> 0x38);
        puVar12[2] = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar15,uVar15),uVar14),
                                                         uVar14),uVar13),uVar13),
                              CONCAT11((char)uVar2,(char)uVar2));
        puVar12[3] = CONCAT17(uVar21,CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar20,CONCAT13(uVar19
                                                  ,CONCAT12(uVar19,CONCAT11(uVar18,uVar18)))))));
        pbVar11 = pbVar11 + 0x10;
        puVar12 = puVar12 + 4;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x20]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_24) {
      case 0xbaad1450:
        goto override_jmp_baad12f3_case_2;
      }
    }
  case 0xbaad1410:
override_jmp_baad12f3_case_1:
    do {
      local_8 = local_8 + local_18;
      local_c = (ulonglong *)((int)local_c + param_2);
      local_10 = local_10 + local_14;
      if (param_6 <= local_10) {
        local_8 = local_8 + param_4;
        local_10 = local_10 - param_6;
      }
      local_1c = local_1c - 1;
      if (local_1c == 0) goto LAB_baad159a;
      pbVar11 = local_8;
      puVar12 = local_c;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x24]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_28) {
      case 0xbaad10f2:
        goto override_jmp_baad1449_case_0;
      case 0xbaad12b0:
override_jmp_baad1449_case_1:
        if (((uint)local_c & 1) != 0) {
          bVar16 = *local_8;
          *(byte *)local_c = bVar16;
          pbVar11 = local_8 + 1;
          puVar12 = (ulonglong *)((int)local_c + 1);
          bVar22 = bVar16;
          if ((uVar7 & 2) != 0) {
            bVar22 = *pbVar11;
            *(short *)puVar12 = (short)CONCAT21(CONCAT11(bVar22,bVar22),bVar16);
            pbVar11 = local_8 + 2;
            puVar12 = (ulonglong *)((int)local_c + 3);
          }
          in_MM7 = (ulonglong)bVar22;
          if ((uVar7 & 4) != 0) {
            uVar3 = *(undefined2 *)pbVar11;
            uVar13 = (undefined1)((ushort)uVar3 >> 8);
            uVar5 = (ushort)(CONCAT13(uVar13,CONCAT12(uVar13,uVar3)) >> 0x10);
            *(uint *)puVar12 =
                 (uint)CONCAT41(CONCAT22(uVar5,CONCAT11((char)uVar3,(char)uVar3)),bVar22);
            in_MM7 = (ulonglong)(uVar5 >> 8);
            pbVar11 = pbVar11 + 2;
            puVar12 = (ulonglong *)((int)puVar12 + 4);
          }
          goto override_jmp_baad1355_switch;
        }
        pbVar11 = local_8;
        puVar12 = local_c;
        if ((uVar7 & 2) != 0) {
          *(ushort *)local_c = CONCAT11(*local_8,*local_8);
          pbVar11 = local_8 + 1;
          puVar12 = (ulonglong *)((int)local_c + 2);
        }
        if ((uVar7 & 4) != 0) {
          uVar3 = *(undefined2 *)pbVar11;
          uVar13 = (undefined1)((ushort)uVar3 >> 8);
          *(uint *)puVar12 =
               CONCAT22((short)(CONCAT13(uVar13,CONCAT12(uVar13,uVar3)) >> 0x10),
                        CONCAT11((char)uVar3,(char)uVar3));
          pbVar11 = pbVar11 + 2;
          puVar12 = (ulonglong *)((int)puVar12 + 4);
        }
        break;
      case 0xbaad1360:
        goto override_jmp_baad12f3_case_0;
      case 0xbaad1450:
        goto override_jmp_baad12f3_case_2;
      }
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x1c]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_20) {
      case 0xbaad1360:
        goto override_jmp_baad12f3_case_0;
      case 0xbaad1450:
        goto override_jmp_baad12f3_case_2;
      }
    } while( true );
  }
  goto override_jmp_baad12f3_case_2;
}


