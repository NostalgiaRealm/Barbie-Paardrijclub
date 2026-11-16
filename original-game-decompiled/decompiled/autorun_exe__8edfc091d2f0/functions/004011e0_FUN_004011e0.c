
/* ==== FUN_004011e0 @ 004011e0 ==== 
 * signature: undefined __cdecl FUN_004011e0(byte * param_1)
 * body: 004011e0-00401267
 */

void __cdecl FUN_004011e0(byte *param_1)

{
  LPCSTR lpString2;
  byte local_108 [4];
  byte local_104 [260];
  
  lpString2 = (LPCSTR)FUN_00406b84(&DAT_0040e040);
  if (lpString2 == (LPCSTR)0x0) {
    lpString2 = (LPCSTR)FUN_00406b84(&DAT_0040e038);
    if (lpString2 == (LPCSTR)0x0) {
      GetWindowsDirectoryA((LPSTR)local_104,0x104);
      FUN_00406a3d(local_104,local_108,(byte *)0x0,(byte *)0x0,(byte *)0x0);
      FUN_004069ac(param_1,local_108,(byte *)s__TEMP_0040e030,(byte *)0x0,(byte *)0x0);
      return;
    }
  }
  lstrcpyA((LPSTR)param_1,lpString2);
  return;
}


