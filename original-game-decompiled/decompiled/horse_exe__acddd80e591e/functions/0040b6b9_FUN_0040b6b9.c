
/* ==== FUN_0040b6b9 @ 0040b6b9 ==== 
 * signature: int __cdecl FUN_0040b6b9(int param_1)
 * body: 0040b6b9-0040b702
 */

int __cdecl FUN_0040b6b9(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040ff3c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040b6d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040ff3c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040b6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040fd44;
  }
  DAT_0040ff3c = (uint)bVar2;
  return param_1;
}


