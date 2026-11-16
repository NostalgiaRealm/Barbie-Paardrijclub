
/* ==== TStrings.virtual_11 @ 0040bf04 ==== 
 * signature: undefined4 __register TStrings.virtual_11(int * param_1, undefined4 param_2)
 * body: 0040bf04-0040bf24
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_11,TMemoStrings.virtual_11,TPageAccess.virtual_11
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_11,TMemoStrings.virtual_11,TPageAccess.virtual_11 */

undefined4 TStrings_virtual_11(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 0x4c))(param_1,uVar1,param_2);
  return uVar1;
}


