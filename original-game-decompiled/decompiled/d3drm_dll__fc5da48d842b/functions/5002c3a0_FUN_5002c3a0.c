
/* ==== FUN_5002c3a0 @ 5002c3a0 ==== 
 * signature: uint __cdecl FUN_5002c3a0(int param_1, uint * param_2, int param_3)
 * body: 5002c3a0-5002c49b
 */

uint __cdecl FUN_5002c3a0(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_3c;
  int local_38;
  int local_30 [8];
  int local_10;
  int local_c;
  
  iVar1 = *(int *)(param_1 + 8);
  local_38 = 0;
  uVar3 = FUN_5002a6b0(param_1,local_30);
  if (uVar3 == 0) {
    local_3c = 0;
    if (0 < iVar1) {
      do {
        iVar2 = local_10;
        iVar5 = local_c;
        if (0 < local_c) {
          do {
            if (0 < iVar2) {
              local_38 = local_38 + iVar2;
              iVar4 = iVar2;
              do {
                uVar3 = *param_2;
                param_2 = param_2 + 1;
                FUN_5002b340(local_30,uVar3);
                FUN_5002af80(local_30);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            FUN_5002afd0(local_30);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        if (local_38 == param_3) break;
        if (iVar1 - local_3c != 1) {
          FUN_5002a8f0(local_30);
        }
        local_3c = local_3c + 1;
      } while (local_3c < iVar1);
    }
    uVar3 = FUN_5002a870(param_1);
    uVar3 = (uVar3 == 0) - 1 & uVar3;
  }
  return uVar3;
}


