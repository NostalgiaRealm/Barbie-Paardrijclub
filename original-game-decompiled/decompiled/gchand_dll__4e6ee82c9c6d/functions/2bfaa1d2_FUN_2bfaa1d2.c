
/* ==== FUN_2bfaa1d2 @ 2bfaa1d2 ==== 
 * signature: undefined4 __cdecl FUN_2bfaa1d2(int param_1)
 * body: 2bfaa1d2-2bfaa22a
 */

undefined4 __cdecl FUN_2bfaa1d2(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_2bfa2bd0(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_2bfa2bf0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_2bfa24a0(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_2bfa6562();
  return 0;
}


