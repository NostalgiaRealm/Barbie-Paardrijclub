
/* ==== FUN_50031ae0 @ 50031ae0 ==== 
 * signature: uint __cdecl FUN_50031ae0(int param_1, int param_2, char * param_3)
 * body: 50031ae0-50032076
 */

uint __cdecl FUN_50031ae0(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float *pfVar15;
  undefined4 *local_2c;
  int *local_28;
  float *local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = (float *)0x0;
  local_28 = (int *)0x0;
  uVar3 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004fa78);
  if (uVar3 != 0) {
    return DAT_50051afc;
  }
  local_20 = local_4 + 0x2c;
  for (local_2c = *(undefined4 **)(local_4 + 0x3c);
      (local_2c != (undefined4 *)0x0 && (local_2c[6] != param_2));
      local_2c = (undefined4 *)local_2c[7]) {
  }
  if (local_2c == (undefined4 *)0x0) {
    local_14 = 1;
    local_10 = 0;
    cVar2 = *param_3;
    pcVar4 = param_3;
    while (cVar2 != '\0') {
      if (*pcVar4 == ',') {
        local_14 = local_14 + 1;
      }
      else {
        local_10 = local_10 + 1;
      }
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar1;
    }
    uVar3 = FUN_50010e20(&local_18,local_14 * 9);
    if ((uVar3 != 0) || (uVar3 = FUN_50010e20(&local_8,local_10 * 5), uVar3 != 0)) {
      return DAT_50051afc;
    }
    iVar6 = 0;
    local_c = 1;
    if (*param_3 != '\0') {
      iVar11 = 0;
      iVar5 = 0;
      local_1c = (uint *)0x0;
      do {
        if (local_c == 0) {
          if (*param_3 != ',') goto LAB_50031c13;
          iVar5 = iVar5 + 9;
          iVar6 = iVar6 + 1;
          local_c = 1;
        }
        else {
          local_c = 0;
          *(undefined4 *)(local_18 + iVar5) = 0;
          *(char *)(local_18 + 4 + iVar5) = *param_3;
          *(undefined4 *)(local_18 + 5 + iVar5) = 0;
LAB_50031c13:
          *(char *)(local_8 + iVar11) = *param_3;
          *(int *)(local_8 + 1 + iVar11) = iVar6;
          if (*param_3 == 'n') {
            iVar8 = 0xc;
          }
          else if (*param_3 == 'q') {
            iVar8 = 0x10;
          }
          else {
            iVar8 = 4;
          }
          iVar11 = iVar11 + 5;
          *(int *)(local_18 + iVar5) = *(int *)(local_18 + iVar5) + iVar8;
        }
        pcVar4 = param_3 + 1;
        param_3 = param_3 + 1;
      } while (*pcVar4 != '\0');
    }
    uVar3 = FUN_50010e20((int *)&local_2c,0x24);
    if (uVar3 != 0) {
      return DAT_50051afc;
    }
    local_2c[6] = param_2;
    local_2c[4] = local_14;
    local_2c[5] = local_10;
    local_2c[2] = local_18;
    local_2c[3] = local_8;
    *local_2c = 0;
    local_2c[1] = local_2c;
    local_2c[8] = *(undefined4 *)(local_20 + 0x14);
    local_2c[7] = 0;
    **(undefined4 **)(local_20 + 0x14) = local_2c;
    *(undefined4 **)(local_20 + 0x14) = local_2c + 7;
  }
  fVar14 = 0.0;
  piVar9 = (int *)&stack0x00000010;
  uVar3 = 0;
  if (local_2c[4] != 0) {
    iVar6 = 0;
    do {
      iVar5 = *piVar9;
      piVar9 = piVar9 + 1;
      *(float *)(local_2c[2] + 5 + iVar6) = fVar14;
      fVar14 = (float)((int)fVar14 + 4);
      if ((char)((int *)(local_2c[2] + iVar6))[1] == '&') {
        fVar14 = (float)((int)fVar14 + *(int *)(local_2c[2] + iVar6) * iVar5);
      }
      iVar6 = iVar6 + 9;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)local_2c[4]);
  }
  uVar3 = FUN_50010e20((int *)&local_24,(int)fVar14 + 0x10);
  if (uVar3 != 0) {
    return DAT_50051afc;
  }
  iVar6 = 0;
  *local_24 = *(float *)(local_20 + 0x18);
  local_1c = (uint *)0x0;
  local_24[1] = fVar14;
  pfVar13 = local_24 + 4;
  pfVar7 = (float *)&stack0x00000010;
  if (local_2c[4] != 0) {
    do {
      pfVar12 = pfVar7;
      switch(*(undefined1 *)(local_2c[2] + 4 + iVar6)) {
      case 0x26:
        fVar14 = *pfVar7;
        *pfVar13 = fVar14;
        pfVar15 = pfVar13 + 1;
        pfVar12 = pfVar7 + 2;
        uVar3 = *(int *)(local_2c[2] + iVar6) * (int)fVar14;
        pfVar13 = (float *)((int)pfVar15 + uVar3);
        pfVar7 = (float *)pfVar7[1];
        for (uVar10 = uVar3 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pfVar15 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar15 = pfVar15 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)pfVar15 = *(undefined1 *)pfVar7;
          pfVar7 = (float *)((int)pfVar7 + 1);
          pfVar15 = (float *)((int)pfVar15 + 1);
        }
        break;
      case 0x49:
      case 0x4f:
      case 99:
      case 0x69:
      case 0x75:
      case 0x76:
        pfVar12 = pfVar7 + 1;
        *pfVar13 = *pfVar7;
        pfVar13 = pfVar13 + 1;
        break;
      case 0x6e:
      case 0x71:
        uVar3 = FUN_500134b0(0x88760316);
        return uVar3;
      }
      iVar6 = iVar6 + 9;
      local_1c = (uint *)((int)local_1c + 1);
      pfVar7 = pfVar12;
    } while (local_1c < (uint *)local_2c[4]);
  }
  local_28 = (int *)*local_2c;
  if (local_28 != (int *)0x0) {
    local_1c = local_2c + 4;
    while( true ) {
      uVar10 = 0;
      uVar3 = *local_1c;
      if (uVar3 == 0) break;
      pcVar4 = (char *)(local_2c[2] + 4);
      do {
        if (((*pcVar4 == 'I') || (*pcVar4 == 'O')) &&
           (*(int *)((int)local_24 + *(int *)(pcVar4 + 1) + 0x10) !=
            *(int *)(*local_28 + 0x10 + *(int *)(pcVar4 + 1)))) break;
        pcVar4 = pcVar4 + 9;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar3);
      if ((uVar3 == uVar10) || (local_28 = (int *)local_28[2], local_28 == (int *)0x0)) break;
    }
  }
  if (local_28 == (int *)0x0) {
    uVar3 = FUN_50010e20((int *)&local_28,local_2c[4] * 4 + 0x14);
    if (uVar3 != 0) {
      return DAT_50051afc;
    }
    iVar6 = 0;
    local_28[4] = 0;
    uVar3 = 0;
    if (local_2c[4] != 0) {
      iVar5 = 0;
      do {
        iVar11 = *(int *)(local_2c[2] + 5 + iVar6);
        *(int *)((int)local_28 + iVar5 + 0x14) = iVar11;
        if ((*(char *)(local_2c[2] + 4 + iVar6) == 'O') &&
           (iVar11 = *(int *)((int)local_24 + iVar11 + 0x10), iVar11 != 0)) {
          FUN_50035fb0(iVar11);
        }
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 4;
        iVar6 = iVar6 + 9;
      } while (uVar3 < (uint)local_2c[4]);
    }
    *local_28 = 0;
    local_28[1] = (int)local_28;
    local_28[3] = local_2c[1];
    local_28[2] = 0;
    *(int **)local_2c[1] = local_28;
    local_2c[1] = local_28 + 2;
  }
  pfVar7 = (float *)*local_28;
  pfVar13 = pfVar7;
  if (pfVar7 == (float *)0x0) {
LAB_50031fe1:
    if (pfVar13 != (float *)0x0) {
      local_24[3] = pfVar13[3];
      local_24[2] = (float)pfVar13;
      *(float **)pfVar13[3] = local_24;
      pfVar13[3] = (float)(local_24 + 2);
      goto LAB_5003203f;
    }
  }
  else {
    do {
      if (*local_24 <= *pfVar7) break;
      pfVar7 = (float *)pfVar7[2];
    } while (pfVar7 != (float *)0x0);
    if (pfVar7 != (float *)0x0) {
      pfVar13 = pfVar7;
      if (*pfVar7 == *local_24) {
        pfVar13 = (float *)pfVar7[2];
        if (pfVar13 == (float *)0x0) {
          local_28[1] = (int)pfVar7[3];
        }
        else {
          pfVar13[3] = pfVar7[3];
        }
        *(float *)pfVar7[3] = pfVar7[2];
        pfVar7[2] = 0.0;
        pfVar7[3] = 0.0;
        FUN_50010ea0((int)pfVar7);
      }
      goto LAB_50031fe1;
    }
  }
  local_24[3] = (float)local_28[1];
  local_24[2] = 0.0;
  *(float **)local_28[1] = local_24;
  local_28[1] = (int)(local_24 + 2);
LAB_5003203f:
  if (*(float *)(local_20 + 0x18) < *(float *)(local_20 + 0x1c)) {
    *(undefined4 *)(local_20 + 0x1c) = *(undefined4 *)(local_20 + 0x18);
  }
  if (*(float *)(local_20 + 0x20) < *(float *)(local_20 + 0x18)) {
    *(undefined4 *)(local_20 + 0x20) = *(undefined4 *)(local_20 + 0x18);
  }
  return 0;
}


