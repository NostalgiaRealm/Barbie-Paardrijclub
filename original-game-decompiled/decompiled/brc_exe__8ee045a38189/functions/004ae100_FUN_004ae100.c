
/* ==== FUN_004ae100 @ 004ae100 ==== 
 * signature: undefined __fastcall FUN_004ae100(int * param_1)
 * body: 004ae100-004ae19a
 */

void __fastcall FUN_004ae100(int *param_1)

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
    *piVar4 = (int)DAT_008614dc;
    DAT_008614dc = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_008614dc;
  DAT_008614e0 = DAT_008614e0 + -1;
  DAT_008614dc = puVar3;
  puVar3 = DAT_008614d0;
  if (DAT_008614e0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_008614d0 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_008614d0;
    }
    DAT_008614dc = (undefined4 *)0x0;
    DAT_008614d8 = 0;
    DAT_008614d4 = 0;
    DAT_008614d0 = (undefined4 *)0x0;
  }
  return;
}


