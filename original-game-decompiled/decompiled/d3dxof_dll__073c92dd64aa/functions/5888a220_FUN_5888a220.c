
/* ==== FUN_5888a220 @ 5888a220 ==== 
 * signature: int __cdecl FUN_5888a220(int param_1)
 * body: 5888a220-5888a31c
 */

int __cdecl FUN_5888a220(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar1 = FUN_5888a220(*(int *)(*(int *)(param_1 + 0x48) + iVar3));
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          return 0;
        }
        iVar4 = iVar4 + iVar1;
        iVar3 = iVar3 + 4;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x40));
      *(int *)(param_1 + 0x14) = iVar4;
      return iVar4;
    }
    if (*(int *)(param_1 + 0xc) == 0x12) {
      iVar1 = 1;
      iVar3 = *(int *)(param_1 + 0x38);
      if (iVar3 != 0) {
        if (*(ushort *)(iVar3 + 8) != 0) {
          piVar5 = *(int **)(iVar3 + 0x10);
          uVar2 = (uint)*(ushort *)(iVar3 + 8);
          do {
            iVar4 = *piVar5;
            piVar5 = piVar5 + 1;
            iVar1 = *(int *)(iVar4 + 4) * iVar1;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
        iVar1 = (uint)*(ushort *)(iVar3 + 10) * iVar1;
        *(int *)(param_1 + 0x14) = iVar1;
        return iVar1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar4 = FUN_5888a220(*(int *)(param_1 + 0x20));
        *(int *)(param_1 + 0x14) = iVar4;
        return iVar4;
      }
      *(undefined4 *)(param_1 + 0xc) = 0x15;
      iVar4 = FUN_58883d20(*(LPCSTR *)(param_1 + 0x38));
      if (iVar4 == 0) {
        FUN_58884ff0(0x13);
        return 0;
      }
      iVar4 = FUN_5888a220(iVar4);
    }
    *(int *)(param_1 + 0x14) = iVar4;
  }
  return iVar4;
}


