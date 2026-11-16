
/* ==== FUN_700338c0 @ 700338c0 ==== 
 * signature: undefined __stdcall FUN_700338c0(HCALL param_1, undefined4 param_2, int param_3, uint param_4, undefined4 param_5, int param_6)
 * body: 700338c0-7003398e
 */

void FUN_700338c0(HCALL param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 int param_6)

{
  switch(param_2) {
  case 2:
    break;
  default:
    return;
  case 0xc:
    FUN_70033a50(param_3);
    return;
  }
  *(uint *)(param_3 + 0x20) = param_4;
  if (0x100 < param_4) {
    if (param_4 == 0x4000) {
      FUN_70033a30(param_3);
      return;
    }
    return;
  }
  if (param_4 == 0x100) {
    FUN_700339f0(param_3);
    return;
  }
  if (param_4 == 1) {
    FUN_70033a40();
    return;
  }
  if (param_4 == 2) {
    FUN_700339c0(param_3,param_1,param_6);
    return;
  }
  return;
}


