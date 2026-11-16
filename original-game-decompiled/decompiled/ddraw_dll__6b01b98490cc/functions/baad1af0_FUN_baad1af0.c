
/* ==== FUN_baad1af0 @ baad1af0 ==== 
 * signature: undefined __stdcall FUN_baad1af0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: baad1af0-baad1f05
 * note: Recovered original instruction graph from explicit native branches and dispatch writes. inventory/ddraw-remaining-graphs/evidence.json
 */

/* Recovered original instruction graph from explicit native branches and dispatch writes.
   inventory/ddraw-remaining-graphs/evidence.json */

undefined8
FUN_baad1af0(int param_1,int param_2,ulonglong *param_3,uint param_4,uint param_5,uint param_6,
            int param_7)

{
  ulonglong uVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined4 in_EAX;
  int iVar4;
  uint uVar5;
  undefined4 in_EDX;
  uint uVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong in_MM7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  ulonglong *local_c;
  ulonglong *local_8;
  
  local_1c = param_6;
  bVar2 = false;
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
override_jmp_baad1e85_case_0:
  iVar4 = ((int)local_c + 7U & 0xfffffff8) - (int)local_c;
  if (param_7 << 2 < iVar4) {
    iVar4 = param_7 << 2;
  }
  uVar6 = param_7 * 8 - iVar4;
  uVar7 = uVar6 >> 5;
  uVar6 = uVar6 + uVar7 * -0x20;
  if (iVar4 == 4) {
    bVar2 = true;
  }
  puVar8 = local_8;
  puVar9 = local_c;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
  switch(((((param_4 & 7) != 0) * '\x02' + (iVar4 != 0)) * '\x02' + (uVar7 != 0)) * '\x02' +
         (uVar6 != 0)) {
  case '\x01':
    uStack_28 = 0xbaad1df0;
    break;
  case '\x02':
    do {
      uVar6 = uVar7;
      puVar8 = local_8;
      puVar9 = local_c;
      do {
        uVar3 = puVar8[1];
        uVar10 = (undefined4)*puVar8;
        uVar11 = (undefined4)(*puVar8 >> 0x20);
        *puVar9 = CONCAT44(uVar10,uVar10);
        uVar10 = (undefined4)uVar3;
        puVar9[1] = CONCAT44(uVar11,uVar11);
        uVar11 = (undefined4)(uVar3 >> 0x20);
        puVar9[2] = CONCAT44(uVar10,uVar10);
        puVar9[3] = CONCAT44(uVar11,uVar11);
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      local_8 = (ulonglong *)((int)local_8 + local_18);
      local_c = (ulonglong *)((int)local_c + param_2);
      local_10 = local_10 + local_14;
      if (param_6 <= local_10) {
        local_8 = (ulonglong *)((int)local_8 + param_4);
        local_10 = local_10 - param_6;
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
LAB_baad1efa:
    return CONCAT44(in_EDX,in_EAX);
  case '\x03':
    uStack_24 = 0xbaad1df0;
    uStack_28 = 0xbaad1d40;
    goto override_jmp_baad1d3d_case_0;
  case '\x04':
    uStack_20 = 0xbaad1e50;
    uStack_28 = 0xbaad1d30;
    goto override_jmp_baad1e85_case_1;
  case '\x05':
    uStack_20 = 0xbaad1df0;
    uStack_28 = 0xbaad1d30;
    goto override_jmp_baad1e85_case_1;
  case '\x06':
    uStack_20 = 0xbaad1d40;
    uStack_24 = 0xbaad1e50;
    uStack_28 = 0xbaad1d30;
    goto override_jmp_baad1e85_case_1;
  case '\a':
    uStack_20 = 0xbaad1d40;
    uStack_24 = 0xbaad1df0;
    uStack_28 = 0xbaad1d30;
    goto override_jmp_baad1e85_case_1;
  case '\t':
    uStack_28 = 0xbaad1b69;
    break;
  case '\n':
    uStack_24 = 0xbaad1e50;
    uStack_28 = 0xbaad1b69;
    goto override_jmp_baad1d3d_case_0;
  case '\v':
    uStack_24 = 0xbaad1df0;
    uStack_28 = 0xbaad1b69;
    goto override_jmp_baad1d3d_case_0;
  case '\f':
    uStack_20 = 0xbaad1e50;
    uStack_28 = 0xbaad1b69;
    goto override_jmp_baad1e85_case_1;
  case '\r':
    uStack_20 = 0xbaad1df0;
    uStack_28 = 0xbaad1b69;
    goto override_jmp_baad1e85_case_1;
  case '\x0e':
    uStack_20 = 0xbaad1d40;
    uStack_24 = 0xbaad1e50;
    uStack_28 = 0xbaad1b69;
    goto override_jmp_baad1e85_case_1;
  case '\x0f':
    uStack_20 = 0xbaad1d40;
    uStack_24 = 0xbaad1df0;
    uStack_28 = 0xbaad1b69;
    goto override_jmp_baad1e85_case_1;
  }
override_jmp_baad1de5_case_0:
  if (bVar2) {
    for (uVar5 = uVar6 >> 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      uVar12 = (uint)*puVar8;
      *puVar9 = CONCAT44(uVar12,uVar12) << 0x20 | in_MM7;
      in_MM7 = (ulonglong)uVar12;
      puVar8 = (ulonglong *)((int)puVar8 + 4);
      puVar9 = puVar9 + 1;
    }
    *(uint *)puVar9 = (uint)in_MM7;
  }
  else {
    for (uVar5 = uVar6 >> 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = CONCAT44((int)*puVar8,(int)*puVar8);
      puVar8 = (ulonglong *)((int)puVar8 + 4);
      puVar9 = puVar9 + 1;
    }
  }
  goto override_jmp_baad1d79_case_1;
override_jmp_baad1e85_case_1:
  uVar3 = *local_8;
  *(uint *)local_c = (uint)uVar3;
  in_MM7 = (ulonglong)(uint)uVar3;
  puVar8 = (ulonglong *)((int)local_8 + 4);
  puVar9 = (ulonglong *)((int)local_c + 4);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
  switch(uStack_20) {
  case 0xbaad1d40:
override_jmp_baad1d3d_case_0:
    uVar5 = uVar7;
    if (bVar2) {
      do {
        uVar3 = *puVar8;
        uVar1 = puVar8[1];
        uVar12 = (uint)(uVar3 >> 0x20);
        uVar13 = (uint)(uVar1 >> 0x20);
        *puVar9 = CONCAT44((int)uVar3,(int)uVar3) << 0x20 | in_MM7;
        puVar9[1] = CONCAT44(uVar12,uVar12) << 0x20 | uVar3 & 0xffffffff;
        puVar9[2] = CONCAT44((int)uVar1,(int)uVar1) << 0x20 | (ulonglong)uVar12;
        puVar9[3] = CONCAT44(uVar13,uVar13) << 0x20 | uVar1 & 0xffffffff;
        in_MM7 = (ulonglong)uVar13;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
      switch(uStack_24) {
      case 0xbaad1df0:
        goto override_jmp_baad1de5_case_0;
      }
    }
    else {
      do {
        uVar3 = puVar8[1];
        uVar10 = (undefined4)*puVar8;
        uVar11 = (undefined4)(*puVar8 >> 0x20);
        *puVar9 = CONCAT44(uVar10,uVar10);
        uVar10 = (undefined4)uVar3;
        puVar9[1] = CONCAT44(uVar11,uVar11);
        uVar11 = (undefined4)(uVar3 >> 0x20);
        puVar9[2] = CONCAT44(uVar10,uVar10);
        puVar9[3] = CONCAT44(uVar11,uVar11);
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
      switch(uStack_24) {
      case 0xbaad1df0:
        goto override_jmp_baad1de5_case_0;
      }
    }
  case 0xbaad1e50:
override_jmp_baad1d79_case_1:
    local_8 = (ulonglong *)((int)local_8 + local_18);
    local_c = (ulonglong *)((int)local_c + param_2);
    local_10 = local_10 + local_14;
    if (param_6 <= local_10) {
      local_8 = (ulonglong *)((int)local_8 + param_4);
      local_10 = local_10 - param_6;
    }
    local_1c = local_1c - 1;
    if (local_1c == 0) goto LAB_baad1efa;
    puVar8 = local_8;
    puVar9 = local_c;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(uStack_28) {
    case 0xbaad1b69:
      goto override_jmp_baad1e85_case_0;
    case 0xbaad1d30:
      goto override_jmp_baad1e85_case_1;
    case 0xbaad1d40:
      goto override_jmp_baad1d3d_case_0;
    }
  }
  goto override_jmp_baad1de5_case_0;
}


