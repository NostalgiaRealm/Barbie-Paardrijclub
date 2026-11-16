
/* ==== FUN_beb01960 @ beb01960 ==== 
 * signature: undefined __cdecl FUN_beb01960(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: beb01960-beb01a14
 */

void __cdecl
FUN_beb01960(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x8c) == 2) {
    if (*(int *)(param_1 + 0x44) != 2) {
      FUN_beaf2330(*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x4c));
    }
  }
  else if (*(int *)(param_1 + 0x44) == 2) {
    FUN_beaf2320(*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x4c));
  }
  puVar2 = (undefined4 *)(param_1 + 0x50);
  puVar3 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x90);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x94);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + 0x98);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)(param_1 + 0x9c);
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


