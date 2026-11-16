
/* ==== FUN_00430fcc @ 00430fcc ==== 
 * signature: undefined __register FUN_00430fcc(uint param_1, int * param_2)
 * body: 00430fcc-00431029
 */

void FUN_00430fcc(uint param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_108 [256];
  int local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_11c = thunk_FUN_004030e8;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_00402a14(param_1,(char *)local_108);
  FUN_004035a4(&local_8,local_108);
  FUN_00403518(param_2,local_8);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_00431031;
  pcStack_11c = (code *)0x431029;
  FUN_00403484(&local_8);
  return;
}


