
/* ==== FUN_0044f1b0 @ 0044f1b0 ==== 
 * signature: undefined __fastcall FUN_0044f1b0(undefined4 * param_1)
 * body: 0044f1b0-0044f249
 */

void __fastcall FUN_0044f1b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ebcfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4568;
  iVar2 = DAT_0080a36c;
  piVar1 = (int *)param_1[5];
  local_4 = 0;
  if (piVar1 != (int *)*(int *)(DAT_0080a36c + 0x48)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = (int)DAT_0080a390;
    DAT_0080a390 = piVar1;
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) + -1;
  }
  if (param_1[7] != 0) {
    _AIL_quick_unload_4(param_1[7]);
  }
  FUN_007dd9e0((LPVOID)param_1[6]);
  local_4 = 0xffffffff;
  FUN_007dd9e0((LPVOID)param_1[3]);
  ExceptionList = local_c;
  return;
}


