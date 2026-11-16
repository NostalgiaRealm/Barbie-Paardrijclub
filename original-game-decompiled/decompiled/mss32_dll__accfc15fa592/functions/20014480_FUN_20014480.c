
/* ==== FUN_20014480 @ 20014480 ==== 
 * signature: undefined __stdcall FUN_20014480(int * param_1)
 * body: 20014480-200144d4
 */

void FUN_20014480(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    if (0 < param_1[0x185]) {
      piVar2 = param_1 + 0x175;
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + 1;
        _AIL_release_sample_handle_4(iVar1);
      } while (iVar3 < param_1[0x185]);
    }
    _AIL_register_event_callback_8(*param_1,param_1[3]);
    _AIL_register_timbre_callback_8(*param_1,param_1[4]);
    _AIL_mem_free_lock_4(param_1);
  }
  return;
}


