/* Supplemental reconstructed pseudocode for FUN_2bfe1356 at 2bfe1356.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfe1356, 2bfe13d4]]
 */

int __thiscall FUN_2bfe1356(void *this,undefined *param_1)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  if (*(int *)this == 0) {
    if (DAT_2bfe9d1c == (DWORD *)0x0) {
      if (false) {
        DAT_2bfe9d1c = (DWORD *)0x0;
      }
      else {
        DAT_2bfe9d1c = FUN_2bfe0fbf(&DAT_2bfe9d20,1);
      }
    }
    iVar1 = FUN_2bfe1011((int)DAT_2bfe9d1c);
    *(int *)this = iVar1;
  }
  iVar1 = FUN_2bfe1170(DAT_2bfe9d1c,*(int *)this);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_2bfe11b6();
  }
  SetLastError(dwErrCode);
  return iVar1;
}

