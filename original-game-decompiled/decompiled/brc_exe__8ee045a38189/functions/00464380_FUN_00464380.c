
/* ==== FUN_00464380 @ 00464380 ==== 
 * signature: undefined __cdecl FUN_00464380(uint * param_1, uint * param_2, uint param_3)
 * body: 00464380-004643d1
 */

void __cdecl FUN_00464380(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  while( true ) {
    uVar1 = *param_1;
    while (uVar1 < param_3) {
      puVar3 = param_1 + 2;
      param_1 = param_1 + 2;
      uVar1 = *puVar3;
    }
    uVar1 = param_2[-2];
    puVar3 = param_2;
    while (param_2 = puVar3 + -2, param_3 < uVar1) {
      uVar1 = puVar3[-4];
      puVar3 = param_2;
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = puVar3[-1];
    *param_2 = uVar1;
    puVar3[-1] = uVar2;
    param_1 = param_1 + 2;
  }
  return;
}


