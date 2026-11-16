
/* ==== FUN_50011440 @ 50011440 ==== 
 * signature: undefined __cdecl FUN_50011440(int * param_1, int * param_2, int * param_3)
 * body: 50011440-50011d74
 */

void __cdecl FUN_50011440(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iVar34;
  int *piVar35;
  int *piVar36;
  
  iVar34 = *param_3;
  if (iVar34 == 0) {
    if (param_1 != param_2) {
      for (iVar34 = 0x11; iVar34 != 0; iVar34 = iVar34 + -1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
  }
  else {
    iVar6 = *param_2;
    if (iVar6 == 0) {
      if (param_3 != param_1) {
        for (iVar34 = 0x11; iVar34 != 0; iVar34 = iVar34 + -1) {
          *param_1 = *param_3;
          param_3 = param_3 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
    }
    else {
      if (iVar6 == 1) {
        fVar1 = (float)param_2[0xd];
        fVar2 = (float)param_2[0xe];
        fVar3 = (float)param_2[0xf];
        fVar4 = (float)param_3[1];
        fVar7 = (float)param_3[3];
        fVar8 = (float)param_3[4];
        fVar9 = (float)param_3[5];
        fVar10 = (float)param_3[6];
        fVar11 = (float)param_3[7];
        fVar12 = (float)param_3[8];
        fVar13 = (float)param_3[9];
        fVar14 = (float)param_3[10];
        fVar15 = (float)param_3[0xb];
        fVar16 = (float)param_3[0xc];
        fVar17 = (float)param_3[0xd];
        fVar18 = (float)param_3[0xe];
        fVar19 = (float)param_3[0xf];
        fVar20 = (float)param_3[0x10];
        fVar5 = (float)param_3[2];
        piVar35 = param_3;
        piVar36 = param_1;
        for (iVar34 = 0x11; iVar34 != 0; iVar34 = iVar34 + -1) {
          *piVar36 = *piVar35;
          piVar35 = piVar35 + 1;
          piVar36 = piVar36 + 1;
        }
        param_1[0xd] = (int)(fVar13 * fVar3 + fVar1 * fVar4 + fVar9 * fVar2 + fVar17);
        param_1[0xe] = (int)(fVar14 * fVar3 + fVar10 * fVar2 + fVar1 * fVar5 + fVar18);
        param_1[0xf] = (int)(fVar15 * fVar3 + fVar11 * fVar2 + fVar7 * fVar1 + fVar19);
        param_1[0x10] = (int)(fVar16 * fVar3 + fVar12 * fVar2 + fVar1 * fVar8 + fVar20);
        if (*param_3 < *param_2) {
          *param_1 = *param_2;
          return;
        }
        *param_1 = *param_3;
        return;
      }
      if (iVar34 == 1) {
        fVar1 = (float)param_2[2];
        fVar2 = (float)param_2[3];
        fVar3 = (float)param_2[4];
        fVar4 = (float)param_2[5];
        fVar8 = (float)param_2[8];
        fVar9 = (float)param_2[9];
        fVar10 = (float)param_2[10];
        fVar11 = (float)param_2[0xb];
        fVar12 = (float)param_2[0xc];
        fVar13 = (float)param_2[0xd];
        fVar14 = (float)param_2[0xe];
        fVar15 = (float)param_2[0xf];
        fVar16 = (float)param_2[0x10];
        fVar17 = (float)param_3[0xd];
        fVar18 = (float)param_3[0xe];
        fVar19 = (float)param_3[0xf];
        fVar5 = (float)param_2[6];
        fVar7 = (float)param_2[7];
        param_1[1] = (int)(fVar17 * fVar3 + (float)param_2[1]);
        param_1[2] = (int)(fVar18 * fVar3 + fVar1);
        param_1[4] = (int)fVar3;
        param_1[3] = (int)(fVar19 * fVar3 + fVar2);
        param_1[5] = (int)(fVar17 * fVar8 + fVar4);
        param_1[8] = (int)fVar8;
        param_1[6] = (int)(fVar18 * fVar8 + fVar5);
        param_1[7] = (int)(fVar19 * fVar8 + fVar7);
        param_1[9] = (int)(fVar12 * fVar17 + fVar9);
        param_1[0xc] = (int)fVar12;
        param_1[10] = (int)(fVar12 * fVar18 + fVar10);
        param_1[0xb] = (int)(fVar19 * fVar12 + fVar11);
        param_1[0xd] = (int)(fVar17 * fVar16 + fVar13);
        param_1[0x10] = (int)fVar16;
        param_1[0xe] = (int)(fVar18 * fVar16 + fVar14);
        param_1[0xf] = (int)(fVar19 * fVar16 + fVar15);
        if (*param_3 < *param_2) {
          *param_1 = *param_2;
          return;
        }
        *param_1 = *param_3;
        return;
      }
      if ((iVar6 != 4) && (iVar34 != 4)) {
        fVar1 = (float)param_2[1];
        fVar2 = (float)param_2[2];
        fVar3 = (float)param_2[3];
        fVar4 = (float)param_2[5];
        fVar7 = (float)param_2[7];
        fVar8 = (float)param_2[9];
        fVar9 = (float)param_2[10];
        fVar10 = (float)param_2[0xb];
        fVar11 = (float)param_2[0xd];
        fVar12 = (float)param_2[0xe];
        fVar13 = (float)param_2[0xf];
        fVar14 = (float)param_3[1];
        fVar15 = (float)param_3[2];
        fVar16 = (float)param_3[3];
        fVar17 = (float)param_3[5];
        fVar18 = (float)param_3[6];
        fVar19 = (float)param_3[7];
        fVar20 = (float)param_3[9];
        fVar21 = (float)param_3[10];
        fVar22 = (float)param_3[0xb];
        fVar23 = (float)param_3[0xd];
        fVar24 = (float)param_3[0xe];
        fVar25 = (float)param_3[0xf];
        fVar5 = (float)param_2[6];
        param_1[1] = (int)(fVar17 * fVar2 + fVar20 * fVar3 + fVar14 * fVar1);
        param_1[2] = (int)(fVar18 * fVar2 + fVar15 * fVar1 + fVar21 * fVar3);
        param_1[3] = (int)(fVar19 * fVar2 + fVar16 * fVar1 + fVar3 * fVar22);
        param_1[4] = param_2[4];
        param_1[5] = (int)(fVar14 * fVar4 + fVar20 * fVar7 + fVar17 * fVar5);
        param_1[6] = (int)(fVar15 * fVar4 + fVar21 * fVar7 + fVar18 * fVar5);
        param_1[7] = (int)(fVar4 * fVar16 + fVar19 * fVar5 + fVar22 * fVar7);
        param_1[8] = param_2[8];
        param_1[9] = (int)(fVar8 * fVar14 + fVar9 * fVar17 + fVar10 * fVar20);
        param_1[10] = (int)(fVar8 * fVar15 + fVar9 * fVar18 + fVar10 * fVar21);
        param_1[0xb] = (int)(fVar8 * fVar16 + fVar9 * fVar19 + fVar10 * fVar22);
        param_1[0xc] = param_2[0xc];
        param_1[0xd] = (int)(fVar20 * fVar13 + fVar12 * fVar17 + fVar11 * fVar14 + fVar23);
        param_1[0xe] = (int)(fVar21 * fVar13 + fVar11 * fVar15 + fVar12 * fVar18 + fVar24);
        param_1[0xf] = (int)(fVar22 * fVar13 + fVar11 * fVar16 + fVar12 * fVar19 + fVar25);
        param_1[0x10] = param_2[0x10];
        if (*param_3 < *param_2) {
          *param_1 = *param_2;
          return;
        }
        *param_1 = *param_3;
        return;
      }
      fVar1 = (float)param_2[1];
      fVar2 = (float)param_2[2];
      fVar3 = (float)param_2[3];
      fVar4 = (float)param_2[4];
      fVar7 = (float)param_2[6];
      fVar8 = (float)param_2[7];
      fVar9 = (float)param_2[8];
      fVar10 = (float)param_2[9];
      fVar11 = (float)param_2[10];
      fVar12 = (float)param_2[0xb];
      fVar13 = (float)param_2[0xc];
      fVar14 = (float)param_2[0xd];
      fVar15 = (float)param_2[0xe];
      fVar16 = (float)param_2[0xf];
      fVar17 = (float)param_2[0x10];
      fVar18 = (float)param_3[1];
      fVar19 = (float)param_3[2];
      fVar20 = (float)param_3[3];
      fVar21 = (float)param_3[4];
      fVar22 = (float)param_3[5];
      fVar23 = (float)param_3[6];
      fVar24 = (float)param_3[7];
      fVar25 = (float)param_3[8];
      fVar26 = (float)param_3[9];
      fVar27 = (float)param_3[10];
      fVar28 = (float)param_3[0xb];
      fVar29 = (float)param_3[0xc];
      fVar30 = (float)param_3[0xd];
      fVar31 = (float)param_3[0xe];
      fVar32 = (float)param_3[0xf];
      fVar33 = (float)param_3[0x10];
      fVar5 = (float)param_2[5];
      param_1[1] = (int)(fVar22 * fVar2 + fVar26 * fVar3 + fVar18 * fVar1 + fVar30 * fVar4);
      param_1[2] = (int)(fVar23 * fVar2 + fVar19 * fVar1 + fVar27 * fVar3 + fVar31 * fVar4);
      param_1[3] = (int)(fVar24 * fVar2 + fVar20 * fVar1 + fVar28 * fVar3 + fVar32 * fVar4);
      param_1[4] = (int)(fVar21 * fVar1 + fVar25 * fVar2 + fVar4 * fVar33 + fVar3 * fVar29);
      param_1[5] = (int)(fVar18 * fVar5 + fVar7 * fVar22 + fVar30 * fVar9 + fVar26 * fVar8);
      param_1[6] = (int)(fVar19 * fVar5 + fVar7 * fVar23 + fVar27 * fVar8 + fVar31 * fVar9);
      param_1[7] = (int)(fVar20 * fVar5 + fVar32 * fVar9 + fVar28 * fVar8 + fVar7 * fVar24);
      param_1[8] = (int)(fVar9 * fVar33 + fVar5 * fVar21 + fVar25 * fVar7 + fVar29 * fVar8);
      param_1[9] = (int)(fVar10 * fVar18 + fVar13 * fVar30 + fVar12 * fVar26 + fVar11 * fVar22);
      param_1[10] = (int)(fVar10 * fVar19 + fVar12 * fVar27 + fVar11 * fVar23 + fVar13 * fVar31);
      param_1[0xb] = (int)(fVar10 * fVar20 + fVar12 * fVar28 + fVar11 * fVar24 + fVar32 * fVar13);
      param_1[0xc] = (int)(fVar13 * fVar33 + fVar12 * fVar29 + fVar11 * fVar25 + fVar10 * fVar21);
      param_1[0xd] = (int)(fVar26 * fVar16 + fVar30 * fVar17 + fVar15 * fVar22 + fVar14 * fVar18);
      param_1[0xe] = (int)(fVar27 * fVar16 + fVar31 * fVar17 + fVar15 * fVar23 + fVar14 * fVar19);
      param_1[0xf] = (int)(fVar28 * fVar16 + fVar32 * fVar17 + fVar15 * fVar24 + fVar14 * fVar20);
      *param_1 = 4;
      param_1[0x10] = (int)(fVar29 * fVar16 + fVar17 * fVar33 + fVar14 * fVar21 + fVar15 * fVar25);
    }
  }
  return;
}


