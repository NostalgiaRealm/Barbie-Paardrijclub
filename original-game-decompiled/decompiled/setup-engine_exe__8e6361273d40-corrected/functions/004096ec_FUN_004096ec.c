
/* ==== FUN_004096ec @ 004096ec ==== 
 * signature: undefined __register FUN_004096ec(void)
 * body: 004096ec-00409712
 */

void FUN_004096ec(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_0047b0dc = local_94.dwPlatformId;
  }
  return;
}


