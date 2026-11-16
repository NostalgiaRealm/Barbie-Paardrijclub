
/* ==== FUN_004583a0 @ 004583a0 ==== 
 * signature: undefined __fastcall FUN_004583a0(undefined4 * param_1)
 * body: 004583a0-0045848d
 */

void __fastcall FUN_004583a0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec28b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4a40;
  local_4 = 0;
  FUN_00458720((int)param_1);
  piVar1 = (int *)param_1[2];
  local_4 = 0xffffffff;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_00459140(piVar4 + 3);
    *piVar4 = (int)DAT_0080a420;
    DAT_0080a420 = piVar4;
    param_1[3] = param_1[3] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)param_1[2];
  *puVar3 = DAT_0080a420;
  DAT_0080a424 = DAT_0080a424 + -1;
  DAT_0080a420 = puVar3;
  puVar3 = DAT_0080a414;
  if (DAT_0080a424 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a414 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a414;
    }
    DAT_0080a420 = (undefined4 *)0x0;
    DAT_0080a41c = 0;
    DAT_0080a418 = 0;
    DAT_0080a414 = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return;
}


