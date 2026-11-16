
/* ==== FUN_70044180 @ 70044180 ==== 
 * signature: undefined __stdcall FUN_70044180(void)
 * body: 70044180-700441ad
 */

void FUN_70044180(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_70050cc0();
  bVar1 = FUN_700440d0();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_70044030();
    DAT_70067d30 = 1;
    return;
  }
  FUN_70043f90();
  DAT_70067d30 = 0;
  return;
}


