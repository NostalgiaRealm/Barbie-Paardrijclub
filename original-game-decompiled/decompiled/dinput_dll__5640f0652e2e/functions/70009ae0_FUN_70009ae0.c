
/* ==== FUN_70009ae0 @ 70009ae0 ==== 
 * signature: undefined __stdcall FUN_70009ae0(HWND param_1, HLOCAL param_2)
 * body: 70009ae0-70009b05
 */

void FUN_70009ae0(HWND param_1,HLOCAL param_2)

{
  if (param_2 != (HLOCAL)0x0) {
    FUN_70009a90(param_1,(HANDLE)0x0,*(int *)((int)param_2 + 0x10));
    LocalFree(param_2);
  }
  return;
}


