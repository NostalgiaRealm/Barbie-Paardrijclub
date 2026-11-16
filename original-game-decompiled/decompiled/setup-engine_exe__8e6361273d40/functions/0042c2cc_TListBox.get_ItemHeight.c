
/* ==== TListBox.get_ItemHeight @ 0042c2cc ==== 
 * signature: int __register TListBox.get_ItemHeight(int * param_1)
 * body: 0042c2cc-0042c30d
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.get_ItemHeight,TNewCheckListBox.get_ItemHeight
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.get_ItemHeight,TNewCheckListBox.get_ItemHeight */

int TListBox_get_ItemHeight(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int local_14;
  int local_c;
  
  iVar2 = param_1[0x43];
  bVar1 = FUN_0041884c((int)param_1);
  if ((bVar1) && ((char)param_1[0x44] == '\0')) {
    FUN_00415714(param_1,0x198,0,auStack_18);
    iVar2 = local_c - local_14;
  }
  return iVar2;
}


