
/* ==== FUN_2bfdfc0b @ 2bfdfc0b ==== 
 * signature: undefined4 __cdecl FUN_2bfdfc0b(int param_1)
 * body: 2bfdfc0b-2bfdfc63
 */

undefined4 __cdecl FUN_2bfdfc0b(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_2bfd7990(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_2bfd79b0(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_2bfd76d0(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_2bfdb831();
  return 0;
}


