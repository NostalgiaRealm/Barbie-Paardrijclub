
/* ==== FUN_0045fcfa @ 0045fcfa ==== 
 * signature: undefined4 * __stdcall FUN_0045fcfa(void)
 * body: 0045fcfa-0045fcff
 */

undefined4 * FUN_0045fcfa(void)

{
  void *this;
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec82b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this = operator_new(0x34);
  uStack_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_0045f920(this,1);
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}


