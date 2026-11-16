
/* ==== FUN_2bfd5e20 @ 2bfd5e20 ==== 
 * signature: undefined4 __cdecl FUN_2bfd5e20(HWND param_1)
 * body: 2bfd5e20-2bfd5e5c
 */

undefined4 __cdecl FUN_2bfd5e20(HWND param_1)

{
  undefined2 *puVar1;
  
  KillTimer(param_1,1000);
  if (DAT_2bfe62c8 != -1) {
    puVar1 = (undefined2 *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    DAT_2bfe6180 = *puVar1;
  }
  return 1;
}


