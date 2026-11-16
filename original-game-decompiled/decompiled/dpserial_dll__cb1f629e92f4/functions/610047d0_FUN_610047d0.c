
/* ==== FUN_610047d0 @ 610047d0 ==== 
 * signature: undefined __stdcall FUN_610047d0(HCALL param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, int param_6)
 * body: 610047d0-610048a7
 */

void FUN_610047d0(HCALL param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6)

{
  switch(param_2) {
  case 2:
    FUN_61004a10(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  case 3:
    FUN_61004910();
    return;
  case 8:
    FUN_61004930();
    return;
  case 0xc:
    FUN_610048e0();
    return;
  case 0x13:
    FUN_610049e0();
  }
  return;
}


