
/* ==== FUN_00401200 @ 00401200 ==== 
 * signature: undefined __cdecl FUN_00401200(int param_1)
 * body: 00401200-00401254
 */

void __cdecl FUN_00401200(int param_1)

{
  LSTATUS LVar1;
  BYTE local_5;
  HKEY local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Direct3D_Driv_0040704c,&local_4);
  if (LVar1 == 0) {
    local_5 = param_1 == 0;
    RegSetValueExA(local_4,s_SoftwareOnly_00407070,0,3,&local_5,1);
    RegCloseKey(local_4);
  }
  return;
}


