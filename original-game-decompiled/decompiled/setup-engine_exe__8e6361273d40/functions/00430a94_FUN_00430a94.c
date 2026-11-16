
/* ==== FUN_00430a94 @ 00430a94 ==== 
 * signature: undefined __register FUN_00430a94(void)
 * body: 00430a94-00430af4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430a94(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte local_30 [32];
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  _DAT_0047e68c = RegisterWindowMessageA((LPCSTR)(DelphiKnownData_00430af5 + 3));
  _DAT_0047e690 = RegisterWindowMessageA((LPCSTR)(DelphiKnownData_00430af5 + 0x13));
  uVar1 = 1;
  local_10 = DAT_0047e014;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  lpString = FUN_00407f6c(local_30,DelphiKnownData_00430af5 + 0x27,&local_10,uVar1);
  DAT_0047b7a8 = GlobalAddAtomA((LPCSTR)lpString);
  return;
}


