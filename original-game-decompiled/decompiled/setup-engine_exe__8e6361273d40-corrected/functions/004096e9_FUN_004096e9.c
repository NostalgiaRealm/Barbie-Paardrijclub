
/* ==== FUN_004096e9 @ 004096e9 ==== 
 * signature: undefined __register FUN_004096e9(void)
 * body: 004096e9-004096eb
 */

void FUN_004096e9(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if (BVar1 != 0) {
    DAT_0047b0dc = _Stack_94.dwPlatformId;
  }
  return;
}


