
/* ==== FUN_004023c0 @ 004023c0 ==== 
 * signature: undefined4 __cdecl FUN_004023c0(HWND param_1)
 * body: 004023c0-004024bf
 */

undefined4 __cdecl FUN_004023c0(HWND param_1)

{
  int iVar1;
  LSTATUS LVar2;
  UINT UVar3;
  BYTE local_20d;
  HKEY local_20c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  iVar1 = LoadStringA(DAT_00407028,0xd6,local_104,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,local_104,0,0xf003f,&local_20c);
  if (LVar2 != 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd5,local_208,0x104);
  if (iVar1 != 0) {
    UVar3 = IsDlgButtonChecked(param_1,0x3ee);
    if (UVar3 == 0) {
      local_20d = '\x01';
      LVar2 = RegSetValueExA(local_20c,local_208,0,3,&local_20d,1);
      if (LVar2 != 0) goto LAB_0040247d;
    }
    else {
      RegDeleteValueA(local_20c,local_208);
    }
    RegCloseKey(local_20c);
    return 1;
  }
LAB_0040247d:
  if (local_20c != (HKEY)0x0) {
    RegCloseKey(local_20c);
  }
  return 0;
}


