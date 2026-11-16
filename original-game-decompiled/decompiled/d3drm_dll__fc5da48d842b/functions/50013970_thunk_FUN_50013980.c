
/* ==== thunk_FUN_50013980 @ 50013970 ==== 
 * signature: undefined __stdcall thunk_FUN_50013980(void)
 * body: 50013970-50013974
 * thunk to: FUN_50013980
 */

void thunk_FUN_50013980(void)

{
  char *pcVar1;
  LSTATUS LVar2;
  HKEY pHStack_c;
  DWORD DStack_8;
  DWORD DStack_4;
  
  if (DAT_5004e5a4 != 0) {
    return;
  }
  DAT_5004e5a4 = 1;
  FUN_500138e0(&DAT_50051500);
  pcVar1 = _getenv(s_D3DPATH_5004e5d8);
  if (pcVar1 != (char *)0x0) {
    FUN_50013a40(pcVar1);
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_5004e5bc,0,0x20019,&pHStack_c
                       );
  if (LVar2 == 0) {
    DStack_8 = 0x200;
    LVar2 = RegQueryValueExA(pHStack_c,s_D3D_Path_5004e5b0,(LPDWORD)0x0,&DStack_4,&DAT_50051510,
                             &DStack_8);
    RegCloseKey(pHStack_c);
    if ((LVar2 == 0) && (pcVar1 = &DAT_50051510, DStack_4 == 1)) goto LAB_50013a2b;
  }
  pcVar1 = (char *)0x0;
LAB_50013a2b:
  if (pcVar1 != (char *)0x0) {
    FUN_50013a40(pcVar1);
  }
  return;
}


