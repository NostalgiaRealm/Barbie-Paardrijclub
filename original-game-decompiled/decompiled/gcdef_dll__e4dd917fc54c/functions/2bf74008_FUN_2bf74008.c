
/* ==== FUN_2bf74008 @ 2bf74008 ==== 
 * signature: undefined4 __cdecl FUN_2bf74008(int param_1)
 * body: 2bf74008-2bf74060
 */

undefined4 __cdecl FUN_2bf74008(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_2bf69360(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_2bf69380(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_2bf68bb0(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_2bf6fcf2();
  return 0;
}


