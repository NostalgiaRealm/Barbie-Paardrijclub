
/* ==== FUN_5888bf80 @ 5888bf80 ==== 
 * signature: uint __cdecl FUN_5888bf80(int * param_1)
 * body: 5888bf80-5888bfc9
 */

uint __cdecl FUN_5888bf80(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  FUN_5888dee0((uint)param_1);
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    FUN_5888df50((uint)param_1);
    return (uint)bVar1;
  }
  uVar3 = FUN_5888dfc0(param_1);
  FUN_5888df50((uint)param_1);
  return uVar3;
}


