
/* ==== FUN_20010520 @ 20010520 ==== 
 * signature: undefined __fastcall FUN_20010520(int param_1, undefined4 * param_2, uint param_3)
 * body: 20010520-20010580
 */

void __fastcall FUN_20010520(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x400);
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *(uint *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + param_3;
  *(uint *)(param_1 + 0x404) = *(int *)(param_1 + 0x404) + param_3;
  uVar1 = *(int *)(param_1 + 0x414) + param_3;
  *(uint *)(param_1 + 0x414) = uVar1;
  if (*(uint *)(param_1 + 0x408) < uVar1) {
    *(uint *)(param_1 + 0x408) = uVar1;
  }
  return;
}


