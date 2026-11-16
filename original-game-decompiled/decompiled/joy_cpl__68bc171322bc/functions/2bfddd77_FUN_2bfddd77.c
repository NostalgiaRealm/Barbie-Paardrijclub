
/* ==== FUN_2bfddd77 @ 2bfddd77 ==== 
 * signature: undefined4 __stdcall FUN_2bfddd77(short param_1)
 * body: 2bfddd77-2bfddd98
 */

undefined4 FUN_2bfddd77(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      FUN_2bfdcb40(1);
    }
  }
  return 0;
}


