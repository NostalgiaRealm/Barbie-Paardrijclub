
/* ==== FUN_00434fe0 @ 00434fe0 ==== 
 * signature: undefined __fastcall FUN_00434fe0(int * param_1)
 * body: 00434fe0-00435077
 */

void __fastcall FUN_00434fe0(int *param_1)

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
    *piVar4 = (int)DAT_0080a0fc;
    DAT_0080a0fc = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a0fc;
  DAT_0080a100 = DAT_0080a100 + -1;
  DAT_0080a0fc = puVar3;
  puVar3 = DAT_0080a0f0;
  if (DAT_0080a100 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a0f0 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a0f0;
    }
    DAT_0080a0fc = (undefined4 *)0x0;
    DAT_0080a0f8 = 0;
    DAT_0080a0f4 = 0;
    DAT_0080a0f0 = (undefined4 *)0x0;
  }
  return;
}


