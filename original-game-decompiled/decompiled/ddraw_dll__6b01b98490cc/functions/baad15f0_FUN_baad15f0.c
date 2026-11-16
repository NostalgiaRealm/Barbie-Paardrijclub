
/* ==== FUN_baad15f0 @ baad15f0 ==== 
 * signature: undefined __stdcall FUN_baad15f0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: baad15f0-baad16c7;baad16d0-baad16db;baad16e0-baad16f2;baad1700-baad1712;baad1720-baad1732;baad1740-baad1759;baad1760-baad1779;baad1780-baad178b;baad1790-baad17a2;baad17b0-baad17c2;baad17d0-baad1806;baad1810-baad1826;baad1830-baad1895;baad18a0-baad1947;baad1950-baad19e3;baad19f0-baad1a27;baad1a30-baad1aa5
 * note: Analyst-recovered code range baad1a9a-baad1aa5; original bytes unchanged. Evidence: Original contiguous raster block ends at unconditional transfer; original function owns EBP frame, computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json
 */

/* Analyst-recovered code range baad1a9a-baad1aa5; original bytes unchanged. Evidence: Original
   contiguous raster block ends at unconditional transfer; original function owns EBP frame,
   computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json */

undefined8
FUN_baad15f0(int param_1,int param_2,ushort *param_3,uint param_4,uint param_5,uint param_6,
            int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_EAX;
  uint uVar5;
  uint uVar6;
  undefined4 in_EDX;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  ulonglong *puVar10;
  undefined2 uVar12;
  ushort uVar13;
  ulonglong uVar11;
  uint uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ulonglong in_MM7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  ulonglong *local_c;
  ushort *local_8;
  
  local_1c = param_6;
  bVar4 = false;
  local_8 = param_3;
  local_c = (ulonglong *)param_1;
  if (param_6 < param_5) {
    local_14 = param_5 % param_6;
    local_18 = (param_5 / param_6) * param_4;
    local_10 = param_6 >> 1;
  }
  else {
    local_18 = 0;
    local_14 = param_5;
    local_10 = param_5 >> 1;
  }
override_jmp_baad1a25_case_0:
  uVar5 = ((int)local_c + 7U & 0xfffffff8) - (int)local_c;
  if (param_7 << 1 < (int)uVar5) {
    uVar5 = param_7 << 1;
  }
  uVar7 = param_7 * 4 - uVar5;
  uVar8 = uVar7 >> 5;
  uVar7 = uVar7 + uVar8 * -0x20;
  if ((uVar5 & 2) != 0) {
    bVar4 = true;
  }
  puVar9 = local_8;
  puVar10 = local_c;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Original mode-dispatch cells; executable cells
                       only. NULL entries remain recorded in the original table.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
  switch(((((param_4 & 7) != 0) * '\x02' + (uVar5 != 0)) * '\x02' + (uVar8 != 0)) * '\x02' +
         (uVar7 != 0)) {
  case '\x01':
    uStack_28 = 0xbaad1950;
    break;
  case '\x02':
    do {
      uVar5 = uVar8;
      puVar9 = local_8;
      puVar10 = local_c;
      do {
        uVar1 = *(undefined8 *)puVar9;
        uVar2 = *(undefined8 *)(puVar9 + 4);
        uVar12 = (undefined2)((ulonglong)uVar1 >> 0x10);
        uVar15 = (undefined2)((ulonglong)uVar1 >> 0x20);
        uVar16 = (undefined2)((ulonglong)uVar1 >> 0x30);
        *puVar10 = CONCAT44(CONCAT22(uVar12,uVar12),CONCAT22((short)uVar1,(short)uVar1));
        uVar12 = (undefined2)((ulonglong)uVar2 >> 0x10);
        puVar10[1] = CONCAT26(uVar16,CONCAT24(uVar16,CONCAT22(uVar15,uVar15)));
        uVar15 = (undefined2)((ulonglong)uVar2 >> 0x20);
        uVar16 = (undefined2)((ulonglong)uVar2 >> 0x30);
        puVar10[2] = CONCAT44(CONCAT22(uVar12,uVar12),CONCAT22((short)uVar2,(short)uVar2));
        puVar10[3] = CONCAT26(uVar16,CONCAT24(uVar16,CONCAT22(uVar15,uVar15)));
        puVar9 = puVar9 + 8;
        puVar10 = puVar10 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      local_8 = (ushort *)((int)local_8 + local_18);
      local_c = (ulonglong *)((int)local_c + param_2);
      local_10 = local_10 + local_14;
      if (param_6 <= local_10) {
        local_8 = (ushort *)((int)local_8 + param_4);
        local_10 = local_10 - param_6;
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
LAB_baad1a9a:
    return CONCAT44(in_EDX,in_EAX);
  case '\x03':
    uStack_24 = 0xbaad1950;
    uStack_28 = 0xbaad18a0;
    goto override_jmp_baad184d_case_0;
  case '\x04':
    uStack_20 = 0xbaad19f0;
    uStack_28 = 0xbaad1830;
    goto override_jmp_baad1a25_case_1;
  case '\x05':
    uStack_20 = 0xbaad1950;
    uStack_28 = 0xbaad1830;
    goto override_jmp_baad1a25_case_1;
  case '\x06':
    uStack_20 = 0xbaad18a0;
    uStack_24 = 0xbaad19f0;
    uStack_28 = 0xbaad1830;
    goto override_jmp_baad1a25_case_1;
  case '\a':
    uStack_20 = 0xbaad18a0;
    uStack_24 = 0xbaad1950;
    uStack_28 = 0xbaad1830;
    goto override_jmp_baad1a25_case_1;
  case '\t':
    uStack_28 = 0xbaad1668;
    break;
  case '\n':
    uStack_24 = 0xbaad19f0;
    uStack_28 = 0xbaad1668;
    goto override_jmp_baad184d_case_0;
  case '\v':
    uStack_24 = 0xbaad1950;
    uStack_28 = 0xbaad1668;
    goto override_jmp_baad184d_case_0;
  case '\f':
    uStack_20 = 0xbaad19f0;
    uStack_28 = 0xbaad1668;
    goto override_jmp_baad1a25_case_1;
  case '\r':
    uStack_20 = 0xbaad1950;
    uStack_28 = 0xbaad1668;
    goto override_jmp_baad1a25_case_1;
  case '\x0e':
    uStack_20 = 0xbaad18a0;
    uStack_24 = 0xbaad19f0;
    uStack_28 = 0xbaad1668;
    goto override_jmp_baad1a25_case_1;
  case '\x0f':
    uStack_20 = 0xbaad18a0;
    uStack_24 = 0xbaad1950;
    uStack_28 = 0xbaad1668;
    goto override_jmp_baad1a25_case_1;
  }
override_jmp_baad184d_case_1:
  if (bVar4) {
    for (uVar6 = uVar7 >> 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar3 = *(undefined4 *)puVar9;
      uVar12 = (undefined2)((uint)uVar3 >> 0x10);
      uVar14 = (uint)(CONCAT26(uVar12,CONCAT24(uVar12,uVar3)) >> 0x20);
      *puVar10 = CONCAT44(uVar14,CONCAT22((short)uVar3,(short)uVar3)) << 0x10 | in_MM7;
      in_MM7 = (ulonglong)(uVar14 >> 0x10);
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 1;
    }
    if ((uVar7 & 4) != 0) {
      uVar13 = *puVar9;
      *(uint *)puVar10 = CONCAT22(uVar13,uVar13) << 0x10 | (uint)in_MM7;
      in_MM7 = (ulonglong)uVar13;
      puVar10 = (ulonglong *)((int)puVar10 + 4);
    }
    *(ushort *)puVar10 = (ushort)in_MM7;
  }
  else {
    for (uVar6 = uVar7 >> 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar3 = *(undefined4 *)puVar9;
      uVar12 = (undefined2)((uint)uVar3 >> 0x10);
      *puVar10 = CONCAT44((int)(CONCAT26(uVar12,CONCAT24(uVar12,uVar3)) >> 0x20),
                          CONCAT22((short)uVar3,(short)uVar3));
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 1;
    }
    if ((uVar7 & 4) != 0) {
      *(uint *)puVar10 = CONCAT22(*puVar9,*puVar9);
    }
  }
  goto override_jmp_baad184d_case_2;
override_jmp_baad1893_switch:
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x1c]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
  switch(uStack_20) {
  case 0xbaad18a0:
override_jmp_baad184d_case_0:
    uVar6 = uVar8;
    if (bVar4) {
      do {
        uVar1 = *(undefined8 *)puVar9;
        uVar2 = *(undefined8 *)(puVar9 + 4);
        uVar13 = (ushort)((ulonglong)uVar1 >> 0x10);
        uVar12 = (undefined2)((ulonglong)uVar1 >> 0x20);
        uVar17 = (ushort)((ulonglong)uVar1 >> 0x30);
        uVar18 = (ushort)((ulonglong)uVar2 >> 0x10);
        uVar15 = (undefined2)((ulonglong)uVar2 >> 0x20);
        uVar19 = (ushort)((ulonglong)uVar2 >> 0x30);
        *puVar10 = CONCAT44(CONCAT22(uVar13,uVar13),CONCAT22((short)uVar1,(short)uVar1)) << 0x10 |
                   in_MM7;
        puVar10[1] = CONCAT26(uVar17,CONCAT24(uVar17,CONCAT22(uVar12,uVar12))) << 0x10 |
                     (ulonglong)uVar13;
        puVar10[2] = CONCAT44(CONCAT22(uVar18,uVar18),CONCAT22((short)uVar2,(short)uVar2)) << 0x10 |
                     (ulonglong)uVar17;
        puVar10[3] = CONCAT26(uVar19,CONCAT24(uVar19,CONCAT22(uVar15,uVar15))) << 0x10 |
                     (ulonglong)uVar18;
        in_MM7 = (ulonglong)uVar19;
        puVar9 = puVar9 + 8;
        puVar10 = puVar10 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x20]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_24) {
      case 0xbaad1950:
        goto override_jmp_baad184d_case_1;
      }
    }
    else {
      do {
        uVar1 = *(undefined8 *)puVar9;
        uVar2 = *(undefined8 *)(puVar9 + 4);
        uVar12 = (undefined2)((ulonglong)uVar1 >> 0x10);
        uVar15 = (undefined2)((ulonglong)uVar1 >> 0x20);
        uVar16 = (undefined2)((ulonglong)uVar1 >> 0x30);
        *puVar10 = CONCAT44(CONCAT22(uVar12,uVar12),CONCAT22((short)uVar1,(short)uVar1));
        uVar12 = (undefined2)((ulonglong)uVar2 >> 0x10);
        puVar10[1] = CONCAT26(uVar16,CONCAT24(uVar16,CONCAT22(uVar15,uVar15)));
        uVar15 = (undefined2)((ulonglong)uVar2 >> 0x20);
        uVar16 = (undefined2)((ulonglong)uVar2 >> 0x30);
        puVar10[2] = CONCAT44(CONCAT22(uVar12,uVar12),CONCAT22((short)uVar2,(short)uVar2));
        puVar10[3] = CONCAT26(uVar16,CONCAT24(uVar16,CONCAT22(uVar15,uVar15)));
        puVar9 = puVar9 + 8;
        puVar10 = puVar10 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x20]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_24) {
      case 0xbaad1950:
        goto override_jmp_baad184d_case_1;
      }
    }
  case 0xbaad19f0:
override_jmp_baad184d_case_2:
    do {
      local_8 = (ushort *)((int)local_8 + local_18);
      local_c = (ulonglong *)((int)local_c + param_2);
      local_10 = local_10 + local_14;
      if (param_6 <= local_10) {
        local_8 = (ushort *)((int)local_8 + param_4);
        local_10 = local_10 - param_6;
      }
      local_1c = local_1c - 1;
      if (local_1c == 0) goto LAB_baad1a9a;
      puVar9 = local_8;
      puVar10 = local_c;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x24]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_28) {
      case 0xbaad1668:
        goto override_jmp_baad1a25_case_0;
      case 0xbaad1830:
override_jmp_baad1a25_case_1:
        if (bVar4) {
          puVar9 = local_8;
          puVar10 = local_c;
          if ((uVar5 & 2) != 0) {
            uVar13 = *local_8;
            *(ushort *)local_c = uVar13;
            in_MM7 = (ulonglong)uVar13;
            puVar9 = local_8 + 1;
            puVar10 = (ulonglong *)((int)local_c + 2);
          }
          if ((uVar5 & 4) != 0) {
            uVar11 = (ulonglong)CONCAT22(*puVar9,*puVar9) << 0x10 | in_MM7;
            *(uint *)puVar10 = (uint)uVar11;
            in_MM7 = uVar11 >> 0x20;
            puVar9 = puVar9 + 1;
            puVar10 = (ulonglong *)((int)puVar10 + 4);
          }
          goto override_jmp_baad1893_switch;
        }
        break;
      case 0xbaad18a0:
        goto override_jmp_baad184d_case_0;
      case 0xbaad1950:
        goto override_jmp_baad184d_case_1;
      }
      *(uint *)local_c = CONCAT22(*local_8,*local_8);
      puVar9 = local_8 + 1;
      puVar10 = (ulonglong *)((int)local_c + 4);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x1c]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(uStack_20) {
      case 0xbaad18a0:
        goto override_jmp_baad184d_case_0;
      case 0xbaad1950:
        goto override_jmp_baad184d_case_1;
      }
    } while( true );
  }
  goto override_jmp_baad184d_case_1;
}


