
/* ==== FUN_00447718 @ 00447718 ==== 
 * signature: undefined __register FUN_00447718(int * param_1, uint * param_2)
 * body: 00447718-00447759
 */

void FUN_00447718(int *param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)0x44772c;
  local_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  TForm_set_Caption(param_1,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00447761;
  pcStack_1c = (code *)0x447759;
  FUN_00403484((int *)&local_8);
  return;
}


