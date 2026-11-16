
/* ==== FUN_00456bb0 @ 00456bb0 ==== 
 * signature: undefined __register FUN_00456bb0(undefined * param_1, undefined * param_2, HKEY param_3)
 * body: 00456bb0-00456c2d
 */

void FUN_00456bb0(undefined *param_1,undefined *param_2,HKEY param_3)

{
  LPCSTR pCVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  LPCSTR lpString;
  HKEY local_c;
  
  local_c = param_3;
  if (DAT_0047b0dc == 1) {
    LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"Software\\Microsoft\\Windows\\CurrentVersion\\Fonts",
                          0,2,&local_c);
    if (LVar2 == 0) {
      pCVar1 = FUN_004037bc(param_1);
      RegDeleteValueA(local_c,pCVar1);
      RegCloseKey(local_c);
    }
  }
  else {
    lpString = (LPCSTR)0x0;
    pCVar1 = FUN_004037bc(param_1);
    WriteProfileStringA("Fonts",pCVar1,lpString);
  }
  pCVar1 = FUN_004037bc(param_2);
  BVar3 = RemoveFontResourceA(pCVar1);
  if (BVar3 != 0) {
    SendNotifyMessageA((HWND)0xffff,0x1d,0,0);
  }
  return;
}


