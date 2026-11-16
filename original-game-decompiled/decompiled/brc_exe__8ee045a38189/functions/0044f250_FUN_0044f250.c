
/* ==== FUN_0044f250 @ 0044f250 ==== 
 * signature: undefined4 __fastcall FUN_0044f250(int param_1)
 * body: 0044f250-0044f29b
 */

undefined4 __fastcall FUN_0044f250(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _AIL_quick_type_4(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      uVar2 = _AIL_sample_volume_4(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc));
      return uVar2;
    }
    if (iVar1 + -3 != 0) {
      return CONCAT22((short)((uint)(iVar1 + -3) >> 0x10),0xffff);
    }
  }
  uVar2 = _AIL_sequence_volume_4(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc));
  return uVar2;
}


