
/* ==== FUN_0044e5d0 @ 0044e5d0 ==== 
 * signature: undefined __fastcall FUN_0044e5d0(int param_1)
 * body: 0044e5d0-0044e65a
 */

void __fastcall FUN_0044e5d0(int param_1)

{
  int iVar1;
  short unaff_retaddr;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(short *)(param_1 + 0xfc) != 0) {
    local_8 = 0;
    local_6 = 0;
    local_4 = 0;
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x5c) + 0x24) + 0x24))(&local_8,0);
    iVar1 = *(int *)(param_1 + 0xd0);
    if (iVar1 != 0) {
      if (unaff_retaddr < 0) {
        _AIL_set_digital_master_volume_8(iVar1,0);
        return;
      }
      if (0x7f < unaff_retaddr) {
        _AIL_set_digital_master_volume_8(iVar1,0x7f);
        return;
      }
      _AIL_set_digital_master_volume_8(iVar1,(int)unaff_retaddr);
    }
  }
  return;
}


