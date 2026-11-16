
/* ==== FUN_0043f810 @ 0043f810 ==== 
 * signature: undefined __register FUN_0043f810(int param_1, int param_2, int param_3, int param_4)
 * body: 0043f810-0043f8bb
 */

void FUN_0043f810(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  int local_20;
  _union_2683 local_1c;
  int local_c;
  ULONG local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_1c._0_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._8_4_ = 0;
  local_1c._12_4_ = 0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = *(int *)(param_2 + 0x14);
  local_24 = 0;
  local_20 = param_3 + -1;
  local_8 = param_2;
  FUN_004048cc(&local_24,1,0xc,*(VARIANTARG **)(param_4 + -4));
  if (-1 < param_3 + -1) {
    do {
      cVar1 = FUN_0043f8cc((VARIANTARG *)param_1,local_8,(VARIANT *)&local_1c.n2);
      if (cVar1 == '\0') break;
      FUN_00404990(*(undefined4 *)(param_4 + -4),extraout_EDX,extraout_ECX,
                   (ushort *)*(undefined4 *)(param_4 + -4),(VARIANTARG *)&local_1c.n2,1);
      param_1 = (int)&((VARIANTARG *)param_1)->n1 + local_c;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0043f8c3;
  pcStack_38 = (code *)0x43f8bb;
  thunk_FUN_00403df4((VARIANTARG *)&local_1c.n2);
  return;
}


