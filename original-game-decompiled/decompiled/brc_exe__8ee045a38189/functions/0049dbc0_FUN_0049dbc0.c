
/* ==== FUN_0049dbc0 @ 0049dbc0 ==== 
 * signature: undefined __fastcall FUN_0049dbc0(int * param_1)
 * body: 0049dbc0-0049dc5a
 */

void __fastcall FUN_0049dbc0(int *param_1)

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
    *piVar4 = (int)DAT_00825370;
    DAT_00825370 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_00825370;
  DAT_00829458 = DAT_00829458 + -1;
  DAT_00825370 = puVar3;
  puVar3 = DAT_00825374;
  if (DAT_00829458 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_00825374 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_00825374;
    }
    DAT_00825370 = (undefined4 *)0x0;
    DAT_0082536c = 0;
    DAT_00825368 = 0;
    DAT_00825374 = (undefined4 *)0x0;
  }
  return;
}


