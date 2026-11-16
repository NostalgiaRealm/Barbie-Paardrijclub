
/* ==== FUN_0047d460 @ 0047d460 ==== 
 * signature: undefined __fastcall FUN_0047d460(undefined4 * param_1)
 * body: 0047d460-0047d576
 */

void __fastcall FUN_0047d460(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *this;
  undefined4 *puVar6;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edcdb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5c88;
  puVar6 = (undefined4 *)param_1[1];
  local_4 = 0;
  if (puVar6 != (undefined4 *)param_1[2]) {
    do {
      iVar1 = puVar6[1];
      while (iVar1 != 0) {
        if (*(undefined4 **)(*(int *)*puVar6 + 8) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(*(int *)*puVar6 + 8))(1);
        }
        iVar1 = puVar6[1];
      }
      puVar6 = puVar6 + 2;
    } while (puVar6 != (undefined4 *)param_1[2]);
  }
  piVar2 = (int *)param_1[2];
  this = (int *)param_1[1];
  local_4 = 0xffffffff;
  for (; this != piVar2; this = this + 2) {
    piVar3 = (int *)*this;
    piVar5 = (int *)*piVar3;
    while (piVar5 != piVar3) {
      piVar4 = (int *)*piVar5;
      FUN_0040f650(this,piVar5);
      piVar5 = piVar4;
    }
    piVar3 = (int *)*this;
    *piVar3 = (int)DAT_00809a84;
    DAT_00809a88 = DAT_00809a88 + -1;
    DAT_00809a84 = piVar3;
    puVar6 = DAT_00809a78;
    if (DAT_00809a88 == 0) {
      while (puVar6 != (undefined4 *)0x0) {
        DAT_00809a78 = (undefined4 *)*puVar6;
        FUN_007dd9e0((LPVOID)puVar6[1]);
        FUN_007dd9e0(puVar6);
        puVar6 = DAT_00809a78;
      }
      DAT_00809a84 = (int *)0x0;
      DAT_00809a80 = 0;
      DAT_00809a7c = 0;
      DAT_00809a78 = puVar6;
    }
  }
  FUN_007dd9e0((LPVOID)param_1[1]);
  ExceptionList = pvStack_c;
  return;
}


