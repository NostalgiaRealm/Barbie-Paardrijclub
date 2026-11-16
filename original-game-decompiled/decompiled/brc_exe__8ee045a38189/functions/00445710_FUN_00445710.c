
/* ==== FUN_00445710 @ 00445710 ==== 
 * signature: undefined __fastcall FUN_00445710(int param_1)
 * body: 00445710-0044577b
 */

void __fastcall FUN_00445710(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_0044c060(*(void **)(param_1 + 0x1b8),
                 (&PTR_s_db0448_00806ad8)
                 [*(int *)((int)*(void **)(param_1 + 0x1b8) + 0x268) + iVar1],1,0);
    iVar1 = iVar1 + 2;
  } while (iVar1 < 0xb);
  FUN_0044c060(*(void **)(param_1 + 0x1b8),s_db0453_00803774,1,0);
  FUN_0044c060(*(void **)(param_1 + 0x1b8),s_db0457_00803794,1,0);
  FUN_0044c060(*(void **)(param_1 + 0x1b8),s_db0458_0080378c,1,0);
  return;
}


