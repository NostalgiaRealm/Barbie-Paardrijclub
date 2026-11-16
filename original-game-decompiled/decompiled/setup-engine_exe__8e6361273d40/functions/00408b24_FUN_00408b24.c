
/* ==== FUN_00408b24 @ 00408b24 ==== 
 * signature: undefined __register FUN_00408b24(byte * param_1, byte * param_2, undefined1 * param_3)
 * body: 00408b24-00408b27
 */

void FUN_00408b24(byte *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 auStack_104 [64];
  
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  if (param_2 == (byte *)0x0) {
    FUN_004085d0(DelphiKnownData_00408b7d + 3,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_004085d0(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403564((int *)param_1,auStack_104,0);
  return;
}


