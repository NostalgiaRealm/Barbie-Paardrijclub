
/* ==== FUN_00459952 @ 00459952 ==== 
 * signature: undefined __register FUN_00459952(int param_1, int * param_2)
 * body: 00459952-00459953
 */

void FUN_00459952(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int iStack_10;
  LPCSTR pCStack_c;
  undefined *puStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pCStack_c = (LPCSTR)0x0;
  iStack_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  TForm_get_Caption(*(int **)(param_1 + 0x1b8),&iStack_10);
  FUN_00406f34(iStack_10,(int *)&pCStack_c);
  FUN_0042d5b8(pCStack_c,(int *)&puStack_8);
  FUN_00407538(puStack_8,param_2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004599ca;
  pcStack_24 = (code *)0x4599b5;
  FUN_00403484(&iStack_10);
  pcStack_24 = (code *)0x4599c2;
  FUN_004034a4((int *)&pCStack_c,2);
  return;
}


