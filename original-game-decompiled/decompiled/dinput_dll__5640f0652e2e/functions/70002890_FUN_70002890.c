
/* ==== FUN_70002890 @ 70002890 ==== 
 * signature: undefined4 __stdcall FUN_70002890(int param_1, uint param_2, int param_3, int param_4)
 * body: 70002890-7000297f
 */

undefined4 FUN_70002890(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(code **)(param_1 + 0x10) == FUN_70006ff4) {
    return 0x80070015;
  }
  if (param_3 == 0) {
    if (param_2 == 0) {
      *(undefined4 *)(param_4 + 4) = 0xffffffff;
      *(undefined4 *)(param_4 + 8) = 0;
      return 0;
    }
    return 0x80070057;
  }
  if (param_3 == 1) {
    if ((*(int *)(param_1 + 0x2c) != 0) && (param_2 != 0xffffffff)) {
      iVar2 = *(int *)(param_1 + 0x44);
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        if (*(uint *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) == param_2) {
          iVar1 = *(int *)(param_1 + 0x48);
          *(int *)(param_4 + 4) = iVar2;
          *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar1 + 8 + iVar2 * 0x10);
          return 0;
        }
      }
    }
    return 0x80070002;
  }
  if (param_3 != 2) {
    return 0x80070057;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0x80070002;
    }
  } while (((*(uint *)(*(int *)(param_1 + 0x48) + 8 + iVar2 * 0x10) ^ param_2) & 0xffffff) != 0);
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)(param_4 + 4) = iVar2;
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar1 + 8 + iVar2 * 0x10);
  return 0;
}


