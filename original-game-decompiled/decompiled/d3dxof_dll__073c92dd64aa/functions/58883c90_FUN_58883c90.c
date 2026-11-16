
/* ==== FUN_58883c90 @ 58883c90 ==== 
 * signature: undefined __cdecl FUN_58883c90(int * param_1)
 * body: 58883c90-58883cb6
 */

void __cdecl FUN_58883c90(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(iVar1);
    }
    piVar2 = (int *)param_1[1];
    FUN_58885ab0((int)param_1);
    param_1 = piVar2;
  }
  return;
}


