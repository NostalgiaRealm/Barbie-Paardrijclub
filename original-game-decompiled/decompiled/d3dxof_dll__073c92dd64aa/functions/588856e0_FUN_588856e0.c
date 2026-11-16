
/* ==== FUN_588856e0 @ 588856e0 ==== 
 * signature: int __cdecl FUN_588856e0(int param_1, int param_2, int param_3)
 * body: 588856e0-5888585b
 */

int __cdecl FUN_588856e0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_58884ff0(2);
    return -1;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    break;
  case 1:
    if (param_3 == 0) {
      *(int *)(*(int *)(param_1 + 0x10) + 0x10) = param_2;
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        FUN_58884ff0(2);
        return -1;
      }
      *(int *)(*(int *)(param_1 + 0x10) + 0x10) =
           *(int *)(*(int *)(param_1 + 0x10) + 0x14) + param_2;
      return 0;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x10);
    *piVar1 = *piVar1 + param_2;
    return 0;
  case 2:
    if (param_3 == 0) {
      **(int **)(param_1 + 0x10) = param_2;
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        FUN_58884ff0(2);
        return -1;
      }
      **(int **)(param_1 + 0x10) = (*(int **)(param_1 + 0x10))[1] + param_2;
      return 0;
    }
    **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + param_2;
    return 0;
  case 3:
    iVar3 = *(int *)(param_1 + 0x10);
    if (param_3 == 0) {
      *(int *)(iVar3 + 0x20) = param_2;
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        FUN_58884ff0(2);
        return -1;
      }
      FUN_58884ff0(2);
      return -1;
    }
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + param_2;
    return 0;
  default:
    FUN_58884ff0(0x16);
    return -1;
  }
  if (param_3 == 0) {
    DVar2 = 0;
  }
  else if (param_3 == 1) {
    DVar2 = 1;
  }
  else {
    if (param_3 != 2) {
      FUN_58884ff0(2);
      return -1;
    }
    DVar2 = 2;
  }
  iVar3 = FUN_5888c280((int *)**(undefined4 **)(param_1 + 0x10),param_2,DVar2);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_58884ff0(4);
  return iVar3;
}


