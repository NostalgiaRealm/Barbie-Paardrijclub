
/* ==== FUN_10002460 @ 10002460 ==== 
 * signature: undefined4 __stdcall FUN_10002460(void)
 * body: 10002460-100025e8
 */

undefined4 FUN_10002460(void)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_10;
  HKEY local_c;
  HKEY local_8;
  DWORD local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_1000833c,&local_10);
  if ((((LVar1 == 0) ||
       (LVar1 = RegCreateKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_1000833c,&local_10
                             ), LVar1 == 0)) &&
      (LVar1 = RegCreateKeyA(local_10,s_DirectXDrivers_1000832c,&local_c), LVar1 == 0)) &&
     (((iVar2 = DirectXLoadString(0x3e9,&DAT_1000a058,0x104), iVar2 != 0 &&
       (LVar1 = RegSetValueExA(local_c,s_DisplayName_10008320,0,1,&DAT_1000a058,0x104), LVar1 == 0))
      && (LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_10008134,&local_8)
         , LVar1 == 0)))) {
    local_4 = 0x104;
    LVar1 = RegQueryValueExA(local_8,s_ProgramFilesDir_10008124,(LPDWORD)0x0,(LPDWORD)0x0,
                             &DAT_1000a058,&local_4);
    if (LVar1 == 0) {
      lstrcatA(&DAT_1000a058,s__directx_setup_dxsetup_exe_10008304);
      LVar1 = RegSetValueExA(local_c,s_UninstallString_100082f4,0,1,&DAT_1000a058,0x104);
      if (LVar1 == 0) {
        if (local_8 != (HKEY)0x0) {
          RegCloseKey(local_8);
        }
        if (local_10 != (HKEY)0x0) {
          RegCloseKey(local_10);
        }
        if (local_c != (HKEY)0x0) {
          RegCloseKey(local_c);
        }
        return 1;
      }
    }
  }
  if (local_8 != (HKEY)0x0) {
    RegCloseKey(local_8);
  }
  if (local_10 != (HKEY)0x0) {
    RegCloseKey(local_10);
  }
  if (local_c != (HKEY)0x0) {
    RegCloseKey(local_c);
  }
  return 0;
}


