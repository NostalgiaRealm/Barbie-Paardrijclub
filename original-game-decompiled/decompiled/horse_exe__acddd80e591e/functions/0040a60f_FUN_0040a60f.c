
/* ==== FUN_0040a60f @ 0040a60f ==== 
 * signature: int __stdcall FUN_0040a60f(int * param_1)
 * body: 0040a60f-0040a654
 */

int FUN_0040a60f(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00407cac();
    return iVar3;
  }
  if ((DAT_0040fe78 != (FARPROC)0x0) &&
     (bVar2 = FUN_0040a6ab(DAT_0040fe78), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0040fe78)(param_1);
    return iVar3;
  }
  return 0;
}


