
/* ==== FUN_70006c30 @ 70006c30 ==== 
 * signature: undefined __stdcall FUN_70006c30(int param_1)
 * body: 70006c30-70006cac
 */

void FUN_70006c30(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  
  *(undefined4 *)(param_1 + 0x18) = 0x2c;
  iVar1 = FUN_70008b10(*(int *)(param_1 + 8),&local_18);
  if ((iVar1 < 0) || ((local_14 & 4) == 0)) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
  }
  FUN_70006b20(param_1,(uint *)&DAT_70010030,0x80);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_24 = *(undefined4 *)(param_1 + 0x54);
  local_20 = *(undefined4 *)(param_1 + 0x58);
  local_28 = 0x110;
  iVar1 = FUN_70008ad0(&local_28,(int *)(param_1 + 0x14));
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  return;
}


