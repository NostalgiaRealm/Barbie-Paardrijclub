
/* ==== FUN_0044f2d0 @ 0044f2d0 ==== 
 * signature: undefined __fastcall FUN_0044f2d0(int param_1)
 * body: 0044f2d0-0044f379
 */

void __fastcall FUN_0044f2d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _AIL_quick_ms_position_4(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = _AIL_quick_type_4(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 == 1) {
LAB_0044f305:
    uVar1 = _AIL_sequence_loop_count_4(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc));
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) goto LAB_0044f315;
      goto LAB_0044f305;
    }
    uVar1 = _AIL_sample_loop_count_4(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc));
  }
  *(undefined4 *)(param_1 + 0x24) = uVar1;
LAB_0044f315:
  if (*(int *)(param_1 + 0x24) < 0) {
    _AIL_quick_status_4(*(undefined4 *)(param_1 + 0x1c));
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0xcdd,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Unexpected__loopcnt__d__<_0__Sou_00807108);
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
  _AIL_quick_halt_4(*(undefined4 *)(param_1 + 0x1c));
  return;
}


