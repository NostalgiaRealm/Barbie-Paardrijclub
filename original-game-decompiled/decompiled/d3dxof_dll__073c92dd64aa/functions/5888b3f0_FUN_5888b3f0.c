
/* ==== FUN_5888b3f0 @ 5888b3f0 ==== 
 * signature: DWORD __cdecl FUN_5888b3f0(undefined4 param_1, LPCVOID param_2, DWORD param_3, undefined4 * param_4)
 * body: 5888b3f0-5888b546
 */

DWORD __cdecl FUN_5888b3f0(undefined4 param_1,LPCVOID param_2,DWORD param_3,undefined4 *param_4)

{
  int iVar1;
  DWORD DVar2;
  UINT UVar3;
  HANDLE hObject;
  char *pcVar4;
  int *local_20c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  iVar1 = FUN_588859f0((int *)&local_20c,0xc);
  if (iVar1 != 0) {
    return 0x8007000e;
  }
  *local_20c = 0;
  local_20c[1] = 0;
  local_20c[2] = 0;
  DVar2 = GetTempPathA(0x104,local_104);
  if (DVar2 == 0) {
    FUN_58885ab0((int)local_20c);
    return 0x8007000e;
  }
  UVar3 = GetTempFileNameA(local_104,&DAT_58898104,0,local_208);
  if (UVar3 == 0) {
    FUN_58885ab0((int)local_20c);
    DVar2 = GetLastError();
    return DVar2;
  }
  hObject = CreateFileA(local_208,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    FUN_58885ab0((int)local_20c);
    DVar2 = GetLastError();
    return DVar2;
  }
  pcVar4 = FUN_5888c6e0(local_208);
  *local_20c = (int)pcVar4;
  if (*local_20c == 0) {
    CloseHandle(hObject);
    DeleteFileA((LPCSTR)*local_20c);
    FUN_58885ab0((int)local_20c);
    return 0x8007000e;
  }
  FUN_5888b550(hObject,param_2,param_3);
  CloseHandle(hObject);
  *param_4 = local_20c;
  return 0;
}


