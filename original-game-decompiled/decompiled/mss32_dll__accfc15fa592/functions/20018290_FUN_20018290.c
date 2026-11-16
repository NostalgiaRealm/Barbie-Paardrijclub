
/* ==== FUN_20018290 @ 20018290 ==== 
 * signature: undefined __stdcall FUN_20018290(undefined4 * param_1)
 * body: 20018290-20018374
 */

void FUN_20018290(undefined4 *param_1)

{
  int iVar1;
  LPCVOID pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    _AIL_lock_0();
    iVar1 = param_1[3];
    if (iVar1 != 0) {
      if (param_1[2] == 1) {
        _AIL_end_sequence_4(iVar1);
      }
      else if (param_1[2] == 2) {
        _AIL_end_sample_4(iVar1);
      }
      param_1[3] = 0;
    }
    _AIL_unlock_0();
    pvVar2 = (LPCVOID)*param_1;
    puVar4 = DAT_20036dc4;
    if (pvVar2 != (LPCVOID)0x0) {
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[5]) {
        if (((LPCVOID)*puVar4 == pvVar2) && (puVar4 != param_1)) goto LAB_20018320;
      }
      if (param_1[0xe] == 0) {
        _AIL_mem_free_lock_4(pvVar2);
      }
      if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
        _AIL_DLS_unload_8(DAT_2003e34c,(undefined4 *)param_1[9]);
      }
      if ((LPCVOID)param_1[10] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)param_1[10]);
      }
LAB_20018320:
      *param_1 = 0;
    }
    if (param_1 == DAT_20036dc4) {
      DAT_20036dc4 = (undefined4 *)param_1[5];
      _AIL_mem_free_lock_4(param_1);
      return;
    }
    puVar4 = DAT_20036dc4;
    if (DAT_20036dc4 != (undefined4 *)0x0) {
      while (puVar3 = (undefined4 *)puVar4[5], param_1 != puVar3) {
        puVar4 = puVar3;
        if (puVar3 == (undefined4 *)0x0) {
          _AIL_mem_free_lock_4(param_1);
          return;
        }
      }
      puVar4[5] = *(undefined4 *)(puVar4[5] + 0x14);
    }
    _AIL_mem_free_lock_4(param_1);
  }
  return;
}


