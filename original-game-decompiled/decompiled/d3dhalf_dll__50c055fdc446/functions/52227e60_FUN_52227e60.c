
/* ==== FUN_52227e60 @ 52227e60 ==== 
 * signature: undefined4 __stdcall FUN_52227e60(undefined4 param_1, int param_2)
 * body: 52227e60-52227e86
 */

undefined4 FUN_52227e60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_2 + 4) + 8);
  puVar3 = (undefined4 *)(param_2 + 8);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  return 1;
}


