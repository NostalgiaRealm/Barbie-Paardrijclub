
/* ==== FUN_588811c0 @ 588811c0 ==== 
 * signature: undefined4 * __cdecl FUN_588811c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 588811c0-5888121b
 */

undefined4 * __cdecl
FUN_588811c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    *local_4 = param_1;
    local_4[1] = param_2;
    local_4[2] = param_3;
    local_4[3] = param_4;
    local_4[4] = 0;
  }
  return local_4;
}


