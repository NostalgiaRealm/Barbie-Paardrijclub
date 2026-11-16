
/* ==== FUN_00456bf0 @ 00456bf0 ==== 
 * signature: undefined __fastcall FUN_00456bf0(undefined4 * param_1)
 * body: 00456bf0-00456d7c
 */

void __fastcall FUN_00456bf0(undefined4 *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ec0e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4920;
  local_4 = 3;
  FUN_007dd9e0((LPVOID)param_1[0xf]);
  pvVar1 = (LPVOID)param_1[0xe];
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00459c70((int)pvVar1);
    FUN_007dd9e0(pvVar1);
  }
  piVar2 = (int *)param_1[0x12];
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar5 = (int *)*piVar2;
  while (piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    FUN_00456f90(param_1 + 0x12,piVar5);
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[0x12];
  *puVar4 = DAT_0080a3f8;
  DAT_0080a3fc = DAT_0080a3fc + -1;
  DAT_0080a3f8 = puVar4;
  puVar4 = DAT_0080a3ec;
  if (DAT_0080a3fc == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a3ec = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a3ec;
    }
    DAT_0080a3f8 = (undefined4 *)0x0;
    DAT_0080a3f4 = 0;
    DAT_0080a3f0 = 0;
    DAT_0080a3ec = (undefined4 *)0x0;
  }
  piVar2 = (int *)param_1[0x10];
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar5 = (int *)*piVar2;
  while (piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    FUN_00456f90(param_1 + 0x10,piVar5);
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[0x10];
  *puVar4 = DAT_0080a3f8;
  DAT_0080a3fc = DAT_0080a3fc + -1;
  DAT_0080a3f8 = puVar4;
  puVar4 = DAT_0080a3ec;
  if (DAT_0080a3fc == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a3ec = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a3ec;
    }
    DAT_0080a3f8 = (undefined4 *)0x0;
    DAT_0080a3f4 = 0;
    DAT_0080a3f0 = 0;
    DAT_0080a3ec = (undefined4 *)0x0;
  }
  local_4 = local_4 & 0xffffff00;
  FUN_007dd9e0((LPVOID)param_1[0xb]);
  local_4 = 0xffffffff;
  FUN_0045bf00(param_1);
  ExceptionList = local_c;
  return;
}


