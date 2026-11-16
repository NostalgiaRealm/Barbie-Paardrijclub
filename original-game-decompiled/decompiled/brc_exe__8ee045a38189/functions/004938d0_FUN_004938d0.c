
/* ==== FUN_004938d0 @ 004938d0 ==== 
 * signature: undefined __fastcall FUN_004938d0(undefined4 * param_1)
 * body: 004938d0-00493959
 */

void __fastcall FUN_004938d0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ee0bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f5f18;
  param_1[3] = &PTR_FUN_007f5f08;
  local_4 = 1;
  DAT_008253f4 = 1;
  DAT_008253f8 = *(undefined2 *)(param_1 + 0xb);
  DAT_008253fc = *(undefined2 *)((int)param_1 + 0x2e);
  FUN_0046fca0();
  local_4 = local_4 & 0xffffff00;
  FUN_0045bf00((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 3)));
  local_4 = 0xffffffff;
  FUN_0045c290(param_1);
  ExceptionList = local_c;
  return;
}


