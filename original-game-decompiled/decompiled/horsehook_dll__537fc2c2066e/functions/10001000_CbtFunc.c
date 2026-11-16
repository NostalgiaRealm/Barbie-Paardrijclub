
/* ==== CbtFunc @ 10001000 ==== 
 * signature: undefined __stdcall CbtFunc(int param_1, HWND param_2, LPARAM param_3)
 * body: 10001000-10001040
 */

void CbtFunc(int param_1,HWND param_2,LPARAM param_3)

{
                    /* 0x1000  2  CbtFunc */
  if ((param_1 == 5) && (DAT_10006000 != param_2)) {
    PostMessageA(DAT_10006000,0x7e9,0,0);
  }
  CallNextHookEx(DAT_10005360,param_1,(WPARAM)param_2,param_3);
  return;
}


