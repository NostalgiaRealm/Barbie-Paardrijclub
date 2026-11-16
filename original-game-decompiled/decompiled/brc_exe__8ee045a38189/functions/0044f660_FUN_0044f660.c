
/* ==== FUN_0044f660 @ 0044f660 ==== 
 * signature: undefined __fastcall FUN_0044f660(undefined4 * param_1)
 * body: 0044f660-0044f6c4
 */

void __fastcall FUN_0044f660(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ebd18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f4598;
  local_4 = 0;
  if (param_1[0xd] != 0) {
    _AIL_close_stream_4(param_1[0xd]);
  }
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  local_4 = 0xffffffff;
  FUN_0044f1b0(param_1);
  ExceptionList = pvStack_c;
  return;
}


