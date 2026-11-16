
/* ==== FUN_004679e0 @ 004679e0 ==== 
 * signature: undefined __fastcall FUN_004679e0(int * param_1)
 * body: 004679e0-00467a01
 */

void __fastcall FUN_004679e0(int *param_1)

{
  if (param_1[0x11] == 0) {
    if (param_1[0xf] == 0) {
      return;
    }
    (**(code **)(*param_1 + 0x80))();
  }
  FUN_00468f00(param_1);
  return;
}


