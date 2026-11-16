
/* ==== FUN_5a008350 @ 5a008350 ==== 
 * signature: undefined4 __cdecl FUN_5a008350(undefined4 * param_1, LPCSTR param_2)
 * body: 5a008350-5a0083b0
 */

undefined4 __cdecl FUN_5a008350(undefined4 *param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  while( true ) {
    if (local_8 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar1 = lstrcmpA(param_2,(LPCSTR)(local_8 + 1));
    if (iVar1 == 0) break;
    local_8 = (undefined4 *)local_8[0x101];
  }
  return *local_8;
}


