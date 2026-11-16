
/* ==== FUN_50011d80 @ 50011d80 ==== 
 * signature: undefined __cdecl FUN_50011d80(int * param_1, int * param_2, undefined4 * param_3)
 * body: 50011d80-50012021
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after _abort to parent 50011d80; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after _abort to parent 50011d80; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl FUN_50011d80(int *param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  int iVar22;
  int local_44 [17];
  
  switch(*param_3) {
  case 0:
    if (param_2 != param_1) {
      for (iVar22 = 0x11; iVar22 != 0; iVar22 = iVar22 + -1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
    break;
  case 1:
  case 2:
    fVar1 = (float)param_3[1];
    fVar2 = (float)param_3[2];
    fVar3 = (float)param_3[3];
    fVar4 = (float)param_3[5];
    fVar6 = (float)param_3[7];
    fVar7 = (float)param_3[9];
    fVar8 = (float)param_3[10];
    fVar9 = (float)param_3[0xb];
    fVar10 = (float)param_2[1];
    fVar11 = (float)param_2[3];
    fVar12 = (float)param_2[2];
    fVar13 = (float)param_2[5];
    fVar14 = (float)param_2[6];
    fVar15 = (float)param_2[7];
    fVar16 = (float)param_2[9];
    fVar17 = (float)param_2[10];
    fVar18 = (float)param_2[0xb];
    fVar5 = (float)param_3[6];
    fVar19 = (float)param_2[0xd] - (float)param_3[0xd];
    fVar20 = (float)param_2[0xe] - (float)param_3[0xe];
    fVar21 = (float)param_2[0xf] - (float)param_3[0xf];
    param_1[1] = (int)(fVar12 * fVar2 + fVar11 * fVar3 + fVar10 * fVar1);
    param_1[2] = (int)(fVar12 * fVar5 + fVar11 * fVar6 + fVar10 * fVar4);
    param_1[3] = (int)(fVar7 * fVar10 + fVar8 * fVar12 + fVar9 * fVar11);
    param_1[5] = (int)(fVar14 * fVar2 + fVar15 * fVar3 + fVar13 * fVar1);
    param_1[6] = (int)(fVar13 * fVar4 + fVar14 * fVar5 + fVar15 * fVar6);
    param_1[7] = (int)(fVar13 * fVar7 + fVar14 * fVar8 + fVar15 * fVar9);
    param_1[9] = (int)(fVar17 * fVar2 + fVar18 * fVar3 + fVar16 * fVar1);
    param_1[10] = (int)(fVar16 * fVar4 + fVar17 * fVar5 + fVar18 * fVar6);
    param_1[0xb] = (int)(fVar16 * fVar7 + fVar17 * fVar8 + fVar18 * fVar9);
    param_1[0xd] = (int)(fVar20 * fVar2 + fVar21 * fVar3 + fVar1 * fVar19);
    param_1[0xe] = (int)(fVar21 * fVar6 + fVar20 * fVar5 + fVar19 * fVar4);
    param_1[0xf] = (int)(fVar19 * fVar7 + fVar20 * fVar8 + fVar21 * fVar9);
    *param_1 = *param_2;
    return;
  case 3:
    FUN_50012040(local_44,(int)param_3);
    FUN_50011440(param_1,param_2,local_44);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  return;
}


