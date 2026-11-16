
/* ==== FUN_0047db60 @ 0047db60 ==== 
 * signature: undefined __fastcall FUN_0047db60(undefined4 * param_1)
 * body: 0047db60-0047dc1a
 */

void __fastcall FUN_0047db60(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *this;
  
  piVar1 = (int *)param_1[1];
  for (this = (int *)*param_1; this != piVar1; this = this + 2) {
    piVar2 = (int *)*this;
    piVar4 = (int *)*piVar2;
    while (piVar4 != piVar2) {
      piVar3 = (int *)*piVar4;
      FUN_0040f650(this,piVar4);
      piVar4 = piVar3;
    }
    piVar2 = (int *)*this;
    *piVar2 = (int)DAT_00809a84;
    DAT_00809a88 = DAT_00809a88 + -1;
    DAT_00809a84 = piVar2;
    puVar5 = DAT_00809a78;
    if (DAT_00809a88 == 0) {
      while (puVar5 != (undefined4 *)0x0) {
        DAT_00809a78 = (undefined4 *)*puVar5;
        FUN_007dd9e0((LPVOID)puVar5[1]);
        FUN_007dd9e0(puVar5);
        puVar5 = DAT_00809a78;
      }
      DAT_00809a84 = (int *)0x0;
      DAT_00809a80 = 0;
      DAT_00809a7c = 0;
      DAT_00809a78 = puVar5;
    }
  }
  FUN_007dd9e0((LPVOID)*param_1);
  return;
}


