
/* ==== FUN_70044630 @ 70044630 ==== 
 * signature: undefined4 __stdcall FUN_70044630(void)
 * body: 70044630-70044699
 */

undefined4 FUN_70044630(void)

{
  BOOL BVar1;
  int iVar2;
  _OSVERSIONINFOA *p_Var3;
  _OSVERSIONINFOA local_94;
  
  p_Var3 = &local_94;
  for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
    p_Var3->dwOSVersionInfoSize = 0;
    p_Var3 = (_OSVERSIONINFOA *)&p_Var3->dwMajorVersion;
  }
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 == 0) {
    return 0;
  }
  if (local_94.dwPlatformId == 1) {
    return 0;
  }
  if (local_94.dwPlatformId != 2) {
    return 0;
  }
  return 1;
}


