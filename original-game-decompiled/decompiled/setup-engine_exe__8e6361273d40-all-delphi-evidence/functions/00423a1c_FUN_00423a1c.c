
/* ==== FUN_00423a1c @ 00423a1c ==== 
 * signature: undefined __register FUN_00423a1c(HWND param_1, int param_2)
 * body: 00423a1c-00423a4a
 */

void FUN_00423a1c(HWND param_1,int param_2)

{
  bool bVar1;
  BOOL BVar2;
  
  bVar1 = FUN_004239c8();
  if (bVar1) {
    FUN_004239f8(0);
  }
  BVar2 = ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_004239f8(CONCAT31((int3)((uint)BVar2 >> 8),1));
  }
  return;
}


