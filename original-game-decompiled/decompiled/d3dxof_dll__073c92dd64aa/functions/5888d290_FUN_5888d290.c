
/* ==== FUN_5888d290 @ 5888d290 ==== 
 * signature: int __cdecl FUN_5888d290(int param_1)
 * body: 5888d290-5888d2dc
 */

int __cdecl FUN_5888d290(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_5889c35c = 1;
                    /* WARNING: Could not recover jumptable at 0x5888d2ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5889c35c = 1;
                    /* WARNING: Could not recover jumptable at 0x5888d2c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_5889c3f0;
  }
  DAT_5889c35c = (uint)bVar2;
  return param_1;
}


