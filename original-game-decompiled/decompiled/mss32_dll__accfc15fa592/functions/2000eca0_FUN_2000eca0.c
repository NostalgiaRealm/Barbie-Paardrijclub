
/* ==== FUN_2000eca0 @ 2000eca0 ==== 
 * signature: int __stdcall FUN_2000eca0(int param_1)
 * body: 2000eca0-2000ed13
 */

int FUN_2000eca0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  _AIL_lock_0();
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  bVar4 = iVar1 == 0;
  if (0 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 8);
    do {
      if (*piVar2 == 1) break;
      piVar2 = piVar2 + 0x247;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
    bVar4 = iVar3 == iVar1;
  }
  if (bVar4) {
    _AIL_set_error_4(s_Out_of_sample_handles__20036a10);
    _AIL_unlock_0();
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x34) + iVar3 * 0x91c;
  _AIL_init_sample_4(iVar1);
  _AIL_unlock_0();
  return iVar1;
}


