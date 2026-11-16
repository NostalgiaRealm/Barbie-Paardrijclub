
/* ==== FUN_00408b28 @ 00408b28 ==== 
 * signature: undefined __register FUN_00408b28(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 00408b28-00408b7c
 */

void FUN_00408b28(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_004085d0(DelphiKnownData_00408b7d + 3,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_004085d0(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403564(param_1,local_104,0);
  return;
}


