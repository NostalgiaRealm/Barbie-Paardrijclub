
/* ==== FUN_004426c0 @ 004426c0 ==== 
 * signature: undefined __fastcall FUN_004426c0(void * param_1)
 * body: 004426c0-00442740
 */

void __fastcall FUN_004426c0(void *param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    uVar1 = FUN_00437260((int)param_1);
    if (*(int *)((int)param_1 + 0x7ec) == 4) {
      if ((*(short *)((int)param_1 + 0x748) == 0) && (0x35c < uVar1)) {
        FUN_0041d190(param_1,s_db04123_008066f0);
        *(undefined2 *)((int)param_1 + 0x748) = 1;
        return;
      }
      if ((*(short *)((int)param_1 + 0x74a) == 0) &&
         ((900 < uVar1 && (*(short *)((int)param_1 + 0x17c) == 0)))) {
        FUN_0041d190(param_1,s_db0074_008066e8);
        *(undefined2 *)((int)param_1 + 0x74a) = 1;
      }
    }
  }
  return;
}


