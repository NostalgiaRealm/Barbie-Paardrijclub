
/* ==== FUN_00423e40 @ 00423e40 ==== 
 * signature: undefined __fastcall FUN_00423e40(undefined4 * param_1)
 * body: 00423e40-00424165
 */

void __fastcall FUN_00423e40(undefined4 *param_1)

{
  void *this;
  int iVar1;
  int *piVar2;
  void *unaff_EDI;
  code *pcVar3;
  char *pcVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ead08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f364c;
  param_1[3] = &PTR_FUN_007f3644;
  param_1[6] = &PTR_FUN_007f3638;
  param_1[0x1b] = &PTR_FUN_007f3630;
  param_1[0x1f] = &PTR_FUN_007f3620;
  local_4 = 0;
  if ((undefined4 *)param_1[0x7e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7e])(1);
  }
  param_1[0x7e] = 0;
  FUN_0045cff0(param_1,2);
  if ((char *)param_1[0x8a] != (char *)0x0) {
    FUN_0044c510((void *)param_1[0x6e],(char *)param_1[0x8a]);
  }
  FUN_0044c6c0((void *)param_1[0x6e],PTR_s_trotup_008034d4,0);
  FUN_0044c6c0((void *)param_1[0x6e],(&PTR_s_sand08_008034d8)[param_1[0x7f]],0);
  FUN_0044c6c0((void *)param_1[0x6e],(&PTR_s_sand10_008034e0)[param_1[0x7f]],0);
  FUN_0044c6c0((void *)param_1[0x6e],(&PTR_s_sand12_008034e8)[param_1[0x7f]],0);
  FUN_0044c6c0((void *)param_1[0x6e],(&PTR_s_sand15_008034f0)[param_1[0x7f]],0);
  FUN_0044c6c0((void *)param_1[0x6e],PTR_s_stops_008034f8,0);
  FUN_0044c6c0((void *)param_1[0x6e],PTR_s_ctrotup_008034fc,0);
  FUN_0044c6c0((void *)param_1[0x6e],(&PTR_s_csand10_00803500)[param_1[0x7f]],0);
  FUN_0044c6c0((void *)param_1[0x6e],PTR_s_cstops_00803508,0);
  FUN_0044c6c0((void *)param_1[0x6e],PTR_s_stamps_0080350c,0);
  FUN_0044c6c0((void *)param_1[0x6e],PTR_DAT_00803510,0);
  FUN_0044c6c0((void *)param_1[0x6e],PTR_s_whinney1_00803514,0);
  *(undefined2 *)(param_1 + 0x3f) = 0;
  pcVar3 = OutputDebugStringA_exref;
  if (param_1[0x79] == param_1[0x73]) {
    *(undefined4 *)(param_1[0x6e] + 0x3c4) = 1;
    *(int *)(param_1[0x6e] + 0x30c) = *(int *)(param_1[0x6e] + 0x30c) + 1;
    pcVar3 = OutputDebugStringA_exref;
    OutputDebugStringA(&DAT_008002d0);
    pcVar4 = s_Barbie_Won__00803924;
  }
  else if (param_1[0x79] == param_1[0x78]) {
    *(undefined4 *)(param_1[0x6e] + 0x3c4) = 2;
    *(int *)(param_1[0x6e] + 0x310) = *(int *)(param_1[0x6e] + 0x310) + 1;
    pcVar3 = OutputDebugStringA_exref;
    OutputDebugStringA(&DAT_008002d0);
    pcVar4 = s_Barbie_came_in_second__0080390c;
  }
  else {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_No_winner__00803900);
    OutputDebugStringA(s_____ERROR_____00800768);
    pcVar4 = &DAT_008002d0;
  }
  (*pcVar3)(pcVar4);
  (*pcVar3)(&DAT_008002d0);
  FUN_00401d50((char *)(param_1[0x6e] + 0x270),DAT_00809a60);
  this = (void *)param_1[0x6e];
  switch(*(undefined4 *)((int)this + 0x280)) {
  case 0:
    FUN_0044d720(this,s_racePal_omt_0080389c);
    break;
  case 1:
    FUN_0044d720(this,s_raceWht_omt_008038a8);
    break;
  case 2:
    FUN_0044d720(this,s_racePnt_omt_00803890);
    break;
  case 3:
    FUN_0044d720(this,s_raceDpl_omt_00803884);
    break;
  default:
    (*pcVar3)(&DAT_008002d0);
    (*pcVar3)(s_____ERROR_____00800768);
    (*pcVar3)(s_Race___Race_____Unsupported_hors_008038dc);
    (*pcVar3)(s_____ERROR_____00800768);
    (*pcVar3)(&DAT_008002d0);
    (*pcVar3)(&DAT_008002d0);
  }
  iVar1 = *(int *)(param_1[0x25] + 0xa8);
  if (*(int *)(iVar1 + 0x1c) != 3) {
    *(undefined2 *)(iVar1 + 0x14) = 1;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 3;
  piVar2 = FUN_0046c780();
  (**(code **)(*piVar2 + 0x14))(1);
  FUN_0041d750((int)param_1);
  FUN_0041d760((int)param_1);
  FUN_0041bc00(param_1);
  ExceptionList = unaff_EDI;
  return;
}


