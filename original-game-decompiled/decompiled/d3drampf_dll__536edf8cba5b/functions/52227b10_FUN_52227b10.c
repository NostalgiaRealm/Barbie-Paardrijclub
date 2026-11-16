
/* ==== FUN_52227b10 @ 52227b10 ==== 
 * signature: undefined __cdecl FUN_52227b10(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 52227b10-52227b68
 */

void __cdecl
FUN_52227b10(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((((param_1 != 0) && (piVar1 = *(int **)(param_1 + 4), piVar1 != (int *)0x0)) &&
      (puVar2 = (undefined4 *)*piVar1, puVar2 != (undefined4 *)0x0)) &&
     ((-1 < (int)param_2 && (param_2 < (uint)piVar1[1])))) {
    (*(code *)puVar2[2])(*puVar2,*(undefined4 *)(piVar1[2] + param_2 * 4));
    uVar3 = (*(code *)puVar2[1])(*puVar2,param_3,param_4,param_5);
    *(undefined4 *)(piVar1[2] + param_2 * 4) = uVar3;
  }
  return;
}


