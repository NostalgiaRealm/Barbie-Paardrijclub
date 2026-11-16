
/* ==== DirectXSetupA @ 100020c0 ==== 
 * signature: int __stdcall DirectXSetupA(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 100020c0-1000218a
 */

int DirectXSetupA(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int local_108;
  CHAR local_104 [260];
  
                    /* 0x20c0  5  DirectXSetupA */
  local_108 = 0;
  if ((param_3 & 0x1a27) != 0) {
    param_3 = param_3 | 0x10018;
  }
  DAT_10007080 = param_1;
  DAT_10007088 = param_3;
  local_108 = FUN_10002000();
  if (-1 < local_108) {
    iVar1 = FUN_10001ba0(param_2,&local_108);
    if (iVar1 != 0) {
      DirectXLoadString(0x139c,local_104,0x104);
      DirectXSetupCallback(0xd,0,local_104,0,0);
      local_108 = (*DAT_10007094)(param_2,param_3);
      if (((param_3 & 0x10000) != 0) && (0 < local_108)) {
        FUN_10002bd0();
      }
    }
  }
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return local_108;
}


