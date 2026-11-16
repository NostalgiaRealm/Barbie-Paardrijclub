
/* ==== FUN_20018620 @ 20018620 ==== 
 * signature: undefined4 * __stdcall FUN_20018620(LPCSTR param_1, int param_2, int param_3)
 * body: 20018620-200186d8
 */

undefined4 * FUN_20018620(LPCSTR param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = _AIL_quick_load_4(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = _AIL_quick_play_8(puVar1,param_2);
  if (iVar2 == 0) {
    _AIL_quick_unload_4(puVar1);
    return (undefined4 *)0x0;
  }
  if ((param_3 != 0) && (param_2 != 0)) {
    if (puVar1[2] == 1) {
      _AIL_ms_count_0();
      iVar2 = _AIL_sequence_status_4(puVar1[3]);
      if (iVar2 == 4) {
        do {
          Sleep(0);
          iVar2 = _AIL_sequence_status_4(puVar1[3]);
        } while (iVar2 == 4);
        return puVar1;
      }
    }
    else {
      if (puVar1[2] != 2) {
        return puVar1;
      }
      _AIL_ms_count_0();
      iVar2 = _AIL_sample_status_4(puVar1[3]);
      while (iVar2 == 4) {
        Sleep(0);
        iVar2 = _AIL_sample_status_4(puVar1[3]);
      }
    }
  }
  return puVar1;
}


