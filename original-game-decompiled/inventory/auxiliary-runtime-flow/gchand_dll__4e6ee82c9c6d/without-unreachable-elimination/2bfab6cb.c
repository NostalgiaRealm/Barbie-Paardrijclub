/* Supplemental reconstructed pseudocode for FUN_2bfab6cb at 2bfab6cb.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfab6cb, 2bfab749]]
 */

int __thiscall FUN_2bfab6cb(void *this,undefined *param_1)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  if (*(int *)this == 0) {
    if (DAT_2bfb1b7c == (DWORD *)0x0) {
      if (false) {
        DAT_2bfb1b7c = (DWORD *)0x0;
      }
      else {
        DAT_2bfb1b7c = FUN_2bfab334(&DAT_2bfb1b80,1);
      }
    }
    iVar1 = FUN_2bfab386((int)DAT_2bfb1b7c);
    *(int *)this = iVar1;
  }
  iVar1 = FUN_2bfab4e5(DAT_2bfb1b7c,*(int *)this);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_2bfab52b();
  }
  SetLastError(dwErrCode);
  return iVar1;
}

