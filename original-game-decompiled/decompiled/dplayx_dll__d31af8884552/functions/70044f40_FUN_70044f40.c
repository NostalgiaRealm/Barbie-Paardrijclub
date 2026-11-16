
/* ==== FUN_70044f40 @ 70044f40 ==== 
 * signature: BOOL __cdecl FUN_70044f40(LPCWSTR param_1, LPCWSTR param_2, LPSECURITY_ATTRIBUTES param_3, LPSECURITY_ATTRIBUTES param_4, BOOL param_5, DWORD param_6, LPVOID param_7, LPCWSTR param_8, LPSTARTUPINFOW param_9, LPPROCESS_INFORMATION param_10)
 * body: 70044f40-700450c1
 */

BOOL __cdecl
FUN_70044f40(LPCWSTR param_1,LPCWSTR param_2,LPSECURITY_ATTRIBUTES param_3,
            LPSECURITY_ATTRIBUTES param_4,BOOL param_5,DWORD param_6,LPVOID param_7,LPCWSTR param_8,
            LPSTARTUPINFOW param_9,LPPROCESS_INFORMATION param_10)

{
  int iVar1;
  BOOL BVar2;
  _STARTUPINFOA *p_Var3;
  LPCSTR local_50;
  LPSTR local_4c;
  LPCSTR local_48;
  _STARTUPINFOA local_44;
  
  local_50 = (LPCSTR)0x0;
  local_4c = (LPSTR)0x0;
  local_48 = (LPCSTR)0x0;
  if (DAT_700676c8 == 0) {
    BVar2 = CreateProcessW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10);
  }
  else {
    iVar1 = FUN_700448e0(&local_50,param_1);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_700448e0(&local_4c,param_2);
    if (iVar1 < 0) {
      FUN_70057c00(local_50);
      return 0;
    }
    iVar1 = FUN_700448e0(&local_48,param_8);
    if (iVar1 < 0) {
      FUN_70057c00(local_50);
      FUN_70057c00(local_4c);
      return 0;
    }
    p_Var3 = &local_44;
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      p_Var3->cb = param_9->cb;
      param_9 = (LPSTARTUPINFOW)&param_9->lpReserved;
      p_Var3 = (_STARTUPINFOA *)&p_Var3->lpReserved;
    }
    BVar2 = CreateProcessA(local_50,local_4c,param_3,param_4,param_5,param_6,param_7,local_48,
                           &local_44,param_10);
    if (local_50 != (LPCSTR)0x0) {
      FUN_70057c00(local_50);
    }
    if (local_4c != (LPSTR)0x0) {
      FUN_70057c00(local_4c);
    }
    if (local_48 != (LPCSTR)0x0) {
      FUN_70057c00(local_48);
      return BVar2;
    }
  }
  return BVar2;
}


