
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: BOOL __cdecl FUN_00401000(LPCSTR param_1, FILETIME * param_2, FILETIME * param_3, FILETIME * param_4)
 * body: 00401000-0040103b
 */

BOOL __cdecl FUN_00401000(LPCSTR param_1,FILETIME *param_2,FILETIME *param_3,FILETIME *param_4)

{
  HANDLE hFile;
  BOOL BVar1;
  
  BVar1 = 0;
  hFile = (HANDLE)_lopen(param_1,1);
  if (hFile != (HANDLE)0xffffffff) {
    BVar1 = SetFileTime(hFile,param_2,param_3,param_4);
    _lclose((HFILE)hFile);
  }
  return BVar1;
}


