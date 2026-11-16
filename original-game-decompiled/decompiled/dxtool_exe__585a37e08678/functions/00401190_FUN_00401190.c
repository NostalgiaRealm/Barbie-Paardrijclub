
/* ==== FUN_00401190 @ 00401190 ==== 
 * signature: undefined4 __stdcall FUN_00401190(void)
 * body: 00401190-004011fe
 */

undefined4 FUN_00401190(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  BYTE local_d;
  HKEY local_c;
  DWORD local_8;
  DWORD local_4;
  
  uVar2 = 1;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Direct3D_Driv_0040704c,&local_c);
  if (LVar1 == 0) {
    local_8 = 1;
    LVar1 = RegQueryValueExA(local_c,s_SoftwareOnly_00407070,(LPDWORD)0x0,&local_4,&local_d,&local_8
                            );
    if ((LVar1 == 0) && (local_d == '\x01')) {
      uVar2 = 0;
    }
    RegCloseKey(local_c);
  }
  return uVar2;
}


