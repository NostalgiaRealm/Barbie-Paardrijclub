
/* ==== FUN_004246c4 @ 004246c4 ==== 
 * signature: bool __register FUN_004246c4(int param_1, LPMSG param_2)
 * body: 004246c4-004246e7
 */

bool FUN_004246c4(int param_1,LPMSG param_2)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(HWND *)(param_1 + 0x88) != (HWND)0x0) {
    BVar1 = IsDialogMessageA(*(HWND *)(param_1 + 0x88),param_2);
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}


