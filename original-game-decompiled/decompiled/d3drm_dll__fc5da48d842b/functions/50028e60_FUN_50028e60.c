
/* ==== FUN_50028e60 @ 50028e60 ==== 
 * signature: int * * __cdecl FUN_50028e60(int * * * param_1, int * * * param_2)
 * body: 50028e60-5002930b
 */

int ** __cdecl FUN_50028e60(int ***param_1,int ***param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *extraout_ECX;
  float *pfVar8;
  int unaff_EBX;
  int ***pppiVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar13;
  int **ppiVar14;
  undefined1 *puVar15;
  int *piVar16;
  int local_50;
  int *piStack_4c;
  int iStack_48;
  int aiStack_38 [14];
  
  ppiVar14 = param_2[0x7a];
  ppiVar2 = param_2[0x7b];
  uVar3 = FUN_50010e20(&local_50,0x1c);
  if (uVar3 != 0) {
    return (int **)0x0;
  }
  *(int ****)(local_50 + 8) = param_2;
  *(undefined4 *)(local_50 + 0xc) = 0;
  piVar4 = FUN_50026570(param_2,param_1);
  iVar7 = iStack_48;
  *(int **)(iStack_48 + 0x10) = piVar4;
  pfVar5 = (float *)(iStack_48 + 0x14);
  iVar6 = (*(code *)(*ppiVar14)[6])();
  if (iVar6 != 0) {
    FUN_50010ea0(unaff_EBX);
    return (int **)0x0;
  }
  piVar16 = *(int **)(unaff_EBX + 0x14);
  piVar4 = aiStack_38;
  (**(code **)(*piVar16 + 0x18))(piVar16,ppiVar2);
  FUN_50027a80(param_2,*(int **)(iStack_48 + 0x28),0xffffffff,0,param_1);
  local_50 = 0;
  iStack_48 = 0;
  piStack_4c = (int *)0x110;
  if (param_2[0x7f] != (int **)0x0) {
    piStack_4c = (int *)0x118;
  }
  iVar7 = iVar7 + 0x2c;
  puVar15 = &stack0xffffffa8;
  iVar6 = (*(code *)(*ppiVar2)[6])(ppiVar2,puVar15,iVar7,0);
  if (iVar6 != 0) {
    FUN_500134b0(0x88760316);
    FUN_50010ea0((int)piVar16);
    return (int **)0x0;
  }
  ppiVar14 = (int **)&stack0xffffff98;
  piVar16 = (int *)piVar16[6];
  iVar6 = (**(code **)(*piVar16 + 0x10))(piVar16);
  if (iVar6 != 0) {
    (**(code **)(*piVar16 + 8))(piVar16);
    FUN_50010ea0((int)puVar15);
    FUN_500134b0(0x88760316);
    return (int **)0x0;
  }
  fVar11 = (float10)(int)param_1[0x3a];
  fVar12 = (float10)(int)param_1[0x26];
  if (DAT_5004fce4 == 0) {
    fVar13 = (float10)(int)param_1[0x39] / (float10)(int)param_1[0x25];
  }
  else {
    fVar13 = fVar12;
    fVar11 = FUN_5003fd87();
    fVar12 = extraout_ST1;
  }
  fVar13 = fVar13 * (float10)(float)param_1[0x37];
  if (DAT_5004fce4 == 0) {
    fVar11 = fVar11 / fVar12;
  }
  else {
    fVar13 = FUN_5003fd87();
    pfVar5 = extraout_ECX;
    fVar11 = extraout_ST1_00;
  }
  fVar11 = fVar11 * (float10)(float)param_1[0x38];
  ppiVar2 = param_1[0x37];
  ppiVar1 = param_1[0x38];
  *pfVar5 = (float)-fVar13;
  pfVar5[1] = (float)fVar11;
  pfVar5[2] = 0.0;
  pfVar5[3] = 0.0;
  pfVar5[4] = -NAN;
  pfVar5[5] = 0.0;
  pfVar5[6] = 0.0;
  pfVar5[7] = 0.0;
  pfVar5[8] = (float)((float10)(float)ppiVar2 - fVar13);
  pfVar5[9] = (float)fVar11;
  pfVar5[10] = 0.0;
  pfVar5[0xb] = 0.0;
  pfVar5[0xc] = -NAN;
  pfVar5[0xd] = 0.0;
  pfVar5[0xe] = 1.0;
  pfVar5[0xf] = 0.0;
  pfVar5[0x10] = (float)((float10)(float)ppiVar2 - fVar13);
  pfVar5[0x11] = (float)-((float10)(float)ppiVar1 - fVar11);
  pfVar5[0x12] = 0.0;
  pfVar5[0x13] = 0.0;
  pfVar5[0x14] = -NAN;
  pfVar5[0x15] = 0.0;
  pfVar5[0x16] = 1.0;
  pfVar5[0x17] = 1.0;
  pfVar5[0x18] = (float)-fVar13;
  pfVar5[0x19] = (float)-((float10)(float)ppiVar1 - fVar11);
  pfVar5[0x1a] = 0.0;
  pfVar5[0x1b] = 0.0;
  pfVar5[0x1c] = -NAN;
  pfVar5[0x1d] = 0.0;
  pfVar5[0x1e] = 0.0;
  pfVar5[0x1f] = 1.0;
  *(undefined1 *)(pfVar5 + 0x20) = 0xe;
  *(undefined1 *)((int)pfVar5 + 0x81) = 0x18;
  *(undefined2 *)((int)pfVar5 + 0x82) = 1;
  pfVar5[0x21] = 4.2039e-45;
  pfVar5[0x22] = 9.401659e-38;
  pfVar5[0x23] = 2.86986e-42;
  pfVar5[0x24] = 2.86986e-42;
  pfVar5[0x25] = 0.0;
  pfVar5[0x26] = 0.0;
  *(undefined1 *)(pfVar5 + 0x27) = 7;
  *(undefined1 *)((int)pfVar5 + 0x9d) = 8;
  *(undefined2 *)((int)pfVar5 + 0x9e) = 1;
  pfVar5[0x28] = 1.4013e-45;
  pfVar5[0x29] = 0.0;
  if (param_2[0x7f] == (int **)0x0) {
    *(undefined1 *)(pfVar5 + 0x2a) = 8;
    *(undefined1 *)((int)pfVar5 + 0xa9) = 8;
    *(undefined2 *)((int)pfVar5 + 0xaa) = 7;
  }
  else {
    *(undefined1 *)(pfVar5 + 0x2a) = 8;
    *(undefined1 *)((int)pfVar5 + 0xa9) = 8;
    *(undefined2 *)((int)pfVar5 + 0xaa) = 8;
  }
  iVar6 = *(int *)(iVar7 + 0x10);
  pfVar5[0x2b] = 1.4013e-45;
  if (iVar6 == 0) {
    pfVar5[0x2c] = 0.0;
  }
  else {
    pfVar5[0x2c] = *(float *)(*(int *)(iVar7 + 0x10) + 100);
  }
  pfVar5[0x2d] = 5.60519e-45;
  pfVar5[0x2e] = 0.0;
  pfVar5[0x2f] = 7.00649e-45;
  pfVar5[0x30] = 0.0;
  pfVar5[0x31] = 8.40779e-45;
  pfVar5[0x32] = 0.0;
  pfVar5[0x33] = 1.12104e-44;
  pfVar5[0x34] = 4.2039e-45;
  pfVar5[0x35] = 1.26117e-44;
  pfVar5[0x36] = 1.4013e-45;
  ppiVar2 = param_1[0x3b];
  pfVar5[0x37] = 3.78351e-44;
  if (((uint)ppiVar2 & 2) == 0) {
    pfVar5[0x38] = 0.0;
    pfVar8 = pfVar5 + 0x39;
    if (param_2[0x7f] == (int **)0x0) goto LAB_500291e8;
    *pfVar8 = 5.74532e-44;
    pfVar5[0x3a] = 0.0;
  }
  else {
    pfVar5[0x38] = 1.4013e-45;
    pfVar8 = pfVar5 + 0x39;
    if (param_2[0x7f] == (int **)0x0) goto LAB_500291e8;
    *pfVar8 = 5.74532e-44;
    pfVar5[0x3a] = 1.4013e-45;
  }
  pfVar8 = pfVar5 + 0x3b;
LAB_500291e8:
  *(undefined1 *)pfVar8 = 9;
  *(undefined1 *)((int)pfVar8 + 1) = 0x10;
  *(undefined2 *)((int)pfVar8 + 2) = 1;
  pfVar8[1] = (float)((((uint)param_1[0x3b] & 1) == 0) + 1);
  *(undefined2 *)(pfVar8 + 2) = 0;
  *(undefined2 *)((int)pfVar8 + 10) = 0;
  pfVar8[3] = 5.60519e-45;
  pfVar8[4] = 0.0;
  *(undefined1 *)(pfVar8 + 5) = 3;
  *(undefined1 *)((int)pfVar8 + 0x15) = 8;
  *(undefined2 *)((int)pfVar8 + 0x16) = 2;
  *(undefined2 *)(pfVar8 + 6) = 0;
  *(undefined2 *)((int)pfVar8 + 0x1a) = 1;
  *(undefined2 *)(pfVar8 + 7) = 2;
  *(undefined2 *)((int)pfVar8 + 0x1e) = 0;
  *(undefined2 *)(pfVar8 + 8) = 0;
  *(undefined2 *)((int)pfVar8 + 0x22) = 2;
  *(undefined2 *)(pfVar8 + 9) = 3;
  *(undefined2 *)((int)pfVar8 + 0x26) = 0;
  *(undefined1 *)(pfVar8 + 10) = 0xb;
  *(undefined1 *)((int)pfVar8 + 0x29) = 0;
  *(undefined2 *)((int)pfVar8 + 0x2a) = 0;
  (**(code **)(*piVar16 + 0x14))(piVar16);
  puVar10 = (undefined4 *)&stack0xffffffa4;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  piStack_4c = piVar4 + -0x20;
  pppiVar9 = param_1 + 0x51;
  local_50 = 0x80;
  (**(code **)(*piVar16 + 0x18))(piVar16,&stack0xffffffa4);
  ppiVar14[1] = (int *)*pppiVar9;
  if (ppiVar14[1] != (int *)0x0) {
    **pppiVar9 = (int *)(ppiVar14 + 1);
  }
  *pppiVar9 = ppiVar14;
  *ppiVar14 = (int *)pppiVar9;
  FUN_50035e30((int)param_2,FUN_50028cf0,ppiVar14);
  return ppiVar14;
}


