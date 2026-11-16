
/* ==== FUN_00437e10 @ 00437e10 ==== 
 * signature: undefined __fastcall FUN_00437e10(void * param_1)
 * body: 00437e10-004381f3
 */

void __fastcall FUN_00437e10(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  if (*(short *)((int)param_1 + 0x40c) != 0) {
    *(undefined2 *)((int)param_1 + 0x40c) = 0;
    if (*(int *)((int)param_1 + 800) != 0) {
      (*(code *)**(undefined4 **)(*(int *)((int)param_1 + 800) + 0x14))(1);
    }
    *(undefined4 *)((int)param_1 + 800) = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0x104) = 8;
    *(int *)((int)param_1 + 0x324) = *(int *)((int)param_1 + 0x2d4);
    if ((*(int *)((int)param_1 + 0x400) == 0) && (*(int *)((int)param_1 + 0x408) == 0x38)) {
      *(undefined2 *)((int)param_1 + 0x33c) = 1;
    }
    FUN_0041a620((void *)(*(int *)((int)param_1 + 0x2d4) + 0x14),*(uint *)((int)param_1 + 0x408));
    return;
  }
  FUN_00439a70((int)param_1);
  *(undefined4 *)((int)param_1 + 0x400) = *(undefined4 *)((int)param_1 + 0x404);
  FUN_00439a10((int)param_1);
  iVar1 = *(int *)((int)param_1 + 0x324);
  *(undefined4 *)((int)param_1 + 0x7ec) =
       *(undefined4 *)(&DAT_00804784 + *(int *)((int)param_1 + 0x400) * 4);
  *(undefined2 *)(iVar1 + 0xfe) = 1;
  FUN_0041a620((void *)(iVar1 + 0x14),1);
  *(undefined2 *)(iVar1 + 0x102) = 0;
  if (*(int *)((int)param_1 + 800) != 0) {
    (*(code *)**(undefined4 **)(*(int *)((int)param_1 + 800) + 0x14))(1);
  }
  *(undefined4 *)((int)param_1 + 800) = 0;
  uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0x104);
  if (*(int *)((int)param_1 + 0x2d4) != 0) {
    pvVar3 = operator_new(0x4c);
    _SmackSummary_8(*(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0xf0),pvVar3);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x925,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___Frames_p_00804b88);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x927,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalOp_00804b2c);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x928,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalFr_00804af8);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x929,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalTi_00804ac4);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x92a,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___MS100Pe_00804a90);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x92c,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___Highest_00804a5c);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x92d,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalEx_00804a28);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x92e,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___Highest_008049f4);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x930,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalBl_008049c0);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x931,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalRe_0080498c);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x932,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalDe_00804958);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x935,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___TotalRe_00804924);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x937,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_TRAIL____smack_summary___Average_008048f0);
    FUN_007dd9e0(pvVar3);
  }
  iVar1 = *(int *)((int)param_1 + 0x2d4);
  FUN_00438200(param_1);
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 0x14))();
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0x104) = uVar2;
  FUN_0041a620((void *)(*(int *)((int)param_1 + 0x324) + 0x14),*(uint *)((int)param_1 + 0x408));
  iVar1 = *(int *)((int)param_1 + 0x400);
  if (iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x408) == 0) {
      *(undefined2 *)((int)param_1 + 0x33e) = 1;
      return;
    }
    if (*(int *)((int)param_1 + 0x408) == 0x38) {
      *(undefined2 *)((int)param_1 + 0x33c) = 1;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)((int)param_1 + 0x408) == 0) {
      *(undefined2 *)((int)param_1 + 0x340) = 1;
      return;
    }
  }
  else if ((iVar1 == 4) && (*(int *)((int)param_1 + 0x408) == 0x447)) {
    *(undefined2 *)((int)param_1 + 0x342) = 1;
    return;
  }
  return;
}


