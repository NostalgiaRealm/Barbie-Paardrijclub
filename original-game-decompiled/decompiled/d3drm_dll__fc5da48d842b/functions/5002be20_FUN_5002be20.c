
/* ==== FUN_5002be20 @ 5002be20 ==== 
 * signature: uint __cdecl FUN_5002be20(int param_1)
 * body: 5002be20-5002bfc2
 */

uint __cdecl FUN_5002be20(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_4c;
  int local_44;
  int local_30 [8];
  int local_10;
  int local_c;
  
  local_44 = 0;
  do {
    local_44 = local_44 + 1;
    uVar3 = FUN_5002bc40();
    uVar4 = FUN_5002b370(param_1,uVar3 | 0xff000000);
    uVar3 = FUN_5002bc40();
    uVar3 = FUN_5002b370(param_1,uVar3 | 0xff000000);
    uVar5 = FUN_5002bc40();
    uVar10 = 7;
    uVar5 = FUN_5002b370(param_1,uVar5 | 0xff000000);
    iVar7 = *(int *)(param_1 + 8);
    uVar6 = FUN_5002a6b0(param_1,local_30);
    if (uVar6 != 0) {
      return uVar6;
    }
    local_4c = 0;
    if (0 < iVar7) {
      do {
        iVar2 = local_c;
        iVar1 = local_10;
        iVar8 = 0;
        if (0 < local_c) {
          do {
            iVar9 = iVar1;
            if (0 < iVar1) {
              do {
                uVar6 = FUN_5002b170(local_30);
                if (uVar4 == uVar6) {
                  uVar10 = uVar10 & 6;
                }
                if (uVar3 == uVar6) {
                  uVar10 = uVar10 & 5;
                }
                if (uVar5 == uVar6) {
                  uVar10 = uVar10 & 3;
                }
                FUN_5002af80(local_30);
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            if (uVar10 == 0) goto LAB_5002bf66;
            iVar8 = iVar8 + 1;
            FUN_5002afd0(local_30);
          } while (iVar8 < iVar2);
        }
        if (uVar10 == 0) break;
        if (iVar7 - local_4c != 1) {
          FUN_5002a8f0(local_30);
        }
        local_4c = local_4c + 1;
      } while (local_4c < iVar7);
    }
LAB_5002bf66:
    iVar7 = FUN_5002a870(param_1);
    if (iVar7 != 0) {
      return 0;
    }
    if (9 < local_44) {
      uVar10 = 1;
    }
    if (uVar10 != 0) {
      if ((uVar10 & 1) == 0) {
        if ((uVar10 & 2) == 0) {
          uVar3 = uVar5;
        }
        return uVar3;
      }
      return uVar4;
    }
  } while( true );
}


