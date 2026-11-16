
/* ==== TStrings.virtual_12 @ 0040bf28 ==== 
 * signature: undefined4 __register TStrings.virtual_12(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040bf28-0040bf48
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_12,TStringList.virtual_12,TMemoStrings.virtual_12,TComboBoxStrings.virtual_12,TListBoxStrings.virtual_12,TPageAccess.virtual_12
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_12,TStringList.virtual_12,TMemoStrings.virtual_12,TComboBoxStrings.virtual_12,TListBoxStrings.virtual_12,TPageAccess.virtual_12
    */

undefined4 TStrings_virtual_12(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))();
  (**(code **)(*param_1 + 0x20))(param_1,uVar1,param_3);
  return uVar1;
}


