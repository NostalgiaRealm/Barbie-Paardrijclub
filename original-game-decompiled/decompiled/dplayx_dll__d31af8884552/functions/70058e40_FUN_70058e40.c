
/* ==== FUN_70058e40 @ 70058e40 ==== 
 * signature: undefined4 __cdecl FUN_70058e40(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 70058e40-70058ea4
 */

undefined4 __cdecl
FUN_70058e40(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0xc) & 0x1000) == 0) {
    return 0x88770802;
  }
  local_4 = *param_4;
  iVar1 = FUN_7005a620(*param_2,0,1,0,param_3,&local_4,local_4);
  if (iVar1 == 0) {
    GetLastError();
    return 0x887707e4;
  }
  *param_4 = local_4;
  return 0;
}


