
/* ==== FUN_5002c4a0 @ 5002c4a0 ==== 
 * signature: uint __cdecl FUN_5002c4a0(int param_1, uint * param_2, int param_3, int param_4)
 * body: 5002c4a0-5002c63d
 */

uint __cdecl FUN_5002c4a0(int param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined3 extraout_var;
  int iVar6;
  int iVar7;
  int local_70;
  int local_64;
  int local_60 [8];
  int local_40;
  int local_3c;
  int local_30 [12];
  
  iVar1 = *(int *)(param_1 + 8);
  iVar7 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar5 = FUN_5002a6b0(param_1,local_60);
  if (uVar5 == 0) {
    uVar5 = FUN_5002a6b0(param_4,local_30);
    if (uVar5 != 0) {
      FUN_5002a870(param_1);
      return uVar5;
    }
    local_70 = 0;
    if (0 < iVar1) {
      do {
        iVar3 = local_40;
        if (0 < local_3c) {
          local_64 = local_3c;
          do {
            iVar6 = iVar3;
            if (0 < iVar3) {
              do {
                bVar4 = FUN_5002b240(local_30);
                if (CONCAT31(extraout_var,bVar4) == 0) {
                  uVar5 = *param_2;
                  param_2 = param_2 + 1;
                  iVar7 = iVar7 + 1;
                  FUN_5002b340(local_60,uVar5);
                }
                else {
                  FUN_5002b270(local_60,uVar2);
                }
                FUN_5002af80(local_30);
                FUN_5002af80(local_60);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            FUN_5002afd0(local_60);
            FUN_5002afd0(local_30);
            local_64 = local_64 + -1;
          } while (local_64 != 0);
        }
        if (iVar7 == param_3) break;
        if (iVar1 - local_70 != 1) {
          FUN_5002a8f0(local_60);
          FUN_5002a8f0(local_30);
        }
        local_70 = local_70 + 1;
      } while (local_70 < iVar1);
    }
    FUN_5002a870(param_4);
    uVar5 = FUN_5002a870(param_1);
    uVar5 = (uVar5 == 0) - 1 & uVar5;
  }
  return uVar5;
}


