
/* ==== FUN_00425008 @ 00425008 ==== 
 * signature: undefined __register FUN_00425008(int param_1)
 * body: 00425008-00425039
 */

void FUN_00425008(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_00424f30(param_1);
  if (*(char *)(param_1 + 0x66) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_004250a0(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x66) == '\x01') {
    FUN_0042503c(param_1);
  }
  return;
}


