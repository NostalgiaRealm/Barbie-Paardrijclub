
/* ==== FUN_58885ba0 @ 58885ba0 ==== 
 * signature: undefined4 * __cdecl FUN_58885ba0(undefined4 * param_1)
 * body: 58885ba0-58885bee
 */

undefined4 * __cdecl FUN_58885ba0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x10);
  if (iVar1 == 0) {
    *local_4 = *param_1;
    local_4[1] = param_1[1];
    local_4[2] = param_1[2];
    local_4[3] = param_1[3];
    return local_4;
  }
  return (undefined4 *)0x0;
}


