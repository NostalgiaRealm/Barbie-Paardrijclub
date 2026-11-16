
/* ==== FUN_5003d880 @ 5003d880 ==== 
 * signature: undefined4 __stdcall FUN_5003d880(int param_1, int param_2, int * param_3)
 * body: 5003d880-5003d8f7
 */

undefined4 FUN_5003d880(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_68 [13];
  int local_34;
  int local_28;
  
  puVar2 = (undefined4 *)(param_1 + 0x9c);
  puVar3 = local_68;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if ((param_2 < local_28) && (-1 < param_2)) {
    if ((local_34 != 0) && (iVar1 = *(int *)(local_34 + param_2 * 4), iVar1 != 0)) {
      iVar1 = *(int *)(iVar1 + 100);
      if (iVar1 == 0) {
        return 0x887602d1;
      }
      *param_3 = iVar1;
      return 0;
    }
    return 0x8007000e;
  }
  return 0x80070057;
}


