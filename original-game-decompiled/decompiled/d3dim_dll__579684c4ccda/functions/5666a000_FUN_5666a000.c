
/* ==== FUN_5666a000 @ 5666a000 ==== 
 * signature: undefined4 __cdecl FUN_5666a000(int param_1, int param_2, undefined4 param_3)
 * body: 5666a000-5666a09a
 */

undefined4 __cdecl FUN_5666a000(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  iVar1 = FUN_5666d310((int *)&local_4,0x1c);
  if (iVar1 != 0) {
    return 0x8007000e;
  }
  local_4[4] = param_2;
  local_4[5] = param_1;
  puVar3 = (undefined4 *)(param_1 + 0x1c);
  local_4[6] = param_3;
  local_4[1] = *puVar3;
  if (local_4[1] != 0) {
    *(undefined4 **)*puVar3 = local_4 + 1;
  }
  piVar2 = (int *)(param_2 + 0x2c);
  *puVar3 = local_4;
  *local_4 = puVar3;
  local_4[3] = *piVar2;
  if (local_4[3] != 0) {
    *(undefined4 **)(*piVar2 + 8) = local_4 + 3;
  }
  *piVar2 = (int)local_4;
  local_4[2] = piVar2;
  return 0;
}


