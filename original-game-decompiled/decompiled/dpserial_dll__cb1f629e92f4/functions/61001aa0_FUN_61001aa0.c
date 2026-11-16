
/* ==== FUN_61001aa0 @ 61001aa0 ==== 
 * signature: undefined __stdcall FUN_61001aa0(undefined4 param_1, uint * param_2, uint param_3)
 * body: 61001aa0-61001b0f
 */

void FUN_61001aa0(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = LocalAlloc(0,param_3 + 4);
  if (puVar1 != (uint *)0x0) {
    uVar2 = *puVar1;
    *puVar1 = uVar2 & 0x3ffffff | 0x1c000000;
    *puVar1 = uVar2 & 0x3ffff00 | 0x1c000000;
    uVar2 = uVar2 & 0x3ff0000 | 0x1c000000;
    *puVar1 = uVar2;
    *puVar1 = (param_3 << 0x10 ^ uVar2) & 0x3ff0000 ^ uVar2;
    puVar3 = puVar1;
    for (uVar2 = param_3 >> 2; puVar3 = puVar3 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar3 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar3 = (uint *)((int)puVar3 + 1);
    }
    FUN_61006910((LPARAM)puVar1,param_3 + 4);
  }
  return;
}


