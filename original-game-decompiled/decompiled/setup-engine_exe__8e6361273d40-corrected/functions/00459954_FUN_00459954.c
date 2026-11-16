
/* ==== FUN_00459954 @ 00459954 ==== 
 * signature: undefined __register FUN_00459954(int param_1, int * param_2)
 * body: 00459954-004599c2
 */

void FUN_00459954(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  LPCSTR local_c;
  undefined *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  TForm_get_Caption(*(int **)(param_1 + 0x1b8),&local_10);
  FUN_00406f34(local_10,(int *)&local_c);
  FUN_0042d5b8(local_c,(int *)&local_8);
  FUN_00407538(local_8,param_2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004599ca;
  pcStack_24 = (code *)0x4599b5;
  FUN_00403484(&local_10);
  pcStack_24 = (code *)0x4599c2;
  FUN_004034a4((int *)&local_c,2);
  return;
}


