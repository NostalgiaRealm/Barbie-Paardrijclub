
/* ==== getSystemCP @ 2bf697c0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 2bf697c0-2bf6980c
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
    DAT_2bf7a7a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x2bf697dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_2bf7a7a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x2bf697f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_2bf7b638;
  }
  DAT_2bf7a7a4 = (uint)bVar2;
  return param_1;
}


