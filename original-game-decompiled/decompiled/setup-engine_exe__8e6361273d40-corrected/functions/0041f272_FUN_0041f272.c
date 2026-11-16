
/* ==== FUN_0041f272 @ 0041f272 ==== 
 * signature: undefined __register FUN_0041f272(undefined4 param_1)
 * body: 0041f272-0041f273
 */

void FUN_0041f272(undefined4 param_1)

{
  DWORD dwThreadId;
  undefined4 *in_FS_OFFSET;
  code *lpfn;
  LPARAM lParam;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_0047b58c = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  DAT_0047b580 = param_1;
  *in_FS_OFFSET = &uStack_28;
  pcStack_30 = thunk_FUN_00402ef4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_0041f224;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  FUN_0041f2f9();
  return;
}


