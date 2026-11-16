
/* ==== FUN_7005ea20 @ 7005ea20 ==== 
 * signature: undefined4 __cdecl FUN_7005ea20(int param_1)
 * body: 7005ea20-7005ebb4
 */

undefined4 __cdecl FUN_7005ea20(int param_1)

{
  int iVar1;
  HANDLE hObject;
  HANDLE hObject_00;
  HANDLE hObject_01;
  HANDLE local_43c;
  HANDLE local_438;
  _SECURITY_ATTRIBUTES local_434;
  WCHAR local_428 [532];
  
  hObject = (HANDLE)0x0;
  hObject_01 = (HANDLE)0x0;
  hObject_00 = (HANDLE)0x0;
  local_43c = (HANDLE)0x0;
  local_438 = (HANDLE)0x0;
  local_434.lpSecurityDescriptor = (LPVOID)0x0;
  local_434.nLength = 0xc;
  local_434.bInheritHandle = 1;
  iVar1 = FUN_7005e830(param_1,2,local_428);
  if (-1 < iVar1) {
    hObject_00 = FUN_70044d90(&local_434,0,local_428);
  }
  iVar1 = FUN_7005e830(param_1,7,local_428);
  if (-1 < iVar1) {
    local_43c = FUN_70044d00(&local_434,0,0,local_428);
  }
  iVar1 = FUN_7005e830(param_1,10,local_428);
  if (-1 < iVar1) {
    local_438 = FUN_70044d90(&local_434,0,local_428);
  }
  iVar1 = FUN_7005e830(param_1,5,local_428);
  if (-1 < iVar1) {
    hObject_01 = FUN_70044d00(&local_434,0,0,local_428);
  }
  iVar1 = FUN_7005e830(param_1,9,local_428);
  if (-1 < iVar1) {
    hObject = FUN_70044d90(&local_434,0,local_428);
  }
  if (hObject_00 != (HANDLE)0x0) {
    if ((((local_43c != (HANDLE)0x0) && (local_438 != (HANDLE)0x0)) && (hObject_01 != (HANDLE)0x0))
       && (hObject != (HANDLE)0x0)) {
      *(HANDLE *)(param_1 + 0x30) = hObject_00;
      *(HANDLE *)(param_1 + 0x44) = local_43c;
      *(HANDLE *)(param_1 + 0x48) = local_438;
      *(HANDLE *)(param_1 + 0x54) = hObject_01;
      *(HANDLE *)(param_1 + 0x58) = hObject;
      return 1;
    }
    if (hObject_00 != (HANDLE)0x0) {
      CloseHandle(hObject_00);
    }
  }
  if (local_43c != (HANDLE)0x0) {
    CloseHandle(local_43c);
  }
  if (local_438 != (HANDLE)0x0) {
    CloseHandle(local_438);
  }
  if (hObject_01 != (HANDLE)0x0) {
    CloseHandle(hObject_01);
  }
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  return 0;
}


