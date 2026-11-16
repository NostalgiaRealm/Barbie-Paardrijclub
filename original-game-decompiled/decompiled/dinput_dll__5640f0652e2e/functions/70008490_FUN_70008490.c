
/* ==== FUN_70008490 @ 70008490 ==== 
 * signature: undefined4 __stdcall FUN_70008490(undefined4 * param_1)
 * body: 70008490-700084f7
 */

undefined4 FUN_70008490(undefined4 *param_1)

{
  undefined4 *lp;
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,4);
  if (BVar1 != 0) {
    return 0x80004003;
  }
  lp = (undefined4 *)*param_1;
  BVar1 = IsBadReadPtr(lp,0xc);
  if (BVar1 == 0) {
    BVar1 = IsBadCodePtr((FARPROC)*lp);
    if (BVar1 == 0) {
      BVar1 = IsBadCodePtr((FARPROC)lp[1]);
      if (BVar1 == 0) {
        BVar1 = IsBadCodePtr((FARPROC)lp[2]);
        if (BVar1 == 0) {
          return 0;
        }
      }
    }
    return 0x80070057;
  }
  return 0x80070057;
}


