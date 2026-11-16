
/* ==== FUN_0045dc00 @ 0045dc00 ==== 
 * signature: undefined __fastcall FUN_0045dc00(undefined4 * param_1)
 * body: 0045dc00-0045dcf8
 */

void __fastcall FUN_0045dc00(undefined4 *param_1)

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
  pcStack_8 = FUN_007ec57b;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f4c38;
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
    *piVar5 = (int)DAT_0080a4e4;
    DAT_0080a4e4 = piVar5;
    param_1[2] = param_1[2] + -1;
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[1];
  *puVar4 = DAT_0080a4e4;
  DAT_0080a4e8 = DAT_0080a4e8 + -1;
  DAT_0080a4e4 = puVar4;
  puVar4 = DAT_0080a4d8;
  if (DAT_0080a4e8 == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a4d8 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a4d8;
    }
    DAT_0080a4e4 = (undefined4 *)0x0;
    DAT_0080a4e0 = 0;
    DAT_0080a4dc = 0;
    DAT_0080a4d8 = (undefined4 *)0x0;
  }
  ExceptionList = pvStack_c;
  return;
}


