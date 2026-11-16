
/* ==== FUN_00465210 @ 00465210 ==== 
 * signature: undefined __cdecl FUN_00465210(int param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 00465210-00465265
 */

void __cdecl FUN_00465210(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = *param_3;
  puVar3 = param_3 + param_4;
  puVar2 = param_3;
  while (puVar3 != param_3) {
    *puVar2 = *puVar3;
    iVar4 = param_2 - (int)puVar3 >> 2;
    puVar2 = puVar3;
    if (param_4 < iVar4) {
      puVar3 = puVar3 + param_4;
    }
    else {
      puVar3 = (undefined4 *)(param_1 + (param_4 - iVar4) * 4);
    }
  }
  *puVar2 = uVar1;
  return;
}


