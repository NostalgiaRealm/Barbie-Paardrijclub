
/* ==== FUN_004113b0 @ 004113b0 ==== 
 * signature: undefined __fastcall FUN_004113b0(undefined4 * param_1)
 * body: 004113b0-004113c9
 */

void __fastcall FUN_004113b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f1508;
  DAT_0080a0c0 = DAT_0080a0c0 + -1;
  if (DAT_0080a0c0 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004113c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CoUninitialize();
    return;
  }
  return;
}


