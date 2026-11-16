
/* ==== FUN_004208f0 @ 004208f0 ==== 
 * signature: undefined __fastcall FUN_004208f0(int param_1)
 * body: 004208f0-004209a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004208f0(int param_1)

{
  int iVar1;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x240) + 0xc4) + 4))(0,1);
  _DAT_00803008 = _DAT_00803008 + 1.0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1dc + *(int *)(param_1 + 0x26c) * 4) + 0xac) + 0xd4
                  );
  (**(code **)(**(int **)(param_1 + 0x240) + 4))
            (*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),_DAT_00803008);
  *(undefined4 *)(*(int *)(param_1 + 0x1dc + *(int *)(param_1 + 0x26c) * 4) + 200) =
       *(undefined4 *)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x264) = 0;
  if ((*(int *)(param_1 + 0x240) == *(int *)(param_1 + 0x218)) && (*(int *)(param_1 + 0x26c) == 0))
  {
    FUN_004209b0(param_1);
  }
  *(undefined4 *)(param_1 + 0x240) = 0;
  return;
}


