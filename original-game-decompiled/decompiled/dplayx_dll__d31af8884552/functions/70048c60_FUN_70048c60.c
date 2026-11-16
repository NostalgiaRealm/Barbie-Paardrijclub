
/* ==== FUN_70048c60 @ 70048c60 ==== 
 * signature: undefined FUN_70048c60(void)
 * body: 70048c60-70048c91
 */

undefined4 * FUN_70048c60(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)0x0;
  for (bVar3 = false; (param_1 != (undefined4 *)0x0 && (!bVar3)); bVar3 = !bVar3) {
    bVar3 = *(int *)(param_1[1] + 8) != param_2;
    puVar2 = param_1;
    if (bVar3) {
      puVar2 = (undefined4 *)*param_1;
      param_1 = puVar1;
    }
    puVar1 = param_1;
    param_1 = puVar2;
  }
  return puVar1;
}


