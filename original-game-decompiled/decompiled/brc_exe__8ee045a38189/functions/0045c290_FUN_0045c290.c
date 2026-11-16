
/* ==== FUN_0045c290 @ 0045c290 ==== 
 * signature: undefined __fastcall FUN_0045c290(undefined4 * param_1)
 * body: 0045c290-0045c384
 */

void __fastcall FUN_0045c290(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_007f4b50;
  piVar2 = DAT_0080a470;
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  *piVar1 = (int)DAT_0080a47c;
  DAT_0080a47c = piVar1;
  piVar2[1] = piVar2[1] + -1;
  piVar1 = DAT_0080a470;
  if (DAT_0080a470[1] == 0) {
    if (DAT_0080a470 != (int *)0x0) {
      piVar2 = (int *)*DAT_0080a470;
      piVar4 = (int *)*piVar2;
      while (piVar4 != piVar2) {
        piVar3 = (int *)*piVar4;
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = (int)DAT_0080a47c;
        DAT_0080a47c = piVar4;
        piVar1[1] = piVar1[1] + -1;
        piVar4 = piVar3;
      }
      piVar2 = (int *)*piVar1;
      *piVar2 = (int)DAT_0080a47c;
      DAT_0080a480 = DAT_0080a480 + -1;
      DAT_0080a47c = piVar2;
      puVar5 = DAT_0080a484;
      if (DAT_0080a480 == 0) {
        while (puVar5 != (undefined4 *)0x0) {
          DAT_0080a484 = (undefined4 *)*puVar5;
          FUN_007dd9e0((LPVOID)puVar5[1]);
          FUN_007dd9e0(puVar5);
          puVar5 = DAT_0080a484;
        }
        DAT_0080a47c = (int *)0x0;
        DAT_0080a478 = 0;
        DAT_0080a474 = 0;
        DAT_0080a484 = (undefined4 *)0x0;
      }
      FUN_007dd9e0(piVar1);
    }
    DAT_0080a470 = (int *)0x0;
  }
  return;
}


