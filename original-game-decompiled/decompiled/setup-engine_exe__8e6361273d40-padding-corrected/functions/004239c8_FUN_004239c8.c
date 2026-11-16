
/* ==== FUN_004239c8 @ 004239c8 ==== 
 * signature: bool __register FUN_004239c8(void)
 * body: 004239c8-004239f7
 */

bool FUN_004239c8(void)

{
  BOOL BVar1;
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  BVar1 = SystemParametersInfoA(0x48,0,&local_8,0);
  if (BVar1 != 0) {
    return local_4 != 0;
  }
  return false;
}


