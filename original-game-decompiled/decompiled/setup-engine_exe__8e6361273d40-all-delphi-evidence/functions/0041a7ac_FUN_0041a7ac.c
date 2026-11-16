
/* ==== FUN_0041a7ac @ 0041a7ac ==== 
 * signature: undefined __register FUN_0041a7ac(int * param_1, undefined4 param_2)
 * body: 0041a7ac-0041a7ce
 */

void FUN_0041a7ac(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_34 [11];
  
  puVar2 = &DAT_0047b4e0;
  puVar3 = local_34;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_34[0] = param_2;
  FUN_0041a698(param_1,(byte *)local_34);
  return;
}


