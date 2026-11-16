
/* ==== FUN_004260e0 @ 004260e0 ==== 
 * signature: undefined __fastcall FUN_004260e0(void * param_1)
 * body: 004260e0-00426267
 */

void __fastcall FUN_004260e0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  char *pcVar5;
  
  uVar1 = FUN_007dde82();
  uVar2 = FUN_007dde82();
  switch((int)uVar2 % 6) {
  case 0:
    pcVar5 = PTR_s_db0489_008034a4;
    if (((*(int *)((int)param_1 + 0x1e4) == *(int *)((int)param_1 + 0x1cc)) &&
        (pcVar5 = PTR_s_db0491_00803498, (int)uVar1 % 3 != 0)) &&
       (pcVar3 = PTR_s_db0454_0080349c, pcVar5 = PTR_s_db0453_008034a0, (int)uVar1 % 3 == 1)) {
LAB_0042624c:
      pcVar5 = pcVar3;
    }
    break;
  case 1:
    uVar1 = uVar1 & 0x80000001;
    bVar4 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar4 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar4) {
      FUN_0041d7a0(param_1,PTR_s_db0492_008034ac);
      FUN_0041d2e0(param_1,s_db9059_00801520,5000);
      return;
    }
    FUN_0041d7a0(param_1,PTR_s_db0492_008034a8);
    FUN_0041d2e0(param_1,s_db9059_00801520,5000);
    return;
  case 2:
    uVar1 = uVar1 & 0x80000001;
    bVar4 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar4 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    pcVar3 = PTR_s_db0492_008034ac;
    pcVar5 = PTR_s_db0492_008034a8;
    if (bVar4) goto LAB_0042624c;
    break;
  case 3:
    if (*(int *)((int)param_1 + 0x200) == 0) {
      uVar1 = uVar1 & 0x80000001;
      bVar4 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar4 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
      }
      pcVar5 = PTR_s_db0501_008034b4;
      if (!bVar4) {
        pcVar5 = PTR_s_db0498_008034b0;
      }
    }
    else {
      uVar1 = uVar1 & 0x80000001;
      bVar4 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar4 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
      }
      pcVar3 = PTR_s_db0508_008034b8;
      pcVar5 = PTR_s_db0511_008034bc;
      if (!bVar4) goto LAB_0042624c;
    }
    break;
  case 4:
    pcVar5 = PTR_s_db0490_008034c0;
    break;
  case 5:
    uVar1 = uVar1 & 0x80000001;
    bVar4 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar4 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar4) {
      pcVar3 = (&PTR_s_dc0499_008034c8)[*(int *)((int)param_1 + 0x200) * 2];
      goto LAB_0042624c;
    }
    pcVar5 = (&PTR_s_dc0497_008034c4)[*(int *)((int)param_1 + 0x200) * 2];
    break;
  default:
    goto switchD_00426101_default;
  }
  FUN_0041d190(param_1,pcVar5);
switchD_00426101_default:
  FUN_0041d2e0(param_1,s_db9059_00801520,5000);
  return;
}


