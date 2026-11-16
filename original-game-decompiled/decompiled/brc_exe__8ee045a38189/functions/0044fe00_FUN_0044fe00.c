
/* ==== FUN_0044fe00 @ 0044fe00 ==== 
 * signature: undefined __fastcall FUN_0044fe00(int * param_1)
 * body: 0044fe00-0044fe9a
 */

void __fastcall FUN_0044fe00(int *param_1)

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
    *piVar4 = (int)DAT_0080a390;
    DAT_0080a390 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a390;
  DAT_0080a394 = DAT_0080a394 + -1;
  DAT_0080a390 = puVar3;
  puVar3 = DAT_0080a398;
  if (DAT_0080a394 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a398 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a398;
    }
    DAT_0080a390 = (undefined4 *)0x0;
    DAT_0080a38c = 0;
    DAT_0080a388 = 0;
    DAT_0080a398 = (undefined4 *)0x0;
  }
  return;
}


