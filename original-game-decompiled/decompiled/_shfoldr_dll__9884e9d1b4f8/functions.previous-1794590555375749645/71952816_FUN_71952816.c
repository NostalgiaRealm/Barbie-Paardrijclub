
/* ==== FUN_71952816 @ 71952816 ==== 
 * signature: BOOL __stdcall FUN_71952816(PACL param_1, DWORD param_2, DWORD param_3, PSID param_4)
 * body: 71952816-7195286c
 */

BOOL FUN_71952816(PACL param_1,DWORD param_2,DWORD param_3,PSID param_4)

{
  BOOL BVar1;
  WCHAR local_420 [260];
  WCHAR local_218 [260];
  _SID_NAME_USE local_10;
  DWORD local_c [2];
  
  local_c[0] = 0x104;
  local_c[1] = 0x104;
  BVar1 = LookupAccountSidW((LPCWSTR)0x0,param_4,local_420,local_c,local_218,local_c + 1,&local_10);
  if (BVar1 == 0) {
    BVar1 = 0;
  }
  else {
    BVar1 = AddAccessAllowedAce(param_1,param_2,param_3,param_4);
  }
  return BVar1;
}


