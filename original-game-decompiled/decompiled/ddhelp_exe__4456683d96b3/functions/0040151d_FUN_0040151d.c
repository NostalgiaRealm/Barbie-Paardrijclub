
/* ==== FUN_0040151d @ 0040151d ==== 
 * signature: undefined __stdcall FUN_0040151d(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 0040151d-004015be
 */

void FUN_0040151d(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  HANDLE hEvent;
  
  if (param_2 == 0x16) {
    if (param_4 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
      DAT_004071e4 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
    }
  }
  else if (param_2 == 0x7e) {
    if (DAT_00406034 != (code *)0x0) {
      (*DAT_00406034)();
    }
  }
  else if (param_2 == 0x218) {
    if (param_3 == 4) {
      SetEvent(DAT_004071d8);
      hEvent = DAT_00407190;
    }
    else {
      if (param_3 != 7) goto LAB_004015a8;
      SetEvent(DAT_00407190);
      hEvent = DAT_004071d8;
    }
    ResetEvent(hEvent);
  }
LAB_004015a8:
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


