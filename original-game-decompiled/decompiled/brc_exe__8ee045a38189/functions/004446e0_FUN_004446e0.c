
/* ==== FUN_004446e0 @ 004446e0 ==== 
 * signature: undefined __fastcall FUN_004446e0(void * param_1)
 * body: 004446e0-00444744
 */

void __fastcall FUN_004446e0(void *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00437260((int)param_1);
  if ((((*(int *)((int)param_1 + 0x7ec) == 2) && (*(short *)((int)param_1 + 0x78c) == 0)) &&
      (0x14 < uVar1)) && (uVar1 < 0x69)) {
    if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330) != 0) {
      FUN_0041d190(param_1,s_db0147N_008069c8);
      *(undefined2 *)((int)param_1 + 0x78c) = 1;
      return;
    }
    FUN_0041d190(param_1,s_db02025_008069c0);
    *(undefined2 *)((int)param_1 + 0x78c) = 1;
  }
  return;
}


