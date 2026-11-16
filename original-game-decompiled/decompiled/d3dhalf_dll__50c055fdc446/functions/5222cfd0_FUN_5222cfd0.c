
/* ==== FUN_5222cfd0 @ 5222cfd0 ==== 
 * signature: undefined __cdecl FUN_5222cfd0(int param_1)
 * body: 5222cfd0-5222d3df
 */

void __cdecl FUN_5222cfd0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  int *piVar8;
  undefined *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  undefined4 uVar19;
  float fStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  float fStack_170;
  int *piStack_16c;
  float fStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int **ppiStack_158;
  int *piStack_154;
  float fStack_150;
  int **ppiStack_14c;
  int *piStack_148;
  float fStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int **ppiStack_134;
  int *piStack_130;
  float fStack_12c;
  int **ppiStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined1 *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  int iStack_fc;
  float *pfStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  float *pfStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8 [2];
  int local_b0 [44];
  
  iVar3 = *(int *)(param_1 + 0x5c);
  piVar1 = *(int **)(param_1 + 0x54);
  local_c4 = *(undefined4 *)(iVar3 + 0x188);
  local_c0 = (float)*(uint *)(iVar3 + 0x1a4);
  local_bc = *(undefined4 *)(iVar3 + 400);
  uStack_c8 = 0;
  local_b8[0] = (float)*(uint *)(iVar3 + 0x1a8);
  local_b8[1] = 0.0;
  if (piVar1[0xe3] == 0) {
    local_b8[1] = 1.4013e-45;
    uStack_e4 = 0x5222d044;
    piStack_e0 = piVar1;
    (**(code **)(*piVar1 + 0x28))();
  }
  piStack_e0 = local_b0;
  uStack_e4 = 7;
  pfStack_ec = (float *)0x5222d051;
  piStack_e8 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  pfStack_ec = local_b8;
  uStack_f0 = 0xe;
  pfStack_f8 = (float *)0x5222d05e;
  piStack_f4 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  pfStack_f8 = &local_c0;
  iStack_fc = 0x17;
  puStack_104 = (undefined4 *)0x5222d06b;
  piStack_100 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_104 = &uStack_c8;
  uStack_108 = 5;
  puStack_110 = (undefined1 *)0x5222d078;
  piStack_10c = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_110 = &stack0xffffff30;
  uStack_114 = 6;
  puStack_11c = (undefined1 *)0x5222d085;
  piStack_118 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_11c = &stack0xffffff28;
  uStack_120 = 8;
  ppiStack_128 = (int **)0x5222d092;
  piStack_124 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_128 = &piStack_e0;
  fStack_12c = 3.92364e-44;
  ppiStack_134 = (int **)0x5222d09f;
  piStack_130 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_134 = &piStack_e8;
  uStack_138 = 0x23;
  puStack_140 = (undefined4 *)0x5222d0ac;
  piStack_13c = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_140 = &uStack_f0;
  fStack_144 = 3.78351e-44;
  ppiStack_14c = (int **)0x5222d0b9;
  piStack_148 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_14c = (int **)&pfStack_f8;
  fStack_150 = 5.74532e-44;
  ppiStack_158 = (int **)0x5222d0c6;
  piStack_154 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_158 = &piStack_100;
  uStack_15c = 0x2a;
  puStack_164 = (undefined4 *)0x5222d0d3;
  piStack_160 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_164 = &uStack_108;
  fStack_168 = 1.4013e-45;
  fStack_170 = 1.7482226e+11;
  piStack_16c = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  fStack_170 = 0.0;
  uStack_174 = 7;
  uStack_17c = 0x5222d0ea;
  piStack_178 = piVar1;
  (**(code **)(*piVar1 + 0x5c))();
  uStack_17c = 0;
  uStack_180 = 0xe;
  fStack_188 = 1.7482259e+11;
  piStack_184 = piVar1;
  (**(code **)(*piVar1 + 0x5c))();
  fStack_188 = 1.12104e-44;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x17);
  (**(code **)(*piVar1 + 0x5c))(piVar1,5,0);
  (**(code **)(*piVar1 + 0x5c))(piVar1,6,0);
  (**(code **)(*piVar1 + 0x5c))(piVar1,8,3);
  uVar19 = 0;
  piVar18 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x23,0);
  fVar17 = 0.0;
  fVar16 = 3.92364e-44;
  piVar8 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1c,0);
  uVar15 = 0;
  piVar14 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1b,0);
  uVar13 = 1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,1,piStack_f4);
  pfVar2 = pfStack_f8;
  iVar3 = iStack_fc;
  if (0 < iStack_fc) {
    do {
      fVar4 = (float10)(int)*pfVar2;
      fVar5 = (float10)(int)pfVar2[1] - (float10)fVar17;
      fVar6 = (float10)(int)pfVar2[3] - (float10)fVar17;
      if (DAT_5223c7e0 == 0) {
        fVar7 = ((float10)(int)pfVar2[2] - (float10)(float)piVar8) / (float10)fVar16;
      }
      else {
        __adj_fdiv_m32((uint)fVar16);
        fVar7 = extraout_ST0;
        fVar5 = extraout_ST1;
      }
      uVar12 = 1;
      uVar11 = 4;
      puVar9 = &DAT_5223c258;
      if (DAT_5223c7e0 == 0) {
        fVar5 = fVar5 / (float10)(float)piVar18;
      }
      else {
        __adj_fdiv_m32((uint)piVar18);
        fVar5 = extraout_ST0_00;
        fVar7 = extraout_ST1_00;
      }
      if (DAT_5223c7e0 == 0) {
        fVar6 = fVar6 / (float10)(float)piVar18;
      }
      else {
        __adj_fdiv_m32((uint)piVar18);
        fVar6 = extraout_ST0_01;
        fVar7 = extraout_ST1_01;
      }
      fStack_188 = (float)fVar4;
      if (DAT_5223c7e0 == 0) {
        fVar4 = (fVar4 - (float10)(float)piVar8) / (float10)fVar16;
      }
      else {
        __adj_fdiv_m32((uint)fVar16);
        fVar4 = extraout_ST0_02;
        fVar7 = extraout_ST1_02;
      }
      piStack_184 = (int *)(float)(int)pfVar2[1];
      uStack_180 = 0;
      uStack_174 = 0;
      uStack_17c = 0x3f800000;
      piStack_178 = (int *)0xffffffff;
      fStack_170 = (float)fVar4;
      piStack_16c = (int *)(float)fVar5;
      fStack_168 = (float)(int)pfVar2[2];
      puStack_164 = (undefined4 *)(float)(int)pfVar2[1];
      ppiStack_14c = (int **)(float)fVar5;
      fStack_150 = (float)fVar7;
      piStack_160 = (int *)0x0;
      piStack_154 = (int *)0x0;
      uStack_15c = 0x3f800000;
      ppiStack_158 = (int **)0xffffffff;
      piStack_148 = (int *)(float)(int)pfVar2[2];
      fStack_144 = (float)(int)pfVar2[3];
      fStack_12c = (float)fVar6;
      piStack_130 = (int *)(float)fVar7;
      puStack_140 = (undefined4 *)0x0;
      ppiStack_134 = (int **)0x0;
      piStack_13c = (int *)0x3f800000;
      uStack_138 = 0xffffffff;
      ppiStack_128 = (int **)(float)(int)*pfVar2;
      piStack_124 = (int *)(float)(int)pfVar2[3];
      piStack_10c = (int *)(float)fVar6;
      puStack_110 = (undefined1 *)(float)fVar4;
      uStack_120 = 0;
      uStack_114 = 0;
      puStack_11c = (undefined1 *)0x3f800000;
      piStack_118 = (int *)0xffffffff;
      (**(code **)(*piVar1 + 0x78))(piVar1,6,3,&fStack_188,4,puVar9,uVar11,uVar12);
      iVar3 = iVar3 + -1;
      pfVar2 = pfVar2 + 4;
    } while (iVar3 != 0);
  }
  piVar10 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,7,uVar19);
  uVar12 = 0xe;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0xe,piVar18);
  piVar8 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x17,fVar16);
  uVar11 = 5;
  (**(code **)(*piVar1 + 0x5c))(piVar1,5,uVar15);
  (**(code **)(*piVar1 + 0x5c))(piVar1,6,piVar14);
  (**(code **)(*piVar1 + 0x5c))(piVar1,8,uVar13);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1c,uVar19);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x23,piVar10);
  iVar3 = 0x1b;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1b,uVar12);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x29,fVar16);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x2a,piVar8);
  (**(code **)(*piVar1 + 0x5c))(piVar1,1,uVar11);
  if (iVar3 != 0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  return;
}


