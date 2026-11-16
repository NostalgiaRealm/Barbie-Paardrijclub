
/* ==== FUN_52227e30 @ 52227e30 ==== 
 * signature: undefined4 __stdcall FUN_52227e30(undefined4 param_1, int param_2)
 * body: 52227e30-52227e56
 */

undefined4 FUN_52227e30(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_2 + 8);
  puVar3 = (undefined4 *)(*(int *)(param_2 + 4) + 8);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  return 1;
}


