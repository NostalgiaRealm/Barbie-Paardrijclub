
/* ==== FUN_00450230 @ 00450230 ==== 
 * signature: undefined __fastcall FUN_00450230(int * param_1)
 * body: 00450230-004502ca
 */

void __fastcall FUN_00450230(int *param_1)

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
    *piVar4 = (int)DAT_0080a380;
    DAT_0080a380 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a380;
  DAT_0080a384 = DAT_0080a384 + -1;
  DAT_0080a380 = puVar3;
  puVar3 = DAT_0080a39c;
  if (DAT_0080a384 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a39c = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a39c;
    }
    DAT_0080a380 = (undefined4 *)0x0;
    DAT_0080a37c = 0;
    DAT_0080a378 = 0;
    DAT_0080a39c = (undefined4 *)0x0;
  }
  return;
}


