
/* ==== FUN_58885660 @ 58885660 ==== 
 * signature: DWORD __cdecl FUN_58885660(int param_1)
 * body: 58885660-588856cf
 */

DWORD __cdecl FUN_58885660(int param_1)

{
  DWORD DVar1;
  
  if (param_1 == 0) {
    FUN_58884ff0(2);
    return 0xffffffff;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    break;
  case 1:
    return *(DWORD *)(*(int *)(param_1 + 0x10) + 0x10);
  case 2:
    return **(DWORD **)(param_1 + 0x10);
  case 3:
    return *(DWORD *)(*(int *)(param_1 + 0x10) + 0x20);
  default:
    FUN_58884ff0(0x16);
    return 0xffffffff;
  }
  DVar1 = FUN_5888c0a0((undefined4 *)**(undefined4 **)(param_1 + 0x10));
  if (DVar1 != 0xffffffff) {
    return DVar1;
  }
  FUN_58884ff0(4);
  return 0xffffffff;
}


