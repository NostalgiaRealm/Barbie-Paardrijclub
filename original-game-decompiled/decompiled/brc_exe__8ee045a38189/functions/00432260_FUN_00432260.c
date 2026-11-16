
/* ==== FUN_00432260 @ 00432260 ==== 
 * signature: undefined __fastcall FUN_00432260(undefined4 * param_1)
 * body: 00432260-00432879
 */

void __fastcall FUN_00432260(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  undefined **ppuVar7;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb346;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f3d30;
  param_1[3] = &PTR_FUN_007f3d28;
  param_1[6] = &PTR_FUN_007f3d1c;
  param_1[0x1b] = &PTR_FUN_007f3d14;
  param_1[0x1f] = &PTR_FUN_007f3d04;
  local_4 = 1;
  DAT_0080a2d4 = 0;
  FUN_0045cb10(param_1,3);
  piVar4 = FUN_0046c780();
  (**(code **)(*piVar4 + 0x14))(1);
  FUN_0044c6c0((void *)param_1[0x6e],s_falls_00804bbc,0);
  FUN_0044c6c0((void *)param_1[0x6e],s_stream_00803594,0);
  if (*(short *)(param_1 + 0xcc) == 0) {
    if (*(short *)(param_1 + 0x129) == 0) {
      *(undefined2 *)(param_1[0x6e] + 0x3cc) = 0;
    }
    else {
      *(undefined2 *)(param_1[0x6e] + 0x3cc) = 1;
    }
  }
  else {
    *(undefined2 *)(param_1[0x6e] + 0x3cc) = 1;
  }
  FUN_004342b0(param_1);
  if (*(int *)(param_1[0x6e] + 0x3d0) == 0xb) {
    FUN_00440710(param_1);
  }
  iVar6 = param_1[0xc9];
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(iVar6 + 0xfe) = 1;
  FUN_0041a620((void *)(iVar6 + 0x14),1);
  *(undefined2 *)(iVar6 + 0x102) = 0;
  FUN_00439430((int)param_1);
  if (param_1[200] != 0) {
    (*(code *)**(undefined4 **)(param_1[200] + 0x14))(1);
  }
  param_1[200] = 0;
  pvVar5 = operator_new(0x4c);
  _SmackSummary_8(*(undefined4 *)(param_1[0xb5] + 0xf0),pvVar5);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x30b,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___Frames_p_00804b88);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x30d,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalOp_00804b2c);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x30e,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalFr_00804af8);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x30f,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalTi_00804ac4);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x310,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___MS100Pe_00804a90);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x312,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___Highest_00804a5c);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x313,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalEx_00804a28);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x314,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___Highest_008049f4);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x316,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalBl_008049c0);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x317,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalRe_0080498c);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x318,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalDe_00804958);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x31b,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___TotalRe_00804924);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailN_00804b60,0x31d,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_TRAIL____smack_summary___Average_008048f0);
  FUN_007dd9e0(pvVar5);
  if (param_1[0xb5] != 0) {
    (*(code *)**(undefined4 **)(param_1[0xb5] + 0x14))(1);
  }
  FUN_00439a70((int)param_1);
  param_1[0x12e] = 0;
  ppuVar7 = &PTR_s_Xaat001_00805098;
  do {
    FUN_0044c6c0((void *)param_1[0x6e],*ppuVar7,0);
    ppuVar7 = ppuVar7 + 1;
  } while ((int)ppuVar7 < 0x8050a8);
  FUN_00439950((int)param_1);
  FUN_00430ae0((int)param_1);
  FUN_00445780((int)param_1);
  if (param_1[0xf6] != 0) {
    FUN_00446d50(param_1[0xf6]);
    param_1[0xf6] = 0;
  }
  if (*(short *)(param_1[0x6e] + 0x3f8) == 0) {
    FUN_00446c80((int *)s_ambientFancy_00804830);
    FUN_00446c80((int *)s_fancyMountRun_00804840);
    FUN_00446c80((int *)s_SaddleAndReigns_008048e0);
    FUN_00446c80((int *)s_ambientBarbie_00802c78);
    FUN_00446c80((int *)s_bMountRun_00804850);
    FUN_00446c80((int *)s_ambientPal_008048d4);
    FUN_00446c80((int *)s_PalMountRun_008048c8);
    FUN_00446c80((int *)s_ambientWht_008048bc);
    FUN_00446c80((int *)s_WhtMountRun_008048b0);
    FUN_00446c80((int *)s_ambientPnt_008048a4);
    FUN_00446c80((int *)s_PntMountRun_00804898);
    FUN_00446c80((int *)s_ambientDpl_0080488c);
    FUN_00446c80((int *)s_DplMountRun_00804880);
    FUN_0044c6c0((void *)param_1[0x6e],s_whinney_0080485c,0);
    FUN_0044d720((void *)param_1[0x6e],s_trails_omt_008015f8);
    FUN_0044d720((void *)param_1[0x6e],s_trlAnims_omt_00801604);
    FUN_0044d720((void *)param_1[0x6e],
                 (&PTR_s_trailPal_omt_008047a4)[*(int *)((int)param_1[0x6e] + 0x280)]);
  }
  FUN_00431470((int)param_1);
  if (param_1[0x10c] != 0) {
    (*(code *)**(undefined4 **)(param_1[0x10c] + 0x24))(1);
  }
  if (param_1[0x10d] != 0) {
    (*(code *)**(undefined4 **)(param_1[0x10d] + 0x24))(1);
  }
  piVar4 = param_1 + 0x104;
  iVar6 = 8;
  do {
    if (*piVar4 != 0) {
      (*(code *)**(undefined4 **)(*piVar4 + 0x24))(1);
    }
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if ((char *)param_1[0x12e] != (char *)0x0) {
    FUN_0044c510((void *)param_1[0x6e],(char *)param_1[0x12e]);
    param_1[0x12e] = 0;
  }
  iVar6 = param_1[0x6e];
  if (*(int *)(iVar6 + 0x3d0) == 0x10) {
    *(undefined4 *)(iVar6 + 0x3d0) = *(undefined4 *)(iVar6 + 0x3d8);
    *(undefined4 *)(param_1[0x6e] + 0x3d4) = *(undefined4 *)(param_1[0x6e] + 0x3dc);
  }
  pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
  *(undefined2 *)(param_1[0x6e] + 0x3c0) = 0;
  piVar4 = (int *)param_1[0xf2];
  piVar3 = (int *)*piVar4;
  while (piVar3 != piVar4) {
    piVar1 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = (int)DAT_0080a0fc;
    DAT_0080a0fc = piVar3;
    param_1[0xf3] = param_1[0xf3] + -1;
    piVar3 = piVar1;
  }
  puVar2 = (undefined4 *)param_1[0xf2];
  *puVar2 = DAT_0080a0fc;
  DAT_0080a100 = DAT_0080a100 + -1;
  DAT_0080a0fc = puVar2;
  puVar2 = DAT_0080a0f0;
  if (DAT_0080a100 == 0) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_0080a0f0 = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_0080a0f0;
    }
    DAT_0080a0fc = (undefined4 *)0x0;
    DAT_0080a0f8 = 0;
    DAT_0080a0f4 = 0;
    DAT_0080a0f0 = (undefined4 *)0x0;
  }
  pcStack_8 = (code *)0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_10;
  return;
}


