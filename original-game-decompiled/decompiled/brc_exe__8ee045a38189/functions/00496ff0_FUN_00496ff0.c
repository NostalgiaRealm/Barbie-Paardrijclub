
/* ==== FUN_00496ff0 @ 00496ff0 ==== 
 * signature: undefined __fastcall FUN_00496ff0(undefined4 * param_1)
 * body: 00496ff0-00497092
 */

void __fastcall FUN_00496ff0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_007f6160;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_0080a4d4;
    DAT_0080a4d4 = piVar4;
    param_1[2] = param_1[2] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)param_1[1];
  *puVar3 = DAT_0080a4d4;
  DAT_0082942c = DAT_0082942c + -1;
  DAT_0080a4d4 = puVar3;
  puVar3 = DAT_00829420;
  if (DAT_0082942c == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_00829420 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_00829420;
    }
    DAT_0080a4d4 = (undefined4 *)0x0;
    DAT_00829428 = 0;
    DAT_00829424 = 0;
    DAT_00829420 = (undefined4 *)0x0;
  }
  return;
}


