
/* ==== FUN_2bf72238 @ 2bf72238 ==== 
 * signature: undefined4 __stdcall FUN_2bf72238(short param_1)
 * body: 2bf72238-2bf72259
 */

undefined4 FUN_2bf72238(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      FUN_2bf71001(1);
    }
  }
  return 0;
}


