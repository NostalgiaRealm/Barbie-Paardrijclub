
/* ==== FUN_5002bcd0 @ 5002bcd0 ==== 
 * signature: uint __cdecl FUN_5002bcd0(int param_1, int param_2)
 * body: 5002bcd0-5002be16
 */

uint __cdecl FUN_5002bcd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_60 [8];
  int local_40;
  int local_3c;
  int local_30 [12];
  
  iVar1 = *(int *)(param_1 + 8);
  uVar3 = FUN_5002a6b0(param_1,local_60);
  if (uVar3 == 0) {
    uVar3 = FUN_5002a6b0(param_2,local_30);
    if (uVar3 != 0) {
      FUN_5002a870(param_1);
      return uVar3;
    }
    iVar6 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = local_40;
        iVar4 = local_3c;
        if (0 < local_3c) {
          do {
            iVar5 = iVar2;
            if (0 < iVar2) {
              do {
                uVar3 = FUN_5002b000(local_60);
                FUN_5002b340(local_30,uVar3);
                FUN_5002af80(local_60);
                FUN_5002af80(local_30);
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            FUN_5002afd0(local_60);
            FUN_5002afd0(local_30);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        if (iVar1 - iVar6 != 1) {
          FUN_5002a8f0(local_60);
          FUN_5002a8f0(local_30);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
    uVar3 = FUN_5002a870(param_1);
    if (uVar3 != 0) {
      FUN_5002a870(param_2);
      return uVar3;
    }
    uVar3 = FUN_5002a870(param_2);
    uVar3 = (uVar3 == 0) - 1 & uVar3;
  }
  return uVar3;
}


