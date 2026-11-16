
/* ==== FUN_5002b900 @ 5002b900 ==== 
 * signature: int __cdecl FUN_5002b900(int * param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 5002b900-5002ba9e
 */

int __cdecl FUN_5002b900(int *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  int local_30 [8];
  int local_10;
  int local_c;
  
  local_38 = param_1[2];
  iVar2 = FUN_5002baa0(param_1);
  uVar3 = FUN_50010e20((int *)&local_3c,iVar2 * 4);
  puVar8 = local_3c;
  if (uVar3 != 0) {
    return DAT_50051afc;
  }
  iVar4 = FUN_5002a6b0((int)param_1,local_30);
  if (iVar4 == 0) {
    if (param_2 != 0) {
      iVar2 = 0;
    }
    local_40 = 0;
    if (0 < local_38) {
      do {
        iVar4 = local_10;
        if (0 < local_c) {
          local_34 = local_c;
          puVar7 = puVar8;
          do {
            puVar8 = puVar7;
            if (param_2 == 0) {
              iVar6 = iVar4;
              if (0 < iVar4) {
                do {
                  puVar8 = puVar7 + 1;
                  uVar5 = FUN_5002b000(local_30);
                  *puVar7 = uVar5;
                  FUN_5002af80(local_30);
                  iVar6 = iVar6 + -1;
                  puVar7 = puVar8;
                } while (iVar6 != 0);
              }
            }
            else {
              iVar6 = iVar4;
              if (0 < iVar4) {
                do {
                  bVar1 = FUN_5002b240(local_30);
                  puVar8 = puVar7;
                  if (CONCAT31(extraout_var,bVar1) == 0) {
                    puVar8 = puVar7 + 1;
                    iVar2 = iVar2 + 1;
                    uVar5 = FUN_5002b000(local_30);
                    *puVar7 = uVar5;
                  }
                  FUN_5002af80(local_30);
                  iVar6 = iVar6 + -1;
                  puVar7 = puVar8;
                } while (iVar6 != 0);
              }
            }
            FUN_5002afd0(local_30);
            local_34 = local_34 + -1;
            puVar7 = puVar8;
          } while (local_34 != 0);
        }
        if (local_38 - local_40 != 1) {
          FUN_5002a8f0(local_30);
        }
        local_40 = local_40 + 1;
      } while (local_40 < local_38);
    }
    iVar4 = FUN_5002a870((int)param_1);
    if (iVar4 == 0) {
      *param_3 = local_3c;
      *param_4 = iVar2;
      return 0;
    }
    FUN_50010ea0((int)local_3c);
    return iVar4;
  }
  FUN_50010ea0((int)local_3c);
  return iVar4;
}


