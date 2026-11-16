
/* ==== FUN_70057430 @ 70057430 ==== 
 * signature: int * __cdecl FUN_70057430(undefined4 param_1, int param_2)
 * body: 70057430-700574ae
 */

int * __cdecl FUN_70057430(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_700676e4 == (int *)0x0) {
    piVar3 = (int *)FUN_70057b90(param_2 + 0xc);
    DAT_700676e4 = piVar3;
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    iVar1 = *DAT_700676e4;
    piVar2 = DAT_700676e4;
    while (iVar1 != 0) {
      piVar2 = (int *)*piVar2;
      iVar1 = *piVar2;
    }
    piVar3 = (int *)FUN_70057b90(param_2 + 0xc);
    *piVar2 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  *piVar3 = 0;
  piVar3[1] = (int)(piVar3 + 3);
  piVar3[2] = param_2;
  RtlMoveMemory(piVar3[1],param_1,param_2);
  return piVar3;
}


