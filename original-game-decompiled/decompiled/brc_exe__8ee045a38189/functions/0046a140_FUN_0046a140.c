
/* ==== FUN_0046a140 @ 0046a140 ==== 
 * signature: undefined __fastcall FUN_0046a140(undefined4 * param_1)
 * body: 0046a140-0046a1e7
 */

void __fastcall FUN_0046a140(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ecdab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f50f8;
  iVar1 = param_1[0x10];
  local_4 = 0;
  if (*(HGDIOBJ *)(iVar1 + 0x10) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(iVar1 + 0x10));
  }
  if (*(HGDIOBJ *)(iVar1 + 8) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(iVar1 + 8));
  }
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x10])(1);
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0((LPVOID)param_1[5]);
  ExceptionList = pvStack_c;
  return;
}


