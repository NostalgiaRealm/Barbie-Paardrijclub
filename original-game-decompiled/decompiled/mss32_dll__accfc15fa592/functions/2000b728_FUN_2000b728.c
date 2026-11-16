
/* ==== FUN_2000b728 @ 2000b728 ==== 
 * signature: undefined __fastcall FUN_2000b728(int param_1)
 * body: 2000b728-2000b72f
 */

void __fastcall FUN_2000b728(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_4;
  
  iVar5 = 0;
  iVar6 = 0;
  iStack_4 = 0;
  if (*(int *)(param_1 + 8) == 4) {
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(param_1 + 4) + 0x3c)) {
      do {
        uVar4 = *(uint *)(param_1 + 0x2c);
        iVar3 = *(int *)(param_1 + 0x14 + uVar4 * 4) - *(int *)(param_1 + 0x1c + uVar4 * 4);
        if (((*(int *)(param_1 + 0x38) != 1) &&
            (uVar1 = *(uint *)(param_1 + 0x40), uVar1 != 0xffffffff)) &&
           (uVar1 < *(uint *)(param_1 + 0x14 + uVar4 * 4))) {
          iVar3 = uVar1 - *(int *)(param_1 + 0x1c + uVar4 * 4);
        }
        if (iVar3 < 1) {
          if (*(int *)(param_1 + 0x860) != 0) {
            iVar6 = iVar6 + 1;
          }
          if (*(int *)(param_1 + 0x38) == 1) {
            if ((*(int *)(param_1 + 0x858) != 2) ||
               (uVar4 = uVar4 ^ 1, *(int *)(param_1 + 0x24 + uVar4 * 4) != 0)) {
              *(undefined4 *)(param_1 + 0x34) = 1;
              *(undefined4 *)(param_1 + 8) = 2;
              if (*(int *)(param_1 + 0x864) != 0) {
                iStack_4 = 1;
              }
              break;
            }
            if (*(int *)(param_1 + 0x14 + uVar4 * 4) == 0) {
              *(undefined4 *)(param_1 + 0x34) = 1;
              break;
            }
            if (*(int *)(param_1 + 0x1c + uVar4 * 4) != 0) {
              *(undefined4 *)(param_1 + 0x34) = 1;
              break;
            }
            *(uint *)(param_1 + 0x2c) = uVar4;
          }
          else {
            *(undefined4 *)(param_1 + 0x1c + uVar4 * 4) = *(undefined4 *)(param_1 + 0x3c);
            if ((*(uint *)(param_1 + 0x44) & 4) != 0) {
              *(undefined4 *)(param_1 + 0x8b0) = 0;
              *(undefined4 *)(param_1 + 0x8ac) = 0;
            }
            if (*(int *)(param_1 + 0x38) != 0) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0x85c) != 0) {
            iVar5 = iVar5 + 1;
          }
          iVar2 = FUN_20017168(param_1,iVar3,iVar2);
        }
      } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x3c));
    }
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      (**(code **)(param_1 + 0x85c))(param_1);
    }
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      (**(code **)(param_1 + 0x860))(param_1);
    }
    while (iStack_4 != 0) {
      iStack_4 = iStack_4 + -1;
      (**(code **)(param_1 + 0x864))(param_1);
    }
  }
  return;
}


