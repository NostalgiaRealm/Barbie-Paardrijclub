
/* ==== FUN_2bf616d0 @ 2bf616d0 ==== 
 * signature: undefined __cdecl FUN_2bf616d0(HWND param_1)
 * body: 2bf616d0-2bf61727
 */

void __cdecl FUN_2bf616d0(HWND param_1)

{
  int *piVar1;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf79148 + 1);
  }
  piVar1 = (int *)GetWindowLongA(param_1,8);
  if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x8c) != 0)) {
    KillTimer(param_1,1);
    *(undefined4 *)(*piVar1 + 0x8c) = 0;
  }
  return;
}


