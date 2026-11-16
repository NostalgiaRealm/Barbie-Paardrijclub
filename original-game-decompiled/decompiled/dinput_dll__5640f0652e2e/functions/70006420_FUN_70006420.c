
/* ==== FUN_70006420 @ 70006420 ==== 
 * signature: undefined4 __stdcall FUN_70006420(int param_1, undefined4 * param_2)
 * body: 70006420-70006467
 */

undefined4 FUN_70006420(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)(param_1 + 0x5c);
  puVar3 = *(undefined4 **)(param_1 + 4);
  puVar5 = param_2;
  for (iVar1 = 0x44; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar4 = &DAT_7000f330;
  do {
    if (*piVar2 == 0) {
      FUN_700063c0((int)piVar2,(uint *)(*piVar4 + (int)param_2));
    }
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 0x11;
  } while (piVar4 < &DAT_7000f350);
  return 0;
}


