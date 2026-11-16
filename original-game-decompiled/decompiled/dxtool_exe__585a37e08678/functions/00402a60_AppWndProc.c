
/* ==== AppWndProc @ 00402a60 ==== 
 * signature: LRESULT __stdcall AppWndProc(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00402a60-00402ab8
 */

LRESULT AppWndProc(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
                    /* 0x2a60  1  AppWndProc */
  if (param_2 < 7) {
    if (param_2 != 6) {
      if (param_2 == 2) {
        PostQuitMessage(0);
        return 0;
      }
LAB_00402a80:
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
  }
  else if (param_2 == 0x10) {
    DestroyWindow(param_1);
  }
  else if (param_2 != 0x111) goto LAB_00402a80;
  return 0;
}


