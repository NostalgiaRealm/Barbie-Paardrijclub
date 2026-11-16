
/* ==== FUN_00406624 @ 00406624 ==== 
 * signature: undefined __register FUN_00406624(void)
 * body: 00406624-0040664a
 */

void FUN_00406624(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = ImportThunk_00404b6c(&local_94);
  if (BVar1 != 0) {
    DAT_0040d07c = local_94.dwPlatformId;
  }
  return;
}


