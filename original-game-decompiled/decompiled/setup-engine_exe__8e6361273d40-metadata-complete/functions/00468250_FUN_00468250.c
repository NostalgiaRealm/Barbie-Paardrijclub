
/* ==== FUN_00468250 @ 00468250 ==== 
 * signature: undefined __register FUN_00468250(uint param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00468250-00468289
 */

void FUN_00468250(uint param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar1;
  
  puVar1 = &stack0xfffffffc;
  FUN_00403484(param_4);
  FUN_0046811c(param_1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
  if ((*param_4 == 0 & (byte)param_1) != 0) {
    FUN_0046811c(0,extraout_EDX_00,puVar1,(int)&stack0xfffffffc);
  }
  return;
}


