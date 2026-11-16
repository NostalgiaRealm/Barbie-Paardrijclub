
/* ==== FUN_0049dac0 @ 0049dac0 ==== 
 * signature: undefined __fastcall FUN_0049dac0(undefined4 * param_1)
 * body: 0049dac0-0049dbb8
 */

void __fastcall FUN_0049dac0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_007ee61b;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f628c;
  iVar1 = param_1[2];
  local_4 = 0;
  while (iVar1 != 0) {
    if (*(undefined4 **)(*(int *)param_1[1] + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*(int *)param_1[1] + 8))(1);
    }
    iVar1 = param_1[2];
  }
  piVar2 = (int *)param_1[1];
  local_4 = 0xffffffff;
  piVar5 = (int *)*piVar2;
  while (piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    *(int *)piVar5[1] = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = (int)DAT_00825370;
    DAT_00825370 = piVar5;
    param_1[2] = param_1[2] + -1;
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[1];
  *puVar4 = DAT_00825370;
  DAT_00829458 = DAT_00829458 + -1;
  DAT_00825370 = puVar4;
  puVar4 = DAT_00825374;
  if (DAT_00829458 == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_00825374 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_00825374;
    }
    DAT_00825370 = (undefined4 *)0x0;
    DAT_0082536c = 0;
    DAT_00825368 = 0;
    DAT_00825374 = (undefined4 *)0x0;
  }
  ExceptionList = pvStack_c;
  return;
}


