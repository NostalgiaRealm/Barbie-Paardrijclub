
/* ==== FUN_00405f54 @ 00405f54 ==== 
 * signature: undefined __register FUN_00405f54(void)
 * body: 00405f54-00405f7a
 */

void FUN_00405f54(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = ImportThunk_00404724(&local_94);
  if (BVar1 != 0) {
    DAT_0040d07c = local_94.dwPlatformId;
  }
  return;
}


