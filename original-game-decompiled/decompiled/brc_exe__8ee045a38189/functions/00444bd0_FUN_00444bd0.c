
/* ==== FUN_00444bd0 @ 00444bd0 ==== 
 * signature: undefined __fastcall FUN_00444bd0(void * param_1)
 * body: 00444bd0-00444c13
 */

void __fastcall FUN_00444bd0(void *param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    uVar1 = FUN_00437260((int)param_1);
    if ((*(short *)((int)param_1 + 0x7c8) == 0) && (0x50 < uVar1)) {
      FUN_0041d190(param_1,s_db0252_00806a04);
      *(undefined2 *)((int)param_1 + 0x7c8) = 1;
    }
  }
  return;
}


