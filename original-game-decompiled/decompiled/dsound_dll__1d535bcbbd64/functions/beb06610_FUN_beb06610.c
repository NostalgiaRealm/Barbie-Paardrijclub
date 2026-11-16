
/* ==== FUN_beb06610 @ beb06610 ==== 
 * signature: LONG __stdcall FUN_beb06610(LPVOID param_1)
 * body: beb06610-beb0664f
 */

LONG FUN_beb06610(LPVOID param_1)

{
  BOOL BVar1;
  LONG LVar2;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 != 0) {
    return -0x7fffbffb;
  }
  LVar2 = InterlockedDecrement((LONG *)((int)param_1 + 4));
  if (LVar2 == 0) {
    FUN_beb06580(param_1);
  }
  return LVar2;
}


