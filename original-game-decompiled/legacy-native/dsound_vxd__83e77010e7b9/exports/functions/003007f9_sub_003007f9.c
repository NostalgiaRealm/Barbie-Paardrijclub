
/* ==== sub_003007f9 @ 003007f9 ==== 
 * signature: undefined sub_003007f9(void)
 * body: 003007f9-003008b7
 */

void sub_003007f9(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(param_1 + 0x50);
  if (param_2 < *piVar1) {
    piVar2 = (int *)(param_1 + 0x24);
    if (*piVar2 == 1) {
      *piVar2 = 2;
    }
    else if (*piVar2 == 2) {
      *piVar2 = 3;
    }
    *piVar1 = param_2;
    *(undefined4 *)(param_1 + 0x20) = 5;
    sub_00300719(param_1,param_2,param_3,param_4,param_5);
  }
  else if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
    if ((param_4 == 0) || ((param_3 < param_2 && (*(int *)(param_1 + 0x4c) <= param_3)))) {
      if ((*(int *)(param_1 + 0x24) == 2) && (*(int *)(param_1 + 0x48) <= param_2)) {
        *(undefined4 *)(param_1 + 0x24) = 3;
      }
      *piVar1 = param_2;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x4c) - param_3;
      if (iVar3 < 0) {
        iVar3 = iVar3 + *(int *)(*(int *)(in_ECX + 4) + 4);
      }
      *(undefined4 *)(param_1 + 0x20) = 3;
      sub_003008b8(param_1,param_2,param_3,iVar3,param_5);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 3;
    sub_003008b8(param_1,param_2,param_3,0,param_5);
  }
  return;
}


