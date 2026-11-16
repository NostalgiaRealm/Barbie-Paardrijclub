
/* ==== FUN_200142e7 @ 200142e7 ==== 
 * signature: int * __stdcall FUN_200142e7(int param_1, int param_2, int param_3, int param_4)
 * body: 200142e7-200142ef
 */

int * FUN_200142e7(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = _AIL_mem_alloc_lock_4(0x79c);
  if (piVar1 == (int *)0x0) {
    _AIL_set_error_4(s_Insufficient_memory_for_HWAVESYN_20036d44);
    return (int *)0x0;
  }
  piVar1[1] = param_1;
  iVar2 = 0x10;
  *piVar1 = param_2;
  piVar1[2] = param_3;
  *(int **)(param_2 + 0x1a4) = piVar1;
  piVar4 = piVar1 + 5;
  do {
    *piVar4 = 0;
    iVar2 = iVar2 + -1;
    piVar4[0x10] = 0;
    piVar4[0x20] = 0x40;
    piVar4[0x70] = 0;
    piVar4[0xd0] = 0x7f;
    piVar4[0xe0] = 0x40;
    piVar4[0xf0] = 0x7f;
    piVar4[0x130] = DAT_2003ea50;
    piVar4 = piVar4 + 1;
  } while (iVar2 != 0);
  piVar1[0x185] = 0;
  if (0xf < param_4) {
    param_4 = 0x10;
  }
  if (0 < param_4) {
    do {
      iVar2 = _AIL_allocate_sample_handle_4(piVar1[1]);
      piVar1[piVar1[0x185] + 0x175] = iVar2;
      if (piVar1[piVar1[0x185] + 0x175] == 0) {
        _AIL_set_error_4(s_Could_not_allocate_enough_SAMPLE_20036d74);
        iVar2 = piVar1[0x185] + -1;
        piVar1[0x185] = iVar2;
        while (-1 < iVar2) {
          _AIL_release_sample_handle_4(piVar1[piVar1[0x185] + 0x175]);
          iVar2 = piVar1[0x185] + -1;
          piVar1[0x185] = iVar2;
        }
        _AIL_mem_free_lock_4(piVar1);
        return (int *)0x0;
      }
      iVar2 = piVar1[0x185] + 1;
      piVar1[0x185] = iVar2;
    } while (iVar2 < param_4);
  }
  iVar2 = _AIL_register_event_callback_8(param_2,FUN_20013c30);
  piVar1[3] = iVar2;
  iVar2 = _AIL_register_timbre_callback_8(param_2,FUN_20013c00);
  piVar1[4] = iVar2;
  iVar2 = 0;
  piVar4 = piVar1 + 0x165;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  if (0 < piVar1[0x185]) {
    piVar4 = piVar1 + 0x186;
    do {
      *piVar4 = -1;
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < piVar1[0x185]);
  }
  piVar1[0x1e6] = 0;
  return piVar1;
}


