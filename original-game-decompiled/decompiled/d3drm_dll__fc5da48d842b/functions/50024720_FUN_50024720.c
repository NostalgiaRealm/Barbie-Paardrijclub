
/* ==== FUN_50024720 @ 50024720 ==== 
 * signature: undefined4 __cdecl FUN_50024720(int param_1, int param_2)
 * body: 50024720-50024845
 */

undefined4 __cdecl FUN_50024720(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (param_2 == *(int *)(param_1 + 0x8c)) {
    return 0;
  }
  if (param_2 < *(int *)(param_1 + 0x8c)) {
    iVar4 = param_2 * 4;
    iVar6 = param_2;
    do {
      iVar4 = iVar4 + 4;
      iVar6 = iVar6 + 1;
      FUN_50014010(*(int *)(*(int *)(param_1 + 0x90) + -4 + iVar4));
      *(undefined4 *)(*(int *)(param_1 + 0x90) + -4 + iVar4) = 0;
    } while (iVar6 < *(int *)(param_1 + 0x8c));
  }
  else {
    uVar2 = FUN_50010ee0((undefined4 *)(param_1 + 0x90),param_2 << 2);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    iVar6 = *(int *)(param_1 + 0x8c);
    if (iVar6 < param_2) {
      iVar5 = iVar6 * 4;
      do {
        iVar3 = FUN_50028590((int *)(*(int *)(param_1 + 0x90) + iVar5),*(int *)(iVar4 + 0x30),
                             *(int *)(iVar4 + 0x34));
        if (iVar3 != 0) {
          iVar4 = *(int *)(param_1 + 0x8c);
          if (iVar4 < iVar6) {
            iVar5 = iVar4 * 4;
            iVar6 = iVar6 - iVar4;
            do {
              iVar5 = iVar5 + 4;
              FUN_50014010(*(int *)(*(int *)(param_1 + 0x90) + -4 + iVar5));
              iVar6 = iVar6 + -1;
              *(undefined4 *)(*(int *)(param_1 + 0x90) + -4 + iVar5) = 0;
            } while (iVar6 != 0);
          }
          return DAT_50051afc;
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x90) + iVar5);
        iVar5 = iVar5 + 4;
        iVar6 = iVar6 + 1;
        FUN_50028650(*piVar1,1);
      } while (iVar6 < param_2);
    }
  }
  *(int *)(param_1 + 0x8c) = param_2;
  return 0;
}


