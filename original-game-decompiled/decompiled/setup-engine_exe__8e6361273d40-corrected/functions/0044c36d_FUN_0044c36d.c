
/* ==== FUN_0044c36d @ 0044c36d ==== 
 * signature: BOOL __register FUN_0044c36d(BOOL param_1)
 * body: 0044c36d-0044c36f
 */

BOOL FUN_0044c36d(BOOL param_1)

{
  _OSVERSIONINFOA _Stack_94;
  
  DAT_0047e758 = 0;
  if (DAT_0047b0dc == 2) {
    _Stack_94.dwOSVersionInfoSize = 0x94;
    param_1 = GetVersionExA(&_Stack_94);
    if (param_1 != 0) {
      DAT_0047e758 = 4 < (int)_Stack_94.dwMajorVersion;
    }
  }
  return param_1;
}


