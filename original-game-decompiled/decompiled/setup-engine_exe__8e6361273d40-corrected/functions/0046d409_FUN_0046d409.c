
/* ==== FUN_0046d409 @ 0046d409 ==== 
 * signature: undefined __register FUN_0046d409(int * param_1, uint * param_2)
 * body: 0046d409-0046d40b
 */

void FUN_0046d409(int *param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_8;
  
  pcStack_18 = (code *)0x46d420;
  puStack_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  TForm_set_Caption(param_1,puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046d455;
  pcStack_1c = (code *)0x46d44d;
  FUN_00403484((int *)&puStack_8);
  return;
}


