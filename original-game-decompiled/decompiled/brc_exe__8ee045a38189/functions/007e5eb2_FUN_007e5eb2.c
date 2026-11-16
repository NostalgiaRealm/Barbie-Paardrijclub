
/* ==== FUN_007e5eb2 @ 007e5eb2 ==== 
 * signature: int __cdecl FUN_007e5eb2(int param_1)
 * body: 007e5eb2-007e5efb
 */

int __cdecl FUN_007e5eb2(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_008617f0 = 1;
                    /* WARNING: Could not recover jumptable at 0x007e5ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_008617f0 = 1;
                    /* WARNING: Could not recover jumptable at 0x007e5ee1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00861830;
  }
  DAT_008617f0 = (uint)bVar2;
  return param_1;
}


