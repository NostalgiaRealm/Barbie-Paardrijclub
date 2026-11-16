
/* ==== FUN_0041f3c4 @ 0041f3c4 ==== 
 * signature: int __register FUN_0041f3c4(undefined4 param_1)
 * body: 0041f3c4-0041f3fd
 */

int FUN_0041f3c4(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_0047b584 = 0;
  DAT_0047b588 = 0;
  lParam = 0;
  lpfn = FUN_0041f360;
  DAT_0047b580 = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_0047b584 != 0) {
    return DAT_0047b584;
  }
  return DAT_0047b588;
}


