
/* ==== FUN_5666df20 @ 5666df20 ==== 
 * signature: undefined4 __stdcall FUN_5666df20(HMODULE param_1, int param_2)
 * body: 5666df20-5666e03e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5666df20(HMODULE param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  HKEY unaff_EBX;
  DWORD DStack_c;
  DWORD local_8 [2];
  
  local_8[0] = 4;
  if (param_2 == 0) {
    FUN_566798f0();
  }
  else if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
    FUN_566798c0();
    Ordinal_93(&DAT_5668744c);
    DAT_5668745c = 0x80;
    iVar1 = FUN_56662180();
    DAT_56687448 = 0x100;
    if (iVar1 == 0) {
      DAT_56687448 = DAT_5668745c;
    }
    _DAT_56687458 = (uint)(DAT_56687448 * 4) / 3;
    DAT_56687450 = DAT_56687448 * 2;
    DAT_56687454 = DAT_56687448 * 0x28;
    DAT_5668745c = DAT_56687448;
    LVar2 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_566810bc,
                        (PHKEY)&stack0xfffffff0);
    if (LVar2 == 0) {
      LVar2 = RegQueryValueExA(unaff_EBX,s_FewVertices_566815d0,(LPDWORD)0x0,local_8,
                               (LPBYTE)&DAT_56687444,&DStack_c);
      if ((((LVar2 != 0) || (local_8[0] != 4)) || (DAT_56687444 < 4)) || (0x80 < DAT_56687444)) {
        DAT_56687444 = 0x18;
      }
      RegCloseKey(unaff_EBX);
    }
    else {
      DAT_56687444 = 0x18;
    }
  }
  return 1;
}


