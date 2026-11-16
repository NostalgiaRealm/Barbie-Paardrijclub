
/* ==== FUN_0043fef0 @ 0043fef0 ==== 
 * signature: undefined __fastcall FUN_0043fef0(void * param_1)
 * body: 0043fef0-0043ff4d
 */

void __fastcall FUN_0043fef0(void *param_1)

{
  *(int *)((int)param_1 + 0x7f0) = *(int *)((int)param_1 + 0x7ec);
  *(undefined4 *)((int)param_1 + 0x7b8) = 0;
  if ((*(int *)((int)param_1 + 0x6b8) == 0) && (*(int *)((int)param_1 + 0x7ec) == 3)) {
    FUN_0041d250(param_1,s_spause_00801f54);
    FUN_0041d250(param_1,s_DB0192_00806440);
    FUN_0041d250(param_1,s_spause_00801f54);
    FUN_0041d250(param_1,s_DB04085_00806438);
  }
  return;
}


