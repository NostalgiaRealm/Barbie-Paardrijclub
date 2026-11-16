
/* ==== FUN_5002fec0 @ 5002fec0 ==== 
 * signature: undefined __cdecl FUN_5002fec0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 5002fec0-5003014b
 */

void __cdecl FUN_5002fec0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  int *local_2cc;
  int *local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_29c;
  int local_298;
  int local_294 [33];
  float local_210 [33];
  int local_18c [33];
  int local_108 [33];
  int local_84 [33];
  
  sVar9 = 0x462;
  local_298 = 0x20;
  do {
    pfVar13 = local_210;
    for (iVar10 = 0x21; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar13 = 0.0;
      pfVar13 = pfVar13 + 1;
    }
    piVar12 = local_294;
    for (iVar10 = 0x21; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    piVar12 = local_84;
    for (iVar10 = 0x21; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    piVar12 = local_108;
    for (iVar10 = 0x21; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    piVar12 = local_18c;
    for (iVar10 = 0x21; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    local_29c = 0x20;
    sVar8 = sVar9;
    do {
      local_2b8 = 0;
      local_2bc = 0;
      local_2c0 = 0;
      pfVar13 = local_210;
      piVar11 = local_18c;
      local_2cc = local_108;
      local_2c8 = local_84;
      local_2c4 = 0;
      fVar1 = 0.0;
      sVar7 = 1;
      piVar12 = local_294 + 1;
      do {
        local_2c8 = local_2c8 + 1;
        local_2cc = local_2cc + 1;
        pfVar13 = pfVar13 + 1;
        piVar11 = piVar11 + 1;
        iVar14 = (uint)(ushort)((sVar8 + sVar7) - 0x441) * 4;
        iVar10 = (uint)(ushort)(sVar8 + sVar7) * 4;
        local_2c4 = local_2c4 + *(int *)(iVar10 + param_1);
        local_2c0 = local_2c0 + *(int *)(iVar10 + param_2);
        local_2bc = local_2bc + *(int *)(iVar10 + param_3);
        local_2b8 = local_2b8 + *(int *)(iVar10 + param_4);
        fVar1 = fVar1 + *(float *)(iVar10 + param_5);
        fVar2 = *pfVar13;
        *pfVar13 = fVar2 + fVar1;
        iVar3 = *piVar12;
        *piVar12 = iVar3 + local_2c4;
        iVar4 = *local_2c8;
        *local_2c8 = iVar4 + local_2c0;
        iVar5 = *local_2cc;
        *local_2cc = local_2bc + iVar5;
        iVar6 = *piVar11;
        *piVar11 = iVar6 + local_2b8;
        *(int *)(iVar10 + param_1) = *(int *)(iVar14 + param_1) + iVar3 + local_2c4;
        *(int *)(iVar10 + param_2) = *(int *)(iVar14 + param_2) + iVar4 + local_2c0;
        piVar12 = piVar12 + 1;
        *(int *)(iVar10 + param_3) = *(int *)(iVar14 + param_3) + local_2bc + iVar5;
        *(int *)(iVar10 + param_4) = *(int *)(iVar14 + param_4) + iVar6 + local_2b8;
        *(float *)(iVar10 + param_5) = fVar2 + fVar1 + *(float *)(iVar14 + param_5);
        sVar7 = sVar7 + 1;
      } while (piVar12 <= local_294 + 0x20);
      sVar8 = sVar8 + 0x21;
      local_29c = local_29c + -1;
    } while (local_29c != 0);
    sVar9 = sVar9 + 0x441;
    local_298 = local_298 + -1;
  } while (local_298 != 0);
  return;
}


