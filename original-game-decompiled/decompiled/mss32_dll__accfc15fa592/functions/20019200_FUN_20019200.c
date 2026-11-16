
/* ==== FUN_20019200 @ 20019200 ==== 
 * signature: undefined __stdcall FUN_20019200(int * param_1)
 * body: 20019200-20019303
 */

void FUN_20019200(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  if (param_1 == DAT_20036e1c) {
    DAT_20036e1c = (int *)DAT_20036e1c[0x2e];
LAB_20019258:
    pcVar4 = CloseHandle_exref;
    if (DAT_20036e1c != (int *)0x0) goto LAB_200192b1;
  }
  else {
    piVar2 = DAT_20036e1c;
    if (DAT_20036e1c != (int *)0x0) {
      do {
        piVar1 = (int *)piVar2[0x2e];
        if (param_1 == piVar1) {
          piVar2[0x2e] = param_1[0x2e];
          break;
        }
        piVar2 = piVar1;
      } while (piVar1 != (int *)0x0);
      goto LAB_20019258;
    }
  }
  _AIL_release_timer_handle_4(DAT_20036e20);
  DAT_20036e20 = 0;
  SetEvent(DAT_2003e36c);
  WaitForSingleObject(DAT_2003e368,0xffffffff);
  pcVar4 = CloseHandle_exref;
  CloseHandle(DAT_2003e36c);
  CloseHandle(DAT_2003e368);
LAB_200192b1:
  _AIL_release_sample_handle_4(*param_1);
  if ((LPCVOID)param_1[2] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)param_1[2]);
  }
  if ((LPCVOID)param_1[3] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)param_1[3]);
  }
  if ((LPCVOID)param_1[4] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)param_1[4]);
  }
  if (param_1[0x1f] == 0) {
    (*pcVar4)(param_1[1]);
  }
  piVar2 = param_1;
  for (iVar3 = 0x31; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  _AIL_mem_free_lock_4(param_1);
  return;
}


