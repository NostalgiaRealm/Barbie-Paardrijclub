
/* ==== FUN_2bfd9c80 @ 2bfd9c80 ==== 
 * signature: undefined __stdcall FUN_2bfd9c80(void)
 * body: 2bfd9c80-2bfd9cc8
 */

void FUN_2bfd9c80(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe3628;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_2bfd9ce2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


