
/* ==== FUN_004096dc @ 004096dc ==== 
 * signature: undefined __register FUN_004096dc(undefined * param_1, undefined * param_2, HKEY param_3)
 * body: 004096dc-00409759
 */

void FUN_004096dc(undefined *param_1,undefined *param_2,HKEY param_3)

{
  LPCSTR pCVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  LPCSTR lpString;
  HKEY local_c;
  
  local_c = param_3;
  if (DAT_0040d07c == 1) {
    LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"Software\\Microsoft\\Windows\\CurrentVersion\\Fonts",
                          0,2,&local_c);
    if (LVar2 == 0) {
      pCVar1 = FUN_004034b0(param_1);
      RegDeleteValueA(local_c,pCVar1);
      RegCloseKey(local_c);
    }
  }
  else {
    lpString = (LPCSTR)0x0;
    pCVar1 = FUN_004034b0(param_1);
    WriteProfileStringA("Fonts",pCVar1,lpString);
  }
  pCVar1 = FUN_004034b0(param_2);
  BVar3 = RemoveFontResourceA(pCVar1);
  if (BVar3 != 0) {
    SendNotifyMessageA((HWND)0xffff,0x1d,0,0);
  }
  return;
}


