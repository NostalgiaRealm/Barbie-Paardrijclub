
/* ==== FUN_0046d3b8 @ 0046d3b8 ==== 
 * signature: undefined __register FUN_0046d3b8(int * param_1, int * param_2)
 * body: 0046d3b8-0046d3fb
 */

void FUN_0046d3b8(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TForm_get_Caption(param_1,(int *)&local_8);
  FUN_004034d4(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046d403;
  pcStack_1c = (code *)0x46d3fb;
  FUN_00403484((int *)&local_8);
  return;
}


