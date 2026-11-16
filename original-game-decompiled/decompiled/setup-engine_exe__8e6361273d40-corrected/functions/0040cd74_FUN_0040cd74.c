
/* ==== FUN_0040cd74 @ 0040cd74 ==== 
 * signature: undefined __register FUN_0040cd74(int param_1, int param_2, int param_3)
 * body: 0040cd74-0040cd96
 */

void FUN_0040cd74(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + param_2 * 8);
  puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + param_3 * 8);
  uVar3 = *puVar1;
  *puVar1 = *puVar2;
  *puVar2 = uVar3;
  uVar3 = puVar1[1];
  puVar1[1] = puVar2[1];
  puVar2[1] = uVar3;
  return;
}


