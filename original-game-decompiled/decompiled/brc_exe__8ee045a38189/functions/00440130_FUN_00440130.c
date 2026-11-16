
/* ==== FUN_00440130 @ 00440130 ==== 
 * signature: undefined __fastcall FUN_00440130(void * param_1)
 * body: 00440130-00440181
 */

void __fastcall FUN_00440130(void *param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    uVar1 = FUN_00437260((int)param_1);
    if ((((*(int *)((int)param_1 + 0x7ec) == 3) && (*(short *)((int)param_1 + 0x7bc) == 0)) &&
        (0x41 < uVar1)) && (uVar1 < 0x73)) {
      FUN_0041d190(param_1,s_db04084_0080648c);
      *(undefined2 *)((int)param_1 + 0x7bc) = 1;
    }
  }
  return;
}


