
/* ==== iDirectXDeviceDriverSetup @ 10003260 ==== 
 * signature: int __stdcall iDirectXDeviceDriverSetup(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 10003260-1000348c
 */

int iDirectXDeviceDriverSetup(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  int local_460 [65];
  CHAR local_35c [260];
  undefined1 local_258 [600];
  
                    /* 0x3260  2  iDirectXDeviceDriverSetup */
  GetWindowsDirectoryA(local_35c,0x104);
  FUN_100017e0(local_35c);
  lstrcatA(local_35c,s__INF__100085d4);
  if ((param_3 & 0x20000000) == 0) {
    iVar2 = FUN_10003060();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_10002e00(param_2);
    if (iVar2 < 1) {
      return iVar2;
    }
    DirectXLoadString(0x139e,local_258,600);
    DirectXSetupCallback(0xf,0,local_258,0,0);
    iVar2 = lstrcmpiA(param_1,s_Display_100084f4);
    if ((iVar2 == 0) &&
       (DVar1 = GetPrivateProfileStringA
                          (s_system_100085b4,s_DisplChar_100085bc,&DAT_10008528,(LPSTR)local_460,
                           0x104,s_msbatch_inf_100085c8), DVar1 != 0)) {
      WritePrivateProfileStringA
                (s_system_100085b4,s_DisplChar_100085bc,(LPCSTR)0x0,s_msbatch_inf_100085c8);
    }
  }
  else {
    DirectXLoadString(0x139f,local_258,600);
    DirectXSetupCallback(0x10,0,local_258,0,0);
  }
  iVar2 = lstrcmpiA(param_1,s_MEDIA_100084ec);
  if (iVar2 == 0) {
    lstrcpyA((LPSTR)local_460,local_35c);
    lstrcatA((LPSTR)local_460,s_drvidx_bin_100085a8);
    DeleteFileA((LPCSTR)local_460);
    lstrcpyA((LPSTR)local_460,local_35c);
    lstrcatA((LPSTR)local_460,s_drvdata_bin_1000859c);
    DeleteFileA((LPCSTR)local_460);
    FUN_10002820();
  }
  local_460[0] = FUN_10003565(param_1,param_2,param_3);
  iVar2 = lstrcmpiA(param_1,s_MEDIA_100084ec);
  if (iVar2 == 0) {
    FUN_100028d0();
  }
  if (((param_3 & 0x20000000) == 0) && ((param_3 & 0x20000) == 0)) {
    iVar2 = lstrcmpiA(param_1,s_Display_100084f4);
    if (iVar2 == 0) {
      pcVar3 = s_msddraw_inf_10008590;
    }
    else {
      iVar2 = lstrcmpiA(param_1,s_MEDIA_100084ec);
      if (iVar2 != 0) {
        return local_460[0];
      }
      pcVar3 = s_msdsound_inf_10008580;
    }
    FUN_10003190(local_35c,param_2,pcVar3);
  }
  return local_460[0];
}


