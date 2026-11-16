
/* ==== FUN_00447220 @ 00447220 ==== 
 * signature: undefined4 __stdcall FUN_00447220(undefined4 param_1)
 * body: 00447220-0044726a
 */

undefined4 FUN_00447220(undefined4 param_1)

{
  int iVar1;
  int local_4;
  
  FUN_00448d50(&DAT_0080a2e8,&local_4,&param_1);
  if (local_4 == DAT_0080a2e8) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(local_4 + 0x14);
  }
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x52) == 0)) {
    return 1;
  }
  return 0;
}


