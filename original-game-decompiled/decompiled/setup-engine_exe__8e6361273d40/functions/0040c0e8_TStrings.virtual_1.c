
/* ==== TStrings.virtual_1 @ 0040c0e8 ==== 
 * signature: undefined __register TStrings.virtual_1(undefined4 param_1, undefined4 * param_2)
 * body: 0040c0e8-0040c120
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_1,TStringList.virtual_1,TMemoStrings.virtual_1,TComboBoxStrings.virtual_1,TListBoxStrings.virtual_1,TPageAccess.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_1,TStringList.virtual_1,TMemoStrings.virtual_1,TComboBoxStrings.virtual_1,TListBoxStrings.virtual_1,TPageAccess.virtual_1
    */

void TStrings_virtual_1(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0040c7e0;
  pcVar2 = FUN_0040cb54;
  uVar4 = param_1;
  bVar1 = FUN_0040c094();
  (**(code **)*param_2)(param_2,0x40c12c,bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


