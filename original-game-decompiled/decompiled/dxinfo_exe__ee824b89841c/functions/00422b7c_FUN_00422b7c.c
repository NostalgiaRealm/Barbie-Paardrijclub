
/* ==== FUN_00422b7c @ 00422b7c ==== 
 * signature: undefined4 __cdecl FUN_00422b7c(int param_1)
 * body: 00422b7c-00422bd4
 */

undefined4 __cdecl FUN_00422b7c(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  size_t sVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(void **)p_Var1 != (void *)0x0) {
      sVar2 = __msize(*(void **)p_Var1);
      if (param_1 + 4U < sVar2) {
        __expand(*(void **)p_Var1,(sVar2 - param_1) - 4);
      }
      else {
        _free(*(void **)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  AfxThrowResourceException();
  return 0;
}


