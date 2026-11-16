
/* ==== FUN_2bfdc67c @ 2bfdc67c ==== 
 * signature: LRESULT __stdcall FUN_2bfdc67c(int param_1, WPARAM param_2, int param_3)
 * body: 2bfdc67c-2bfdc6ce
 */

LRESULT FUN_2bfdc67c(int param_1,WPARAM param_2,int param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  
  p_Var1 = AfxGetThreadState();
  if ((param_1 < 0) || (*(int *)(param_3 + 0xc) != *(int *)(p_Var1 + 0x24))) {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x2c),param_1,param_2,param_3);
  }
  else {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
    FUN_2bfdc4b3(*(HWND__ **)(param_3 + 0xc));
    LVar2 = 0;
    *(undefined4 *)(p_Var1 + 0x24) = 0;
  }
  return LVar2;
}


