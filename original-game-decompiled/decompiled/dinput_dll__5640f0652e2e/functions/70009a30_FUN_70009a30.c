
/* ==== FUN_70009a30 @ 70009a30 ==== 
 * signature: undefined __stdcall FUN_70009a30(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 70009a30-70009a5c
 */

void FUN_70009a30(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  SetWindowLongA(param_1,-4,(LONG)DefWindowProcA_exref);
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


