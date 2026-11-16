
/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: DWORD __stdcall FUN_100058d0(void)
 * body: 100058d0-10005903
 */

DWORD FUN_100058d0(void)

{
  int iVar1;
  DWORD DVar2;
  
  if (DAT_1000601c == 0) {
    SetLastError(0x276d);
    return 0;
  }
  iVar1 = Ordinal_116();
  if (iVar1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x100058f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar2 = GetLastError();
    return DVar2;
  }
  DAT_1000601c = 0;
  return 0;
}


