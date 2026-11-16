
/* ==== FUN_00459c70 @ 00459c70 ==== 
 * signature: undefined __fastcall FUN_00459c70(int param_1)
 * body: 00459c70-00459cef
 */

void __fastcall FUN_00459c70(int param_1)

{
  undefined4 *puVar1;
  void **ppvVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec3bb;
  local_c = ExceptionList;
  iVar3 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar2 = &local_c;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0045bcf0(puVar1);
        FUN_007dd9e0(puVar1);
      }
      iVar3 = iVar3 + 1;
      ppvVar2 = ExceptionList;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  ExceptionList = ppvVar2;
  FUN_007dd9e0(*(LPVOID *)(param_1 + 0xc));
  local_4 = 0xffffffff;
  FUN_0046c2a0();
  ExceptionList = local_c;
  return;
}


