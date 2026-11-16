
/* ==== FUN_00444fe0 @ 00444fe0 ==== 
 * signature: undefined __fastcall FUN_00444fe0(void * param_1)
 * body: 00444fe0-0044505b
 */

void __fastcall FUN_00444fe0(void *param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    uVar1 = FUN_00437260((int)param_1);
    if (((*(short *)((int)param_1 + 0x7d8) == 0) && (0xee < uVar1)) && (uVar1 < 0x102)) {
      FUN_0041d250(param_1,s_DB0269_00806a5c);
      *(undefined2 *)((int)param_1 + 0x7d8) = 1;
      return;
    }
    if (((*(short *)((int)param_1 + 0x7da) == 0) && (0x10c < uVar1)) && (uVar1 < 300)) {
      FUN_0041d250(param_1,s_DB9064_00806a54);
      *(undefined2 *)((int)param_1 + 0x7da) = 1;
    }
  }
  return;
}


