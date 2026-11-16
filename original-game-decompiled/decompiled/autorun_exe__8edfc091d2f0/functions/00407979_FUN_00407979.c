
/* ==== FUN_00407979 @ 00407979 ==== 
 * signature: int __cdecl FUN_00407979(int param_1)
 * body: 00407979-004079c2
 */

int __cdecl FUN_00407979(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040f1fc = 1;
                    /* WARNING: Could not recover jumptable at 0x00407993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040f1fc = 1;
                    /* WARNING: Could not recover jumptable at 0x004079a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040f384;
  }
  DAT_0040f1fc = (uint)bVar2;
  return param_1;
}


