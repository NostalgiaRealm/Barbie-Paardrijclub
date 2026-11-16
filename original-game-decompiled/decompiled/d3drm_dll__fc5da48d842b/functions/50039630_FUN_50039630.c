
/* ==== FUN_50039630 @ 50039630 ==== 
 * signature: undefined4 __stdcall FUN_50039630(int param_1)
 * body: 50039630-500396d5
 */

undefined4 FUN_50039630(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  int local_80;
  int iStack_7c;
  int iStack_78;
  undefined4 local_6c [27];
  
  uVar1 = FUN_50013530(&local_80,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_6c[0] = 0x6c;
  (**(code **)(**(int **)(local_80 + 0x174) + 0x58))(*(int **)(local_80 + 0x174),local_6c);
  local_80 = 0;
  iStack_7c = *(int *)(unaff_EDI + 0x30) << 0x10;
  iStack_78 = *(int *)(unaff_EDI + 0x34) << 0x10;
  FUN_50028690(*(int *)(unaff_EDI + 0x8c),(int *)&stack0xffffff7c,1);
  return 0;
}


