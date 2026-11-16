
/* ==== FUN_20012750 @ 20012750 ==== 
 * signature: undefined __stdcall FUN_20012750(int param_1)
 * body: 20012750-200127cd
 */

void FUN_20012750(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 8) == 8)) {
    iVar4 = *(int *)(param_1 + 4);
    iVar2 = 0;
    piVar3 = (int *)(param_1 + 0x98);
    do {
      if (0x3f < piVar3[0x40]) {
        iVar1 = _AIL_lock_channel_4(iVar4);
        *piVar3 = iVar2;
        if (iVar1 + -1 != -1) {
          *piVar3 = iVar1 + -1;
        }
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x10);
    iVar4 = 0;
    do {
      iVar2 = iVar4 + 1;
      FUN_200127d0(param_1,iVar4);
      iVar4 = iVar2;
    } while (iVar2 < 0x10);
    *(undefined4 *)(param_1 + 8) = 4;
    if (*(int *)(*(int *)(param_1 + 4) + 0x1e8) != 0) {
      _AIL_stop_sequence_4(param_1);
      *(undefined4 *)(param_1 + 8) = 0x10;
    }
  }
  return;
}


