
/* ==== FUN_00405f51 @ 00405f51 ==== 
 * signature: undefined __register FUN_00405f51(void)
 * body: 00405f51-00405f53
 */

void FUN_00405f51(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if (BVar1 != 0) {
    DAT_0040d07c = _Stack_94.dwPlatformId;
  }
  return;
}


