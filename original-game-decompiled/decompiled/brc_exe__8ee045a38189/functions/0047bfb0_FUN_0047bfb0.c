
/* ==== FUN_0047bfb0 @ 0047bfb0 ==== 
 * signature: undefined __fastcall FUN_0047bfb0(int * param_1)
 * body: 0047bfb0-0047c04a
 */

void __fastcall FUN_0047bfb0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_0080a46c;
    DAT_0080a46c = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a46c;
  DAT_0080a4a0 = DAT_0080a4a0 + -1;
  DAT_0080a46c = puVar3;
  puVar3 = DAT_0080a494;
  if (DAT_0080a4a0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a494 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a494;
    }
    DAT_0080a46c = (undefined4 *)0x0;
    DAT_0080a49c = 0;
    DAT_0080a498 = 0;
    DAT_0080a494 = (undefined4 *)0x0;
  }
  return;
}


