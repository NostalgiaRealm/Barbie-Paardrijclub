
/* ==== FUN_00419320 @ 00419320 ==== 
 * signature: bool __register FUN_00419320(int param_1, int param_2, int param_3)
 * body: 00419320-00419362
 */

bool FUN_00419320(int param_1,int param_2,int param_3)

{
  bool bVar1;
  BOOL BVar2;
  int local_14;
  int local_10;
  
  bVar1 = FUN_00419068(param_1);
  if (bVar1) {
    FUN_00419028(*(HWND *)(param_1 + 0x40),param_2,param_3,&local_14);
    BVar2 = ImageList_DragMove(local_14,local_10);
    bVar1 = BVar2 != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


