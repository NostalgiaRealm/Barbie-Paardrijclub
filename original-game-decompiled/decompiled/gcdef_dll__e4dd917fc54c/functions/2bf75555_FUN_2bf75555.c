
/* ==== FUN_2bf75555 @ 2bf75555 ==== 
 * signature: int __thiscall FUN_2bf75555(void * this, undefined * param_1)
 * body: 2bf75555-2bf755d3
 */

/* WARNING: Removing unreachable block (ram,0x2bf75587) */

int __thiscall FUN_2bf75555(void *this,undefined *param_1)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  if (*(int *)this == 0) {
    if (DAT_2bf7d79c == (DWORD *)0x0) {
      DAT_2bf7d79c = FUN_2bf751be(&DAT_2bf7d7a0,1);
    }
    iVar1 = FUN_2bf75210((int)DAT_2bf7d79c);
    *(int *)this = iVar1;
  }
  iVar1 = FUN_2bf7536f(DAT_2bf7d79c,*(int *)this);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_2bf753b5();
  }
  SetLastError(dwErrCode);
  return iVar1;
}


