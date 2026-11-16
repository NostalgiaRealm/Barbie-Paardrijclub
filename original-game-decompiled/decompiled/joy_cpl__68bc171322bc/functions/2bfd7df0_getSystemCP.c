
/* ==== getSystemCP @ 2bfd7df0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 2bfd7df0-2bfd7e3c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_2bfe6fac = 1;
                    /* WARNING: Could not recover jumptable at 0x2bfd7e0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_2bfe6fac = 1;
                    /* WARNING: Could not recover jumptable at 0x2bfd7e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_2bfe7b28;
  }
  DAT_2bfe6fac = (uint)bVar2;
  return param_1;
}


