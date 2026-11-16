
/* ==== FUN_58890050 @ 58890050 ==== 
 * signature: uint __cdecl FUN_58890050(int * param_1)
 * body: 58890050-58890070
 */

uint __cdecl FUN_58890050(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    return (uint)bVar1;
  }
  uVar3 = FUN_5888dfc0(param_1);
  return uVar3;
}


