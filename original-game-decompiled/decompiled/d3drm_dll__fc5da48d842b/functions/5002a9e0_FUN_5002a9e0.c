
/* ==== FUN_5002a9e0 @ 5002a9e0 ==== 
 * signature: undefined __cdecl FUN_5002a9e0(int * param_1, int * param_2)
 * body: 5002a9e0-5002af75
 */

void __cdecl FUN_5002a9e0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int local_f0 [12];
  int local_c0 [12];
  int local_90 [12];
  int local_60 [12];
  int local_30 [11];
  int local_4;
  
  piVar6 = param_1;
  piVar7 = local_f0;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar6 = local_f0;
  piVar7 = local_c0;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar6 = local_f0;
  piVar7 = local_60;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar6 = local_f0;
  piVar7 = local_90;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_5002af80(local_90);
  FUN_5002afd0(local_60);
  FUN_5002afd0(local_c0);
  FUN_5002af80(local_c0);
  piVar6 = local_30;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *param_2;
    param_2 = param_2 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar4 = *(int *)(param_1[0xb] + 100);
  uVar1 = param_1[8];
  for (uVar5 = (uint)param_1[9] >> 1; uVar2 = uVar1 >> 1, uVar5 != 0; uVar5 = uVar5 - 1) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      if (iVar4 == 0) {
        FUN_5002b000(local_f0);
        FUN_5002b000(local_90);
        FUN_5002b000(local_60);
        FUN_5002b000(local_c0);
        lVar9 = __ftol();
        lVar10 = __ftol();
        lVar11 = __ftol();
        lVar12 = __ftol();
        FUN_5002b340(local_30,((int)lVar12 << 0x10 | (uint)lVar10) << 8 | (int)lVar9 << 0x10 |
                              (uint)lVar11);
      }
      else {
        bVar3 = FUN_5002b240(local_f0);
        bVar8 = CONCAT31(extraout_var,bVar3) == 0;
        if ((bool)bVar8) {
          FUN_5002b000(local_f0);
        }
        bVar3 = FUN_5002b240(local_90);
        if (CONCAT31(extraout_var_00,bVar3) == 0) {
          FUN_5002b000(local_90);
          bVar8 = bVar8 + 1;
        }
        bVar3 = FUN_5002b240(local_60);
        if (CONCAT31(extraout_var_01,bVar3) == 0) {
          FUN_5002b000(local_60);
          bVar8 = bVar8 + 1;
        }
        bVar3 = FUN_5002b240(local_c0);
        if (CONCAT31(extraout_var_02,bVar3) == 0) {
          FUN_5002b000(local_c0);
          bVar8 = bVar8 + 1;
        }
        if (bVar8 < 3) {
          FUN_5002b270(local_30,*(undefined4 *)(local_4 + 0x68));
        }
        else {
          if (DAT_5004fce4 != 0) {
            FUN_5003fd87();
          }
          lVar9 = __ftol();
          if (DAT_5004fce4 != 0) {
            FUN_5003fd87();
          }
          lVar10 = __ftol();
          if (DAT_5004fce4 != 0) {
            FUN_5003fd87();
          }
          lVar11 = __ftol();
          lVar12 = __ftol();
          FUN_5002b340(local_30,((int)lVar12 << 0x10 | (uint)lVar10) << 8 | (int)lVar9 << 0x10 |
                                (uint)lVar11);
        }
      }
      FUN_5002af80(local_f0);
      FUN_5002af80(local_f0);
      FUN_5002af80(local_90);
      FUN_5002af80(local_90);
      FUN_5002af80(local_60);
      FUN_5002af80(local_60);
      FUN_5002af80(local_c0);
      FUN_5002af80(local_c0);
      FUN_5002af80(local_30);
    }
    FUN_5002afd0(local_f0);
    FUN_5002afd0(local_f0);
    FUN_5002afd0(local_90);
    FUN_5002afd0(local_90);
    FUN_5002afd0(local_60);
    FUN_5002afd0(local_60);
    FUN_5002afd0(local_c0);
    FUN_5002afd0(local_c0);
    FUN_5002afd0(local_30);
  }
  return;
}


