
/* ==== FUN_004af5a0 @ 004af5a0 ==== 
 * signature: undefined __fastcall FUN_004af5a0(undefined4 * param_1)
 * body: 004af5a0-004af618
 */

void __fastcall FUN_004af5a0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ef098;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f6760;
  local_4 = 0;
  DAT_008614f0 = DAT_008614f0 + -1;
  if (DAT_008614f0 == 0) {
    FUN_007dd9e0(DAT_008614ec);
    DAT_008614e8 = 0;
    DAT_008614ec = (LPVOID)0x0;
  }
  local_4 = 0xffffffff;
  FUN_004c59f0(param_1);
  ExceptionList = local_c;
  return;
}


