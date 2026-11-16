
/* ==== FUN_10004300 @ 10004300 ==== 
 * signature: bool __stdcall FUN_10004300(LPCSTR param_1, int * param_2)
 * body: 10004300-1000438d
 */

bool FUN_10004300(LPCSTR param_1,int *param_2)

{
  HANDLE hFile;
  DWORD DVar1;
  HANDLE hFileMappingObject;
  LPVOID pvVar2;
  
  *param_2 = 0;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return false;
  }
  DVar1 = GetFileSize(hFile,(LPDWORD)0x0);
  param_2[1] = DVar1;
  if (DVar1 != 0xffffffff) {
    hFileMappingObject = CreateFileMappingA(hFile,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
    if (hFileMappingObject != (HANDLE)0x0) {
      pvVar2 = MapViewOfFile(hFileMappingObject,4,0,0,0);
      *param_2 = (int)pvVar2;
      CloseHandle(hFileMappingObject);
    }
  }
  CloseHandle(hFile);
  return (bool)('\x01' - (*param_2 == 0));
}


