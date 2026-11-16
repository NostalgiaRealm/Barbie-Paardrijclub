
/* ==== FUN_10002bd0 @ 10002bd0 ==== 
 * signature: undefined4 __stdcall FUN_10002bd0(void)
 * body: 10002bd0-10002e36
 */

undefined4 FUN_10002bd0(void)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD DVar3;
  uint uVar4;
  HKEY local_640;
  uint local_63c;
  uint local_638;
  uint local_634;
  uint local_630;
  undefined2 local_62c;
  undefined2 local_62a;
  undefined2 local_628;
  undefined2 local_626;
  DWORD local_624;
  DWORD local_620;
  DWORD local_61c;
  BYTE local_618 [260];
  CHAR local_514 [260];
  CHAR local_410 [260];
  CHAR local_30c [260];
  OLECHAR local_208 [260];
  
  local_640 = (HKEY)0x0;
  iVar1 = StringFromGUID2((GUID *)&DAT_10006030,local_208,0x104);
  if (iVar1 != 0) {
    iVar1 = WideCharToMultiByte(0,0,local_208,iVar1,local_514,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) goto LAB_10002e1c;
    iVar1 = LoadStringA(DAT_10007078,3000,local_410,0x104);
    if (iVar1 == 0) goto LAB_10002e1c;
    wsprintfA((LPSTR)local_618,local_410,local_514);
    LVar2 = RegCreateKeyExA((HKEY)0x80000002,(LPCSTR)local_618,0,(LPSTR)0x0,0,0xf003f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_640,&local_61c);
    if (LVar2 != 0) goto LAB_10002e1c;
    iVar1 = LoadStringA(DAT_10007078,0xbba,(LPSTR)local_618,0x104);
    if (iVar1 == 0) goto LAB_10002e1c;
    DVar3 = lstrlenA((LPCSTR)local_618);
    LVar2 = RegSetValueExA(local_640,(LPCSTR)0x0,0,1,local_618,DVar3);
    if (LVar2 != 0) goto LAB_10002e1c;
    iVar1 = LoadStringA(DAT_10007078,0xbb9,(LPSTR)local_618,0x104);
    if (iVar1 == 0) goto LAB_10002e1c;
    DVar3 = GetModuleFileNameA(DAT_10007078,local_30c,0x104);
    if (DVar3 == 0) goto LAB_10002e1c;
    iVar1 = DirectXSetupGetFileVersion(local_30c,&local_63c,&local_638);
    if (iVar1 == 0) goto LAB_10002e1c;
    local_62c = (undefined2)(local_63c >> 0x10);
    local_624 = 8;
    local_62a = (undefined2)local_63c;
    local_628 = (undefined2)(local_638 >> 0x10);
    local_626 = (undefined2)local_638;
    LVar2 = RegQueryValueExA(local_640,(LPCSTR)local_618,(LPDWORD)0x0,&local_620,(LPBYTE)&local_634,
                             &local_624);
    if (LVar2 == 0) {
      uVar4 = local_634 << 0x10 | local_634 >> 0x10;
      if ((local_63c < uVar4) ||
         ((local_63c == uVar4 && (local_638 <= (local_630 << 0x10 | local_630 >> 0x10)))))
      goto LAB_10002e02;
    }
    LVar2 = RegSetValueExA(local_640,(LPCSTR)local_618,0,3,(BYTE *)&local_62c,8);
    if (LVar2 == 0) {
LAB_10002e02:
      RegCloseKey(local_640);
      return 1;
    }
  }
LAB_10002e1c:
  if (local_640 != (HKEY)0x0) {
    RegCloseKey(local_640);
  }
  return 0;
}


