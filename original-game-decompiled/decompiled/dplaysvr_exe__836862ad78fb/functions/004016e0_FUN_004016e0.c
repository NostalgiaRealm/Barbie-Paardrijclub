
/* ==== FUN_004016e0 @ 004016e0 ==== 
 * signature: undefined __stdcall FUN_004016e0(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 004016e0-0040172b
 */

void FUN_004016e0(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  if ((param_2 == 0x16) && (param_4 == 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
    DAT_0040614c = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  }
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


