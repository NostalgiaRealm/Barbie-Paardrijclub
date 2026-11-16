
/* ==== FUN_70008530 @ 70008530 ==== 
 * signature: uint __stdcall FUN_70008530(LPCWSTR param_1, uint param_2)
 * body: 70008530-70008578
 */

uint FUN_70008530(LPCWSTR param_1,uint param_2)

{
  uint uVar1;
  BOOL BVar2;
  
  uVar1 = lstrlenW(param_1);
  if (uVar1 != 0) {
    return (uVar1 < param_2) - 1 & 0x80070057;
  }
  BVar2 = IsBadReadPtr(param_1,2);
  if ((BVar2 == 0) && (*param_1 == L'\0')) {
    return 0;
  }
  return 0x80070057;
}


