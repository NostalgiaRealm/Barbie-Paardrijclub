
/* ==== FUN_5a00f620 @ 5a00f620 ==== 
 * signature: undefined1 __cdecl FUN_5a00f620(float * param_1, float * param_2, float * param_3, float param_4)
 * body: 5a00f620-5a00fceb
 * note: Analyst-recovered code range 5a00fcdb-5a00fcdf; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00fcdb-5a00fcdf; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined1 __cdecl FUN_5a00f620(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 uVar8;
  char cVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  double dVar11;
  float local_18;
  
  dVar11 = _fabs((double)*param_3);
  local_18 = (float)dVar11;
  dVar11 = _fabs((double)param_3[1]);
  cVar9 = (double)local_18 < dVar11;
  if ((bool)cVar9) {
    dVar11 = _fabs((double)param_3[1]);
    local_18 = (float)dVar11;
  }
  dVar11 = _fabs((double)param_3[2]);
  if ((double)local_18 < dVar11) {
    cVar9 = '\x02';
    _fabs((double)param_3[2]);
  }
  fVar1 = *param_1 * param_4 + param_1[3];
  fVar3 = param_1[1] * param_4 + param_1[4];
  fVar4 = param_1[2] * param_4 + param_1[5];
  uVar8 = 0;
  if (cVar9 == '\0') {
    fVar3 = fVar3 - param_2[1];
    fVar4 = fVar4 - param_2[2];
    fVar5 = param_2[4] - param_2[1];
    fVar6 = param_2[5] - param_2[2];
    fVar7 = param_2[7] - param_2[1];
    fVar1 = param_2[8];
    fVar2 = param_2[2];
    if (fVar5 == 0.0) {
      if (DAT_5a01820c == 0) {
        fVar10 = (float10)fVar3 / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        fVar10 = extraout_ST0;
      }
      fVar3 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar3 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar4 - (float10)fVar3 * (float10)(fVar1 - fVar2)) / (float10)fVar6;
        }
        else {
          __adj_fdiv_m32((uint)fVar6);
          fVar10 = extraout_ST0_00;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar3 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      if (DAT_5a01820c == 0) {
        fVar10 = ((float10)fVar4 * (float10)fVar5 - (float10)fVar6 * (float10)fVar3) /
                 ((float10)fVar5 * (float10)(fVar1 - fVar2) - (float10)fVar6 * (float10)fVar7);
      }
      else {
        fVar10 = FUN_5a010607();
      }
      fVar1 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar1 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar3 - (float10)fVar7 * (float10)fVar1) / (float10)fVar5;
        }
        else {
          __adj_fdiv_m32((uint)fVar5);
          fVar10 = extraout_ST0_01;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar1 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
  }
  else if (cVar9 == '\x01') {
    fVar1 = fVar1 - *param_2;
    fVar4 = fVar4 - param_2[2];
    fVar5 = param_2[3] - *param_2;
    fVar6 = param_2[5] - param_2[2];
    fVar7 = param_2[6] - *param_2;
    fVar3 = param_2[8];
    fVar2 = param_2[2];
    if (fVar5 == 0.0) {
      if (DAT_5a01820c == 0) {
        fVar10 = (float10)fVar1 / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        fVar10 = extraout_ST0_02;
      }
      fVar1 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar1 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar4 - (float10)fVar1 * (float10)(fVar3 - fVar2)) / (float10)fVar6;
        }
        else {
          __adj_fdiv_m32((uint)fVar6);
          fVar10 = extraout_ST0_03;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar1 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      if (DAT_5a01820c == 0) {
        fVar10 = ((float10)fVar4 * (float10)fVar5 - (float10)fVar6 * (float10)fVar1) /
                 ((float10)fVar5 * (float10)(fVar3 - fVar2) - (float10)fVar6 * (float10)fVar7);
      }
      else {
        fVar10 = FUN_5a010607();
      }
      fVar3 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar3 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar1 - (float10)fVar7 * (float10)fVar3) / (float10)fVar5;
        }
        else {
          __adj_fdiv_m32((uint)fVar5);
          fVar10 = extraout_ST0_04;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar3 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
  }
  else if (cVar9 == '\x02') {
    fVar1 = fVar1 - *param_2;
    fVar3 = fVar3 - param_2[1];
    fVar5 = param_2[3] - *param_2;
    fVar6 = param_2[4] - param_2[1];
    fVar7 = param_2[6] - *param_2;
    fVar4 = param_2[7];
    fVar2 = param_2[1];
    if (fVar5 == 0.0) {
      if (DAT_5a01820c == 0) {
        fVar10 = (float10)fVar1 / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        fVar10 = extraout_ST0_05;
      }
      fVar1 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar1 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar3 - (float10)fVar1 * (float10)(fVar4 - fVar2)) / (float10)fVar6;
        }
        else {
          __adj_fdiv_m32((uint)fVar6);
          fVar10 = extraout_ST0_06;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar1 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      if (DAT_5a01820c == 0) {
        fVar10 = ((float10)fVar3 * (float10)fVar5 - (float10)fVar6 * (float10)fVar1) /
                 ((float10)fVar5 * (float10)(fVar4 - fVar2) - (float10)fVar6 * (float10)fVar7);
      }
      else {
        fVar10 = FUN_5a010607();
      }
      fVar3 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar3 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar1 - (float10)fVar7 * (float10)fVar3) / (float10)fVar5;
        }
        else {
          __adj_fdiv_m32((uint)fVar5);
          fVar10 = extraout_ST0_07;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar3 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
  }
  return uVar8;
}


