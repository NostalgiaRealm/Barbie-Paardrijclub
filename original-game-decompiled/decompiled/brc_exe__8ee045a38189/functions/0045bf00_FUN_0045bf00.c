
/* ==== FUN_0045bf00 @ 0045bf00 ==== 
 * signature: undefined __fastcall FUN_0045bf00(undefined4 * param_1)
 * body: 0045bf00-0045bfde
 */

void __fastcall FUN_0045bf00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_007f4b40;
  piVar5 = *(int **)param_1[1];
  if (piVar5 != (int *)param_1[1]) {
    do {
      piVar1 = (int *)piVar5[3];
      iVar2 = piVar5[2];
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = (int)DAT_0080a46c;
      DAT_0080a46c = piVar1;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)param_1[1]);
  }
  piVar5 = (int *)param_1[1];
  piVar1 = (int *)*piVar5;
  while (piVar1 != piVar5) {
    piVar3 = (int *)*piVar1;
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = (int)DAT_0080a464;
    DAT_0080a464 = piVar1;
    param_1[2] = param_1[2] + -1;
    piVar1 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[1];
  *puVar4 = DAT_0080a464;
  DAT_0080a468 = DAT_0080a468 + -1;
  DAT_0080a464 = puVar4;
  puVar4 = DAT_0080a458;
  if (DAT_0080a468 == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a458 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a458;
    }
    DAT_0080a464 = (undefined4 *)0x0;
    DAT_0080a460 = 0;
    DAT_0080a45c = 0;
    DAT_0080a458 = (undefined4 *)0x0;
  }
  return;
}


