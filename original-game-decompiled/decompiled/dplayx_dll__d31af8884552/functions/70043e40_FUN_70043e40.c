
/* ==== FUN_70043e40 @ 70043e40 ==== 
 * signature: int __cdecl FUN_70043e40(HKEY param_1, LPCWSTR param_2)
 * body: 70043e40-70043f86
 */

int __cdecl FUN_70043e40(HKEY param_1,LPCWSTR param_2)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD local_4b4;
  HKEY local_4b0;
  DWORD local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  WCHAR local_4a0 [80];
  WCHAR local_400 [512];
  
  local_4a4 = 0;
  local_4a8 = 0;
  iVar1 = FUN_70044a20(param_1,param_2,0,0x20019,&local_4b0);
  if (iVar1 != 0) {
    return -0x7fffbffb;
  }
  local_4b4 = 0x400;
  LVar2 = FUN_70044ac0(local_4b0,u_Path_70067404,(LPDWORD)0x0,&local_4ac,local_400,&local_4b4);
  if (LVar2 == 0) {
    local_4b4 = 0xa0;
    LVar2 = FUN_70044ac0(local_4b0,u_Guid_700673f8,(LPDWORD)0x0,&local_4ac,local_4a0,&local_4b4);
    if (LVar2 == 0) {
      local_4b4 = 4;
      FUN_70044ac0(local_4b0,u_dwReserved1_700673e0,(LPDWORD)0x0,&local_4ac,(LPWSTR)&local_4a4,
                   &local_4b4);
      local_4b4 = 4;
      FUN_70044ac0(local_4b0,u_dwReserved2_700673c8,(LPDWORD)0x0,&local_4ac,(LPWSTR)&local_4a8,
                   &local_4b4);
      iVar1 = FUN_70043d10(param_2,local_4a0,local_400,local_4a4,local_4a8);
    }
    else {
      iVar1 = -0x7fffbffb;
    }
  }
  else {
    iVar1 = -0x7fffbffb;
  }
  RegCloseKey(local_4b0);
  return iVar1;
}


