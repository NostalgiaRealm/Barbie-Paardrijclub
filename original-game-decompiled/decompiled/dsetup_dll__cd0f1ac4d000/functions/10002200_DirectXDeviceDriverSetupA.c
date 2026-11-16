
/* ==== DirectXDeviceDriverSetupA @ 10002200 ==== 
 * signature: int __stdcall DirectXDeviceDriverSetupA(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002200-100022b0
 */

int DirectXDeviceDriverSetupA
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_108;
  CHAR local_104 [260];
  
                    /* 0x2200  1  DirectXDeviceDriverSetupA */
  DAT_10007080 = param_1;
  local_108 = 0;
  DAT_10007088 = param_4;
  local_108 = FUN_10002000();
  if (-1 < local_108) {
    iVar1 = FUN_10001ba0(param_3,&local_108);
    if (iVar1 != 0) {
      DirectXLoadString(0x139c,local_104,0x104);
      DirectXSetupCallback(0xd,0,local_104,0,0);
      local_108 = (*DAT_10007070)(param_2,param_3,param_4);
    }
  }
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return local_108;
}


