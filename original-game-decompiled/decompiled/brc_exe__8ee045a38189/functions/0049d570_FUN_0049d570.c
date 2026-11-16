
/* ==== FUN_0049d570 @ 0049d570 ==== 
 * signature: undefined __fastcall FUN_0049d570(undefined4 * param_1)
 * body: 0049d570-0049d65d
 */

void __fastcall FUN_0049d570(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  *param_1 = &PTR_FUN_007f6284;
  DAT_00829450 = 1;
  iVar1 = DAT_00829448[1];
  piVar6 = DAT_00829448;
  while (iVar1 != 0) {
    if (*(int *)(*(int *)*piVar6 + 8) != 0) {
      (*(code *)**(undefined4 **)(*(int *)(*(int *)*piVar6 + 8) + 0x24))(1);
      piVar6 = DAT_00829448;
    }
    iVar1 = piVar6[1];
  }
  if (piVar6 != (int *)0x0) {
    piVar2 = (int *)*piVar6;
    piVar4 = (int *)*piVar2;
    while (piVar4 != piVar2) {
      piVar3 = (int *)*piVar4;
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = (int)DAT_0080eb34;
      DAT_0080eb34 = piVar4;
      piVar6[1] = piVar6[1] + -1;
      piVar4 = piVar3;
    }
    piVar2 = (int *)*piVar6;
    *piVar2 = (int)DAT_0080eb34;
    DAT_0080eb2c = DAT_0080eb2c + -1;
    DAT_0080eb34 = piVar2;
    puVar5 = DAT_0080eb38;
    if (DAT_0080eb2c == 0) {
      while (puVar5 != (undefined4 *)0x0) {
        DAT_0080eb38 = (undefined4 *)*puVar5;
        FUN_007dd9e0((LPVOID)puVar5[1]);
        FUN_007dd9e0(puVar5);
        puVar5 = DAT_0080eb38;
      }
      DAT_0080eb34 = (int *)0x0;
      DAT_0080eb40 = 0;
      DAT_0080eb3c = 0;
      DAT_0080eb38 = (undefined4 *)0x0;
    }
    FUN_007dd9e0(piVar6);
  }
  DAT_00829448 = (int *)0x0;
  return;
}


