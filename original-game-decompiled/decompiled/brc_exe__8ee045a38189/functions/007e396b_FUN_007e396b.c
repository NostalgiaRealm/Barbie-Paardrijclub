
/* ==== FUN_007e396b @ 007e396b ==== 
 * signature: uint __cdecl FUN_007e396b(undefined4 * param_1)
 * body: 007e396b-007e3984
 */

uint __cdecl FUN_007e396b(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    return (uint)bVar2;
  }
  uVar3 = FUN_007e14d5(param_1);
  return uVar3;
}


