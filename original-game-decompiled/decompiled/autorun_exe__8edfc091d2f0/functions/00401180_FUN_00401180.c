
/* ==== FUN_00401180 @ 00401180 ==== 
 * signature: bool __cdecl FUN_00401180(LPCSTR param_1)
 * body: 00401180-004011d0
 */

bool __cdecl FUN_00401180(LPCSTR param_1)

{
  int iVar1;
  CHAR local_104 [260];
  
  lstrcpyA(local_104,param_1);
  iVar1 = lstrlenA(local_104);
  if (local_104[iVar1 + -1] == '\\') {
    iVar1 = lstrlenA(local_104);
    local_104[iVar1 + -1] = '\0';
  }
  iVar1 = FUN_00406980(local_104);
  return (bool)('\x01' - (iVar1 != 0));
}


