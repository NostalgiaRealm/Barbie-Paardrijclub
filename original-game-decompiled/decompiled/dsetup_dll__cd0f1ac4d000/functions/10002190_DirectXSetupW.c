
/* ==== DirectXSetupW @ 10002190 ==== 
 * signature: undefined4 __stdcall DirectXSetupW(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002190-100021fa
 */

undefined4 DirectXSetupW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CHAR local_104 [260];
  
                    /* 0x2190  8  DirectXSetupW */
  DAT_10007080 = param_1;
  DAT_10007088 = param_3;
  DirectXLoadString(0x1391,local_104,0x104);
  DirectXSetupCallback(10,0x10,local_104,0,0);
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return 0xfffffff7;
}


