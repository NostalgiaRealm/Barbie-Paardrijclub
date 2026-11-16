
/* ==== FUN_0044c370 @ 0044c370 ==== 
 * signature: undefined __register FUN_0044c370(void)
 * body: 0044c370-0044c3a9
 */

void FUN_0044c370(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  DAT_0047e758 = 0;
  if (DAT_0047b0dc == 2) {
    local_94.dwOSVersionInfoSize = 0x94;
    BVar1 = GetVersionExA(&local_94);
    if (BVar1 != 0) {
      DAT_0047e758 = 4 < (int)local_94.dwMajorVersion;
    }
  }
  return;
}


