
/* ==== FUN_5002bfd0 @ 5002bfd0 ==== 
 * signature: uint __cdecl FUN_5002bfd0(int param_1, int param_2)
 * body: 5002bfd0-5002c139
 */

uint __cdecl FUN_5002bfd0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined3 extraout_var;
  int iVar6;
  int iVar7;
  int local_68;
  int local_60 [8];
  int local_40;
  int local_3c;
  int local_30 [12];
  
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  iVar2 = *(int *)(param_1 + 8);
  uVar5 = FUN_5002a6b0(param_1,local_60);
  if (uVar5 == 0) {
    uVar5 = FUN_5002a6b0(param_2,local_30);
    if (uVar5 != 0) {
      FUN_5002a870(param_1);
      return uVar5;
    }
    local_68 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = local_40;
        iVar6 = local_3c;
        if (0 < local_3c) {
          do {
            iVar7 = iVar3;
            if (0 < iVar3) {
              do {
                bVar4 = FUN_5002b240(local_60);
                if (CONCAT31(extraout_var,bVar4) != 0) {
                  FUN_5002b270(local_30,uVar1);
                }
                FUN_5002af80(local_60);
                FUN_5002af80(local_30);
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            FUN_5002afd0(local_60);
            FUN_5002afd0(local_30);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        if (iVar2 - local_68 != 1) {
          FUN_5002a8f0(local_60);
          FUN_5002a8f0(local_30);
        }
        local_68 = local_68 + 1;
      } while (local_68 < iVar2);
    }
    uVar5 = FUN_5002a870(param_1);
    if (uVar5 != 0) {
      FUN_5002a870(param_2);
      return uVar5;
    }
    uVar5 = FUN_5002a870(param_2);
    uVar5 = (uVar5 == 0) - 1 & uVar5;
  }
  return uVar5;
}


