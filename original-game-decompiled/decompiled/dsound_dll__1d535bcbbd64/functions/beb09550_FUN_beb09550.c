
/* ==== FUN_beb09550 @ beb09550 ==== 
 * signature: undefined __fastcall FUN_beb09550(undefined4 * param_1)
 * body: beb09550-beb0958f
 */

void __fastcall FUN_beb09550(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_beb0c8e0;
  while (iVar1 != 0) {
    (**(code **)(*(int *)param_1[4] + 8))((int *)param_1[4]);
    iVar1 = param_1[4];
  }
  if ((LONG *)param_1[3] != (LONG *)0x0) {
    FUN_beb09200((LONG *)param_1[3]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  *param_1 = &PTR_FUN_beb0c8f0;
  return;
}


