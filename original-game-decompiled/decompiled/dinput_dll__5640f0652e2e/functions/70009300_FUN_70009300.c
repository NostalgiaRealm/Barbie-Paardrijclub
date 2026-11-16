
/* ==== FUN_70009300 @ 70009300 ==== 
 * signature: undefined __stdcall FUN_70009300(void)
 * body: 70009300-70009360
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_70009300(void)

{
  BOOL BVar1;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  BVar1 = SystemParametersInfoA(3,0,&local_c,0);
  if ((BVar1 != 0) && (local_4 != 0)) {
    _DAT_70010290 = local_c;
    if (1 < local_4) {
      _DAT_70010294 = local_8 * 2;
      return;
    }
    _DAT_70010294 = 0x7fffffff;
    return;
  }
  _DAT_70010290 = 0x7fffffff;
  return;
}


