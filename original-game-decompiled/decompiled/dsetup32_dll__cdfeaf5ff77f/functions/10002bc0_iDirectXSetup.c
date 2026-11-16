
/* ==== iDirectXSetup @ 10002bc0 ==== 
 * signature: uint __stdcall iDirectXSetup(LPCSTR param_1, uint param_2)
 * body: 10002bc0-10002dfb
 */

uint iDirectXSetup(LPCSTR param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
                    /* 0x2bc0  3  iDirectXSetup */
  DirectXSetupCallback(0,0,0,0,0);
  GetWindowsDirectoryA(&DAT_10009f50,0x104);
  FUN_100017e0(&DAT_10009f50);
  FUN_100017a0(&DAT_10009f50);
  lstrcpyA(&DAT_100095c0,&DAT_10009f50);
  lstrcatA(&DAT_100095c0,s_wininit_ini_10008504);
  DVar1 = GetFileAttributesA(&DAT_100095c0);
  if (DVar1 != 0xffffffff) {
    GetTempFileNameA(&DAT_10009f50,s_WININIT_100084fc,0,&DAT_10009e48);
    FUN_10001e80(&DAT_100095c0,&DAT_10009e48,0);
  }
  uVar4 = 0;
  if (((param_2 & 0x10018) != 0) && ((param_2 & 0x20000000) == 0)) {
    uVar2 = FUN_10001530(param_1,param_2);
    if ((int)uVar2 < 0) goto LAB_10002dbf;
    DirectXSetupCallback(0,0,0,0,0);
  }
  if (((param_2 & 0x10000) != 0) && ((param_2 & 0x20000) == 0)) {
    iVar3 = FUN_10003060();
    if (iVar3 != 0) {
      DirectXLoadString(0x139d,&DAT_10009ae8,600);
      DirectXSetupCallback(0xe,0,&DAT_10009ae8,0,0);
      uVar4 = FUN_100025f0(param_2);
      uVar2 = uVar4;
      if ((int)uVar4 < 0) goto LAB_10002dbf;
      DirectXSetupCallback(0,0,0,0,0);
      if (uVar4 != 0) {
        FUN_10002460();
        uVar2 = FUN_100029b0();
        if ((int)uVar2 < 0) goto LAB_10002dbf;
        DirectXSetupCallback(0,0,0,0,0);
        uVar2 = FUN_100029f0();
        if ((int)uVar2 < 0) goto LAB_10002dbf;
        DirectXSetupCallback(0,0,0,0,0);
        uVar2 = FUN_10002a80();
        if ((int)uVar2 < 0) goto LAB_10002dbf;
        DirectXSetupCallback(0,0,0,0,0);
      }
    }
  }
  if ((param_2 & 8) != 0) {
    uVar2 = iDirectXDeviceDriverSetup(s_Display_100084f4,&DAT_100096c8,param_2);
    if ((int)uVar2 < 0) goto LAB_10002dbf;
    uVar4 = uVar4 | uVar2;
  }
  DirectXSetupCallback(0,0,0,0,0);
  if ((param_2 & 0x10) != 0) {
    uVar2 = iDirectXDeviceDriverSetup(s_MEDIA_100084ec,&DAT_100096c8,param_2);
    if ((int)uVar2 < 0) {
LAB_10002dbf:
      if (DVar1 != 0xffffffff) {
        FUN_10001e80(&DAT_10009e48,&DAT_100095c0,0);
        DeleteFileA(&DAT_10009e48);
        return uVar2;
      }
      DeleteFileA(&DAT_100095c0);
      return uVar2;
    }
    uVar4 = uVar4 | uVar2;
  }
  return (uint)(uVar4 != 0);
}


