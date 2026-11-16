
/* ==== FUN_700574b0 @ 700574b0 ==== 
 * signature: int __cdecl FUN_700574b0(int * param_1)
 * body: 700574b0-70057517
 */

int __cdecl FUN_700574b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_700676e4 == (int *)0x0) {
    return 0;
  }
  if (param_1 == DAT_700676e4) {
    iVar1 = *DAT_700676e4;
    FUN_70057c00(DAT_700676e4);
    DAT_700676e4 = (int *)iVar1;
    return iVar1;
  }
  iVar1 = *DAT_700676e4;
  piVar3 = DAT_700676e4;
  while (iVar1 != 0) {
    piVar2 = (int *)*piVar3;
    if (piVar2 == param_1) goto LAB_70057504;
    piVar3 = piVar2;
    iVar1 = *piVar2;
  }
  if ((int *)*piVar3 != param_1) {
    return 0;
  }
LAB_70057504:
  *piVar3 = *param_1;
  FUN_70057c00(param_1);
  return *piVar3;
}


