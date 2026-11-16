
/* ==== FUN_20012230 @ 20012230 ==== 
 * signature: int __stdcall FUN_20012230(int param_1)
 * body: 20012230-200122a9
 */

int FUN_20012230(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  _AIL_lock_0();
  iVar1 = *(int *)(param_1 + 0x14);
  bVar4 = iVar1 == 0;
  if (0 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 8);
    do {
      if (*piVar2 == 1) break;
      piVar2 = piVar2 + 0x20b;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
    bVar4 = iVar3 == iVar1;
  }
  if (bVar4) {
    _AIL_set_error_4(s_Out_of_sequence_handles__20036ccc);
    _AIL_unlock_0();
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10) + iVar3 * 0x82c;
  *(undefined4 *)(iVar1 + 8) = 2;
  FUN_200122b0(iVar1);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  _AIL_unlock_0();
  return iVar1;
}


