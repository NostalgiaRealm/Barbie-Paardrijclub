
/* ==== DirectXDeviceDriverSetupW @ 100022c0 ==== 
 * signature: undefined4 __stdcall DirectXDeviceDriverSetupW(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100022c0-1000232a
 */

undefined4
DirectXDeviceDriverSetupW
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CHAR local_104 [260];
  
                    /* 0x22c0  2  DirectXDeviceDriverSetupW */
  DAT_10007080 = param_1;
  DAT_10007088 = param_4;
  DirectXLoadString(0x1391,local_104,0x104);
  DirectXSetupCallback(10,0x10,local_104,0,0);
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return 0xfffffff7;
}


