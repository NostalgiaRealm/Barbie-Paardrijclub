
/* ==== FUN_2001a180 @ 2001a180 ==== 
 * signature: uint * __stdcall FUN_2001a180(int param_1, int param_2, uint param_3)
 * body: 2001a180-2001a1ff
 */

uint * FUN_2001a180(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined1 local_4 [4];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return (uint *)0x0;
  }
  uVar1 = param_3 | 1;
  iVar2 = (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x30),uVar1,local_4,param_2);
  if (iVar2 != 0) {
    _AIL_set_error_4(s_Unable_to_load_DLS_memory__20037084);
    return (uint *)0x0;
  }
  puVar3 = _AIL_mem_alloc_lock_4(8);
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  *puVar3 = uVar1;
  puVar3[1] = *(uint *)(param_1 + 0x50);
  *(uint **)(param_1 + 0x50) = puVar3;
  return puVar3;
}


