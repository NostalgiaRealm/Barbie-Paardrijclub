
/* ==== FUN_0046cbd0 @ 0046cbd0 ==== 
 * signature: undefined __register FUN_0046cbd0(void)
 * body: 0046cbd0-0046cc65
 */

void FUN_0046cbd0(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_130;
  _OSVERSIONINFOA local_9c;
  undefined1 local_8;
  undefined1 local_6;
  
  local_130.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_130);
  if ((BVar1 != 0) &&
     (DAT_0047f150 = local_130.dwMajorVersion << 0x18 | (uint)(byte)local_130.dwMinorVersion << 0x10
                     | (uint)(ushort)local_130.dwBuildNumber, DAT_0047f143 != '\0')) {
    if ((int)local_130.dwMajorVersion < 5) {
      if (local_130.dwMajorVersion == 4) {
        FUN_0046cb2c();
      }
    }
    else {
      local_9c.dwOSVersionInfoSize = 0x9c;
      BVar1 = GetVersionExA(&local_9c);
      if (BVar1 != 0) {
        DAT_0047f154 = CONCAT11(local_8,local_6);
      }
    }
  }
  return;
}


