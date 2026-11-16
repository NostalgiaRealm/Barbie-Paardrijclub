
/* ==== FUN_004448f0 @ 004448f0 ==== 
 * signature: undefined __fastcall FUN_004448f0(void * param_1)
 * body: 004448f0-00444965
 */

void __fastcall FUN_004448f0(void *param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if (*(int *)((int)param_1 + 0x324) == *(int *)((int)param_1 + 0x2d4)) {
      uVar1 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0) + 0x374);
    }
    else {
      if (*(int *)((int)param_1 + 0x324) != *(int *)((int)param_1 + 800)) {
        return;
      }
      uVar1 = *(uint *)(*(int *)(*(int *)((int)param_1 + 800) + 0xf0) + 0x374);
    }
    if (((*(short *)((int)param_1 + 0x78e) == 0) && (0x28 < uVar1)) && (uVar1 < 0x2d)) {
      FUN_0041d250(param_1,s_db0176_008069ec);
      *(undefined2 *)((int)param_1 + 0x78e) = 1;
    }
  }
  return;
}


