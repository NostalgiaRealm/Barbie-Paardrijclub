
/* ==== FUN_2000c8e0 @ 2000c8e0 ==== 
 * signature: int __stdcall FUN_2000c8e0(int param_1)
 * body: 2000c8e0-2000c957
 */

int FUN_2000c8e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  _AIL_lock_0();
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  bVar4 = iVar1 == 0;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)(param_1 + 0x34) + 8);
    do {
      if (*piVar3 == 1) break;
      piVar3 = piVar3 + 0x247;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
    bVar4 = iVar1 == iVar2;
  }
  if (bVar4) {
    _AIL_set_error_4(s_Out_of_sample_handles__20036818);
    _AIL_unlock_0();
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x34) + iVar2 * 0x91c;
  _AIL_init_sample_4(iVar1);
  _AIL_unlock_0();
  return iVar1;
}


