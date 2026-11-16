
/* ==== FUN_00401b40 @ 00401b40 ==== 
 * signature: undefined __cdecl FUN_00401b40(int param_1)
 * body: 00401b40-00401b96
 */

void __cdecl FUN_00401b40(int param_1)

{
  LSTATUS LVar1;
  HKEY local_8;
  uint local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_004071dc,&local_8);
  if (LVar1 == 0) {
    local_4 = (uint)(param_1 == 0);
    RegSetValueExA(local_8,s_EmulationOnly_004071cc,0,4,(BYTE *)&local_4,4);
    RegCloseKey(local_8);
  }
  return;
}


