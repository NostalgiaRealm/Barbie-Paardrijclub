
/* ==== FUN_20019fe0 @ 20019fe0 ==== 
 * signature: undefined __stdcall FUN_20019fe0(undefined4 * param_1, undefined4 param_2)
 * body: 20019fe0-2001a05f
 */

void FUN_20019fe0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    (*(code *)param_1[4])(param_1[0xc],param_2);
    if ((HMODULE)param_1[0x15] != (HMODULE)0x0) {
      FreeLibrary((HMODULE)param_1[0x15]);
    }
    if (param_1[0x11] != 0) {
      _AIL_release_sample_handle_4(param_1[0x11]);
    }
    if ((LPCVOID)param_1[0xf] != (LPCVOID)0x0) {
      _AIL_mem_free_lock_4((LPCVOID)param_1[0xf]);
    }
    if ((LPCVOID)param_1[0x10] != (LPCVOID)0x0) {
      _AIL_mem_free_lock_4((LPCVOID)param_1[0x10]);
    }
    puVar3 = (undefined4 *)param_1[0x14];
    while (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar3[1];
      *puVar3 = 0;
      puVar3[1] = 0;
      _AIL_mem_free_lock_4(puVar3);
      puVar3 = puVar1;
    }
    puVar3 = param_1;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _AIL_mem_free_lock_4(param_1);
  }
  return;
}


