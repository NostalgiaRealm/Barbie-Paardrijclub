
/* ==== getSystemCP @ 5a011f20 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5a011f20-5a011f6c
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
    DAT_5a0183ac = 1;
                    /* WARNING: Could not recover jumptable at 0x5a011f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5a0183ac = 1;
                    /* WARNING: Could not recover jumptable at 0x5a011f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_5a018be0;
  }
  DAT_5a0183ac = (uint)bVar2;
  return param_1;
}


