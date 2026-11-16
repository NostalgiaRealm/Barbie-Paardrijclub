
/* ==== FUN_004123f0 @ 004123f0 ==== 
 * signature: undefined __fastcall FUN_004123f0(undefined4 * param_1)
 * body: 004123f0-004124a0
 */

void __fastcall FUN_004123f0(undefined4 *param_1)

{
  LPVOID pvVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea0c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1a60;
  param_1[8] = &PTR_FUN_007f1a54;
  param_1[0xc] = &PTR_FUN_007f1a4c;
  local_4 = 0;
  FUN_0046fca0();
  FUN_0044d720(param_1,s_common_omt_00801a5c);
  FUN_0044d720(param_1,s_commonhd_omt_00801a68);
  if ((undefined4 *)param_1[0x97] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x97])(1);
  }
  pvVar1 = (LPVOID)param_1[0x61];
  if (pvVar1 != (LPVOID)0x0) {
    FUN_0040ba50();
    FUN_007dd9e0(pvVar1);
  }
  if ((undefined4 *)param_1[0x62] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x62])(1);
  }
  local_4 = 0xffffffff;
  FUN_0044a590(param_1);
  ExceptionList = pvStack_c;
  return;
}


