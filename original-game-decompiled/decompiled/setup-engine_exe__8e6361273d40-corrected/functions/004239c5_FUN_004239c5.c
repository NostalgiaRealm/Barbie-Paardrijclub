
/* ==== FUN_004239c5 @ 004239c5 ==== 
 * signature: bool __register FUN_004239c5(void)
 * body: 004239c5-004239c7
 */

bool FUN_004239c5(void)

{
  BOOL BVar1;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_8 = 8;
  BVar1 = SystemParametersInfoA(0x48,0,&uStack_8,0);
  if (BVar1 != 0) {
    return iStack_4 != 0;
  }
  return false;
}


