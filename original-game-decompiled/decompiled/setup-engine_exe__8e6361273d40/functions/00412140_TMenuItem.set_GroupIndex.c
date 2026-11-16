
/* ==== TMenuItem.set_GroupIndex @ 00412140 ==== 
 * signature: undefined __register TMenuItem.set_GroupIndex(int param_1, byte param_2)
 * body: 00412140-0041216d
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_GroupIndex
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_GroupIndex */

void TMenuItem_set_GroupIndex(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(byte *)(param_1 + 0x2d)) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 != 0) {
      iVar2 = FUN_00412408(iVar1,param_1);
      FUN_00411ed0(iVar1,iVar2,param_2);
    }
    *(byte *)(param_1 + 0x2d) = param_2;
  }
  return;
}


