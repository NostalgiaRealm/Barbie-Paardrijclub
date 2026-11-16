
/* ==== getSystemCP @ 5445de60 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5445de60-5445deac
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
    DAT_5447298c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445de7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5447298c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445de92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_54473290;
  }
  DAT_5447298c = (uint)bVar2;
  return param_1;
}


