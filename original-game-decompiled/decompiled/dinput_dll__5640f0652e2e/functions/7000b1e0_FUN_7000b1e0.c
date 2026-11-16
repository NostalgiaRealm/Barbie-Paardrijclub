
/* ==== FUN_7000b1e0 @ 7000b1e0 ==== 
 * signature: int __stdcall FUN_7000b1e0(int param_1, int param_2)
 * body: 7000b1e0-7000b267
 */

int FUN_7000b1e0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  iVar3 = FUN_7000ac30(param_1,*(undefined4 *)(param_2 + 4),*(uint *)(param_2 + 0x1c),
                       *(int *)(param_1 + 0x8c),*(undefined4 *)(param_2 + 0x20));
  if (-1 < iVar3) {
    uVar5 = 1;
    uVar2 = *(uint *)(param_2 + 0x1c);
    if (1 < uVar2) {
      do {
        uVar4 = 0;
        if (uVar5 != 0) {
          piVar6 = *(int **)(param_1 + 0x8c);
          piVar1 = piVar6 + uVar5;
          do {
            if (*piVar6 == *piVar1) {
              return -0x7ff8ffa9;
            }
            piVar6 = piVar6 + 1;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar5);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
    *(uint *)(param_1 + 0x88) = uVar2;
  }
  return iVar3;
}


