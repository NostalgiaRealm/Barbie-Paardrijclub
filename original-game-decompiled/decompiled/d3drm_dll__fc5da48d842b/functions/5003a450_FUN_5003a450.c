
/* ==== FUN_5003a450 @ 5003a450 ==== 
 * signature: undefined4 __stdcall FUN_5003a450(undefined4 param_1, int param_2)
 * body: 5003a450-5003a4ab
 */

undefined4 FUN_5003a450(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_50038620();
    FUN_50013b80();
    FUN_5003f510();
    FUN_5003a540();
    return 1;
  }
  if (param_2 != 1) {
    return 1;
  }
  FUN_5003a4b0();
  FUN_5003f4e0();
  FUN_50011120(FUN_5003f480,FUN_5003f4c0,FUN_5003f4a0);
  thunk_FUN_50013980();
  return 1;
}


