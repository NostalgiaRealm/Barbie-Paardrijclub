
/* ==== FUN_00469718 @ 00469718 ==== 
 * signature: undefined __register FUN_00469718(undefined4 param_1, undefined4 param_2, HKEY param_3)
 * body: 00469718-00469770
 */

void FUN_00469718(undefined4 param_1,undefined4 param_2,HKEY param_3)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  local_8 = param_3;
  LVar1 = RegOpenKeyExA((HKEY)&DAT_80000002,
                        (&PTR_s_Software_Microsoft_Windows_Curre_0047d13c)[DAT_0047f143],0,1,
                        &local_8);
  if (LVar1 == 0) {
    FUN_0042dcbc(local_8,(LPCSTR)DelphiKnownData_00469774,&DAT_0047ef88);
    FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_00469774 + 0x10),&DAT_0047ef8c);
    RegCloseKey(local_8);
  }
  return;
}


