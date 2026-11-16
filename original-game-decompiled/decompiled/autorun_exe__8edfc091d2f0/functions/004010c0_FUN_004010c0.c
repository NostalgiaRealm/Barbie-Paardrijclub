
/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: undefined4 __cdecl FUN_004010c0(LPCSTR param_1)
 * body: 004010c0-004010fb
 */

undefined4 __cdecl FUN_004010c0(LPCSTR param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = FindFirstFileA(param_1,&local_140);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
    return 1;
  }
  return 0;
}


