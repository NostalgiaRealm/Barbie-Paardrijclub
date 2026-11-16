
/* ==== FUN_00451210 @ 00451210 ==== 
 * signature: undefined __fastcall FUN_00451210(undefined4 * param_1)
 * body: 00451210-004512a4
 */

void __fastcall FUN_00451210(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ebe48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4698;
  local_4 = 0;
  FUN_007dd9e0((LPVOID)param_1[0x12]);
  FUN_007dd9e0((LPVOID)param_1[0xe]);
  FUN_007dd9e0((LPVOID)param_1[0xf]);
  FUN_007dd9e0((LPVOID)param_1[0x10]);
  FUN_007dd9e0((LPVOID)param_1[0x11]);
  if ((param_1[0xd] & 0x200) != 0) {
    param_1[10] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004700b0(param_1);
  ExceptionList = local_c;
  return;
}


