
/* ==== FUN_100022b8 @ 100022b8 ==== 
 * signature: int __cdecl FUN_100022b8(int param_1)
 * body: 100022b8-10002301
 */

int __cdecl FUN_100022b8(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10005530 = 1;
                    /* WARNING: Could not recover jumptable at 0x100022d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10005530 = 1;
                    /* WARNING: Could not recover jumptable at 0x100022e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10005560;
  }
  DAT_10005530 = (uint)bVar2;
  return param_1;
}


