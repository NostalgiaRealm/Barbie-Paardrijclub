
/* ==== sub_003024b1 @ 003024b1 ==== 
 * signature: undefined sub_003024b1(void)
 * body: 003024b1-003024f3;003024f8-00302954
 */

int sub_003024b1(int *param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  byte bVar12;
  undefined1 local_29c [260];
  char local_198 [256];
  undefined1 local_98 [3];
  byte local_95;
  byte local_90;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar12 = 0;
  puVar7 = &stack0xfffffd58;
  puVar8 = &stack0xfffffd58;
  if (DAT_0040011c != (char *)0x0) {
    iVar3 = relocation_candidate_00200094(0x80000002,DAT_0040011c,param_1);
    return iVar3;
  }
  DAT_0040011c = (char *)0x0;
  iVar3 = 0;
  while ((DAT_00400124 != 0 && (puVar8 = puVar7, iVar3 < 10))) {
                    /* VxD CALL device=0001 service=0161; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    puVar8 = puVar7 + 4;
    puVar7 = puVar7 + 4;
    iVar3 = extraout_ECX + 1;
  }
  if (DAT_00400124 != 0) {
    return 0x3f3;
  }
  if (DAT_00400128 == (int *)0x0) {
    return 0x3f3;
  }
  *(undefined4 **)(puVar8 + -4) = &local_1c;
  *(char **)(puVar8 + -8) = s_System_CurrentControlSet_Control_00400274;
  *(undefined4 *)(puVar8 + -0xc) = 0x80000002;
  *(undefined4 *)(puVar8 + -0x10) = 0x30253b;
  iVar3 = relocation_candidate_00200094();
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = 0x3f3;
  local_8 = 0;
  for (piVar9 = DAT_00400128; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    *(undefined4 **)(puVar8 + -4) = &local_c;
    *(char **)(puVar8 + -8) = local_198;
    *(int *)(puVar8 + -0xc) = piVar9[1];
    *(undefined4 *)(puVar8 + -0x10) = local_1c;
    *(undefined4 *)(puVar8 + -0x14) = 0x30256e;
    iVar3 = sub_00302434();
    if (iVar3 != 0x3f3) break;
  }
  if (iVar3 != 0) {
    *(undefined4 *)(puVar8 + -4) = local_1c;
    *(undefined4 *)(puVar8 + -8) = 0x30258d;
    relocation_candidate_0020008c();
    return iVar3;
  }
  *(int **)(puVar8 + -4) = param_1;
  *(char **)(puVar8 + -8) = s_CurrentJoystickSettings_00400100;
  *(undefined4 *)(puVar8 + -0xc) = local_c;
  *(undefined4 *)(puVar8 + -0x10) = 0x3025af;
  local_8 = relocation_candidate_00200094();
  if ((local_8 == 0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0030270b;
  do {
    *(undefined4 **)(puVar8 + -4) = &local_18;
    *(char **)(puVar8 + -8) = local_198;
    *(int *)(puVar8 + -0xc) = piVar9[1];
    *(undefined4 *)(puVar8 + -0x10) = local_1c;
    *(undefined4 *)(puVar8 + -0x14) = 0x3025dd;
    iVar3 = sub_00302434();
    if (iVar3 == 0) {
      *(undefined4 **)(puVar8 + -4) = &local_14;
      *(char **)(puVar8 + -8) = s_CurrentJoystickSettings_00400100;
      *(undefined4 *)(puVar8 + -0xc) = local_18;
      *(undefined4 *)(puVar8 + -0x10) = 0x3025f5;
      iVar3 = relocation_candidate_00200094();
      if (iVar3 == 0) break;
    }
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
  if (piVar9 == (int *)0x0) goto LAB_0030270b;
  *(int **)(puVar8 + -4) = param_1;
  *(char **)(puVar8 + -8) = s_CurrentJoystickSettings_00400100;
  *(undefined4 *)(puVar8 + -0xc) = local_c;
  *(undefined4 *)(puVar8 + -0x10) = 0x302618;
  iVar3 = relocation_candidate_0020009c();
  *(undefined4 *)(puVar8 + -4) = local_14;
  if (iVar3 == 0) {
    *(int *)(puVar8 + -8) = *param_1;
    *(undefined4 *)(puVar8 + -0xc) = 0x30262d;
    local_8 = sub_0030222e();
    *(undefined4 *)(puVar8 + -4) = local_14;
    *(undefined4 *)(puVar8 + -8) = 0x30263b;
    relocation_candidate_0020008c();
    if (local_8 == 0) {
      *(undefined4 **)(puVar8 + -4) = &local_14;
      *(char **)(puVar8 + -8) = s_JoystickSettings_004000b0;
      *(undefined4 *)(puVar8 + -0xc) = local_18;
      *(undefined4 *)(puVar8 + -0x10) = 0x30265a;
      iVar3 = relocation_candidate_00200094();
      if (iVar3 == 0) {
        *(undefined4 **)(puVar8 + -4) = &local_20;
        *(char **)(puVar8 + -8) = s_JoystickSettings_004000b0;
        *(undefined4 *)(puVar8 + -0xc) = local_c;
        *(undefined4 *)(puVar8 + -0x10) = 0x302672;
        iVar3 = relocation_candidate_0020009c();
        *(undefined4 *)(puVar8 + -4) = local_14;
        if (iVar3 != 0) goto LAB_003026f8;
        *(undefined4 *)(puVar8 + -8) = local_20;
        *(undefined4 *)(puVar8 + -0xc) = 0x302684;
        local_8 = sub_0030222e();
        *(undefined4 *)(puVar8 + -4) = local_20;
        *(undefined4 *)(puVar8 + -8) = 0x302692;
        relocation_candidate_0020008c();
        *(undefined4 *)(puVar8 + -4) = local_14;
        *(undefined4 *)(puVar8 + -8) = 0x30269d;
        relocation_candidate_0020008c();
        if (local_8 == 0) {
          *(char **)(puVar8 + -4) = s_JoystickUserValues_00400260;
          *(undefined4 *)(puVar8 + -8) = local_18;
          *(undefined4 *)(puVar8 + -0xc) = local_c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3026b6;
          sub_003021b3();
          *(char **)(puVar8 + -4) = s_JoystickCallout_00400250;
          *(undefined4 *)(puVar8 + -8) = local_18;
          *(undefined4 *)(puVar8 + -0xc) = local_c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3026c9;
          sub_003021b3();
        }
        else {
          *(char **)(puVar8 + -4) = s_JoystickSettings_004000b0;
          *(undefined4 *)(puVar8 + -8) = local_c;
          *(undefined4 *)(puVar8 + -0xc) = 0x3026db;
          relocation_candidate_002000c4();
        }
      }
    }
    else {
      *(char **)(puVar8 + -4) = s_CurrentJoystickSettings_00400100;
      *(undefined4 *)(puVar8 + -8) = local_c;
      *(undefined4 *)(puVar8 + -0xc) = 0x3026ed;
      relocation_candidate_002000c4();
      *param_1 = 0;
    }
  }
  else {
LAB_003026f8:
    *(undefined4 *)(puVar8 + -8) = 0x3026fd;
    relocation_candidate_0020008c();
  }
  *(undefined4 *)(puVar8 + -4) = local_18;
  *(undefined4 *)(puVar8 + -8) = 0x302708;
  relocation_candidate_0020008c();
LAB_0030270b:
  if (*param_1 != 0) {
    uVar5 = 0xffffffff;
    *(undefined4 *)(puVar8 + -4) = 0x200;
    pcVar10 = local_198;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar8 + -8) = ~uVar5 + 0x38;
    local_10 = ~uVar5 + 0x38;
    *(undefined4 *)(puVar8 + -0xc) = 0x302736;
    DAT_00400118 = (char *)relocation_candidate_00200000();
    if (DAT_00400118 != (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar10 = s_System_CurrentControlSet_Control_00400070;
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar11 + -uVar5;
      pcVar11 = DAT_00400118;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
        pcVar11 = pcVar11 + (uint)bVar12 * -8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
        pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar10 = local_198;
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar11 + -uVar5;
      pcVar11 = DAT_00400118 + 0x39;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
        pcVar11 = pcVar11 + (uint)bVar12 * -8 + 4;
      }
      *(undefined4 *)(puVar8 + -4) = 0x200;
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
        pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
      }
      *(int *)(puVar8 + -8) = local_10 + 0x19;
      *(undefined4 *)(puVar8 + -0xc) = 0x3027ab;
      DAT_0040011c = (char *)relocation_candidate_00200000();
      if (DAT_0040011c != (char *)0x0) {
        uVar5 = 0xffffffff;
        pcVar10 = DAT_00400118;
        do {
          pcVar11 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar10 = pcVar11 + -uVar5;
        pcVar11 = DAT_0040011c;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
          pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
          pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
        }
        DAT_0040011c[local_10] = '\\';
        local_28 = 0xffffffff;
        pcVar10 = s_CurrentJoystickSettings_00400100;
        do {
          pcVar11 = pcVar10;
          if (local_28 == 0) break;
          local_28 = local_28 - 1;
          pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        local_28 = ~local_28;
        pcVar10 = pcVar11 + -local_28;
        pcVar11 = DAT_0040011c + local_10 + 1;
        for (uVar5 = local_28 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
          pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
        }
        for (uVar5 = local_28 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
          pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
        }
      }
    }
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(int *)(puVar8 + -4) = iVar3;
      *(char **)(puVar8 + -8) = s_Joystick_dConfiguration_004001dc;
      *(undefined1 **)(puVar8 + -0xc) = local_29c;
      *(undefined4 *)(puVar8 + -0x10) = 0x302832;
      relocation_candidate_0020007c();
      local_10 = 0x70;
      *(int **)(puVar8 + -4) = &local_10;
      *(undefined1 **)(puVar8 + -8) = local_98;
      *(undefined4 **)(puVar8 + -0xc) = &local_24;
      *(undefined4 *)(puVar8 + -0x10) = 0;
      *(undefined1 **)(puVar8 + -0x14) = local_29c;
      *(int *)(puVar8 + -0x18) = *param_1;
      *(undefined4 *)(puVar8 + -0x1c) = 0x30285b;
      iVar4 = relocation_candidate_00200074();
      if ((iVar4 == 0) && ((local_95 & 0x10) != 0)) {
        if ((local_90 & 8) == 0) {
          *(int *)(puVar8 + -4) = local_10;
          *(undefined1 **)(puVar8 + -8) = local_98;
          *(undefined4 *)(puVar8 + -0xc) = local_24;
          *(undefined4 *)(puVar8 + -0x10) = 0;
          local_90 = local_90 | 8;
          *(undefined1 **)(puVar8 + -0x14) = local_29c;
          *(int *)(puVar8 + -0x18) = *param_1;
          *(undefined4 *)(puVar8 + -0x1c) = 0x302929;
          relocation_candidate_00200084();
        }
        else {
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x30288e;
          relocation_candidate_002000bc();
          *(int *)(puVar8 + -4) = iVar3;
          *(char **)(puVar8 + -8) = s_Joystick_dOEMCallout_004001f4;
          *(undefined1 **)(puVar8 + -0xc) = local_29c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3028a3;
          relocation_candidate_0020007c();
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x3028b4;
          relocation_candidate_002000bc();
          *(int *)(puVar8 + -4) = iVar3;
          *(char **)(puVar8 + -8) = s_Joystick_dOEMName_0040023c;
          *(undefined1 **)(puVar8 + -0xc) = local_29c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3028c9;
          relocation_candidate_0020007c();
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x3028da;
          relocation_candidate_002000bc();
          *(int *)(puVar8 + -4) = iVar3;
          *(char **)(puVar8 + -8) = s_Joystick_dFFConfiguration_00400220;
          *(undefined1 **)(puVar8 + -0xc) = local_29c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3028ef;
          relocation_candidate_0020007c();
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x302900;
          relocation_candidate_002000bc();
        }
      }
    } while (iVar3 < 0x10);
  }
  *(undefined4 *)(puVar8 + -4) = local_c;
  *(undefined4 *)(puVar8 + -8) = 0x30293d;
  relocation_candidate_0020008c();
  *(undefined4 *)(puVar8 + -4) = local_1c;
  *(undefined4 *)(puVar8 + -8) = 0x302948;
  relocation_candidate_0020008c();
  return local_8;
}


