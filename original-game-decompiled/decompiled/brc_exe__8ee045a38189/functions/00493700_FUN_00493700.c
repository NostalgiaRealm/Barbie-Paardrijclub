
/* ==== FUN_00493700 @ 00493700 ==== 
 * signature: undefined __fastcall FUN_00493700(int * param_1)
 * body: 00493700-00493765
 */

void __fastcall FUN_00493700(int *param_1)

{
  void *this;
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee05b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  this = operator_new(0x38);
  uStack_4 = 0;
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00493790(this,param_1);
  }
  param_1[1] = (int)puVar1;
  ExceptionList = pvStack_c;
  return;
}


