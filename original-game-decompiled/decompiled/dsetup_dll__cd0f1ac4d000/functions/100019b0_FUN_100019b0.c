
/* ==== FUN_100019b0 @ 100019b0 ==== 
 * signature: undefined4 __cdecl FUN_100019b0(undefined4 * param_1)
 * body: 100019b0-10001b5b
 */

undefined4 __cdecl FUN_100019b0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_19c;
  _OSVERSIONINFOA local_198;
  CHAR local_104 [260];
  
  local_198.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_198);
  if (local_198.dwPlatformId == 0) {
    DirectXLoadString(0x138b,local_104,0x104);
    uVar2 = 0x40;
    uVar1 = 4;
  }
  else if (local_198.dwPlatformId == 1) {
    if (((local_198.dwMajorVersion != 4) || (local_198.dwMinorVersion != 0)) ||
       (0x3b5 < (ushort)local_198.dwBuildNumber)) {
      return 1;
    }
    DirectXLoadString(0x138a,local_104,0x104);
    uVar2 = 0x10;
    uVar1 = 3;
  }
  else {
    if (local_198.dwPlatformId != 2) {
      DirectXLoadString(5000,local_104,0x104);
      DirectXSetupCallback(1,0x10,local_104,0,0);
      *param_1 = 0xfffffff5;
      return 0;
    }
    if (3 < local_198.dwMajorVersion) {
      DirectXSetupGetVersion(&local_19c,(undefined4 *)0x0);
      if (local_19c == 0) {
        DirectXLoadString(0x138f,local_104,0x104);
        DirectXSetupCallback(8,0x10,local_104,0,0);
        *param_1 = 0xfffffff3;
        return 0;
      }
      *param_1 = 0;
      return 0;
    }
    DirectXLoadString(0x1389,local_104,0x104);
    uVar2 = 0x10;
    uVar1 = 2;
  }
  DirectXSetupCallback(uVar1,uVar2,local_104,0,0);
  *param_1 = 0xffffffff;
  return 0;
}


