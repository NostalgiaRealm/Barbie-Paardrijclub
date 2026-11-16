
/* ==== FUN_2bf6c4d0 @ 2bf6c4d0 ==== 
 * signature: undefined __stdcall FUN_2bf6c4d0(void)
 * body: 2bf6c4d0-2bf6c518
 */

void FUN_2bf6c4d0(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77278;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_2bf6c532();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


