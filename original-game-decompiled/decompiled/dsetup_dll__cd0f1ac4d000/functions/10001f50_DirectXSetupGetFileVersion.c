
/* ==== DirectXSetupGetFileVersion @ 10001f50 ==== 
 * signature: undefined4 __cdecl DirectXSetupGetFileVersion(LPCSTR param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10001f50-10001ff5
 */

undefined4 __cdecl
DirectXSetupGetFileVersion(LPCSTR param_1,undefined4 *param_2,undefined4 *param_3)

{
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar1;
  LPVOID local_10;
  undefined4 local_c;
  DWORD local_8;
  uint local_4;
  
                    /* 0x1f50  13  DirectXSetupGetFileVersion */
  local_c = 0;
  *param_2 = 0;
  *param_3 = 0;
  uBytes = GetFileVersionInfoSizeA(param_1,&local_8);
  if (uBytes != 0) {
    lpData = LocalAlloc(0x40,uBytes);
    BVar1 = GetFileVersionInfoA(param_1,local_8,uBytes,lpData);
    if (BVar1 != 0) {
      local_4 = 0x34;
      BVar1 = VerQueryValueA(lpData,&DAT_100061c4,&local_10,&local_4);
      if ((BVar1 != 0) && (local_10 != (LPVOID)0x0)) {
        local_c = 1;
        *param_2 = *(undefined4 *)((int)local_10 + 8);
        *param_3 = *(undefined4 *)((int)local_10 + 0xc);
      }
    }
    LocalFree(lpData);
  }
  return local_c;
}


